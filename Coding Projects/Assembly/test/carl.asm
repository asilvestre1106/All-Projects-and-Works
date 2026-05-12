DATA SEGMENT
    ; Menu messages
    menuOption1 db '1. Perform Calculation', 0Dh, 0Ah, '$'
    menuOption2 db '2. Exit Program', 0Dh, 0Ah, '$'
    menuPrompt db 'Enter your choice (1-2): $'
    
    ; Calculation messages
    msg1 db 'Enter first number: $'
    msg2 db 'Enter second number: $'
    msgOp db 'Enter operation (+, -, *, /): $'
    resultMsg db 0Dh, 0Ah, 'Result: $'
    decimalPointMsg db '.$'
    newline db 0Dh, 0Ah, '$'
    errorMsg db 0Dh, 0Ah, 'Error: Invalid input!', 0Dh, 0Ah, '$'
    divError db 0Dh, 0Ah, 'Error: Division by zero!', 0Dh, 0Ah, '$'
    continueMsg db 0Dh, 0Ah, 'Press any key to continue...$'
    negativeSign db '-$'
    
    ; Buffer for multi-digit input (increased to handle decimals like -12.34)
    inputBuffer db 10, ?, 10 dup('$')  ; Max 9 chars + enter
    
    ; Variables
    num1 dw ?
    num2 dw ?
    res dw ?
    operation db ?
    choice db ?
    isNegative db 0  ; Flag for negative result
    remainder dw ?   ; For division remainder
    inputIsNegative db 0 ; Flag for negative input
    decimalPlaces db 0  ; Track number of digits after decimal point
DATA ENDS

CODE SEGMENT
    ASSUME CS:CODE, DS:DATA

START:
    MOV AX, DATA
    MOV DS, AX

MAIN_MENU:
    CALL CLEAR_SCREEN

    LEA DX, menuOption1
    MOV AH, 09h
    INT 21h
    
    LEA DX, menuOption2
    MOV AH, 09h
    INT 21h
    
    LEA DX, menuPrompt
    MOV AH, 09h
    INT 21h
    
    ; Get user choice
    MOV AH, 01h
    INT 21h
    MOV choice, AL
    
    CMP choice, '1'
    JE PERFORM_CALCULATION
    CMP choice, '2'
    JE EXIT_PROGRAM
    
    ; Invalid choice
    LEA DX, errorMsg
    MOV AH, 09h
    INT 21h
    
    LEA DX, continueMsg
    MOV AH, 09h
    INT 21h
    MOV AH, 07h
    INT 21h
    
    JMP MAIN_MENU

PERFORM_CALCULATION:
    CALL CLEAR_SCREEN
    CALL GET_NUMBERS
    CALL GET_OPERATION
    CALL PERFORM_OPERATION
    CALL DISPLAY_RESULT
    
    LEA DX, newline
    MOV AH, 09h
    INT 21h

    LEA DX, continueMsg
    MOV AH, 09h
    INT 21h
    MOV AH, 07h
    INT 21h
    
    CALL CLEAR_SCREEN  ; Ensure screen is cleared before returning to menu
    JMP MAIN_MENU

EXIT_PROGRAM:
    MOV AH, 4Ch
    INT 21h

; Clear screen by printing newlines
CLEAR_SCREEN PROC
    ; Reset video mode to 80x25 text mode
    MOV AH, 00h        ; Function 00h: Set video mode
    MOV AL, 03h        ; 03h = 80x25 text mode
    INT 10h

    ; Clear the screen using INT 10h, function 06h (scroll up)
    MOV AH, 06h        ; Function 06h: Scroll up
    MOV AL, 0          ; AL = 0 to clear entire window
    MOV BH, 07h        ; Attribute (white on black)
    MOV CH, 0          ; Upper row of window
    MOV CL, 0          ; Left column of window
    MOV DH, 24         ; Lower row of window (25 rows, 0-24)
    MOV DL, 79         ; Right column of window (80 columns, 0-79)
    INT 10h            ; Call BIOS video interrupt

    ; Reset cursor to top-left (0,0)
    MOV AH, 02h        ; Function 02h: Set cursor position
    MOV BH, 0          ; Page number (usually 0)
    MOV DH, 0          ; Row 0
    MOV DL, 0          ; Column 0
    INT 10h            ; Call BIOS video interrupt

    RET
CLEAR_SCREEN ENDP

; Read numbers with proper clearing and newline printing
GET_NUMBERS PROC
    ; Clear buffer and flags before first number
    MOV BYTE PTR inputBuffer+1, 0
    MOV inputIsNegative, 0
    LEA DI, inputBuffer+2
    MOV CX, 6
    MOV AL, ' '
    REP STOSB
    MOV BYTE PTR [DI], '$'

    LEA DX, msg1
    MOV AH, 09h
    INT 21h

    CALL READ_NUMBER
    MOV num1, BX

    ; Print newline after first input
    LEA DX, newline
    MOV AH, 09h
    INT 21h

    ; Clear buffer and flags before second number
    MOV BYTE PTR inputBuffer+1, 0
    MOV inputIsNegative, 0
    LEA DI, inputBuffer+2
    MOV CX, 6
    MOV AL, ' '
    REP STOSB
    MOV BYTE PTR [DI], '$'

    LEA DX, msg2
    MOV AH, 09h
    INT 21h

    CALL READ_NUMBER
    MOV num2, BX

    ; Print newline after second input
    LEA DX, newline
    MOV AH, 09h
    INT 21h

    RET
GET_NUMBERS ENDP

; Read multi-digit number, support negative
READ_NUMBER PROC
    LEA DX, inputBuffer
    MOV AH, 0Ah
    INT 21h

    LEA SI, inputBuffer+2
    XOR BX, BX
    MOV inputIsNegative, 0

    CMP BYTE PTR [SI], 0Dh
    JE INVALID_INPUT

    CMP BYTE PTR [SI], '-'
    JNE CONVERT_LOOP_START

    MOV inputIsNegative, 1
    INC SI
    CMP BYTE PTR [SI], 0Dh
    JE INVALID_INPUT

CONVERT_LOOP_START:
    MOV AL, [SI]
    CMP AL, 0Dh
    JE CONVERT_DONE

    CMP AL, '0'
    JB INVALID_INPUT
    CMP AL, '9'
    JA INVALID_INPUT

    SUB AL, '0'
    MOV AH, 0
    MOV CX, AX
    MOV AX, BX
    MOV DX, 10
    MUL DX
    ADD AX, CX
    MOV BX, AX

    INC SI
    JMP CONVERT_LOOP_START

INVALID_INPUT:
    LEA DX, errorMsg
    MOV AH, 09h
    INT 21h

    LEA DX, continueMsg
    MOV AH, 09h
    INT 21h
    MOV AH, 07h
    INT 21h

    JMP START

CONVERT_DONE:
    CMP inputIsNegative, 1
    JNE POSITIVE_INPUT

    NEG BX

POSITIVE_INPUT:
    RET
READ_NUMBER ENDP

GET_OPERATION PROC
    LEA DX, msgOp
    MOV AH, 09h
    INT 21h

    MOV AH, 01h
    INT 21h
    MOV operation, AL

    CMP AL, '+'
    JE VALID_OP
    CMP AL, '-'
    JE VALID_OP
    CMP AL, '*'
    JE VALID_OP
    CMP AL, '/'
    JE VALID_OP

    LEA DX, errorMsg
    MOV AH, 09h
    INT 21h

    JMP GET_OPERATION

VALID_OP:
    RET
GET_OPERATION ENDP

PERFORM_OPERATION PROC
    MOV isNegative, 0

    CMP operation, '+'
    JE ADD_OP
    CMP operation, '-'
    JE SUB_OP
    CMP operation, '*'
    JE MUL_OP
    CMP operation, '/'
    JE DIV_OP

ADD_OP:
    MOV AX, num1
    ADD AX, num2
    MOV res, AX
    
    ; Check if the result is negative
    OR AX, AX       ; Set flags based on AX (result)
    JNS ADD_DONE    ; If result is not negative (i.e., positive or zero), jump to done
    
    ; If result is negative, set the flag and negate AX for printing (PRINT_NUMBER expects a positive value)
    MOV isNegative, 1
    NEG AX
    MOV res, AX
ADD_DONE:
    RET

SUB_OP:
    MOV AX, num1
    SUB AX, num2
    MOV res, AX
    OR AX, AX
    JNS SUB_DONE
    MOV isNegative, 1
    NEG AX
    MOV res, AX
SUB_DONE:
    RET

MUL_OP:
    MOV AX, num1
    IMUL num2
    MOV res, AX
    OR AX, AX
    JNS MUL_DONE
    MOV isNegative, 1
    NEG AX
    MOV res, AX
MUL_DONE:
    RET

DIV_OP:
    CMP num2, 0
    JE DIVIDE_BY_ZERO

    MOV DX, 0
    MOV AX, num1
    CWD
    MOV BX, num2
    IDIV BX

    MOV res, AX
    MOV remainder, DX

    OR AX, AX
    JNS DIV_DONE
    MOV isNegative, 1
    NEG AX
    MOV res, AX
DIV_DONE:
    RET

DIVIDE_BY_ZERO:
    LEA DX, divError
    MOV AH, 09h
    INT 21h
    JMP MAIN_MENU
PERFORM_OPERATION ENDP

DISPLAY_RESULT PROC
    LEA DX, resultMsg
    MOV AH, 09h
    INT 21h

    CMP isNegative, 1
    JNE SKIP_NEG
    LEA DX, negativeSign
    MOV AH, 09h
    INT 21h
SKIP_NEG:

    MOV AX, res
    CALL PRINT_NUMBER

    ; If division and remainder not zero, print decimal part
    CMP operation, '/'
    JNE SKIP_DECIMAL

    CMP remainder, 0
    JE SKIP_DECIMAL

    ; Print decimal point
    LEA DX, decimalPointMsg
    MOV AH, 09h
    INT 21h

    ; Get absolute value of remainder
    MOV AX, remainder
    CMP AX, 0
    JGE REM_POS
    NEG AX
REM_POS:
    ; Get absolute value of num2 (denominator)
    MOV BX, num2
    CMP BX, 0
    JGE DEN_POS
    NEG BX
DEN_POS:

    ; Multiply remainder * 10 => 32-bit result in DX:AX
    MOV DX, 0
    MOV CX, 10
    MUL CX       ; DX:AX = remainder * 10

    ; Divide DX:AX by BX (denominator)
    DIV BX       ; AX = decimal digit, DX = new remainder (ignored here)

    ADD AL, '0'  ; Convert to ASCII
    MOV DL, AL
    MOV AH, 02h
    INT 21h

SKIP_DECIMAL:
    LEA DX, newline
    MOV AH, 09h
    INT 21h

    RET
DISPLAY_RESULT ENDP



; Print number in AX
PRINT_NUMBER PROC
    PUSH AX
    PUSH BX
    PUSH CX
    PUSH DX
    PUSH SI

    MOV CX, 0
    MOV SI, 0
    MOV BX, 10
    MOV DX, 0

    CMP AX, 0
    JNE PRINT_LOOP_START

    ; Print zero directly
    MOV DL, '0'
    MOV AH, 02h
    INT 21h
    JMP PRINT_NUMBER_DONE

PRINT_LOOP_START:
    MOV DX, 0
    MOV CX, 0

DIV_LOOP:
    XOR DX, DX
    DIV BX
    PUSH DX
    INC CX
    TEST AX, AX
    JNZ DIV_LOOP

PRINT_DIGITS:
    POP DX
    ADD DL, '0'
    MOV AH, 02h
    INT 21h
    LOOP PRINT_DIGITS

PRINT_NUMBER_DONE:
    POP SI
    POP DX
    POP CX
    POP BX
    POP AX
    RET
PRINT_NUMBER ENDP

CODE ENDS
END START