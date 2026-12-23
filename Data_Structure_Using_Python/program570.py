

class node:
    def __init__(self):
        self.data = None
        self.next = None

class program570:
    def main():

        obj1 = node()
        obj2 = node()
        obj3 = node()

        obj1.data = 11
        obj2.data = 21
        obj3.data = 41
        
        obj1.next = obj2
        obj2.next = obj3
        obj3.next = None

        temp = obj1
        
        while temp != None:
            print(temp.data)
            temp = temp.next

if __name__ == "__main__":
    program570.main()