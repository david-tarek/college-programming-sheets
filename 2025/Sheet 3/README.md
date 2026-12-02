# Sheet 3 — Constructors, Static Members & `List`

**Cohort:** 2025  
**Course:** COMP 205 — Object-Oriented Programming  
**Status:** Completed

## نظرة عامة

الشيت ده بيغطي الـconstructors بكل أنواعها (default / parameterized / copy / default parameters)، والـstatic members، والـ`const` objects، والترتيب والبحث الثنائي.

| السؤال | الموضوع | الملف |
|---|---|---|
| 1 | `Complex`: initialization list وcopy constructor والعدد الحقيقي | [`question1.cpp`](./question1.cpp) |
| 2 | `Student`: static count وتوليد `ID` تلقائي | [`question2.cpp`](./question2.cpp) |
| 3 | `Student`: 5 marks و`avg` وconstructor بقيم افتراضية | [`question3.cpp`](./question3.cpp) |
| 4 | `List`: bubble sort وbinary search والمقارنة | [`question4.cpp`](./question4.cpp) |
| 5 | `List`: كونستراكتورات مختلفة وcopy constructor | [`question5.cpp`](./question5.cpp) |
| 6 (Homework) | `Ratio`: الاختصار والتحويل العشري والعكس | [`question6.cpp`](./question6.cpp) |

فيديوهات الشرح المرتبطة بكل موضوع موجودة في [`videos.md`](./videos.md).

---

## السؤال الأول — `Complex`

### المطلوب

- كلاس `Complex` فيه `R` و`I` (int).
- كونستراكتورات مختلفة بقائمة تهيئة (initialization list)، وcopy constructor.
- دالة تعرض العدد بصيغة complex.
- دالة تحوّل العدد إلى عدد حقيقي يساوي `√(R² + I²)`.
- دالة ترجع متوسط القيم الحقيقية لعددين.
- في `main`: أربعة أوبجكتس وتطبيق كل الدوال.

### شرح الحل

- أربعة كونستراكتورات تغطي كل حالات الإنشاء:

```cpp
Complex() : R(0), I(0) {}
Complex(int r) : R(r), I(0) {}
Complex(int r, int i) : R(r), I(i) {}
Complex(const Complex &c) : R(c.R), I(c.I) {}
```

- `Real()` بترجع `sqrt(R * R + I * I)`.
- `display()` بتستخدم ternary عشان تختار الإشارة، و`abs(I)` عشان تطبع القيمة بدون سالب:

```cpp
cout << R << (I >= 0 ? " + " : " - ") << abs(I) << "i";
```

- `Average(Complex c)` بتجمع `Real()` للاتنين وتقسم على 2.

> `R * R` أبسط وأسرع من `pow(R, 2)` لأن `pow` بتشتغل بـ`double`.

### مثال

مفيش إدخال في البرنامج. الناتج:

```text
c1 (default)      = 0 + 0i
c2 (one param)    = 5 + 0i
c3 (two params)   = 3 + 4i
c4 (copy of c3)   = 3 + 4i
-----------------
Real of c1 = 0
Real of c2 = 5
Real of c3 = 5
Real of c4 = 5
-----------------
Average of c1 and c3 = 2.5
Average of c3 and c4 = 5
```

**التأكد:** `c3 = 3 + 4i` → `√(9 + 16) = 5`، ومتوسط `0` و`5` = `2.5`.

---

## السؤال الثاني — `Student` + `static count`

### المطلوب

- كلاس `Student` فيه: `name` (string)، `age` (float)، `ID` (int)، `count` (static).
- دالة تقرأ البيانات، وتولّد `ID` أوتوماتيك بحيث أول واحد = `3000`.
- دالة تعرض البيانات، ودالة تعرض عدد الأوبجكتس.
- في `main`: مصفوفة من الطلاب.

### شرح الحل

- `count` بتتعرّف **خارج** الكلاس:

```cpp
int Student::count = 0;
```

- في `read()`:

```cpp
ID = 3000 + count;
count++;
```

- أول طالب `3000`، والتاني `3001`، وهكذا.
- `DisplayCount()` دالة static لأنها بتتعامل مع متغير static ومش محتاجة أوبجكت.

> التوليد جوه `read()` مش جوه الكونستراكتور، عشان لو عملنا مصفوفة `Student S[30]` الـ30 أوبجكت بيتعملوا فورًا، وكانت الـIDs هتوصل لـ`3029` من غير ما نقرأ حد.

### مثال

الإدخال:

```text
2
Ahmed 20
Sara 21
```

الناتج:

```text
-----------------
Name: Ahmed	Age: 20	ID: 3000
Name: Sara	Age: 21	ID: 3001
-----------------
Number of objects = 2
```

---

## السؤال الثالث — `Student` + 5 marks

### المطلوب

- شيل الـstatic، وضيف: 5 درجات `double`، و`avg`.
- كونستراكتور بقيم افتراضية + copy constructor.
- دالة عرض.
- في `main`: كذا أوبجكت وعرضهم.

### شرح الحل

- كونستراكتور واحد بقيم افتراضية بيغطي الحالتين:

```cpp
Student(string n = "Unknown", float a = 0, int id = 0,
  double m1 = 0, double m2 = 0, double m3 = 0, double m4 = 0, double m5 = 0)
```

- `avg` بتتحسب مرة واحدة جوه الكونستراكتور:

```cpp
double sum = 0;
for (int i = 0; i < 5; i++)
{
  sum += M[i];
}
avg = sum / 5;
```

- الـcopy constructor بينسخ المصفوفة عنصر عنصر، وبعدها `avg` جاهزة.

> لو نسيت نسخ `avg` في الـcopy constructor، هتاخد قيمة عشوائية.

### مثال

مفيش إدخال. الناتج:

```text
s1 (default constructor):
Name: Unknown	Age: 0	ID: 0
Marks: 0	0	0	0	0	
Average: 0
-----------------
s2 (full data):
Name: Ahmed	Age: 20	ID: 3000
Marks: 90	85	80	75	70	
Average: 80
-----------------
s3 (full data):
Name: Sara	Age: 21	ID: 3001
Marks: 60	70	65	80	75	
Average: 70
-----------------
s4 (copy of s2):
Name: Ahmed	Age: 20	ID: 3000
Marks: 90	85	80	75	70	
Average: 80
```

**التأكد:** `(90 + 85 + 80 + 75 + 70) / 5 = 400 / 5 = 80`.

---

## السؤال الرابع — `List`

### المطلوب

- كلاس `List` فيه `A[30]` (int) و`n`.
- قراءة البيانات.
- ترتيب (bubble sort).
- بحث ثنائي (binary search).
- متوسط عناصر `A`.
- مقارنة أوبجكتين مرتبين بنفس الطول وعرض الأكبر.
- مقارنة متوسط أوبجكتين وعرض الأكبر.
- في `main`: أوبجكتين وتطبيق كل الدوال.

### شرح الحل

#### 1. `sort()`

Bubble sort تصاعدي: بنقارن كل عنصر باللي بعده ونبدّل لو الأول أكبر.

#### 2. `search(x)`

- `low = 0` و`high = n - 1`.
- كل لفة: `mid = (low + high) / 2`.
- لو `A[mid] == x` → موجود.
- لو `A[mid] < x` → الرقم في النص اليمين → `low = mid + 1`.
- غير كده → في النص الشمال → `high = mid - 1`.
- لو `low > high` → المجال فضي → مش موجود.

> البحث الثنائي **لازم** يكون بعد الترتيب، عشان كده في `main` بنعمل `sort()` الأول.

#### 3. `average()`

مجموع العناصر ÷ `n`، مع تحويل لـ`float` عشان القسمة تطلع بكسر.

#### 4. `MaxObject(List L)`

- بنقارن عنصر عنصر.
- أول مكان يختلف فيه: الأكبر فيه هو الأوبجكت الأكبر، ونطبعه و`return`.
- لو كلهم متساويين → رسالة إنهم متساويين.
- فيه حماية لو الطولين مختلفين.

#### 5. `MaxAverage(List L)`

بنقارن `average()` للاتنين ونطبع القيمة الأكبر.

### مثال

الإدخال:

```text
4
5 2 9 1
4
6 3 9 1
9
```

الناتج:

```text
After sorting object 1:
n = 4
A: 1	2	5	9	
-----------------
After sorting object 2:
n = 4
A: 1	3	6	9	
-----------------
Enter element to search in object 1: Found
-----------------
Average of object 1 = 4.25
Average of object 2 = 4.75
-----------------
Max object:
n = 4
A: 1	3	6	9	
-----------------
Max average = 4.75
```

**التأكد:** `17 / 4 = 4.25` و`19 / 4 = 4.75`، وأول اختلاف بين `{1,2,5,9}` و`{1,3,6,9}` عند العنصر التاني (`2 < 3`) → الأوبجكت التاني أكبر.

---

## السؤال الخامس — `List` + Constructors

### المطلوب

- كونستراكتورين مختلفين + copy constructor للكلاس `List`.
- إعادة كتابة `main` بتعريف كذا أوبجكت وعرضهم.

### شرح الحل

- ثلاثة كونستراكتورات:

```cpp
List() { n = 0; }                    // فاضي
List(int arr[], int size) { ... }    // من مصفوفة
List(const List &L) { ... }          // نسخ
```

- `display()` و`Average()` فيهم حماية لـ`n == 0` عشان الأوبجكت الفاضي ما يقسمش على صفر.

### مثال

مفيش إدخال. الناتج:

```text
L1 (array constructor):
n = 4
A: 5	2	9	1	
-----------------
L2 (copy of L1):
n = 4
A: 5	2	9	1	
-----------------
L3 (array constructor):
n = 3
A: 7	3	8	
-----------------
L4 (default constructor):
Empty list
-----------------
L1 after sorting:
n = 4
A: 1	2	5	9	
-----------------
L3 after sorting:
n = 3
A: 3	7	8	
-----------------
Average of L1 = 4.25
Average of L3 = 6
```

---

## السؤال السادس — Homework: `Ratio`

### المطلوب

- كلاس `Ratio` فيه `n` و`d` (int).
- كونستراكتورات مختلفة + copy constructor.
- دالتين ترجعوا `n` و`d`.
- دالة مقارنة ترجع `true` لو الأول أصغر من التاني.
- دالة تحويل لنسبة عشرية.
- دالة عرض بصيغة ratio.
- دالة عكس البسط والمقام.
- في `main`: كذا أوبجكت، منهم `22/7` ثابت.

### شرح الحل

- `Ratio` فيه كونستراكتورات: default، وقيمة واحدة، وقيمتين، وcopy.
- المقارنة بتحول لنسبة عشرية قبل المقارنة:

```cpp
bool smaller(Ratio r) const {
  return ((float)n / d < (float)r.n / r.d);
}
```

- `Decimal()` بترجع `(float)n / d`.
- `Inverse()` بتبدّل `n` و`d` باستخدام متغير مؤقت.
- `const Ratio PI(22, 7);` عشان الأوبجكت ثابت، فكل الدوال اللي بتتنادى عليه لازم تكون `const`:

```cpp
int GetN() const;
int GetD() const;
float Decimal() const;
void display() const;
```

> `Inverse()` مش `const` لأنها بتعدّل البيانات، وعشان كده مش بنناديها على `PI`.

### مثال

مفيش إدخال. الناتج:

```text
r1 (default)    = 0/1
r2 (one param)  = 5/1
r3 (two params) = 3/4
r4 (copy of r3) = 3/4
PI (constant)   = 22/7
-----------------
n of r3 = 3	d of r3 = 4
n of PI = 22	d of PI = 7
-----------------
Decimal of r3 = 0.75
Decimal of PI = 3.14286
-----------------
r3 is smaller than r2
r2 is not smaller than r3
-----------------
r3 after inverse = 4/3
```

**التأكد:** `3/4 = 0.75 < 5/1 = 5` → `r3` أصغر. و`22/7 = 3.14286`.

---

## طريقة التشغيل

من داخل فولدر الشيت:

```text
g++ -std=c++17 question1.cpp -o question1
question1
```

وكرر نفس الخطوات مع باقي الملفات.

---

## ملفات الشيت

- [`question1.cpp`](./question1.cpp)
- [`question2.cpp`](./question2.cpp)
- [`question3.cpp`](./question3.cpp)
- [`question4.cpp`](./question4.cpp)
- [`question5.cpp`](./question5.cpp)
- [`question6.cpp`](./question6.cpp)
- [`videos.md`](./videos.md)
