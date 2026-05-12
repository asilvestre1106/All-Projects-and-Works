.MODEL SMALL
.STACK 100h
.DATA
    msgMenu1     db '1. Calculate', 13, 10, '$'
    msgMenu2     db '2. Exit', 13, 10, '$'
    msgPrompt    db 'Choose an option: $'
    msgNum1      db 13, 10, 'Enter first number: $'
    msgNum2      db 13, 10, 'Enter second number: $'
    msgOp        db 13, 10, 'Enter operation (+ - * /): $'
    msgResult    db 13, 10, 'Result: $'
    msgErr       db 13, 10, 'Error: Invalid input!', 13, 10, '$'
    msgDivZero   db 13, 10, 'Error: Division by zero!', 13, 10, '$'
    msgCont      db 13, 10, 'Press any key to continue...', 13, 10, '$'
    inputBuffer  db 10, ?, 10 dup('$')
    num1         dw ?
    num2         dw ?
    result       dw ?
    operation    db ?
    isNegative   db 0
    remainder    dw ?
.CODE
MAIN:
    MOV AX, @DATA
    MOV DS, AX

START:
    CALL ClearScreen
    LEA DX, msgMenu1
    CALL PrintString
    LEA DX, msgMenu2
    CALL PrintString
    LEA DX, msgPrompt
    CALL PrintString

    MOV AH, 01h
    INT 21h
    CMP AL, '1'
    JE DoCalc
        CMP AL, '2'
        JNE NotExit
        JMP Exit
    NotExit:

    LEA DX, msgErr
    CALL PrintString
    JMP WaitKey

DoCalc:
    CALL ClearScreen
    LEA DX, msgNum1
    CALL PrintString
    CALL ReadNumber
    MOV num1, AX

    LEA DX, msgNum2
    CALL PrintString
    CALL ReadNumber
    MOV num2, AX

    LEA DX, msgOp
    CALL PrintString
    MOV AH, 01h
    INT 21h
    MOV operation, AL

    CALL Calculate
    CALL ShowResult
    JMP WaitKey

Calculate PROC
    MOV AX, num1
    MOV BX, num2
    CMP operation, '+'
    JE Add
    CMP operation, '-'
    JE Sub
    CMP operation, '*'
    JE Mul
    CMP operation, '/'
    JE Div
    RET

Add: ADD AX, BX
     JMP SaveRes
Sub: SUB AX, BX
     JMP SaveRes
Mul: IMUL BX
     JMP SaveRes
Div: CMP BX, 0
     JE DivZero
     CWD
     IDIV BX
     MOV remainder, DX
     JMP SaveRes
DivZero:
     LEA DX, msgDivZero
     CALL PrintString
     JMP WaitKey

SaveRes:
    MOV result, AX
    RET
Calculate ENDP

ShowResult PROC
    LEA DX, msgResult
    CALL PrintString
    MOV AX, result
    CALL PrintNumber
    RET
ShowResult ENDP

ReadNumber PROC
    LEA DX, inputBuffer
    MOV AH, 0Ah
    INT 21h

    LEA SI, inputBuffer+2
    XOR AX, AX
    XOR BX, BX
NextDigit:
    MOV AL, [SI]
    CMP AL, 13
    JE Done
    SUB AL, '0'
    MOV AH, 0
    MOV CX, AX
    MOV AX, BX
    MOV DX, 10
    MUL DX
    ADD AX, CX
    MOV BX, AX
    INC SI
    JMP NextDigit
Done:
    MOV AX, BX
    RET
ReadNumber ENDP

PrintNumber PROC
    PUSH AX
    PUSH BX
    PUSH CX
    PUSH DX
    MOV CX, 0
    MOV BX, 10
NextDiv:
    XOR DX, DX
    DIV BX
    PUSH DX
    INC CX
    TEST AX, AX
    JNZ NextDiv
PrintLoop:
    POP DX
    ADD DL, '0'
    MOV AH, 02h
    INT 21h
    LOOP PrintLoop
    POP DX
    POP CX
    POP BX
    POP AX
    RET
PrintNumber ENDP

PrintString PROC
    MOV AH, 09h
    INT 21h
    RET
PrintString ENDP

ClearScreen PROC
    MOV AH, 0
    MOV AL, 3
    INT 10h
    RET
ClearScreen ENDP

WaitKey:
    LEA DX, msgCont
    CALL PrintString
    MOV AH, 07h
    INT 21h
    JMP START

Exit:
    MOV AH, 4Ch
    INT 21h
END MAIN