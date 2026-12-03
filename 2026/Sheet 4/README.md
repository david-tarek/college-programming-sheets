# Sheet 4 — Friend Functions & Friend Classes

**Cohort:** 2026  
**Course:** COMP 205 — Object-Oriented Programming  
**Status:** Completed

## نظرة عامة

الشيت ده مخصص للـ**friend functions** و**friend class**. الفكرة إن دالة أو كلاس خارجي بياخد صلاحية الوصول للـprivate members من غير ما يكون member في الكلاس. الشيت كمان بيراجع المتوسط المرجّح، الأعداد الأولية، والمصفوفات.

| السؤال | الموضوع | الملف |
|---|---|---|
| 1 | `SDegree`: weighted average وrange average بـfriend functions | [`question1.cpp`](./question1.cpp) |
| 2 | `MData` / `VData`: الأعداد الأولية وfriend functions بين كلاسين | [`question2.cpp`](./question2.cpp) |
| 3 (Homework) | `MAT` + friend class `CALC`: صفوف المصفوفة والترتيب | [`question3.cpp`](./question3.cpp) |

فيديوهات الشرح المرتبطة بكل موضوع موجودة في [`videos.md`](./videos.md).

---

## السؤال الأول — `SDegree`

### المطلوب

- كلاس `SDegree` فيه `D[50]` (float) و`W[50]` (int) و`n`.
- قراءة وعرض في شكل جدول.
- Friend function بترجع المتوسط المرجّح:

$$
\text{Weighted Average} = \frac{\sum (W_i \times D_i)}{\sum W_i}
$$

- Friend function بتقارن متوسطين مرجّحين وتعرض الأكبر، ولو متساويين تعرض رسالة.
- Friend function بترجع متوسط الدرجات اللي في المدى `[50..100]`.
- Friend function بتقارن متوسطي المدى وترجع الأوبجكت الأكبر.

### شرح الحل

- الدالة `friend` بتتكتب **جوه** الكلاس وبكلمة `friend`، لكن تعريفها **بره** الكلاس من غير `SDegree::`:

```cpp
class SDegree {
  float D[50];
  int W[50], n;
public:
  friend float WeightedAverage(SDegree s);
  friend void MaxWeighted(SDegree s1, SDegree s2);
  ...
};

float WeightedAverage(SDegree s) {
  float SumWD = 0;
  int SumW = 0;
  for (int i = 0; i < s.n; i++) {
    SumWD += s.W[i] * s.D[i];
    SumW += s.W[i];
  }
  return SumWD / SumW;
}
```

- `MaxWeighted` بتقارن المتوسطين، ولو متساويين بتطبع رسالة وتخرج بـ`return`:

```cpp
void MaxWeighted(SDegree s1, SDegree s2) {
  float a1 = WeightedAverage(s1);
  float a2 = WeightedAverage(s2);
  if (a1 == a2) {
    cout << "The two weighted averages are equal\n";
    return;
  }
  cout << "Object with max weighted average:\n";
  (a1 > a2 ? s1.display() : s2.display());
}
```

- `RangeAverage` بتجمع الدرجات اللي بين `50` و`100` وتحسب متوسطها، مع حماية لو مفيش ولا درجة في المدى.

> الـternary هنا شغالة لأن فرعيها `void`، فالنتيجة `void`. لو حبيت شكل أنضف: `(a1 > a2 ? s1 : s2).display();`.

### مثال

الإدخال:

```text
3
80 2
40 1
90 3
3
60 2
95 1
30 4
```

الناتج:

```text
Weighted average of object 1 = 78.3333
Weighted average of object 2 = 47.8571
Object with max weighted average:
Index	Degree	Weight
1	80	2
2	40	1
3	90	3
-----------------
Average of degrees in [50,100] for object 1 = 85
Average of degrees in [50,100] for object 2 = 77.5
Object with max range average:
Index	Degree	Weight
1	80	2
2	40	1
3	90	3
```

**التأكد:**

- الأوبجكت الأول: `(2×80 + 1×40 + 3×90) / (2+1+3) = 470 / 6 = 78.3333`.
- الأوبجكت التاني: `(2×60 + 1×95 + 4×30) / (2+1+4) = 335 / 7 = 47.8571`.
- متوسط المدى للأول: `(80 + 90) / 2 = 85`، وللتاني: `(60 + 95) / 2 = 77.5`.

---

## السؤال الثاني — `MData` / `VData`

### المطلوب

- دالة `IsPrime` تفحص هل عدد صحيح موجب أولي ولا لأ.
- كلاس `MData` فيه `M[20][20]` و`n`:
  - قراءة وعرض المصفوفة.
  - مجموع عناصر القطر الأساسي اللي أولية.
  - عدد العناصر غير الأولية في المصفوفة.
- كلاس `VData` فيه `V[40]` و`m`:
  - قراءة وعرض المتجه.
  - مجموع العناصر الأولية عند الفهارس الزوجية (`0, 2, 4, ...`).
  - عدد العناصر غير الأولية.
- Friend functions بتقارن مجموع كل كلاس وتعرض الأصغر، وبتقارن عدد غير الأولية وتعرض الأكبر.

### شرح الحل

- عشان كلاسين يشتركوا في friend functions، لازم forward declaration للكلاس اللي هيتستخدم الأول:

```cpp
class VData;   // forward declaration
```

- الدالة `IsPrime` بسيطة: أي عدد أقل من `2` مش أولي، وبعدها بنقسم على كل الأرقام من `2` لـ`num-1`:

```cpp
bool IsPrime(int num) {
  if (num < 2) return false;
  for (int i = 2; i < num; i++) {
    if (num % i == 0) return false;
  }
  return true;
}
```

- القطر الأساسي هو `M[i][i]`:

```cpp
for (int i = 0; i < n; i++) {
  if (IsPrime(M[i][i])) sum += M[i][i];
}
```

- الفهارس الزوجية بنلف بـ`i += 2`:

```cpp
for (int i = 0; i < m; i += 2) {
  if (IsPrime(V[i])) sum += V[i];
}
```

- الـfriend functions معرّفة في الكلاسين:

```cpp
friend void MinSum(MData m, VData v);
friend void GreaterNumberNonPrime(MData m, VData v);
```

> لو عايز تحسين بسيط في `IsPrime`، استخدم `i * i <= num` بدل `i < num`. نفس النتيجة وأسرع، لكن مش مطلوب.

### مثال

الإدخال:

```text
3
2 4 5
6 7 8
9 10 11
6
3 4 5 6 7 8
```

الناتج:

```text
Sum of prime diagonal in M = 20
Number of non prime in M = 5
Sum of prime at even indices in V = 15
Number of non prime in V = 3
-----------------
Object with min sum (VData):
3	4	5	6	7	8	
-----------------
Object with greater non prime count (MData):
2	4	5	
6	7	8	
9	10	11	
```

**التأكد:**

- القطر: `2 + 7 + 11 = 20` (كلهم أوليين).
- غير الأولية في `M`: `4, 6, 8, 9, 10` → `5` عناصر.
- الفهارس الزوجية في `V`: `3, 5, 7` → `3 + 5 + 7 = 15`.
- غير الأولية في `V`: `4, 6, 8` → `3` عناصر.

---

## السؤال الثالث — Homework: `MAT` + friend class `CALC`

### المطلوب

- كلاس `MAT` فيه `M[30][30]` (int) و`n` و`H`:
  - قراءة البيانات.
  - مجموع العناصر اللي بتقبل القسمة على `H`.
  - مجموع عناصر صف معين.
  - عرض المصفوفة.
- Friend class `CALC` فيها `S[30]` و`D[10]` و`maxRow`:
  - `S[i]` = مجموع الصف `i`.
  - `D[i]` = الفرق بين أكبر وأصغر عنصر في الصف `i`.
  - `maxRow` = رقم الصف اللي مجموع عناصره أكبر.
  - عرض `S` و`D` و`maxRow`.
  - ترتيب عناصر `M` تصاعديًا.
  - الفرق بين أكبر وأصغر عنصر في `M`.
  - مقارنة مجموع العناصر اللي بتقبل القسمة على `H` بين مصفوفتين وإرجاع الأكبر.

### شرح الحل

- `friend class CALC;` جوه `MAT` بتدّي كل دوال `CALC` صلاحية الوصول لـ`m.M` و`m.n` و`m.H` مباشرة.
- `SetAll` بتحسب `S` و`D` و`maxRow` في لفة واحدة على كل صف:

```cpp
S[i] = sum;
D[i] = max - min;
```

- `sort` بيعامل المصفوفة كأنها مصفوفة خطية طويلة `n × n`، ويحوّل الفهرس الخطي لصف وعمود:

```cpp
int r1 = j / m.n, c1 = j % m.n;
int r2 = (j + 1) / m.n, c2 = (j + 1) % m.n;
```

- `MaxSumDivH` بترجع الأوبجكت الأكبر بمقارنة `SumDivH()`:

```cpp
return (a.SumDivH() >= b.SumDivH() ? a : b);
```

> **ملاحظة مهمة:** الشيت كاتب `D[10]`، لكن `n` ممكن توصل `30` لأن `M[30][30]`. فلو `n > 10` هيحصل كتابة بره المصفوفة (undefined behavior). عشان كده في الحل خلى `D[30]`:

```cpp
int S[30], D[30], maxRow;   // الشيت كاتب D[10] بس n ممكن توصل 30
```

### مثال

الإدخال:

```text
3
3
1 2 3
4 5 6
7 8 9
3
3
9 8 7
6 5 4
3 2 1
```

الناتج:

```text
Sum divisible by H = 18
Sum of row 1 = 6
-----------------
CALC of matrix 1:
Row	S	D
1	6	2
2	15	2
3	24	2
Max row = 3
-----------------
CALC of matrix 2:
Row	S	D
1	24	2
2	15	2
3	6	2
Max row = 1
-----------------
Difference max-min in matrix 1 = 8
-----------------
Object with max sum divisible by H:
H = 3
1	2	3	
4	5	6	
7	8	9	
```

**التأكد:**

- المصفوفة الأولى: مجموع الصفوف `6, 15, 24` → أكبر صف رقم `3`، والفرق في كل صف `2`.
- العناصر اللي بتقبل القسمة على `3`: `3 + 6 + 9 = 18`.
- أكبر عنصر `9` وأصغر عنصر `1` → الفرق `8`.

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
- [`videos.md`](./videos.md)
