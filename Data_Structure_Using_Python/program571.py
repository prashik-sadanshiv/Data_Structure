class node:
    def __init__(self):
        self.data = None
        self.next = None

class Program571:
    def main():

        head = node()

        obj1 = node()
        obj2 = node()
        obj3 = node()

        head = obj1

        obj1.data = 12
        obj2.data = 24
        obj3.data = 36

        obj1.next = obj2
        obj2.next = obj3
        obj3.next = None

        while(head != None):
            print("| ", head.data, " | -> ", end="")
            head = head.next
        print("None")

if __name__ == "__main__":
    Program571.main()