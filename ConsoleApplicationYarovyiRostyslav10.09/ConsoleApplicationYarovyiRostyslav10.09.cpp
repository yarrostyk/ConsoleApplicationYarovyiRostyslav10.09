//#include <iostream>
//#include <string>
//using namespace std;

// Завдання 1

//class Phone {
//private:
//    string model;
//    int number;
//    int minutes;
//public:
//    Phone(string m, int n, int min) : model(m), number(n), minutes(min) {}
//    void call(int min) {
//        minutes += min;
//    }
//
//    void printInfo() {
//        cout << "Model: " << model << ", Number: " << number << ", Minutes: " << minutes << endl;
//    }
//};
//
//int main()
//{
//    Phone phone1("iPhone", 1234567890, 100);
//    Phone phone2("Samsung", 9876543210, 200);
//    Phone phone3("Nokia", 5555555555, 300);
//    phone1.call(50);
//    phone2.call(100);
//    phone3.call(150);
//    phone1.printInfo();
//    phone2.printInfo();
//    phone3.printInfo();
//    return 0;
//}




// Завдання 2

//class ShopItem {
//private:
//	string name;
//	int price;
//	int quantity;
//public:
//	ShopItem(string n, int p, int q) : name(n), price(p), quantity(q) {}
//	void buy(int count) {
//		if (count <= quantity) {
//			quantity -= count;
//			cout << "Bought " << count << " of " << name << endl;
//		}
//		else {
//			cout << "Not enough quantity of " << name << endl;
//		}
//	}
//
//	void printInfo() {
//		cout << "Item: " << name << ", Price: " << price << ", Quantity: " << quantity << endl;
//	}
//
//	~ShopItem() {
//		cout << name << " is being destroyed." << endl;
//	}
//};
//
//int main()
//{
//	ShopItem item1("Apple", 1, 100);
//	ShopItem item2("Banana", 2, 200);
//	ShopItem item3("Orange", 3, 300);
//	item1.buy(50);
//	item2.buy(250);
//	item3.buy(150);
//	item1.printInfo();
//	item2.printInfo();
//	item3.printInfo();
//	return 0;
//}




// Завдання 3

//#include <iostream>
//using namespace std;
//
//
//class MathUtils {
//private:
//	int a;
//	int b;
//public:
//	MathUtils(int x, int y) : a(x), b(y) {}
//
//	int power(int base, int exp) {
//		int result = 1;
//		for (int i = 0; i < exp; i++) {
//			result *= base;
//		}
//		return result;
//	}
//
//	double power(double base, int exp) {
//		double result = 1.0;
//		for (int i = 0; i < exp; i++) {
//			result *= base;
//		}
//		return result;
//	}
//};
//
//int main() {
//	MathUtils math(2, 3);
//	cout << "2^3 = " << math.power(2, 3) << endl;
//	cout << "2.5^3 = " << math.power(2.5, 3) << endl;
//	return 0;
//}




// Завдання 4

#include <iostream>
#include <string>
using namespace std;

class Printer {
private:
	string text;
public:
    Printer(string t) : text(t) {}
    void print(int value) {
        cout << "Int: " << value << endl;
	}
    void print(double value) {
        cout << "Double: " << value << endl;
    }
    void print(string value) {
        cout << "String: " << value << endl;
    }
    void print(int arr[], int size) {
        cout << "Array: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};


int main() {
    Printer printer("My Printer");
    printer.print(42);
    printer.print(3.14);
    printer.print("Hello, World!");
    int arr[] = { 1, 2, 3, 4, 5 };
    printer.print(arr, 5);
    return 0;
}