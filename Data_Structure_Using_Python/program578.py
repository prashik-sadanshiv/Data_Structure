
class Node:

    def __init__(self, data=None, next=None, prev=None):
        self.data = data
        self.next = next
        self.prev = next

class DoublyLL:

    def __init__(self):
        self.first = None
        self.iCount = 0

    def InsertFirst(self, iNo):
        newn = Node(iNo)

        if(self.first == None):
            self.first = newn
        else:
            newn.next = self.first
            self.prev = newn
            self.first = newn

        self.iCount += 1



    def InsertLast(self, iNo):
        newn = Node(iNo)

        if(self.first == None):
            self.first = newn

        elif(self.first.next == None):
            self.first = newn
            newn.prev = self.first

        else:
            temp = Node()
            temp = self.first
            while temp.next is not None:
                temp = temp.next

            temp.next = newn
            newn.prev = temp
        self.iCount += 1

            
    def Display(self):
        temp = Node()
        temp = self.first
        print("None <=>",end="")
        while temp is not None:
            print(" | ",temp.data," | <=> ",end="")
            temp = temp.next
        print("None")

    def Count(self):
        return self.iCount

    def DeleteFirst(self):
        temp = Node()

        if(self.first == None):
            print("LL is empty")

        elif(self.first.next == None):
            del self.first
            self.first = None
            
        else:
            self.first = self.first.next
            self.first.prev = None

        self.iCount -= 1

    def DeleteLast(self):
        temp = Node()
        
        if(self.first == None):
            print("LL is empty")

        elif(self.first.next == None):
            del self.first
            self.first = None
            
        else:
            temp = self.first
            while temp.next.next != None:
                temp = temp.next

            temp.next = None

        self.iCount -= 1
        
    def DeleteAtPos(self, iPos):
        temp = Node()

        iSize = self.Count()

        if((iPos < 1) or (iPos > iSize)):
            print("Invalid Position..")
            return

        if(iPos == 1):
            self.DeleteFirst(self)

        elif (iPos == iSize):
            self.DeleteLast(self)
        else:
            temp = self.first
            for i in range(1, iPos - 1):
                temp = temp.next

            temp.next = temp.next.next
            temp.next.prev = temp

            self.iCount -= 1


    def InsertAtPos(self, iNo, iPos):
        newn = Node(iNo)
        temp = Node()

        iSize = self.Count()

        if((iPos < 1) or (iPos > iSize + 1)):
            print("Invalid Position...")
            return

        if(iPos == 1):
            self.InsertFirst(self, iNo)

        elif(iPos == iSize + 1):
            self.InsertLast(self, iNo)

        else:
            temp = self.first
            for i in range(1, iPos - 1):
                temp = temp.next

            newn.next = temp.next
            temp.next.prev = newn

            newn.prev = temp
            temp.next = newn

            self.iCount += 1




class Program578:

    def main():

        obj = DoublyLL()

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
    Program578.main()
        