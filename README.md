# Inheritance-in-cpp

# Theory
In C++, **inheritance** is a core OOP concept that allows a new class (**derived class**) to inherit properties and behaviors from an existing class (**base class**). This promotes **code reusability** and helps model real-world "is-a" relationships.

 **Single Inheritance**: A derived class inherits from only one base class. This is the simplest form of inheritance.
 
 Syntax:-
 ```cpp
class Base {
    // base class members
};

class Derived : public Base {
    // derived class members
};
```
 **Multilevel Inheritance**: A derived class inherits from another derived class. This creates a chain of inheritance (e.g., `A` inherits from `B`, and `B` inherits from `C`).
 Syntax:-
 ```cpp
class Base {
    // base members
};

class Intermediate : public Base {
    // intermediate members
};

class Derived : public Intermediate {
    // derived members
};
```
**Multiple Inheritance**: A derived class inherits from two or more base classes, combining their properties and behaviors.
Syntax:-
```cpp
class Base1 {
    // base1 members
};

class Base2 {
    // base2 members
};

class Derived : public Base1, public Base2 {
    // derived class members
};
```
**Hierarchical Inheritance**: A single base class serves as the parent for multiple derived classes.
Syntax:-
```cpp
class Base {
    // base members
};

class Derived1 : public Base {
    // derived1 members
};

class Derived2 : public Derived1 {
    // derived2 members
};

class Derived3 : public Derived1{
    // derived3 members
};
```

**Access Specifiers** (`public`, `protected`, `private`) control the visibility and accessibility of class members and inheritance:
**`public`**: Members are accessible from anywhere.
**`protected`**: Members are accessible within the class itself and by its derived classes, but not from outside the inheritance hierarchy.
**`private`**: Members are only accessible within the class itself. They are not inherited or accessible by derived classes.
Syntax:-
```cpp
class Base {
public:
    int publicVar;      // accessible everywhere
protected:
    int protectedVar;   // accessible in base + derived
private:
    int privateVar;     // accessible only in base
};

class Derived : public Base {
    // publicVar → remains public
    // protectedVar → remains protected
    // privateVar → not accessible
};
```



# 1. `Github` and `User` Classes: Access Specifiers
**Logic:**
This program demonstrates how **access specifiers** (`public`, `protected`, `private`) affect member visibility within a class and across an inheritance hierarchy. The `User` class inherits from `Github` with `protected` access, which changes the accessibility of the inherited members.

**Algorithm:**
1.  Define a class `Github` with a `public` function (`disp`), a `protected` integer member (`repo`), and a `private` function (`disp2`).
2.  Define a `public` helper function `callDisp2` within `Github` to demonstrate that a private member can be accessed internally.
3.  Define a `User` class that inherits from `Github` using **`protected` inheritance**. This makes all `public` and `protected` members of `Github` become `protected` in `User`.
4.  Within `User`, define functions to access the inherited `protected` member `repo` and the `public` function `disp` from `Github`.
5.  In `main()`, create objects of both classes to show how `public` members of `Github` can be accessed directly, while `private` and `protected` members require helper functions or access through the derived class.


# 2. `Circuits` Classes: Hierarchical Inheritance
**Logic:**
This program demonstrates **hierarchical inheritance**. The `Circuits` class acts as a single base class for two different types of electronic components: `Clipper` and `Clamper`. Each of these, in turn, serves as a base for its own set of derived classes, creating a tree-like structure.

**Algorithm:**
1.  Define a base class `Circuits` with `on()` and `off()` functions.
2.  Create two classes, `Clipper` and `Clamper`, that both publicly inherit from `Circuits`.
3.  Create two more classes, `seriesClipper` and `parallelClipper`, that inherit from `Clipper`.
4.  Create two other classes, `positiveClamper` and `negativeClamper`, that inherit from `Clamper`.
5.  In `main()`, create objects of the final derived classes (`seriesClipper`, `parallelClipper`, `positiveClamper`, `negativeClamper`) and call the inherited `on()` and `off()` functions from the `Circuits` base class to show that they have access to the base class's functionality.


# 3. `Phone` Classes: Multilevel Inheritance
**Logic:**
This program illustrates **multilevel inheritance**. A chain of inheritance is created where `Tphone` inherits from `MPhone`, and then `Sphone` inherits from `Tphone`. This allows the final `Sphone` class to access members and functionality from both `Tphone` and `MPhone`.

**Algorithm:**
1.  Define a base class `MPhone` with members like `brand`, `screen_type`, and `price`. Its constructor prompts for and stores these details.
2.  Define a derived class `Tphone` that publicly inherits from `MPhone` and adds its own members, such as `number` and `connection`.
3.  Define a further derived class `Sphone` that publicly inherits from `Tphone` and adds members like `colour` and `processor`.
4.  In `main()`, create a single object of the final derived class `Sphone`. Because of multilevel inheritance, this object automatically calls the constructors of all its parent classes and contains all their members.
5.  Print the details of the `Sphone` object to demonstrate that it has successfully inherited members from all levels of the hierarchy.


# 4. `Student`, `Subject`, and `Profile` Classes: Multiple Inheritance
**Logic:**
This program showcases **multiple inheritance**. The `Profile` class inherits from two separate base classes, `Student` and `Subject`. This allows a single `Profile` object to combine the attributes of both a student (name, PRN) and a subject (subject name, marks), effectively representing a complete student profile.

**Algorithm:**
1.  Define two simple, unrelated base classes: `Student` with `prn` and `name`, and `Subject` with `sub` and `marks`.
2.  Define a derived class `Profile` that publicly inherits from both `Student` and `Subject`.
3.  In `main()`, create a single object `p1` of the `Profile` class.
4.  Assign values to the members inherited from both base classes (`name`, `prn`, `sub`, `marks`) as well as its own member (`div`).
5.  Print all the details to confirm that the `Profile` object successfully contains and can access members from both `Student` and `Subject`.


# 5. `Laptop` and `Slap` Classes: Single Inheritance
**Logic:**
This program is a simple demonstration of **single inheritance**. The `Slap` class inherits from the `Laptop` class, which allows it to reuse the properties and behaviors defined in `Laptop` and extend them with its own unique attributes.

**Algorithm:**
1.  Define a base class `Laptop` with members `brand`, `type`, `price`, and `model_no`. Its constructor prompts the user to input these details.
2.  Define a derived class `Slap` (which stands for "special laptop" in this context) that publicly inherits from `Laptop`. It adds new members `colour` and `processor`.
3.  In `main()`, create an object `newlaptop` of the `Slap` class. This automatically calls the `Laptop` constructor first, followed by the `Slap` constructor.
4.  Print a summary of the `newlaptop` object's details to show that it contains all the members inherited from the `Laptop` class as well as its own members.

# Conclusion
We have explored **single**, **multilevel**, **multiple**, and **hierarchical inheritance** to understand how C++ enables code reuse and models complex class relationships. We've also examined how **access specifiers** (`public`, `protected`, `private`) regulate visibility and security. Together, these concepts are fundamental to building scalable, maintainable, and well-structured object-oriented programs.
