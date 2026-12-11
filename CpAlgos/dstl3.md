Of course. Here are the detailed solutions for the third assignment on Discrete Structures and Theory of Logic.

***

### **Solutions to Assignment 3: Discrete Structures and Theory of Logic**

---

#### **Question 1: Propositions and Logical Connectives**

What is a proposition? Explain different logical connectives used to form compound propositions with the help of examples.

**Solution:**

**Proposition:**
A **proposition** is a declarative statement (a statement that declares a fact) that is definitively either **true** or **false**, but not both. It must have a clear, unambiguous truth value.

* **Examples of propositions:**
    * "New Delhi is the capital of India." (This is a true proposition).
    * "$2 + 2 = 5$." (This is a false proposition).
* **Examples of statements that are NOT propositions:**
    * "What is the current time?" (This is a question, not a declarative statement).
    * "Read this book carefully." (This is a command).
    * "$x + y = 10$." (This is a predicate, not a proposition, because its truth value depends on the values of the variables $x$ and $y$).

**Logical Connectives:**
Logical connectives are operators used to combine one or more propositions to form a new, compound proposition. Let $p$ and $q$ be propositions.

1.  **Negation (NOT)**
    * **Symbol:** $\neg$
    * **Definition:** The negation of a proposition $p$, denoted $\neg p$, is the statement "it is not the case that $p$". The proposition $\neg p$ is true when $p$ is false, and false when $p$ is true.
    * **Example:** If $p$: "The server is online," then $\neg p$: "The server is not online."

2.  **Conjunction (AND)**
    * **Symbol:** $\land$
    * **Definition:** The conjunction of $p$ and $q$, denoted $p \land q$, is the proposition "$p$ and $q$". It is true only when both $p$ and $q$ are true.
    * **Example:** If $p$: "The system has memory" and $q$: "The system has a processor," then $p \land q$: "The system has memory and a processor."

3.  **Disjunction (OR)**
    * **Symbol:** $\lor$
    * **Definition:** The disjunction of $p$ and $q$, denoted $p \lor q$, is the proposition "$p$ or $q$". It is true if at least one of $p$ or $q$ is true. This is an inclusive OR.
    * **Example:** "A student discount is available for individuals who are students or are under the age of 18."

4.  **Implication (Conditional)**
    * **Symbol:** $\to$
    * **Definition:** The implication, denoted $p \to q$, is the proposition "if $p$, then $q$". It is false only in the case where $p$ (the hypothesis) is true and $q$ (the conclusion) is false.
    * **Example:** "If you get a final grade of over 90%, then you will receive an A."

5.  **Biconditional**
    * **Symbol:** $\leftrightarrow$
    * **Definition:** The biconditional, denoted $p \leftrightarrow q$, is the proposition "$p$ if and only if $q$". It is true when $p$ and $q$ have the same truth value (both true or both false).
    * **Example:** "A triangle has three equal sides if and only if it has three equal angles."

---

#### **Question 2: Proving Logical Equivalences**

Prove or disprove the following assertions.

**(a) The compound proposition $p \land r \to q \lor s$ is logically equivalent to the compound proposition $p \land s \to q \lor r$.**

**Solution:** **Disproof.**
Two propositions are logically equivalent if they have the same truth value for all possible truth values of their variables. We can disprove this assertion by finding a counterexample: a specific assignment of truth values for which one proposition is true and the other is false.

Let's test the case where the left-hand side (LHS) is false. An implication $A \to B$ is false only when $A$ is true and $B$ is false.
For the LHS, $(p \land r) \to (q \lor s)$, to be false, we need:
* $(p \land r)$ to be True $\implies p=T, r=T$.
* $(q \lor s)$ to be False $\implies q=F, s=F$.

Now, let's evaluate the right-hand side (RHS), $(p \land s) \to (q \lor r)$, with these truth values: $p=T, q=F, r=T, s=F$.
* Hypothesis $(p \land s)$: $T \land F = F$.
* Conclusion $(q \lor r)$: $F \lor T = T$.
* RHS implication: $F \to T$, which is **True**.

Since we have found an assignment of truth values ($p=T, q=F, r=T, s=F$) for which the LHS is **False** and the RHS is **True**, the two propositions are **not logically equivalent**.

**(b) $(\exists x)(P(x) \to Q(x))$ is logically equivalent to $(\forall x)P(x) \to (\exists x)Q(x)$.**

**Solution:** **Proof.**
We will use logical equivalences to transform the LHS into the RHS.
$$
\begin{align*}
(\exists x)(P(x) \to Q(x)) &\equiv (\exists x)(\neg P(x) \lor Q(x)) && \text{(Implication Equivalence)} \\
&\equiv (\exists x)\neg P(x) \lor (\exists x)Q(x) && \text{(Existential quantifier distributes over } \lor \text{)} \\
&\equiv \neg (\forall x)P(x) \lor (\exists x)Q(x) && \text{(Quantifier Negation Law)} \\
&\equiv (\forall x)P(x) \to (\exists x)Q(x) && \text{(Implication Equivalence)}
\end{align*}
$$
Since the LHS can be transformed into the RHS through a series of valid logical equivalences, the two propositions **are logically equivalent**.

**(c) $\forall x [P(x) \to Q(x)]$ is logically equivalent to $\forall x P(x) \to \forall x Q(x)$.**

**Solution:** **Disproof.**
We will find a counterexample. Let's find a domain and predicates for which one side is true and the other is false.

Consider the domain of all integers.
* Let $P(x)$ be "$x$ is an even number."
* Let $Q(x)$ be "$x$ is divisible by 4."

Evaluate the LHS: $\forall x [P(x) \to Q(x)]$.
* This translates to: "For all integers $x$, if $x$ is an even number, then $x$ is divisible by 4."
* This statement is **False**. A counterexample is $x=2$. Here, $P(2)$ is true, but $Q(2)$ is false, making the implication $T \to F$ false. Since it's not true for all $x$, the LHS is false.

Evaluate the RHS: $\forall x P(x) \to \forall x Q(x)$.
* $\forall x P(x)$: "All integers are even." This is **False**.
* $\forall x Q(x)$: "All integers are divisible by 4." This is **False**.
* The implication is $F \to F$, which is **True**.

Since we found a case where the LHS is **False** and the RHS is **True**, the two propositions are **not logically equivalent**.

---
#### **Question 3: Logical Proofs and Translations**

**(a) Prove that $(p \lor q) \to r$ is logically equivalent to $(p \to r) \land (q \to r)$.**

**Solution:** **Proof using logical equivalences.**
$$
\begin{align*}
(p \lor q) \to r &\equiv \neg(p \lor q) \lor r && \text{(Implication Equivalence)} \\
&\equiv (\neg p \land \neg q) \lor r && \text{(De Morgan's Law)} \\
&\equiv (r \lor (\neg p \land \neg q)) && \text{(Commutative Law)} \\
&\equiv (r \lor \neg p) \land (r \lor \neg q) && \text{(Distributive Law)} \\
&\equiv (\neg p \lor r) \land (\neg q \lor r) && \text{(Commutative Law)} \\
&\equiv (p \to r) \land (q \to r) && \text{(Implication Equivalence, twice)}
\end{align*}
$$
The propositions are logically equivalent.

**(b) Prove that $(p \to q) \lor (p \to r)$ is a tautology.**

**Solution:** The statement is **not a tautology**. A tautology is a proposition that is always true, regardless of the truth values of its variables. We can disprove this by finding a counterexample.

Let's simplify the expression:
$(p \to q) \lor (p \to r) \equiv (\neg p \lor q) \lor (\neg p \lor r) \equiv \neg p \lor q \lor r$.
For this expression to be false, all its components must be false. This requires:
* $\neg p = F \implies p = T$
* $q = F$
* $r = F$

When $p=T, q=F, r=F$, the expression $\neg p \lor q \lor r$ becomes $F \lor F \lor F$, which is **False**. Since we found a case where the proposition is false, it is not a tautology.

**(c) What is the contrapositive of $\forall x [P(x) \to (Q(x) \lor R(x))]$?**

**Solution:**
The contrapositive of an implication $A \to B$ is $\neg B \to \neg A$.
1.  Let the inner implication be $A(x) \to B(x)$, where $A(x) = P(x)$ and $B(x) = Q(x) \lor R(x)$.
2.  The contrapositive of the inner implication is $\neg B(x) \to \neg A(x)$.
3.  Substitute back: $\neg(Q(x) \lor R(x)) \to \neg P(x)$.
4.  Apply De Morgan's Law to $\neg(Q(x) \lor R(x))$: $\neg Q(x) \land \neg R(x)$.
5.  The contrapositive of the inner part is: $(\neg Q(x) \land \neg R(x)) \to \neg P(x)$.
6.  The universal quantifier $\forall x$ applies to the entire equivalent statement.
The contrapositive is: **$\forall x [(\neg Q(x) \land \neg R(x)) \to \neg P(x)]$**.

**(d) Write in English the converse of the assertion: "If I wake up early, I attend the lecture, unless I have a headache."**

**Solution:**
1.  **Translate to Logic:** Let $p$: "I wake up early", $q$: "I attend the lecture", $r$: "I have a headache". The most natural interpretation of the sentence is "If I wake up early AND I do not have a headache, then I attend the lecture."
    * Statement: $(p \land \neg r) \to q$.
2.  **Find the Converse:** The converse of $A \to B$ is $B \to A$.
    * Converse: $q \to (p \land \neg r)$.
3.  **Translate to English:** "If I attend the lecture, then I woke up early and I do not have a headache."

**(e) Write in English the negation of the assertion: "The sum of any two odd integers is an even integer."**

**Solution:**
1.  **Translate to Logic:** Let the domain be the set of all integers. Let $Odd(x)$ be the predicate "$x$ is odd" and $Even(x)$ be "$x$ is even".
    * Statement: $\forall x \forall y [(Odd(x) \land Odd(y)) \to Even(x+y)]$.
2.  **Find the Negation:** $\neg (\forall x \forall y [(Odd(x) \land Odd(y)) \to Even(x+y)])$.
    * Push the negation inwards: $\exists x \exists y \neg[(Odd(x) \land Odd(y)) \to Even(x+y)]$.
    * Use the rule $\neg(A \to B) \equiv A \land \neg B$: $\exists x \exists y [(Odd(x) \land Odd(y)) \land \neg Even(x+y)]$.
    * Note that $\neg Even(z)$ is equivalent to $Odd(z)$. So the expression becomes: $\exists x \exists y [Odd(x) \land Odd(y) \land Odd(x+y)]$.
3.  **Translate to English:** "There exist two odd integers whose sum is an odd integer."

---

#### **Question 4: First-Order Logic**

Encode the following statements in first-order logic.

**Note:** The provided predicates are insufficient to capture agency (who performs an action). The predicate `mutilates(y)` is ambiguous. For statements (c) and (d), we will assume an additional predicate `mutilates(x,y)`, meaning "person x mutilates object y".

**Predicates:**
* `owns(x,y)`: person `x` owns object `y`.
* `bookLover(x)`: person `x` is a book lover.
* `book(y)`: object `y` is a book.
* `kindle(y)`: object `y` is a kindle.
* `mutilates(x,y)`: person `x` mutilates object `y` (Assumed).

**Constants:** Tom, Austin, Origin

**(a) Tom owns a kindle.**
$\exists y (kindle(y) \land owns(Tom, y))$

**(b) Every kindle owner loves books.**
$\forall x [(\exists y (kindle(y) \land owns(x,y))) \to bookLover(x)]$

**(c) No book lover mutilates books.**
$\forall x \forall y [(bookLover(x) \land book(y)) \to \neg mutilates(x,y)]$

**(d) Either Tom or Austin mutilates the book called Origin.**
$mutilates(Tom, Origin) \lor mutilates(Austin, Origin)$

**(e) Every kindle is a book.**
$\forall x (kindle(x) \to book(x))$

---

#### **Question 5: Tautologies**

Which of the following are tautologies? Show by creating the truth tables as well as by citing the rules of algebra of propositions.

**Solution:**

A tautology is a proposition that is always true. We will primarily use logical equivalences (algebra of propositions) as it is more concise. The corresponding inference rule name is also provided.

**(a) $[p \land (p \to q)] \to q$** (Modus Ponens)
$$
\begin{align*}
[p \land (\neg p \lor q)] \to q &\equiv \neg[p \land (\neg p \lor q)] \lor q \\
&\equiv \neg[(p \land \neg p) \lor (p \land q)] \lor q \\
&\equiv \neg[F \lor (p \land q)] \lor q \\
&\equiv \neg(p \land q) \lor q \\
&\equiv (\neg p \lor \neg q) \lor q \\
&\equiv \neg p \lor (\neg q \lor q) \equiv \neg p \lor T \equiv T
\end{align*}
$$
**This is a tautology.**

**(b) $[(p \lor q) \land \neg p] \to q$** (Disjunctive Syllogism)
$$
\begin{align*}
[(p \lor q) \land \neg p] \to q &\equiv \neg[(p \lor q) \land \neg p] \lor q \\
&\equiv \neg[(\neg p \land p) \lor (\neg p \land q)] \lor q \\
&\equiv \neg[F \lor (\neg p \land q)] \lor q \\
&\equiv \neg(\neg p \land q) \lor q \\
&\equiv (p \lor \neg q) \lor q \\
&\equiv p \lor (\neg q \lor q) \equiv p \lor T \equiv T
\end{align*}
$$
**This is a tautology.**

**(c) $[(p \to q) \land \neg q] \to \neg p$** (Modus Tollens)
$$
\begin{align*}
[(\neg p \lor q) \land \neg q] \to \neg p &\equiv \neg[(\neg p \lor q) \land \neg q] \lor \neg p \\
&\equiv \neg[(\neg p \land \neg q) \lor (q \land \neg q)] \lor \neg p \\
&\equiv \neg[(\neg p \land \neg q) \lor F] \lor \neg p \\
&\equiv \neg(\neg p \land \neg q) \lor \neg p \\
&\equiv (p \lor q) \lor \neg p \\
&\equiv (p \lor \neg p) \lor q \equiv T \lor q \equiv T
\end{align*}
$$
**This is a tautology.**

**(d) $[(p \to q) \land (q \to r)] \to (p \to r)$** (Hypothetical Syllogism)
We prove this by showing it can never be false. An implication $A \to B$ is false only when $A=T$ and $B=F$.
Assume the proposition is false. Then:
1.  $(p \to r) = F$, which means $p=T$ and $r=F$.
2.  $(p \to q) \land (q \to r) = T$, which means both $(p \to q)=T$ and $(q \to r)=T$.
Substituting our values from step 1:
* $(T \to q)=T \implies q$ must be $T$.
* $(q \to F)=T \implies q$ must be $F$.
It is a contradiction that $q$ must be both True and False. Therefore, our initial assumption that the proposition could be false is wrong.
**This is a tautology.**

**(e) $[(p \to q) \lor (r \to q)] \to (p \to r)$**
Let's test for a counterexample where the proposition is false. This requires the antecedent to be true and the consequent to be false.
1.  Consequent $(p \to r) = F \implies p=T$ and $r=F$.
2.  Antecedent $(p \to q) \lor (r \to q) = T$.
Substitute $p=T, r=F$ into the antecedent:
$(T \to q) \lor (F \to q)$.
The term $(F \to q)$ is always true, regardless of the value of $q$. Therefore, the entire antecedent $(T \to q) \lor T$ is always true.
So, for the assignment $p=T, r=F$ (and any value of $q$), the proposition becomes $T \to F$, which is **False**.
**This is not a tautology.**

**(f) $(p \land q) \to q$** (Simplification)
$$
\begin{align*}
(p \land q) \to q &\equiv \neg(p \land q) \lor q \\
&\equiv (\neg p \lor \neg q) \lor q \\
&\equiv \neg p \lor (\neg q \lor q) \\
&\equiv \neg p \lor T \equiv T
\end{align*}
$$
**This is a tautology.**