#include <iostream>

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    int arr[10]{ 1,2,3,4,5,6,7,8,9,10 };
    int min=arr[0]; int max=arr[0];
    std::cout << "Массив: ";
    for (auto el : arr) {
        std::cout << el << " ";
        if (el < min) min = el;
        if (el > max) max = el;
    }
    std::cout << "\nМинимальный элемент: " << min << "\n";
    std::cout << "Максимальный элемент: " << max << "\n";
}
