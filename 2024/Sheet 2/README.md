# Sheet 2 — Structs, Classes & Arrays

**Cohort:** 2024  
**Course:** COMP 205 — Object-Oriented Programming  
**Status:** Completed

## نظرة عامة

الشيت ده بيغطي الـstructs والكلاسات، والمصفوفات جوه الاتنين، والترتيب، والبحث، والـfactorial والتوافيق.

| السؤال | الموضوع | الملف |
|---|---|---|
| 1 | `Data` + `Employee`: ترتيب حسب صافي الراتب | [`question1.cpp`](./question1.cpp) |
| 2 | `Series`: factorial وتوافيق ومتسلسلة | [`question2.cpp`](./question2.cpp) |
| 3 | `Data`: القسمة على `h` ومتوسطات | [`question3.cpp`](./question3.cpp) |
| 4 | `Point` + `Point_3D`: norm ومسافات | [`question4.cpp`](./question4.cpp) |
| 5 (Homework) | `Date` + `Student`: أقل وأكبر متوسط | [`question5.cpp`](./question5.cpp) |
| 6 (Homework) | `Num`: الأعداد الأولية والـfactorial | [`question6.cpp`](./question6.cpp) |

فيديوهات الشرح المرتبطة بكل موضوع موجودة في [`videos.md`](./videos.md).

---

## السؤال الأول — `Data` + `Employee`

### المطلوب

- `Data`: `name` (int)، `age`، `salary`، `tax` (float).
- `Employee`: `E` (Data)، `net_s`، دوال read/display.
- دالة `Swap` تبدّل أوبجكتين.
- `main`: مصفوفة `m` موظفين، ترتيب تصاعدي حسب `net_s` باستخدام `Swap`، فرق أقل وأكبر صافي، وعرض جدول.

### شرح الحل

- `net_s = salary - tax` بيتحسب جوه `read()`.
- الترتيب Bubble Sort، وبنستخدم `Swap` عشان نبدّل الأوبجكت كله.
- بعد الترتيب: `E[0]` أقل صافي، و`E[m - 1]` أكبر صافي.
- الفرق = `E[m - 1].net_s - E[0].net_s`.

### مثال

الإدخال:

```text
3
1 25 5000 500
2 30 8000 1000
3 40 6000 200
```

الناتج:

```text
Name	Age	Salary	Tax	Net Salary
1	25	5000	500	4500
3	40	6000	200	5800
2	30	8000	1000	7000

Minimum Net Salary = 4500
Maximum Net Salary = 7000
Difference = 2500
```

---

## السؤال الثاني — `Series`

### المطلوب

- دالة factorial، ولو الرقم سالب نحوّله موجب.
- `Series`: `a`، `X[20]`، `S[20]`، `n`.
- حساب:

```text
S[i] = Σ(k=0 → i) C(i,k) · X[i] · a^(i-k)
```

- دالة ترجع أكبر `S`.
- عرض `X` و`S` في جدول.
- `main`: أوبجكتين، فرق أكبر قيمة بينهم، وعرض الأوبجكت الأكبر.

### شرح الحل

- `Combination(i, k) = i! / (k! (i-k)!)`.
- لكل `i` بنلف على `k` من 0 لـ`i` ونجمع.
- بما إن `X[i]` ثابت بالنسبة لـ`k`، الناتج في الحقيقة:

```text
S[i] = X[i] · (a + 1)^i
```

- الفرق بين أكبر قيمتين بيتحسب بـ`fabs` عشان ما يطلعش سالب.

### مثال

الإدخال:

```text
3
2
1 2 3
3
1
1 1 1
```

الناتج:

```text
Data of object 1:
n = 3
a = 2
Index	X	S
1	1	1
2	2	6
3	3	27
-----------------
Data of object 2:
n = 3
a = 1
Index	X	S
1	1	1
2	1	2
3	1	4
-----------------
Difference between max values = 23
Object with max S:
n = 3
a = 2
Index	X	S
1	1	1
2	2	6
3	3	27
```

**التأكد:** `S[2] = 3 × (2+1)² = 27`.

---

## السؤال الثالث — `Data` (القسمة على `h`)

### المطلوب

- `X[30]`، `h`، `T[30]`، `n`.
- `T[i] = 'Y'` لو `X[i]` يقبل القسمة على `h`، وغير كده `'N'`.
- عدد العناصر اللي مش بتقبل القسمة (باستخدام `T`).
- متوسط العناصر اللي بتقبل القسمة (باستخدام `T`).
- عرض البيانات.
- مقارنة متوسط `X` لأوبجكتين وعرض الأكبر.

### شرح الحل

- `X` نوعها `float`، فبنحوّلها لـ`int` قبل `%`: `(int)X[i] % h`.
- `T[i]` بيتحدد بـternary: `T[i] = ((int)X[i] % h == 0 ? 'Y' : 'N');`
- `NotDivisibleCount()` بتعد `T[i] == 'N'`.
- `DivisibleAverage()` بتجمع `X[i]` اللي `T[i] == 'Y'`، ولو مفيش ترجع 0.
- `Average()` بترجع متوسط كل `X`، وهي اللي بنقارن بيها.

### مثال

الإدخال:

```text
4
2
2 3 4 5
3
3
3 6 7
```

الناتج:

```text
Data of object 1:
h: 2
Index	X	T
1	2	Y
2	3	N
3	4	Y
4	5	N
-----------------
Data of object 2:
h: 3
Index	X	T
1	3	Y
2	6	Y
3	7	N
-----------------
Not divisible count in object 1: 2
Not divisible count in object 2: 1
Average of divisible in object 1: 3
Average of divisible in object 2: 4.5
-----------------
Object with max average: 
h: 3
Index	X	T
1	3	Y
2	6	Y
3	7	N
```

---

## السؤال الرابع — `Point_3D`

### المطلوب

- `struct Point`: `x`، `y`، `z`.
- `class Point_3D`: `P[30]`، `N[30]`، `m`.
- `Norm(Point) = √(x² + y² + z²)`.
- قراءة النقاط وحساب `N[i]`.
- مسافة أول وآخر نقطة.
- أكبر `N`.
- مقارنة أكبر `N` لأوبجكتين وترجع الأكبر.
- أقل مسافة أول-آخر بين الأوبجكتين.
- عرض جدول.

### شرح الحل

- `Distance(a, b) = √((a.x-b.x)² + (a.y-b.y)² + (a.z-b.z)²)`.
- `MaxNorm()` بتمشي على `N`.
- `MaxNormObject` و`MinDistance` دوال global بتاخد reference.
- `MaxNormObject` بترجع الأوبجكت الأكبر باستخدام ternary.

### مثال

الإدخال:

```text
2
0 0 0
3 4 0
2
1 1 1
2 2 2
```

الناتج:

```text
Data of object 1:
Index	x	y	z	N
1	0	0	0	0
2	3	4	0	5
-----------------
Data of object 2:
Index	x	y	z	N
1	1	1	1	1.73205
2	2	2	2	3.4641
-----------------
Max norm of object 1: 5
Max norm of object 2: 3.4641
First-last distance of object 1: 5
First-last distance of object 2: 1.73205
-----------------
Object with max norm:
Index	x	y	z	N
1	0	0	0	0
2	3	4	0	5
-----------------
Minimum first-last distance = 1.73205
```

---

## السؤال الخامس — Homework: `Date` + `Student`

### المطلوب

- `Date`: `d`، `m`، `y` + read/display بصيغة تاريخ.
- `Student`: `name`، `BD` (Date)، `G[7]`.
- دالة متوسط الدرجات، ودالة عرض.
- `main`: مصفوفة `n` طلاب، وعرض **بس** الطالب صاحب أقل وأكبر متوسط.

### شرح الحل

- `Average()` بتجمع 7 درجات وتقسم على 7.
- بنلف مرة واحدة ونحفظ `minIndex` و`maxIndex`.
- لو نفس الطالب عنده أقل وأكبر متوسط، بنعرضه مرة واحدة.
- `Date::display()` بتعرض بصيغة `d/m/y`.

### مثال

الإدخال:

```text
2
Ahmed
1 1 2000
10 20 30 40 50 60 70
Sara
2 2 2001
80 80 80 80 80 80 80
```

الناتج:

```text
Minimum average:
Name: Ahmed
1/1/2000
Average: 40
Maximum average:
Name: Sara
2/2/2001
Average: 80
```

---

## السؤال السادس — Homework: `Num`

### المطلوب

- `Num`: `N[10]`، `m`، `TP[10]`.
- دالة factorial، ودالة prime.
- `TP[i] = "Yes"` لو `N[i]` أولي، و`"No"` غير كده.
- مجموع `N[i]!` للأعداد الأولية.
- حاصل ضرب `N[i]!` للأعداد غير الأولية.
- عرض جدول.

### شرح الحل

- `N` نوعها `float`، فبنحوّلها لـ`int` قبل الاختبار والـfactorial.
- `TestPrime` بترجع false لأقل من 2.
- `PrimeSum` بتجمع factorial للأولية.
- `NonPrimeProduct` بتبدأ بـ1 وتضرب factorial لغير الأولية.
- الـfactorial بترجع `double` عشان الأرقام الكبيرة.

### مثال

الإدخال:

```text
4
3 4 5 6
```

الناتج:

```text
Data:
Index	N	TP
1	3	Yes
2	4	No
3	5	Yes
4	6	No
-----------------
Sum of factorials of primes = 126
Product of factorials of non-primes = 17280
```

**التأكد:**

- `3! + 5! = 6 + 120 = 126`
- `4! × 6! = 24 × 720 = 17280`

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
