class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return "(" + str(self.x) + ", " + str(self.y) + ")"


class Rectangle:
    def __init__(self, left_top, right_bottom):
        self.left_top = left_top
        self.right_bottom = right_bottom

    def __str__(self):
        return "Rectangle: " + str(self.left_top) + " - " + str(self.right_bottom)


a = Point(1, 5)
b = Point(6, 2)
r = Rectangle(a, b)
print(r)
