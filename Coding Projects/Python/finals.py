from tkinter import *

def replication(x):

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

def submit2():
    username = entry.get()
    print(username)
def submit3():
    username = entry.get()
    print(username)
def submit4():
    username = entry.get()
    print(username)

if __name__ == "__main__":
    root = Tk()



entry = Entry(root, width= 70)
entry.config(font=('Times New Roman', 20))
entry.pack(side=TOP)

topFrame = Frame(root)
topFrame.pack()
bottomFrame = Frame(root)
bottomFrame.pack(side=BOTTOM)


button1 = Button(topFrame, text="Replicate DNA", fg="red", command=replication(x))
button2 = Button(topFrame, text="Replicated DNA -> mRna", fg="blue", command=submit2)
button3 = Button(topFrame, text="mRna -> tRna", fg="orange", command=submit3)
button4 = Button(topFrame, text="Find Protein", fg="green", command=submit4)

button1.pack(side=LEFT)
button2.pack(side=LEFT)
button3.pack(side=LEFT)
button4.pack(side=LEFT)


root.mainloop()
