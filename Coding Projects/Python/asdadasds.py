def transcript(x):
    l = list(x)
    for i in range(len(x)):

        if (l[i] == 'G'):
            l[i] = 'C'
        elif (l[i] == 'C'):
            l[i] = 'G'
        elif l[i] == 'T':
            l[i] = 'A'
        elif l[i] == 'A':
            l[i] = 'U'
        else:
            print('Invalid Input')
    print("Translated mRNA : ", end="")
    for char in l:
        print(char, end="")

    if __name__ == "__main__":
        print("Please enter your dna sequence:")
        x = input()
        transcript(x)