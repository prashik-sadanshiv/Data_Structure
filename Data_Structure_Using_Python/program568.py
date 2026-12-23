# class node:
#     def __init__(self):
#         self.data = None
#         self.next = None


# class program554:
#     @staticmethod
#     def main(A):
#         obj1 = node()
#         obj2 = node()
#         obj3 = node()

#         obj1.data = 11
#         obj2.data = 21
#         obj2.data = 51  # Note: overwrites 21, same as original

#         obj1.next = obj2
#         obj2.next = obj3
#         obj3.next = None


# if __name__ == "__main__":
#     program554.main([])





class node:

    def __init__(self):
        self.data = None
        self.next = None

        
class program568:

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
        print(obj2.data)
        print(obj3.data)


if __name__ == "__main__":
    program568.main()