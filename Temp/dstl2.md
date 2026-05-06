Of course. Here are the detailed solutions for the second assignment.

***

### **Solutions to Assignment 2: Discrete Structures and Theory of Logic**

---

#### **Question 1: Relations and Equivalence Classes**

Let $A = \{1, 2, 3, 4, 5, 6\}$. Consider the relation $R = \{(1, 1), (1, 5), (2, 2), (2, 3), (2, 6), (3, 2), (3, 3), (3, 6), (4, 4), (5, 1), (5, 5), (6, 2), (6, 3), (6, 6)\}$. Consider the relation $p = \{(X, Y) \mid X, Y \in P(A)-\{\emptyset\} \text{ and } \forall x \in X, \forall y \in Y, (x, y) \in R\}$. Explain why $p$ is not an equivalence relation on $A$. Explicitly write $p$ is an equivalence relation on A. Find the equivalence classes of all the elements of $A$. Explicitly write the quotient set $A/p$.

**Solution:**

The question as stated contains several ambiguities.
1.  The relation $p$ is defined on $P(A)-\{\emptyset\}$ (the set of non-empty subsets of A), not on the set $A$ itself.
2.  The question asks to both explain why $p$ is not an equivalence relation and to explicitly write that it is one.
3.  It asks for the quotient set $A/p$, which is inconsistent with $p$ being a relation on $P(A)-\{\emptyset\}$.

It is highly probable that the question intended to ask about the relation **R** on the set **A**. We will proceed by first addressing why $p$ is not an equivalence relation on $P(A)-\{\emptyset\}$, and then analyzing $R$ as an equivalence relation on $A$.

**Part 1: Analysis of the relation $p$**

The relation $p$ is defined on the set of non-empty subsets of $A$. For $p$ to be an equivalence relation, it must be reflexive, symmetric, and transitive. Let's check the reflexive property.
* **Reflexivity:** For $p$ to be reflexive, $(X, X) \in p$ must hold for every non-empty subset $X \subseteq A$. This means for any $X$, it must be true that for all elements $x_1, x_2 \in X$, the pair $(x_1, x_2)$ is in $R$.
* **Counterexample:** Let's choose the subset $X = \{1, 2\}$. For $(\{1, 2\}, \{1, 2\}) \in p$, every element in $\{1, 2\}$ must be related to every element in $\{1, 2\}$ by $R$. This requires $(1, 1), (1, 2), (2, 1), (2, 2)$ to all be in $R$. However, looking at the definition of $R$, we see that **$(1, 2) \notin R$**.
* **Conclusion:** Since the reflexive property fails, **$p$ is not an equivalence relation.**

**Part 2: Analysis of the relation $R$ on set $A$**

Let's assume the question intended to ask if $R$ is an equivalence relation on $A$ and to find the corresponding equivalence classes and quotient set.

To be an equivalence relation, $R$ must be reflexive, symmetric, and transitive.

1.  **Reflexive:** A relation is reflexive if $(a, a) \in R$ for every $a \in A$.
    * $A = \{1, 2, 3, 4, 5, 6\}$.
    * We check the pairs: $(1, 1) \in R$, $(2, 2) \in R$, $(3, 3) \in R$, $(4, 4) \in R$, $(5, 5) \in R$, $(6, 6) \in R$.
    * Since all required pairs are present, **R is reflexive.**

2.  **Symmetric:** A relation is symmetric if for every $(a, b) \in R$, we also have $(b, a) \in R$.
    * $(1, 5) \in R \implies (5, 1) \in R$. (True)
    * $(2, 3) \in R \implies (3, 2) \in R$. (True)
    * $(2, 6) \in R \implies (6, 2) \in R$. (True)
    * $(3, 6) \in R \implies (6, 3) \in R$. (True)
    * All non-diagonal pairs have their symmetric counterparts. **R is symmetric.**

3.  **Transitive:** A relation is transitive if for every $(a, b) \in R$ and $(b, c) \in R$, we also have $(a, c) \in R$.
    * We need to check all such chains. The non-trivial checks involve the elements $\{1, 5\}$ and $\{2, 3, 6\}$.
    * For $\{1, 5\}$: $(1, 5) \in R$ and $(5, 1) \in R \implies (1, 1) \in R$. (True).
    * For $\{2, 3, 6\}$:
        * $(2, 3) \in R$ and $(3, 6) \in R \implies (2, 6) \in R$. (True).
        * $(2, 6) \in R$ and $(6, 3) \in R \implies (2, 3) \in R$. (True).
        * $(3, 2) \in R$ and $(2, 6) \in R \implies (3, 6) \in R$. (True).
        * Any combination of two elements from $\{2, 3, 6\}$ are related to each other. This implies transitivity holds within this group.
    * **R is transitive.**

Since $R$ is reflexive, symmetric, and transitive, **$R$ is an equivalence relation on $A$.**

**Equivalence Classes and Quotient Set**

The equivalence class of an element $a \in A$, denoted $[a]$, is the set of all elements in $A$ that are related to $a$.
* $[1] = \{x \in A \mid (1, x) \in R\} = \{1, 5\}$
* $[2] = \{x \in A \mid (2, x) \in R\} = \{2, 3, 6\}$
* $[3] = \{x \in A \mid (3, x) \in R\} = \{2, 3, 6\}$
* $[4] = \{x \in A \mid (4, x) \in R\} = \{4\}$
* $[5] = \{x \in A \mid (5, x) \in R\} = \{1, 5\}$
* $[6] = \{x \in A \mid (6, x) \in R\} = \{2, 3, 6\}$

The distinct equivalence classes are $\{1, 5\}$, $\{2, 3, 6\}$, and $\{4\}$. These sets form a partition of $A$.

The **quotient set**, denoted $A/R$ (not $A/p$), is the set of all distinct equivalence classes.
$$A/R = \{\{1, 5\}, \{2, 3, 6\}, \{4\}\}$$

---

#### **Question 2: Equivalence Relation on a Power Set**

Let $S = \{1, 2, ..., k\}$ and let $P$ denote the power set of $S$ less the empty set. ... Define a relation $\rho$ on $P$ as follows: a $\rho$ b if and only if $\min(a) = \min(b)$. Prove that $\rho$ is an equivalence relation. For $k=3$, what are the equivalence classes?

**Solution:**

Let $S = \{1, 2, ..., k\}$ and $P = P(S) - \{\emptyset\}$ be the set of all non-empty subsets of $S$. The relation $\rho$ on $P$ is defined for $A, B \in P$ by:
$$A \rho B \iff \min(A) = \min(B)$$
where $\min(A)$ is the smallest element in the set $A$.

To prove $\rho$ is an equivalence relation, we must show it is reflexive, symmetric, and transitive.

1.  **Reflexive:** For any $A \in P$, we must show $A \rho A$.
    * This means we must show $\min(A) = \min(A)$.
    * By the reflexive property of equality, this is always true.
    * Therefore, **$\rho$ is reflexive.**

2.  **Symmetric:** For any $A, B \in P$, we must show that if $A \rho B$, then $B \rho A$.
    * Assume $A \rho B$. By definition, this means $\min(A) = \min(B)$.
    * By the symmetric property of equality, if $\min(A) = \min(B)$, then $\min(B) = \min(A)$.
    * By definition, $\min(B) = \min(A)$ means $B \rho A$.
    * Therefore, **$\rho$ is symmetric.**

3.  **Transitive:** For any $A, B, C \in P$, we must show that if $A \rho B$ and $B \rho C$, then $A \rho C$.
    * Assume $A \rho B$ and $B \rho C$.
    * $A \rho B \implies \min(A) = \min(B)$.
    * $B \rho C \implies \min(B) = \min(C)$.
    * By the transitive property of equality, if $\min(A) = \min(B)$ and $\min(B) = \min(C)$, then $\min(A) = \min(C)$.
    * By definition, $\min(A) = \min(C)$ means $A \rho C$.
    * Therefore, **$\rho$ is transitive.**

Since $\rho$ is reflexive, symmetric, and transitive, it is an equivalence relation on $P$.

**Equivalence Classes for $k=3$**

For $k=3$, $S = \{1, 2, 3\}$. The set of non-empty subsets is:
$P = \{\{1\}, \{2\}, \{3\}, \{1, 2\}, \{1, 3\}, \{2, 3\}, \{1, 2, 3\}\}$.
The equivalence classes are partitions of $P$ based on the minimum element of each subset. The possible minimums are 1, 2, or 3.

* **Class 1: Subsets with minimum element 1.**
    These are all subsets containing '1'.
    $[ \{1\} ]_\rho = \{A \in P \mid \min(A) = 1\} = \{\{1\}, \{1, 2\}, \{1, 3\}, \{1, 2, 3\}\}$

* **Class 2: Subsets with minimum element 2.**
    These are all subsets containing '2' but not '1'.
    $[ \{2\} ]_\rho = \{A \in P \mid \min(A) = 2\} = \{\{2\}, \{2, 3\}\}$

* **Class 3: Subsets with minimum element 3.**
    This must be the subset containing '3' but not '1' or '2'.
    $[ \{3\} ]_\rho = \{A \in P \mid \min(A) = 3\} = \{\{3\}\}$

---
#### **Question 3: Partial Orders and Relations**

This question appears to be a collection of definitions and a combinatorial problem.

**(a), (b), (c) Definitions related to Partial Orders**
A relation $\rho$ on a set $A$ is a **partially ordered relation** (or partial order) if and only if it is **reflexive**, **antisymmetric**, and **transitive**. A set $A$ with a partial order defined on it is called a **partially ordered set (poset)**.

The definitions of these properties are as follows:
* **Reflexive:** For all $a \in A$, it holds that $(a, a) \in \rho$. (Every element is related to itself).
* **Antisymmetric:** For all $a, b \in A$, if $(a, b) \in \rho$ and $(b, a) \in \rho$, then it must be that $a = b$. (If two distinct elements are related, the relation cannot go in both directions).
* **Transitive:** For all $a, b, c \in A$, if $(a, b) \in \rho$ and $(b, c) \in \rho$, then it must be that $(a, c) \in \rho$. (If $a$ is related to $b$ and $b$ is related to $c$, then $a$ is related to $c$).

**(d) What is the total number of antisymmetric relations on a finite set of size n?**

Let $A$ be a set with $|A| = n$. A relation on $A$ is a subset of the Cartesian product $A \times A$. The size of $A \times A$ is $n^2$.

To form an antisymmetric relation $R$, we consider two types of pairs in $A \times A$:
1.  **Diagonal pairs:** These are pairs of the form $(a, a)$, where $a \in A$. There are $n$ such pairs. For a relation to be antisymmetric, there is no restriction on these pairs. The condition `if (a,a) in R and (a,a) in R, then a=a` is always true. Thus, for each of the $n$ diagonal pairs, we have 2 choices: either include it in $R$ or not.
    * Number of ways to choose diagonal pairs: $2^n$.

2.  **Off-diagonal pairs:** These are pairs $(a, b)$ where $a \neq b$. There are $n^2 - n = n(n-1)$ such pairs. We can group these into $\frac{n(n-1)}{2}$ sets of the form $\{(a, b), (b, a)\}$. For each such set, the antisymmetry condition states that we cannot have both $(a, b)$ and $(b, a)$ in our relation $R$. This leaves three possibilities:
    * $(a, b) \in R$ and $(b, a) \notin R$.
    * $(a, b) \notin R$ and $(b, a) \in R$.
    * $(a, b) \notin R$ and $(b, a) \notin R$.
    There are 3 choices for each of the $\frac{n(n-1)}{2}$ pairs of elements.
    * Number of ways to choose off-diagonal pairs: $3^{\frac{n(n-1)}{2}}$.

The total number of antisymmetric relations is the product of the number of choices for each type of pair.
$$\text{Total Antisymmetric Relations} = 2^n \cdot 3^{\frac{n(n-1)}{2}}$$

---
#### **Question 4: Existence of a One-to-One Mapping**

If X and Y are finite sets, find a necessary and sufficient condition for the existence of a one-to-one mapping from X to Y.

**Solution:**

A mapping (or function) $f: X \to Y$ is **one-to-one (injective)** if for any two distinct elements $x_1, x_2 \in X$, their images are also distinct, i.e., $x_1 \neq x_2 \implies f(x_1) \neq f(x_2)$.

**Condition:** A one-to-one mapping from a finite set $X$ to a finite set $Y$ exists if and only if the cardinality of $X$ is less than or equal to the cardinality of $Y$.
$$\text{Condition: } |X| \le |Y|$$

**Proof:**

* **Necessity (If a one-to-one map exists, then $|X| \le |Y|$):**
    Assume there exists a one-to-one mapping $f: X \to Y$. Let $|X| = m$. By the definition of a one-to-one mapping, each of the $m$ elements in $X$ maps to a unique element in $Y$. Therefore, the set of images, $f(X) = \{f(x) \mid x \in X\}$, contains $m$ distinct elements. Since $f(X)$ is a subset of $Y$, the number of elements in $f(X)$ cannot exceed the number of elements in $Y$. Thus, $|f(X)| \le |Y|$, which implies $m \le |Y|$, or $|X| \le |Y|$.

* **Sufficiency (If $|X| \le |Y|$, then a one-to-one map exists):**
    Assume $|X| \le |Y|$. Let $|X| = m$ and $|Y| = n$, with $m \le n$.
    Let $X = \{x_1, x_2, ..., x_m\}$ and $Y = \{y_1, y_2, ..., y_n\}$.
    We can construct a mapping $f: X \to Y$ as follows:
    $f(x_1) = y_1$
    $f(x_2) = y_2$
    ...
    $f(x_m) = y_m$
    Since $m \le n$, we have enough distinct elements in $Y$ to assign a unique image to each element of $X$. For any $x_i \neq x_j$, their images $f(x_i) = y_i$ and $f(x_j) = y_j$ are also distinct because $i \neq j$. Therefore, this constructed function $f$ is one-to-one.

Thus, the condition $|X| \le |Y|$ is both necessary and sufficient.

---
#### **Question 5: Functions, Domain, and Range**

Do the following sets define functions? If so, give their domain and range.

**Solution:**

A set of ordered pairs defines a function if each first element (from the domain) is associated with **exactly one** second element (from the range).

**(a) $\{(1, 2), (2, 3), (3, 4), (4, 1)\}$**
* Each first element (1, 2, 3, 4) appears exactly once.
* **Yes, this is a function.**
* **Domain:** $\{1, 2, 3, 4\}$
* **Range:** $\{1, 2, 3, 4\}$

**(b) $\{(1, 2), (2, 3), (1, 4), (3, 2)\}$**
* The first element '1' is paired with two different second elements, '2' and '4'. This violates the definition of a function.
* **No, this is not a function.**

**(c) $\{(1, 2), (3, 4), (2, 4), (1, 2)\}$**
* The pair $(1, 2)$ is listed twice, but sets do not contain duplicates. The set is effectively $\{(1, 2), (3, 4), (2, 4)\}$.
* Each first element (1, 2, 3) appears exactly once.
* **Yes, this is a function.**
* **Domain:** $\{1, 2, 3\}$
* **Range:** $\{2, 4\}$

**(d) $\{(1, 2), (2, 3), (2, 3)\}$**
* The pair $(2, 3)$ is listed twice. The set is effectively $\{(1, 2), (2, 3)\}$.
* Each first element (1, 2) appears exactly once.
* **Yes, this is a function.**
* **Domain:** $\{1, 2\}$
* **Range:** $\{2, 3\}$

---
#### **Question 6: One-to-one and Onto Functions**

List all possible functions from $X = \{1, 2, 3\}$ to $Y = \{0, 1\}$ and indicate in each case whether the function is one-to-one, is onto, and is one-to-one onto.

**Solution:**

The total number of functions from a set $X$ with $|X|=m$ to a set $Y$ with $|Y|=n$ is $n^m$. Here, $|X|=3$ and $|Y|=2$, so there are $2^3 = 8$ possible functions.

* **One-to-one (Injective):** A function is one-to-one if distinct inputs map to distinct outputs. Since $|X| > |Y|$ (3 > 2), by the Pigeonhole Principle, at least two elements of $X$ must map to the same element in $Y$. Therefore, **no function from $X$ to $Y$ can be one-to-one.** Consequently, no function can be "one-to-one onto" (bijective).

* **Onto (Surjective):** A function is onto if its range is equal to its codomain $Y$. Here, the range must be $\{0, 1\}$.

Let's list the 8 functions and classify them:

| Function | Definition as pairs | Range | Onto? | One-to-one? |
| :--- | :--- | :--- | :--- | :--- |
| $f_1$ | $\{(1,0), (2,0), (3,0)\}$ | $\{0\}$ | No | No |
| $f_2$ | $\{(1,0), (2,0), (3,1)\}$ | $\{0, 1\}$ | **Yes** | No |
| $f_3$ | $\{(1,0), (2,1), (3,0)\}$ | $\{0, 1\}$ | **Yes** | No |
| $f_4$ | $\{(1,1), (2,0), (3,0)\}$ | $\{0, 1\}$ | **Yes** | No |
| $f_5$ | $\{(1,0), (2,1), (3,1)\}$ | $\{0, 1\}$ | **Yes** | No |
| $f_6$ | $\{(1,1), (2,0), (3,1)\}$ | $\{0, 1\}$ | **Yes** | No |
| $f_7$ | $\{(1,1), (2,1), (3,0)\}$ | $\{0, 1\}$ | **Yes** | No |
| $f_8$ | $\{(1,1), (2,1), (3,1)\}$ | $\{1\}$ | No | No |

**Summary:**
* **Functions that are onto:** $f_2, f_3, f_4, f_5, f_6, f_7$ (6 functions).
* **Functions that are one-to-one:** None.
* **Functions that are one-to-one and onto:** None.

---
#### **Question 7: Properties of Functions on Finite Sets**

If $A = \{1, 2, ..., n\}$, show that any function from $A$ to $A$ which is one-to-one must also be onto, and conversely.

**Solution:**

Let $f: A \to A$ be a function where $A$ is a finite set with $|A|=n$.

**Part 1: One-to-one $\implies$ Onto**
1.  Assume $f$ is one-to-one (injective).
2.  The domain of $f$ is $A$, with $|A|=n$.
3.  The range of $f$ is the set $f(A) = \{f(x) \mid x \in A\}$.
4.  Because $f$ is one-to-one, each of the $n$ distinct elements in the domain $A$ maps to a distinct element in the range.
5.  Therefore, the range must contain exactly $n$ distinct elements, so $|f(A)| = n$.
6.  The range $f(A)$ is a subset of the codomain $A$.
7.  We have a subset $f(A)$ of a finite set $A$ such that $|f(A)| = |A| = n$. The only subset of a finite set that has the same cardinality as the set itself is the set itself.
8.  Therefore, $f(A) = A$.
9.  By definition, if the range equals the codomain, the function is onto (surjective).

**Part 2: Onto $\implies$ One-to-one (Proof by Contradiction)**
1.  Assume $f$ is onto (surjective).
2.  By definition, this means the range of $f$ is equal to the codomain $A$. Thus, $|f(A)| = |A| = n$.
3.  Now, assume for the sake of contradiction that $f$ is **not** one-to-one.
4.  If $f$ is not one-to-one, then there must exist at least two distinct elements in the domain, say $x_1, x_2 \in A$ with $x_1 \neq x_2$, that map to the same image, i.e., $f(x_1) = f(x_2)$.
5.  Because of this "collision", the number of distinct elements in the range $f(A)$ must be strictly less than the number of elements in the domain $A$. That is, $|f(A)| < |A| = n$.
6.  This conclusion, $|f(A)| < n$, contradicts our initial premise that $f$ is onto, which requires $|f(A)| = n$.
7.  Therefore, our assumption that $f$ is not one-to-one must be false.
8.  It follows that $f$ must be one-to-one.

This property holds specifically because the domain and codomain are finite sets of the same size. It does not hold for infinite sets.

---
#### **Question 8: Function Composition**

Let $f: \mathbb{R} \to \mathbb{R}$ and $g: \mathbb{R} \to \mathbb{R}$ where $f(x) = x^2 - 2$ and $g(x) = x + 4$. State whether these functions are injective, surjective, and objective.

**Solution:**

The question asks to analyze the functions $f$ and $g$, but the context implies we should analyze their compositions. We will analyze the compositions $f \circ g$ and $g \circ f$. A function is **objective** (or bijective) if it is both injective and surjective.

**1. Composition $f \circ g$**
$$(f \circ g)(x) = f(g(x)) = f(x+4) = (x+4)^2 - 2$$
$$(f \circ g)(x) = x^2 + 8x + 16 - 2 = x^2 + 8x + 14$$
Let $h_1(x) = x^2 + 8x + 14$. This is the equation of a parabola opening upwards.

* **Injective?** No. A function is injective if every horizontal line intersects its graph at most once. A parabola fails this test. For example, consider $h_1(-3)$ and $h_1(-5)$:
    * $h_1(-3) = (-3)^2 + 8(-3) + 14 = 9 - 24 + 14 = -1$
    * $h_1(-5) = (-5)^2 + 8(-5) + 14 = 25 - 40 + 14 = -1$
    Since $h_1(-3) = h_1(-5)$ but $-3 \neq -5$, the function is **not injective**.

* **Surjective?** No. A function is surjective if its range is equal to its codomain, $\mathbb{R}$. The vertex of the parabola $y = ax^2 + bx + c$ occurs at $x = -b/(2a)$.
    * Vertex x-coordinate: $x = -8/(2 \cdot 1) = -4$.
    * Minimum value (vertex y-coordinate): $h_1(-4) = (-4)^2 + 8(-4) + 14 = 16 - 32 + 14 = -2$.
    * The range of $h_1(x)$ is $[-2, \infty)$. Since the range is not all of $\mathbb{R}$, the function is **not surjective**.

* **Objective?** Since it is neither injective nor surjective, it is **not objective**.

**2. Composition $g \circ f$**
$$(g \circ f)(x) = g(f(x)) = g(x^2 - 2) = (x^2 - 2) + 4$$
$$(g \circ f)(x) = x^2 + 2$$
Let $h_2(x) = x^2 + 2$. This is also a parabola opening upwards.

* **Injective?** No. For example, consider $h_2(1)$ and $h_2(-1)$:
    * $h_2(1) = 1^2 + 2 = 3$
    * $h_2(-1) = (-1)^2 + 2 = 3$
    Since $h_2(1) = h_2(-1)$ but $1 \neq -1$, the function is **not injective**.

* **Surjective?** No. The vertex of this parabola is at $x=0$.
    * Minimum value: $h_2(0) = 0^2 + 2 = 2$.
    * The range of $h_2(x)$ is $[2, \infty)$. Since the range is not all of $\mathbb{R}$, the function is **not surjective**.

* **Objective?** Since it is neither injective nor surjective, it is **not objective**.