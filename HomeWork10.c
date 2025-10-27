#include <stdio.h>
#include <math.h>

// Прототипы функций
float area_triangle(float a, float b);
void definition_triangle();
void draw_triangle(int size, char symbol);
void name(int sides);

int main() {
    int choice;
    float side1, side2;
    char symbol;
    int size;
    
    printf("Программа для работы с прямоугольным треугольником\n");
    printf("=================================================\n");
    
    // Ввод данных о треугольнике
    printf("Введите длину первого катета: ");
    scanf("%f", &side1);
    printf("Введите длину второго катета: ");
    scanf("%f", &side2);
    
    // Основное меню
    do {
        printf("\nМеню операций:\n");
        printf("1) Рассчитать площадь\n");
        printf("2) Вывести определение фигуры\n");
        printf("3) Нарисовать фигуру\n");
        printf("4) Вывести название фигуры\n");
        printf("0) Выход\n");
        printf("Выберите операцию: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Площадь треугольника: %.2f\n", area_triangle(side1, side2));
                break;
                
            case 2:
                definition_triangle();
                break;
                
            case 3:
                printf("Введите символ для рисования: ");
                scanf(" %c", &symbol);
                printf("Введите размер треугольника: ");
                scanf("%d", &size);
                draw_triangle(size, symbol);
                break;
                
            case 4:
                name(3); // У треугольника 3 стороны
                break;
                
            case 0:
                printf("Выход из программы.\n");
                break;
                
            default:
                printf("Неверный выбор! Попробуйте снова.\n");
        }
    } while(choice != 0);
    
    return 0;
}

// Функция вычисления площади прямоугольного треугольника
float area_triangle(float a, float b) {
    return (a * b) / 2.0;
}

// Функция вывода определения фигуры
void definition_triangle() {
    printf("\nОпределение:\n");
    printf("Прямоугольный треугольник - это треугольник, у которого один из углов равен 90°.\n");
    printf("Стороны, образующие прямой угол, называются катетами.\n");
    printf("Сторона, противолежащая прямому углу, называется гипотенузой.\n");
    printf("Для прямоугольного треугольника справедлива теорема Пифагора:\n");
    printf("a² + b² = c², где a и b - катеты, c - гипотенуза.\n\n");
}

// Функция рисования прямоугольного треугольника
void draw_triangle(int size, char symbol) {
    printf("\nПрямоугольный треугольник:\n\n");
    
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%c ", symbol);
        }
        printf("\n");
    }
    printf("\n");
}

// Функция вывода названия фигуры по количеству сторон
void name(int sides) {
    printf("\nНазвание фигуры: ");
    switch(sides) {
        case 0:
            printf("Круг\n");
            break;
        case 3:
            printf("Треугольник\n");
            break;
        case 4:
            printf("Четырехугольник\n");
            break;
        case 5:
            printf("Пятиугольник\n");
            break;
        case 6:
            printf("Шестиугольник\n");
            break;
        default:
            printf("Многоугольник с %d сторонами\n", sides);
    }
}

// Дополнительные функции для других фигур (по требованию задания)
float area_round(float radius) {
    return 3.14159 * radius * radius;
}

float area_rectangle(float a, float b) {
    return a * b;
}

void draw_rectangle(int a, int b) {
    printf("\nПрямоугольник %dx%d:\n\n", a, b);
    for (int i = 0; i < b; i++) {
        for (int j = 0; j < a; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
}

void draw_round(char symbol) {
    int radius = 5; // фиксированный радиус для примера
    printf("\nОкружность:\n\n");
    
    for (int y = -radius; y <= radius; y++) {
        for (int x = -radius; x <= radius; x++) {
            double distance = sqrt(x*x + y*y);
            if (fabs(distance - radius) < 0.5) {
                printf("%c ", symbol);
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
    printf("\n");
}