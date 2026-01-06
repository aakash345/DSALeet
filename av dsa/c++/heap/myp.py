from abc import ABCMeta, abstractmethod 
class Vehicle (metaclass=ABCMeta):
    def __init__(self):
        print("In vehicle class")
    @abstractmethod
    def rv (self):
        pass #Linel
    @abstractmethod
    def dd (self):
        pass #Linel

class FourWheeler (Vehicle):
    def dd (self):
        print ("Payment for Vehicle")

class Car(FourWheeler):
    def rv (self):
        print ("Payment for Vehicle")
Car() #Line3
# FourWheeler()
# Vehicle()