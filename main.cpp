#include <iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.

    constexpr auto lang = "C++";
    std::cout << "Hello and welcome to " << lang << "!\n";

    for (int i = 1; i <= 5; i++) {
        // TIP Press <shortcut actionId="Debug"/> to start debugging your code. We have set one <icon src="AllIcons.Debugger.Db_set_breakpoint"/> breakpoint for you, but you can always add more by pressing <shortcut actionId="ToggleLineBreakpoint"/>.
        std::cout << "i = " << i << std::endl;
    }

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}#include <iostream>

using namespace std;

int main() {
    double x = 0.0, y = 0.0;
    bool hasCoords = false;
    int choice;

    do {
        cout << "\n--- Меню ---\n";
        cout << "1. Введення координат точок\n";
        cout << "2. Виведення на екран результату\n";
        cout << "3. Вихід з програми\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введіть координати x та y: ";
                cin >> x >> y;
                hasCoords = true;
                cout << "Введено: x = " << x << "; y = " << y << endl;
                break;

            case 2:
                if (!hasCoords) {
                    cout << "Спочатку введіть координати точки (пункт 1)!\n";
                } else {
                    bool inFirstQuarterCircle = (x >= 0.0 && y >= 0.0 && (x * x + y * y <= 1.0));
                    bool inThirdQuarterSquare = (x >= -1.0 && x <= 0.0 && y >= -1.0 && y <= 0.0);

                    cout << "x = " << x << "; y = " << y << endl;
                    if (inFirstQuarterCircle || inThirdQuarterSquare) {
                        cout << "Точка потрапляє в область\n";
                    } else {
                        cout << "Точка не потрапляє в область\n";
                    }
                }
                break;

            case 3:
                cout << "Вихід з програми.\n";
                break;

            default:
                cout << "Невірний пункт меню. Спробуйте ще раз.\n";
                break;
        }
    } while (choice != 3);

    return 0;
} лабораторна 2
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 100;
    int Ar[SIZE];
    int res[SIZE];

    srand(static_cast<unsigned int>(time(nullptr)));

    for (int i = 0; i < SIZE; ++i) {
        Ar[i] = rand() % 201 - 100; // діапазон [-100; 100]
    }

    cout << "Початковий масив:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << Ar[i] << (i % 15 == 14 ? '\n' : ' ');
    }
    cout << "\n\n";

    int idx = 0;
    // 1. Позитивні значення (> 0)
    for (int i = 0; i < SIZE; ++i) {
        if (Ar[i] > 0) {
            res[idx++] = Ar[i];
        }
    }
    // 2. Нулі (== 0)
    for (int i = 0; i < SIZE; ++i) {
        if (Ar[i] == 0) {
            res[idx++] = Ar[i];
        }
    }
    // 3. Негативні значення (< 0)
    for (int i = 0; i < SIZE; ++i) {
        if (Ar[i] < 0) {
            res[idx++] = Ar[i];
        }
    }

    for (int i = 0; i < SIZE; ++i) {
        Ar[i] = res[i];
    }

    cout << "Масив-результат:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << Ar[i] << (i % 15 == 14 ? '\n' : ' ');
    }
    cout << endl;

    return 0;
} Лабораторна 3
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    const short S = 9;
    int Ar[S][S];
    short k = 1;

    // Спочатку заповнюємо всю матрицю нулями
    for (short l = 0; l < S; ++l) {
        for (short r = 0; r < S; ++r) {
            Ar[l][r] = 0;
        }
    }

    // Лівий сектор (між головною L == R та побічною L + R == S - 1 діагоналями)
    // Прохід по стовпцях r від 0 до (S - 1)/2 - 1, по рядках l від r + 1 до S - 2 - r
    for (short r = 0; r < S / 2; ++r) {
        for (short l = r + 1; l < S - 1 - r; ++l) {
            Ar[l][r] = k++;
        }
    }

    // Правий сектор (між побічною L + R == S - 1 та головною L == R діагоналями)
    // Прохід по стовпцях r від S - 1 вниз до S / 2 + 1, по рядках l від S - r до r - 1
    for (short r = S - 1; r > S / 2; --r) {
        for (short l = S - r; l < r; ++l) {
            Ar[l][r] = k++;
        }
    }

    // Виведення матриці
    for (short l = 0; l < S; ++l) {
        for (short r = 0; r < S; ++r) {
            cout << setw(3) << Ar[l][r] << " ";
        }
        cout << endl;
    }

    return 0;
}лабораторна 4
лабраторна 5
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int size;
    cout << "Введіть розмір масиву: ";
    cin >> size;

    if (size <= 0) {
        cout << "Розмір масиву має бути додатним.\n";
        return 1;
    }

    int *Ar = new int[size];
    srand(static_cast<unsigned int>(time(nullptr)));

    int *p = Ar;
    for (int i = 0; i < size; ++i, ++p) {
        *p = rand() % 101 - 50; // діапазон [-50; 50]
    }

    cout << "Початковий масив:\n";
    p = Ar;
    for (int i = 0; i < size; ++i, ++p) {
        cout << *p << (i % 15 == 14 ? '\n' : ' ');
    }
    cout << "\n\n";

    int seqCount = 0;
    int totalLen = 0;
    int curLen = 0;

    p = Ar;
    for (int i = 0; i < size; ++i, ++p) {
        if (*p >= 0) { // 0 вважається позитивним згідно з умовою роботи
            curLen++;
        } else {
            if (curLen > 1) {
                seqCount++;
                totalLen += curLen;
            }
            curLen = 0;
        }
    }
    if (curLen > 1) {
        seqCount++;
        totalLen += curLen;
    }

    if (seqCount > 0) {
        double avgLen = static_cast<double>(totalLen) / seqCount;
        cout << "Кількість безперервних ділянок позитивних чисел (довжиною > 1): " << seqCount << endl;
        cout << "Середня довжина ділянок: " << avgLen << endl;
    } else {
        cout << "Безперервних ділянок позитивних чисел довжиною більше 1 не знайдено.\n";
    }

    delete[] Ar;
    return 0;
}лабораторна 6
#include <iostream>
#include <iomanip>

using namespace std;

void initMatrix(int *A, int s) {
    for (int l = 0; l < s; ++l) {
        for (int r = 0; r < s; ++r) {
            *(A + l * s + r) = 0;
        }
    }
}

void processMatrix(int *A, int s) {
    int k = 1;

    // Лівий сектор
    for (int r = 0; r < s / 2; ++r) {
        for (int l = r + 1; l < s - 1 - r; ++l) {
            *(A + l * s + r) = k++;
        }
    }

    // Правий сектор
    for (int r = s - 1; r > s / 2; --r) {
        for (int l = s - r; l < r; ++l) {
            *(A + l * s + r) = k++;
        }
    }
}

void printMatrix(const int *A, int s) {
    for (int l = 0; l < s; ++l) {
        for (int r = 0; r < s; ++r) {
            cout << setw(4) << *(A + l * s + r) << " ";
        }
        cout << endl;
    }
}

int main() {
    int S;
    cout << "Введіть розмірність матриці S (1..24): ";
    cin >> S;

    if (S < 1) {
        cout << "Помилка: розмірність матриці не може бути меншою за 1.\n";
        return 1;
    }
    if (S > 24) {
        cout << "Помилка: розмірність матриці не може перевищувати 24.\n";
        return 1;
    }

    int *Ar = new int[S * S];

    initMatrix(Ar, S);
    processMatrix(Ar, S);
    cout << "\nРезультат (S = " << S << "):\n";
    printMatrix(Ar, S);

    delete[] Ar;
    return 0;
} лабораторна 7
#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

struct Component {
    char code[20];
    char type;
    double nominal;
    int quantity;
};

void printTable(const Component arr[], int n) {
    cout << "-----------------------------------------------------------------\n";
    cout << "|                    Відомість комплектуючих                    |\n";
    cout << "|---------------------------------------------------------------|\n";
    cout << "| Позначення  | Тип |     Номінал      |      Кількість       |\n";
    cout << "|-------------|-----|------------------|----------------------|\n";
    for (int i = 0; i < n; ++i) {
        cout << "| " << setw(11) << left << arr[i].code
             << " |  " << arr[i].type
             << "  | " << setw(16) << right << fixed << setprecision(1) << arr[i].nominal
             << " | " << setw(20) << right << arr[i].quantity << " |\n";
    }
    cout << "|---------------------------------------------------------------|\n";
    cout << "| Примітка: R - резистор; C - конденсатор                      |\n";
    cout << "-----------------------------------------------------------------\n";
}

int main() {
    const int MAX_ROWS = 10;
    const int MIN_ROWS = 7;
    Component items[MAX_ROWS];
    int n = 0;

    cout << "Введіть від " << MIN_ROWS << " до " << MAX_ROWS
         << " рядків (для дострокового завершення після " << MIN_ROWS
         << "-го рядка введіть *** у полі позначення):\n";

    for (int i = 0; i < MAX_ROWS; ++i) {
        cout << "\nРядок " << (i + 1) << " — введіть позначення: ";
        cin >> items[i].code;

        if (i >= MIN_ROWS && strcmp(items[i].code, "***") == 0) {
            break;
        }
        while (strcmp(items[i].code, "***") == 0) {
            cout << "Потрібно ввести щонайменше " << MIN_ROWS << " рядків. Введіть позначення: ";
            cin >> items[i].code;
        }

        cout << "Введіть тип (R/C), номінал, кількість: ";
        cin >> items[i].type >> items[i].nominal >> items[i].quantity;
        n++;
    }

    cout << "\nТаблиця відразу після введення:\n";
    printTable(items, n);

    // Сортування простим обміном за першим стовпцем (code)
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (strcmp(items[i].code, items[j].code) > 0) {
                Component temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }

    cout << "\nТаблиця після сортування за першим стовпцем (Позначення):\n";
    printTable(items, n);

    return 0;
} лабораторна 8
#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

struct Component {
    char code[20];
    char type;
    double nominal;
    int quantity;
};

struct QueueNode {
    Component data;
    QueueNode *next;
};

struct Queue {
    QueueNode *front;
    QueueNode *rear;
};

void initQueue(Queue &q) {
    q.front = nullptr;
    q.rear = nullptr;
}

bool isEmpty(const Queue &q) {
    return q.front == nullptr;
}

void enqueue(Queue &q, const Component &item) {
    QueueNode *node = new QueueNode{item, nullptr};
    if (isEmpty(q)) {
        q.front = q.rear = node;
    } else {
        q.rear->next = node;
        q.rear = node;
    }
}

bool dequeue(Queue &q, Component &outItem) {
    if (isEmpty(q)) return false;
    QueueNode *temp = q.front;
    outItem = temp->data;
    q.front = q.front->next;
    if (q.front == nullptr) {
        q.rear = nullptr;
    }
    delete temp;
    return true;
}

void clearQueue(Queue &q) {
    Component dummy;
    while (dequeue(q, dummy)) {}
}

void printQueueTable(const Queue &q) {
    cout << "-----------------------------------------------------------------\n";
    cout << "|                    Відомість комплектуючих                    |\n";
    cout << "|---------------------------------------------------------------|\n";
    cout << "| Позначення  | Тип |     Номінал      |      Кількість       |\n";
    cout << "|-------------|-----|------------------|----------------------|\n";
    for (QueueNode *curr = q.front; curr != nullptr; curr = curr->next) {
        cout << "| " << setw(11) << left << curr->data.code
             << " |  " << curr->data.type
             << "  | " << setw(16) << right << fixed << setprecision(1) << curr->data.nominal
             << " | " << setw(20) << right << curr->data.quantity << " |\n";
    }
    cout << "|---------------------------------------------------------------|\n";
    cout << "| Примітка: R - резистор; C - конденсатор                      |\n";
    cout << "-----------------------------------------------------------------\n";
}

void sortQueueByCode(Queue &q) {
    if (isEmpty(q)) return;

    // Витягуємо елементи з черги у тимчасовий буфер, сортуємо і повертаємо в чергу
    Component buf[64];
    int count = 0;
    Component item;
    while (dequeue(q, item) && count < 64) {
        buf[count++] = item;
    }

    for (int i = 0; i < count - 1; ++i) {
        for (int j = i + 1; j < count; ++j) {
            if (strcmp(buf[i].code, buf[j].code) > 0) {
                Component tmp = buf[i];
                buf[i] = buf[j];
                buf[j] = tmp;
            }
        }
    }

    for (int i = 0; i < count; ++i) {
        enqueue(q, buf[i]);
    }
}

int main() {
    const int MAX_ROWS = 10;
    const int MIN_ROWS = 7;
    Queue q;
    initQueue(q);
    int n = 0;

    cout << "Введіть від " << MIN_ROWS << " до " << MAX_ROWS
         << " рядків у чергу (для завершення після " << MIN_ROWS
         << "-го рядка введіть *** у полі позначення):\n";

    for (int i = 0; i < MAX_ROWS; ++i) {
        Component item;
        cout << "\nРядок " << (i + 1) << " — введіть позначення: ";
        cin >> item.code;

        if (i >= MIN_ROWS && strcmp(item.code, "***") == 0) {
            break;
        }
        while (strcmp(item.code, "***") == 0) {
            cout << "Мінімум " << MIN_ROWS << " рядків. Введіть позначення: ";
            cin >> item.code;
        }

        cout << "Введіть тип (R/C), номінал, кількість: ";
        cin >> item.type >> item.nominal >> item.quantity;
        enqueue(q, item);
        n++;
    }

    cout << "\nТаблиця (черга) відразу після введення:\n";
    printQueueTable(q);

    sortQueueByCode(q);

    cout << "\nТаблиця (черга) після сортування за першим стовпцем:\n";
    printQueueTable(q);

    clearQueue(q);
    return 0;
}лабораторна 9
#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>

using namespace std;

struct Component {
    char code[20];
    char type;
    double nominal;
    int quantity;
};

int getRecordCount(const char *filename) {
    ifstream in(filename, ios::binary);
    if (!in) return 0;
    in.seekg(0, ios::end);
    streamoff bytes = in.tellg();
    in.close();
    return static_cast<int>(bytes / static_cast<streamoff>(sizeof(Component)));
}

void appendRecord(const char *filename, const Component &rec) {
    ofstream out(filename, ios::binary | ios::app);
    out.write(reinterpret_cast<const char *>(&rec), sizeof(Component));
    out.close();
}

Component readRecordAt(const char *filename, int index) {
    Component rec{};
    ifstream in(filename, ios::binary);
    in.seekg(static_cast<streamoff>(index) * static_cast<streamoff>(sizeof(Component)), ios::beg);
    in.read(reinterpret_cast<char *>(&rec), sizeof(Component));
    in.close();
    return rec;
}

void writeRecordAt(const char *filename, int index, const Component &rec) {
    fstream io(filename, ios::binary | ios::in | ios::out);
    io.seekp(static_cast<streamoff>(index) * static_cast<streamoff>(sizeof(Component)), ios::beg);
    io.write(reinterpret_cast<const char *>(&rec), sizeof(Component));
    io.close();
}

void printFileTable(const char *filename) {
    int count = getRecordCount(filename);
    cout << "-----------------------------------------------------------------\n";
    cout << "|                    Відомість комплектуючих                    |\n";
    cout << "|---------------------------------------------------------------|\n";
    cout << "| Позначення  | Тип |     Номінал      |      Кількість       |\n";
    cout << "|-------------|-----|------------------|----------------------|\n";
    for (int i = 0; i < count; ++i) {
        Component rec = readRecordAt(filename, i); // в пам'яті лише один запис
        cout << "| " << setw(11) << left << rec.code
             << " |  " << rec.type
             << "  | " << setw(16) << right << fixed << setprecision(1) << rec.nominal
             << " | " << setw(20) << right << rec.quantity << " |\n";
    }
    cout << "|---------------------------------------------------------------|\n";
    cout << "| Примітка: R - резистор; C - конденсатор                      |\n";
    cout << "-----------------------------------------------------------------\n";
}

// Сортування безпосередньо у файлі з утриманням не більше двох записів у змінних у момент обміну
void sortFileByCode(const char *filename) {
    int count = getRecordCount(filename);
    for (int i = 0; i < count - 1; ++i) {
        for (int j = i + 1; j < count; ++j) {
            Component ri = readRecordAt(filename, i);
            Component rj = readRecordAt(filename, j);
            if (strcmp(ri.code, rj.code) > 0) {
                writeRecordAt(filename, i, rj);
                writeRecordAt(filename, j, ri);
            }
        }
    }
}

int main() {
    const char *filename = "components_var7.bin";
    const int MAX_ROWS = 10;
    const int MIN_ROWS = 7;

    // Очищаємо файл перед новим запуском
    ofstream clearOut(filename, ios::binary | ios::trunc);
    clearOut.close();

    cout << "Введіть від " << MIN_ROWS << " до " << MAX_ROWS
         << " записів у файл (для завершення після " << MIN_ROWS
         << "-го запису введіть *** у полі позначення):\n";

    for (int i = 0; i < MAX_ROWS; ++i) {
        Component rec; // одночасно в пам'яті лише один запис
        cout << "\nЗапис " << (i + 1) << " — введіть позначення: ";
        cin >> rec.code;

        if (i >= MIN_ROWS && strcmp(rec.code, "***") == 0) {
            break;
        }
        while (strcmp(rec.code, "***") == 0) {
            cout << "Мінімум " << MIN_ROWS << " записів. Введіть позначення: ";
            cin >> rec.code;
        }

        cout << "Введіть тип (R/C), номінал, кількість: ";
        cin >> rec.type >> rec.nominal >> rec.quantity;
        appendRecord(filename, rec);
    }

    cout << "\nТаблиця з файлу одразу після введення:\n";
    printFileTable(filename);

    sortFileByCode(filename);

    cout << "\nТаблиця з файлу після сортування за першим стовпцем:\n";
    printFileTable(filename);

    return 0;

