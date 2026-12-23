

class node:

    def __init__(self):
        self.data = None
        self.next = None

class program569:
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

        print(obj1.data)
        print(obj1.next.data)
        print(obj1.next.next.data)


if __name__ == "__main__":
    program569.main()