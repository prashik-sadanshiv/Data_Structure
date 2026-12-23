
class Node:

    def __init__(self, data=None, next=None):
        self.data = data
        self.next = next


class SinglyLL:

    def __init__(self):
        self.first = None
        self.iCount = 0

    def InsertFirst(self, iNo):

        newn = Node(iNo)
        if(self.first == None):
            self.first = newn
        else:
            newn.next = self.first
            self.first = newn

        self.iCount += 1

    def InsertLast(self, iNo):

        newn = Node(iNo)
        temp = Node()
        
        if(self.first == None):
            self.first = newn

        elif(self.first.next == None):
            self.next = newn

        else:
            temp = self.first
            while temp.next is not None:
                temp = temp.next

            temp.next = newn

        self.iCount += 1

    def DeleteFirst(self):

        if(self.first == None):
            print("LL is empty...")
            return
        elif(self.first.next == None):
            del self.first
            self.first = None
        else:
            temp = self.first
            self.first = self.first.next
            del temp

        self.iCount -= 1

    def DeleteLast(self):
        temp = Node()

        if(self.first == None):
            print("LL is empty...")
            return
        
        elif(self.first.next == None):
            del self.first
            self.first = None
        else:
            temp = self.first
            while temp.next.next is not None:
                temp = temp.next
            del temp.next

            temp.next = None
        self.iCount -= 1

    def Display(self):

        temp = Node()
        temp = self.first

        print("Element of LL are: ")
        while temp is not None:
            print(temp.data)
            temp = temp.next

    
    def Count(self):
        return self.iCount


    def InsertAtPos(self, iNo, iPos):
        newn = Node(iNo)
        temp = Node()

        iSize = SinglyLL.Count(self )

        if((iPos < 1) or (iPos > iSize + 1)):
            print("Invalid Position...")
            return

        if(iPos == 1):
            SinglyLL.InsertFirst(self, iNo)

        elif(iPos == iSize+1):
            SinglyLL.InsertLast(self, iNo)

        else:
            temp = self.first
            for i in range(1, iPos-1):
                temp = temp.next

            newn.next = temp.next
            temp.next = newn

            self.iCount += 1

    def DeleteAtPos(self, iPos):
        temp = Node()

        iSize = SinglyLL.Count(self)

        if((iPos < 1) or (iPos > iSize)):
            print("Invalid position...")
            return

        if(iPos == 1):
            SinglyLL.DeleteFirst(self)

        elif(iPos == iSize):
            SinglyLL.DeleteLast(self)

        else:
            temp = self.first
            for i in range(1, iPos -1):
                temp = temp.next

            target = temp.next
            temp.next = temp.next.next

            del target

            self.iCount -= 1

class Program575:

    def main():

        obj = SinglyLL()

        obj.InsertFirst(51)
        obj.InsertFirst(21)
        obj.InsertFirst(11)

        obj.Display()
        iRet = obj.Count()
        print("Number of Node's: ", iRet)

        obj.InsertLast(101)
        obj.InsertLast(111)
        obj.InsertLast(121)

        obj.Display()
        iRet = obj.Count()
        print("Number of Node's: ", iRet)

        # obj.DeleteFirst()
        # obj.Display()
        # iRet = obj.Count()
        # print("Number of Node's: ", iRet)

        # obj.DeleteLast()
        # obj.Display()
        # iRet = obj.Count()
        # print("Number of Node's: ", iRet)

        obj.InsertAtPos(105, 5)
        obj.Display()
        iRet = obj.Count()
        print("Number of Node's: ", iRet)


        obj.DeleteAtPos(5)
        obj.Display()
        iRet = obj.Count()
        print("Number of Node's: ", iRet)

if __name__ == "__main__":
    Program575.main()
        