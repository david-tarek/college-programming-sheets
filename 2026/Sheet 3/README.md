# Sheet 3 — Constructors, `const` and Static Members

**Cohort:** 2026  
**Course:** COMP 205 — Object-Oriented Programming  
**Status:** Completed

## نظرة عامة

الشيت ده بيغطي الـconstructors بكل أنواعها، والـ`const` objects، والـstatic members، والـarrays of objects:

| السؤال | الموضوع | الملف |
|---|---|---|
| 1 | `class Product`: default وparameterized وcopy constructors، وحساب السعر الإجمالي | [`question1.cpp`](./question1.cpp) |
| 2 | `class Employee`: constructor بقيم افتراضية، ومتوسط/أعلى/أقل راتب | [`question2.cpp`](./question2.cpp) |
| 3 | `class Complex`: copy constructor، `const` object، magnitude، ومقارنة | [`question3.cpp`](./question3.cpp) |
| 4 | `class Patient`: static counter، توليد ID تلقائي، ومصفوفة من الكائنات | [`question4.cpp`](./question4.cpp) |

فيديوهات الشرح المرتبطة بكل موضوع موجودة في [`videos.md`](./videos.md).

---

## السؤال الأول — Class Product

### المطلوب

كتابة برنامج يحتوي على `class Product` بالبيانات التالية:

- `name` من النوع `string`
- `ID` من النوع `int`
- `price` من النوع `float`
- `tax` من النوع `float`
- `quantity` من النوع `int`
- `discount` من النوع `float`
- `N_Price` من النوع `float`، ويمثل السعر بعد إضافة الضريبة وخصم الـdiscount

والدوال التالية:

- Default constructor.
- Parameterized constructor.
- Copy constructor.
- دالة ترجع السعر الإجمالي بعد الخصم لكل الكمية.
- دالة لعرض بيانات المنتج.

وفي `main` يتم تعريف ثلاثة objects باستخدام الـ3 constructors، وعرض بياناتهم والسعر الإجمالي.

### شرح الحل

#### 1. البيانات

```cpp
string name;
int ID, quantity;
float price, tax, discount, N_Price;
```

- `price` هو السعر قبل الضريبة والخصم.
- `N_Price` هو السعر النهائي للوحدة الواحدة بعد الضريبة والخصم.
- `quantity` عدد الوحدات.

#### 2. Default constructor

```cpp
Product() {
  name = "";
  ID = 0;
  quantity = 0;
  price = 0;
  tax = 0;
  discount = 0;
  N_Price = 0;
}
```

الفكرة: أي object يتعرّف من غير قيم تبقى كل بياناته صفر، والاسم فاضي، عشان يبقى في حالة آمنة.

#### 3. Parameterized constructor

```cpp
Product(string n, int id, int q, float p, float t, float d) {
  name = n;
  ID = id;
  quantity = q;
  price = p;
  tax = t;
  discount = d;

  N_Price = price * (1 + tax / 100.0) * (1 - discount / 100.0);
}
```

الترتيب هنا مهم:

```text
Product(name, ID, quantity, price, tax, discount)
```

و`N_Price` بتتحسب مرة واحدة عند الإنشاء، مش كل مرة نطبع فيها.

#### 4. Copy constructor

```cpp
Product(const Product& other) {
  name = other.name;
  ID = other.ID;
  quantity = other.quantity;
  price = other.price;
  tax = other.tax;
  discount = other.discount;
  N_Price = other.N_Price;
}
```

- بتاخد `const Product&` عشان منعملش نسخة زيادة أثناء النسخ.
- بتنقل كل الأعضاء، بما فيهم `N_Price` المحسوبة بالفعل.

#### 5. `TotalPrice()`

```cpp
float TotalPrice() {
  return quantity * N_Price;
}
```

السعر الإجمالي = عدد الوحدات × السعر النهائي للوحدة.

#### 6. `Display()`

```cpp
void Display() {
  cout << "name: " << name
    << "\nID: " << ID
    << "\nQuantity: " << quantity
    << "\nPrice: " << price
    << "\nTax: " << tax
    << "%\nDiscount: " << discount
    << "%\nNet Price: " << N_Price
    << "\nTotal Price: " << TotalPrice() << endl;

  cout << "------------------------------\n";
}
```

#### 7. `main`

```cpp
Product P1,
        P2("Laptop", 123, 5, 25750, 14.5, 24.99),
        P3(P2);

P1.Display();
P2.Display();
P3.Display();
```

- `P1` بالـdefault constructor.
- `P2` بالـparameterized constructor.
- `P3` بالـcopy constructor من `P2`.

### مثال

```text
name: Laptop
ID: 123
Quantity: 5
Price: 25750
Tax: 14.5%
Discount: 24.99%
Net Price: 22115.8
Total Price: 110579
```

الحساب:

```text
N_Price = 25750 × (1 + 14.5/100) × (1 − 24.99/100)
        = 25750 × 1.145 × 0.7501
        ≈ 22115.8

Total   = 5 × 22115.8
        ≈ 110579
```

والـobject المنسوخ `P3` بيطلع بنفس بيانات `P2` بالظبط.

### ملاحظات

- `tax` و`discount` هنا **نسب مئوية**، وده الافتراض المستخدم في الحل.
- لو الدكتور قاصد إنهم **قيم مالية** مش نسب، المعادلة تختلف:
  ```cpp
  N_Price = (price + tax) - discount;
  ```
- `TotalPrice()` و`Display()` لا يعدّلان البيانات، فممكن يكونوا `const`، لكن ده غير مطلوب في السؤال.
- الحل بيستخدم `float` زي ما الشيت طالب.

---

## السؤال الثاني — Class Employee

### المطلوب

كتابة برنامج يحتوي على `class Employee` بالبيانات التالية:

- `name` من النوع `string`
- `ID` من النوع `int`
- `salary[4]` من النوع `float` لرواتب 4 شهور
- `bonus` من النوع `float`
- `N_Salary[4]` من النوع `float`، وهي الرواتب بعد إضافة الـbonus

والدوال التالية:

- Constructor بقيم افتراضية.
- دالة تحسب متوسط صافي الراتب.
- دالة ترجع أعلى راتب.
- دالة ترجع أقل راتب.
- دالة لعرض بيانات الموظف.

وفي `main` يتم تعريف ثلاثة موظفين وتحديد صاحب أعلى متوسط.

### شرح الحل

#### 1. البيانات

```cpp
string name;
int ID;
float salary[4], bonus, N_Salary[4];
```

#### 2. Constructor بقيم افتراضية

```cpp
Employee(string n = "", int id = 0, float s[] = nullptr, float b = 0) {
  name = n;
  ID = id;
  bonus = b;

  for (int i = 0; i < 4; i++) {
    salary[i] = (s != nullptr) ? s[i] : 0;
    N_Salary[i] = salary[i] + bonus;
  }
}
```

- كل parameter له قيمة افتراضية، فيمكن تعريف:
  ```cpp
  Employee e;            // كل القيم افتراضية
  Employee e2("Ali");    // الاسم بس
  ```
- `float s[]` كـparameter بتتحول إلى `float*`، يعني مجرد مؤشر لأول عنصر في المصفوفة.
- لو المستخدم مبعتش مصفوفة، `s` بتكون `nullptr`، ولازم نتحقق قبل القراءة:
  ```cpp
  salary[i] = (s != nullptr) ? s[i] : 0;
  ```
  من غير التحقق ده، أي `Employee e;` هتحاول تقرأ من مؤشر فاضي ويمكن تعمل crash.
- `N_Salary[i]` = الراتب الأساسي + الـbonus.

#### 3. `Avg_N_Salary()`

```cpp
float Avg_N_Salary() {
  float sum = 0.0;

  for (int i = 0; i < 4; i++) {
    sum += N_Salary[i];
  }

  return sum / 4;
}
```

المتوسط = مجموع صافي الرواتب ÷ 4.

#### 4. `Max_Salary()` و`Min_Salary()`

```cpp
float Max_Salary() {
  float max = salary[0];

  for (int i = 0; i < 4; i++) {
    if (max < salary[i]) {
      max = salary[i];
    }
  }

  return max;
}
```

ونفس الفكرة في `Min_Salary()` بس بعلامة `<`.

- البداية من `salary[0]` مضمونة لأن المصفوفة فيها 4 عناصر على الأقل.
- المقارنة على **الراتب الأساسي** مش الصافي.

#### 5. `display()`

تعرض:

- الاسم والـID والـbonus.
- رواتب الشهور الأربعة.
- صافي الرواتب الأربعة.
- أعلى وأقل ومتوسط راتب.

#### 6. تحديد صاحب أعلى متوسط

```cpp
Employee best = E1;

if (E2.Avg_N_Salary() > best.Avg_N_Salary()) {
  best = E2;
}

if (E3.Avg_N_Salary() > best.Avg_N_Salary()) {
  best = E3;
}
```

- بنبدأ بافتراض إن `E1` هو الأفضل.
- لو أي موظف تاني متوسطه أعلى، بنستبدل `best`.
- عند التساوي يفضل الأول، وده سلوك مقبول.

### مثال

```text
David: 5000, 6000, 5500, 7000  + bonus 520
Tarek: 5802.5, 6985.2, 5879.5, 784.25 + bonus 520
Somo:  5953.6, 6956, 7590, 9000 + bonus 520
```

متوسط Somo:

```text
Net salaries = 6473.6, 7476, 8110, 9520
Sum         = 31579.6
Average     = 31579.6 / 4 = 7894.9
```

وبالتالي:

```text
Employee with highest average: Somo
Average Salary: 7894.9
```

### ملاحظات

- الـconstructor آمن مع عدم تمرير مصفوفة، لأن `salary` بتتحول لأصفار.
- `bonus` بيتضاف لكل شهر على حدة.
- الـ`Max` والـ`Min` محسوبين على `salary` الأساسي. لو المطلوب الصافي `N_Salary`، يكفي تغيير اسم المصفوفة داخل الدالتين.
- `best = E2` بتستخدم copy assignment الافتراضي، وده بينسخ كل الأعضاء بما فيهم المصفوفات.

---

## السؤال الثالث — Class Complex

### المطلوب

كتابة برنامج يحتوي على `class Complex` بالبيانات التالية:

- `real` من النوع `float`
- `imag` من النوع `float`

والدوال التالية:

- Constructor بقيم افتراضية.
- Copy constructor.
- دالة ترجع magnitude للعدد المركب.
- دالة تقارن عددين مركبين حسب الـmagnitude، وترجع `true` لو الأول أكبر و`false` غير ذلك.
- دالة تطبع العدد بالشكل `a + bi`.
- دالة تغيّر إشارة الجزأين.

وفي `main` يتم تعريف عدة objects، منهم **عدد مركب ثابت** `3 + 4i`، وتطبيق كل الدوال.

### شرح الحل

#### 1. Constructor بقيم افتراضية

```cpp
Complex(float r = 0, float i = 0) {
  real = r;
  imag = i;
}
```

بيسمح بتعريف:

```cpp
Complex c1(3, 4);
Complex c2(1, 2);
Complex c5;        // 0 + 0i
```

#### 2. Copy constructor

```cpp
Complex(const Complex& other) {
  real = other.real;
  imag = other.imag;
}
```

بيستخدم في:

```cpp
Complex c4(c2);
```

وبيخلي `c4` نسخة مستقلة، فأي تعديل في `c2` بعد كده لا يؤثر عليها.

#### 3. `Magnitude()`

```cpp
float Magnitude() const {
  return sqrt(pow(real, 2) + pow(imag, 2));
}
```

الـmagnitude للعدد `a + bi`:

```text
|a + bi| = sqrt(a² + b²)
```

مثال:

```text
|3 + 4i| = sqrt(9 + 16) = 5
```

#### 4. `Compare()`

```cpp
bool Compare(const Complex& other) const {
  return Magnitude() > other.Magnitude();
}
```

- ترجع `bool` زي ما السؤال طالب.
- بتستخدم `>` مش `>=`، لأن السؤال بيقول **greater than**.
- عند التساوي ترجع `false`، لأن مفيش "أكبر" فعليًا.
- الـ`const` في الآخر معناها إن الدالة مش بتعدّل الكائن الحالي.
- `const Complex& other` معناها إن `other` مش هيتعدّل ومش هيتنسخ.

#### 5. `Print()`

```cpp
void Print() const {
  cout << real;

  if (imag >= 0) {
    cout << " + " << imag << "i\n";
  } else {
    cout << " - " << -imag << "i\n";
  }
}
```

الفكرة: لو الجزء التخيلي سالب، منكتب `-` مرة واحدة ونطبع القيمة الموجبة:

```text
real = -1, imag = -2  →  -1 - 2i
real =  2, imag = -5  →   2 - 5i
```

#### 6. `ChangeSign()`

```cpp
void ChangeSign() {
  real = -real;
  imag = -imag;
}
```

الدالة دي **بتعدّل** البيانات، فمينفعش تكون `const`.

#### 7. الكائن الثابت والـ`const` member functions

```cpp
const Complex c1(3, 4);
```

معنى `const` هنا إن بيانات `c1` مينفعش تتغير بعد الإنشاء.

القاعدة:

> الكائن الـ`const` بينادي فقط على member functions معلّمة بـ`const`.

عشان كده:

```cpp
c1.Print();        // ✅ Print const
c1.Magnitude();    // ✅ Magnitude const
c1.Compare(c3);    // ✅ Compare const
// c1.ChangeSign(); // ❌ مينفعش، لأنها بتعدّل
```

والـ`ChangeSign()` بتتطبق على objects عادية زي `c2` و`c3`.

### مثال

```text
c1 = 3 + 4i        → |c1| = 5
c2 = 1 + 2i        → |c2| = sqrt(5) ≈ 2.236
c3 = -2 + 5i       → |c3| = sqrt(29) ≈ 5.385

c1.Compare(c3)     → false   (5 < 5.385)
c2.Compare(c1)     → false   (2.236 < 5)

c2.ChangeSign()    → -1 - 2i
c3.ChangeSign()    →  2 - 5i
c4 (نسخة من c2)    →  1 + 2i  (لم تتأثر بتغيير c2)
c5 (default)       →  0 + 0i
```

### ملاحظات

- `ChangeSign()` لا يمكن استدعاؤها على object من النوع `const`.
- عند تساوي الـmagnitude، `Compare()` ترجع `false`، وده مطابق لصيغة السؤال.
- لو رسالة العرض بعد `Compare` بتقول "الطرف التاني أعلى" في حالة `false`، خلي بالك إن `false` ممكن تكون بسبب التساوي كمان.
- `sqrt(real * real + imag * imag)` أبسط من استخدام `pow`، لكن الاتنين صح.

---

## السؤال الرابع — Class Patient

### المطلوب

كتابة برنامج يحتوي على `class Patient` بالبيانات التالية:

- `name` من النوع `string`
- `age` من النوع `int`
- `days` من النوع `int`
- `dailyCost` من النوع `float`
- `totalCost` من النوع `float`
- `patientID` من النوع `int`
- `count` متغير **static**

والدوال التالية:

- دالة لقراءة الاسم والعمر وعدد الأيام والتكلفة اليومية.
- توليد `patientID` تلقائيًا: 1001، 1003، 1005، وهكذا.
- دالة ترجع التكلفة الإجمالية: `totalCost = days × dailyCost`.
- تطبيق خصم 15% لو المريض أكبر من 60 سنة.
- دالة ترجع التكلفة النهائية بعد الخصم.
- دالة ترجع عدد المرضى.
- دالة تطبع كل بيانات المريض والتكلفة النهائية.

وفي `main` يتم تعريف مصفوفة من `Patient`، قراءة كل المرضى، عرضهم، وطباعة العدد النهائي.

### شرح الحل

#### 1. البيانات والـstatic counter

```cpp
string name;
int age, days, patientId;
float dailyCost, totalCost;
static int count;
```

- `count` مشترك بين كل الكائنات، وبيعد عدد المرضى اللي اتعملوا.
- لازم يتعرّف خارج الكلاس:
  ```cpp
  int Patient::count = 0;
  ```

#### 2. توليد الـID في الـconstructor

```cpp
Patient() {
  patientId = 1001 + count * 2;
  count++;

  name = "";
  age = days = dailyCost = totalCost = 0;
}
```

النتيجة:

```text
count = 0  →  ID = 1001
count = 1  →  ID = 1003
count = 2  →  ID = 1005
```

لأن الـID بيزيد بمقدار 2 كل مرة.

#### 3. `read()`

```cpp
void read() {
  cout << "Enter your name: ";
  cin >> name;

  cout << "Enter your age: ";
  cin >> age;

  cout << "Enter a number of days and daily cost: \n";
  cin >> days >> dailyCost;
}
```

#### 4. `getTotalCost()`

```cpp
float getTotalCost() {
  totalCost = days * dailyCost;
  return totalCost;
}
```

التكلفة الإجمالية قبل الخصم.

#### 5. `finalCost()`

```cpp
float finalCost() {
  float cost = getTotalCost();

  if (age > 60) {
    cost *= 0.85;
  }

  return cost;
}
```

- الخصم 15% معناه إن المريض بيدفع 85% من التكلفة.
- الشرط `age > 60` لأن السؤال بيقول **older than 60**، يعني 60 نفسه ملهوش خصم.

#### 6. `getCount()`

```cpp
static int getCount() {
  return count;
}
```

دالة static لأنها بتتعامل مع متغير static، وبتتنادى بالشكل:

```cpp
Patient::getCount();
```

#### 7. `display()`

تعرض:

- الـID والاسم والعمر.
- عدد الأيام والتكلفة اليومية.
- التكلفة الإجمالية.
- التكلفة النهائية بعد الخصم.

#### 8. `main`

```cpp
Patient p[3];

for (int i = 0; i < 3; i++) {
  cout << "Enter Data of patient " << i + 1 << " : \n";
  p[i].read();
}

for (int i = 0; i < 3; i++) {
  cout << "Data of patient " << i + 1 << " : \n";
  p[i].display();
}

cout << "Total number of patients: "
     << Patient::getCount() << endl;
```

### مثال

```text
المريض 1: العمر 65، 5 أيام، 100 يوميًا
المريض 2: العمر 45، 10 أيام، 200 يوميًا
المريض 3: العمر 70، 3 أيام، 50 يوميًا
```

النتيجة:

```text
Patient ID: 1001
Name: Ahmed
Age: 65
Days: 5
Daily Cost: 100
Total Cost: 500
Final Cost: 425
-------------------------
Patient ID: 1003
Name: Sara
Age: 45
Days: 10
Daily Cost: 200
Total Cost: 2000
Final Cost: 2000
-------------------------
Patient ID: 1005
Name: Mona
Age: 70
Days: 3
Daily Cost: 50
Total Cost: 150
Final Cost: 127.5
-------------------------
Total number of patients: 3
```

الحساب:

```text
Patient 1: 5 × 100 = 500   → 500 × 0.85 = 425
Patient 2: 10 × 200 = 2000 → لا يوجد خصم
Patient 3: 3 × 50 = 150    → 150 × 0.85 = 127.5
```

### ملاحظات

- `totalCost` في الحل ده هي التكلفة **قبل** الخصم، و`finalCost()` ترجع التكلفة **بعد** الخصم. ده تفسير منطقي لوجود دالتين منفصلتين.
- الـ`patientId` بيتولد في الـconstructor، فالترتيب مضمون مع مصفوفة الكائنات.
- `count` بيزيد مع كل object جديد، وبيُستخدم في نفس الوقت لتوليد الـID وحساب عدد المرضى.
- `cin >> name` بياخد أول كلمة بس. لو الأسماء فيها مسافات، استخدم:
  ```cpp
  getline(cin >> ws, name);
  ```
- مصفوفة المرضى في `main` حجمها ثابت 3. لو عايز عدد متغير، استخدم مصفوفة بحجم أقصى و`n`، أو تخصيص ديناميكي.

---

## كيف تشغّل الحل

كل سؤال ملف مستقل، وممكن تترجمه لوحده:

```text
g++ -std=c++17 question1.cpp -o question1
question1
```

ونفس الطريقة لباقي الملفات.

---

## ملفات الشيت

- [`question1.cpp`](./question1.cpp)
- [`question2.cpp`](./question2.cpp)
- [`question3.cpp`](./question3.cpp)
- [`question4.cpp`](./question4.cpp)
- [`videos.md`](./videos.md)
