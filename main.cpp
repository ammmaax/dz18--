#include <iostream>
using namespace std;

struct Product {
    int id;
    char name[50];
    int count;
    double price;
};

void createProducts(Product products[], int &n) {
    cout << "Скільки продуктів створити? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "ID: "; cin >> products[i].id;
        cout << "Name: "; cin >> products[i].name;
        cout << "Count: "; cin >> products[i].count;
        cout << "Price: "; cin >> products[i].price;
    }
}

void viewProducts(Product products[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "ID: " << products[i].id 
             << " Name: " << products[i].name 
             << " Count: " << products[i].count 
             << " Price: " << products[i].price << endl;
    }
}

void searchByName(Product products[], int n) {
    char name[50];
    cout << "Введіть name: ";
    cin >> name;
    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].name, name) == 0) {
            cout << "ID: " << products[i].id 
                 << " Count: " << products[i].count 
                 << " Price: " << products[i].price << endl;
        }
    }
}

void searchById(Product products[], int n) {
    int id;
    cout << "Введіть id: ";
    cin >> id;
    for (int i = 0; i < n; i++) {
        if (products[i].id == id) {
            cout << "Name: " << products[i].name 
                 << " Count: " << products[i].count 
                 << " Price: " << products[i].price << endl;
        }
    }
}

void searchByCount(Product products[], int n) {
    int count;
    cout << "Введіть count: ";
    cin >> count;
    for (int i = 0; i < n; i++) {
        if (products[i].count == count) {
            cout << "ID: " << products[i].id 
                 << " Name: " << products[i].name 
                 << " Price: " << products[i].price << endl;
        }
    }
}

void top2ByPrice(Product products[], int n) {
    // просте сортування "бульбашкою"
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (products[j].price < products[j+1].price) {
                Product temp = products[j];
                products[j] = products[j+1];
                products[j+1] = temp;
            }
        }
    }
    for (int i = 0; i < 2 && i < n; i++) {
        cout << "ID: " << products[i].id 
             << " Name: " << products[i].name 
             << " Count: " << products[i].count 
             << " Price: " << products[i].price << endl;
    }
}

void menu() {
    Product products[100];
    int n = 0;
    int choice;
    do {
        cout << "\nМеню:\n";
        cout << "1. Створити продукти\n";
        cout << "2. Переглянути продукти\n";
        cout << "3. Пошукати продукт за name\n";
        cout << "4. Пошукати продукт за id\n";
        cout << "5. Пошукати продукт за count\n";
        cout << "6. Вивести top2 за ціною\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
            case 1: createProducts(products, n); break;
            case 2: viewProducts(products, n); break;
            case 3: searchByName(products, n); break;
            case 4: searchById(products, n); break;
            case 5: searchByCount(products, n); break;
            case 6: top2ByPrice(products, n); break;
            case 0: cout << "Вихід...\n"; break;
            default: cout << "Невірний вибір!\n";
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}
