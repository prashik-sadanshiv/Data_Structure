
# class Node:

#     def __init__(self, data=None, next=None):
#         self.data = data
#         self.next = next

#         print("object is created...")

# class Program573:

#     def main():

#         head = Node()

#         obj3 = Node(51, None)
#         obj2 = Node(21, obj3)
#         obj1 = Node(11, obj2)

#         head = obj1

#         while(head != None):
#             print("| ", head.data, " | -> ",end="")
#             head = head.next

#         print("None")

# if __name__ == "__main__":
#     Program573.main()


class Node:

    def __init__(self, data=None, next=None):
        self.data = data
        self.next = next

class Program573:

    def main():

        head = Node()

        obj3 = Node(51)
        obj2 = Node(21, obj3)
        obj1 = Node(11, obj2)

        head = obj1

        while(head != None):
            print(head.data)
            head = head.next


if __name__ == "__main__":
    Program573.main()
