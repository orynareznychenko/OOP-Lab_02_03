#include "LongLong.h"

// Допоміжні функції для безпечного перетворення з двох long у 64-бітне число і навпаки
long long combineTo64(long h, long l) {
    // low приводиться до unsigned long, щоб уникнути проблем зі знаковим бітом при побітовому АБО
    return ((long long)h << 32) | (unsigned long)l;
}

void splitFrom64(long long val, long& h, long& l) {
    h = (long)(val >> 32);
    l = (long)(val & 0xFFFFFFFF);
}

// Конструктор за умовчанням
LongLong::LongLong() {
    high = 0;
    low = 0;
}

// Конструктор ініціалізації
LongLong::LongLong(long h, long l) {
    setHigh(h);
    setLow(l);
}

// Конструктор копіювання
LongLong::LongLong(const LongLong& other) {
    high = other.high;
    low = other.low;
}

LongLong::~LongLong() {}

// Методи доступу
long LongLong::getHigh() const { return high; }
long LongLong::getLow() const { return low; }

void LongLong::setHigh(long h) {
    high = h; // Перевірка значень тут не потрібна, будь-який long є валідним
}

void LongLong::setLow(long l) {
    low = l;
}

// Операція присвоювання
LongLong& LongLong::operator=(const LongLong& other) {
    if (this != &other) {
        high = other.high;
        low = other.low;
    }
    return *this;
}

// Перетворення в рядок
LongLong::operator string() const {
    stringstream ss;
    ss << "High: " << high << ", Low: " << low
        << " (Value: " << combineTo64(high, low) << ")";
    return ss.str();
}

// Префіксний інкремент (змінює high)
LongLong& LongLong::operator++() {
    high++;
    return *this;
}

// Префіксний декремент (змінює high)
LongLong& LongLong::operator--() {
    high--;
    return *this;
}

// Постфіксний інкремент (змінює low)
LongLong LongLong::operator++(int) {
    LongLong temp(*this);
    low++;
    return temp;
}

// Постфіксний декремент (змінює low)
LongLong LongLong::operator--(int) {
    LongLong temp(*this);
    low--;
    return temp;
}

// Додавання
LongLong operator+(const LongLong& a, const LongLong& b) {
    long long valA = combineTo64(a.high, a.low);
    long long valB = combineTo64(b.high, b.low);
    long long result = valA + valB;

    LongLong resObj;
    splitFrom64(result, resObj.high, resObj.low);
    return resObj;
}

// Множення
LongLong operator*(const LongLong& a, const LongLong& b) {
    long long valA = combineTo64(a.high, a.low);
    long long valB = combineTo64(b.high, b.low);
    long long result = valA * valB;

    LongLong resObj;
    splitFrom64(result, resObj.high, resObj.low);
    return resObj;
}

// Порівняння: Менше
bool operator<(const LongLong& a, const LongLong& b) {
    return combineTo64(a.high, a.low) < combineTo64(b.high, b.low);
}

// Порівняння: Не менше (Більше або дорівнює)
bool operator>=(const LongLong& a, const LongLong& b) {
    return combineTo64(a.high, a.low) >= combineTo64(b.high, b.low);
}

// Порівняння: Більше
bool operator>(const LongLong& a, const LongLong& b) {
    return combineTo64(a.high, a.low) > combineTo64(b.high, b.low);
}

// Виведення
ostream& operator<<(ostream& out, const LongLong& obj) {
    out << string(obj);
    return out;
}

// Введення
istream& operator>>(istream& in, LongLong& obj) {
    long h, l;
    cout << "  Enter high part: "; in >> h;
    cout << "  Enter low part: "; in >> l;
    obj.setHigh(h);
    obj.setLow(l);
    return in;
}