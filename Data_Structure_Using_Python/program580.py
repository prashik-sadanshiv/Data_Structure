class Node:
    def __init__(self, data=None, next=None, prev=None):
        self.data = data
        self.next = next
        self.prev = prev

class DoublyCL:

    def __init__(self):
        self.first = None
        self.last = None
        self.iCount = 0

    def InsertFirst(self, iNo):
        newn = Node(iNo)

        if(self.first == None and self.last == None):
            self.first = newn
            self.last = newn

        else:
            newn.next = self.first
            self.first.prev = newn
            self.first = newn

            self.last.next = newn
            newn.prev = self.last

        self.iCount += 1

    def InsertLast(self, iNo):
        newn = Node(iNo)

        if(self.first == None and self.last == None):
            self.first = newn
            self.last = newn

        elif(self.first == self.last):
            self.first.next = newn
            newn.prev = self.first
            self.firs = newn
            self.last = newn
        
        else:
            self.last.next = newn
            newn.prev = self.last
            self.last = newn

            newn.next = self.first
            self.first.prev = self.last

        self.iCount += 1


    def Display(self):
        print("Element's of the LL are: ")

        temp = Node()
        temp = self.first
        while(temp != self.last):
            print(" | ", temp.data, " | <=> ",end="")
            temp = temp.next
        print(temp.data)

    def Count(self):
        return self.iCount
    
    def InsertAtPos(self, iNo, iPos):
        newn = Node(iNo)

        iSize = self.Count()

        if((iPos < 1) or (iPos > iSize + 1)):
            print("Invalid Position...")
            return

        if(iPos == 1):
            self.InsertFirst(iNo)

        elif(iPos == iSize + 1):
            self.InsertLast(iNo)

        else:
            temp = self.first
            for i in range(1, iPos - 1):
                temp = temp.next

            newn.next = temp.next
            temp.next.prev = newn

            newn.prev = temp
            temp.next = newn

            self.iCount += 1


    def DeleteFirst(self):

        if(self.first == None):
            print("LL is empty")
            return

        elif(self.first == self.last):
            del self.first
            self.first = None
            self.last = None

        else:
            self.first = self.first.next
            
            self.first.prev = self.last
            self.last.next = self.first

        self.iCount -= 1


    def DeleteLast(self):

        if(self.first == None):
            print("LL is empty...")
            return

        elif(self.first == self.last):
            del self.first
            self.first = None
            self.last = None

        else:
            self.last = self.last.prev
            self.last.next = self.first
            self.first.prev = self.last

        self.iCount -= 1


    def DeleteAtPos(self, iPos):

        iSize = self.Count()

        if((iPos < 1) or (iPos > iSize)):
            print("Invalid Position..")
            return

        if(iPos == 1):
            self.DeleteFirst()

        elif(iPos == iSize):
            self.DeleteLast()

        else:
            temp = self.first
            for i in range(1, iPos - 1):
                temp = temp.next

            temp.next = temp.next.next
            temp.next.prev = temp

            self.iCount -= 1

class Program580:

    def main():

        obj = DoublyCL()

        obj.InsertFirst(51)
        obj.InsertFirst(21)
        obj.InsertFirst(11)

        obj.Display()
        iRet = obj.Count()
        print("Number of Node's are: ", iRet)


        obj.InsertLast(101)
        obj.InsertLast(111)
        obj.InsertLast(121)

        obj.Display()
        iRet = obj.Count()
        print("Number of Node's are: ", iRet)


        # obj.DeleteFirst()
        # obj.Display()
        # iRet = obj.Count()
        # print("Number of Node's are: ", iRet)


        # obj.DeleteLast()
        # obj.Display()
        # iRet = obj.Count()
        # print("Number of Node's are: ", iRet)

        obj.InsertAtPos(105, 5)
        obj.Display()
        iRet = obj.Count()
        print("Number of Node's are: ", iRet)


        obj.DeleteAtPos(5)
        obj.Display()
        iRet = obj.Count()
        print("Number of Node's are: ", iRet)


if __name__ == "__main__":
    Program580.main()
