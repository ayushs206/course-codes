# The Zero-to-Hero Guide to Discrete Mathematical Structures (UCS405)
## Master Study Guide, Intuitive Explanations, Worked Examples, and Visual Models

> **Target Audience:** Anyone studying Discrete Mathematics, Computer Science, or Engineering.  
> **Prerequisites Assumed:** None. We start from absolute first principles. If you know what a collection of numbers is, you are ready to master this entire subject!

---

# 🧭 Table of Contents
1. [The Big Picture: Why Discrete Math?](#1-the-big-picture-why-discrete-math)
2. [Master Learning Roadmap & Study Sequence](#2-master-learning-roadmap--study-sequence)
3. [Module 1: Binary Relations — From Scratch](#3-module-1-binary-relations--from-scratch)
4. [Module 2: Equivalence Relations, Partitions & Warshall's Algorithm](#4-module-2-equivalence-relations-partitions--warshalls-algorithm)
5. [Module 3: Partially Ordered Sets (POSETs) and Lattices](#5-module-3-partially-ordered-sets-posets-and-lattices)
6. [Module 4: Algebraic Structures & Group Theory](#6-module-4-algebraic-structures--group-theory)
7. [Module 5: Graph Theory — Fundamentals to Advanced](#7-module-5-graph-theory--fundamentals-to-advanced)
8. [Master Formula Reference & Exam Cheatsheet](#8-master-formula-reference--exam-cheatsheet)
9. [Comprehensive Problem-Solving Recipes & Step-by-Step Algorithms](#9-comprehensive-problem-solving-recipes--step-by-step-algorithms)

---

# 1. The Big Picture: Why Discrete Math?

In high school math, you mostly studied **continuous mathematics**: calculus, slopes, smooth curves, and continuous time. In continuous math, between any two numbers (like $1.0$ and $2.0$), there are infinite intermediate decimals ($1.01, 1.0001, \dots$).

**Computers do not work continuously.** Computers work with digital, discrete chunks:
- A bit is either `0` or `1` (there is no 0.5 bit).
- A network packet either arrives or does not.
- A user in a database either has permission or does not.
- A flight route connects two specific cities.

**Discrete Mathematical Structures** is the formal mathematical language of computer science. It teaches you how to model:
1. **Relationships:** Who follows whom on Twitter? Which database tables link together? (**Relations**)
2. **Equivalence & Indirect Connectivity:** Which items belong in the same category? Can server A reach server B through intermediary hops? (**Equivalence, Partitions, and Warshall's Algorithm**)
3. **Hierarchy & Scheduling:** Which university courses must be completed before taking advanced AI? How do boolean logic gates combine? (**POSETs, Hasse Diagrams, and Lattices**)
4. **Symmetry & Cryptography:** How does modern RSA encryption protect banking passwords? What does it mean to "undo" an operation? (**Algebraic Structures: Groups, Rings, Fields**)
5. **Networks & Topology:** How does Google Maps find the shortest driving path? How do chip designers lay out circuits on a planar motherboard without wires short-circuiting? (**Graph Theory, Eulerian paths, Planarity, Coloring**)

---

# 2. Master Learning Roadmap & Study Sequence

To learn this subject with zero friction, follow this exact sequence:

```mermaid
flowchart TD
    subgraph Step1 ["Step 1: Relational Foundations"]
        A1["What is a Set & Cartesian Product?"] --> A2["What is a Relation? (Pairs, 0-1 Matrices, Digraphs)"]
        A2 --> A3["The 6 Core Properties (Reflexive, Symmetric, Transitive...)"]
        A3 --> A4["Counting Relations on n elements"]
        A4 --> A5["Composition of Relations (Connecting the Dots)"]
    end

    subgraph Step2 ["Step 2: Equivalence & Algorithmic Closures"]
        A5 --> B1["Equivalence Relations: Grouping into Buckets"]
        B1 --> B2["Equivalence Classes & Partitions"]
        B2 --> B3["Closures: Fixing Broken Properties (r, s, t)"]
        B3 --> B4["Warshall's Algorithm: Matrix Transitive Closure"]
    end

    subgraph Step3 ["Step 3: Hierarchies, Orders & Lattices"]
        A3 --> C1["Partial Orders (POSETs): Rankings and Prerequisites"]
        C1 --> C2["Hasse Diagrams: Cleaning Up the Clutter"]
        C2 --> C3["Extremal Elements: Maximal, Minimal, Greatest, Least"]
        C3 --> C4["Lattices: Ceilings (LUB) and Floors (GLB)"]
        C4 --> C5["Special Lattices: Bounded, Distributive, Boolean"]
    end

    subgraph Step4 ["Step 4: Algebraic Symmetries & Systems"]
        D0["What is a Binary Operation?"] --> D1["The Axiom Ladder: Groupoid ➔ Semigroup ➔ Monoid ➔ Group"]
        D1 --> D2["Abelian Groups & Subgroups"]
        D2 --> D3["Cyclic Groups & Generators"]
        D3 --> D4["Symmetric Groups (Sₙ) & Permutation Cycles"]
        D4 --> D5["Homomorphisms & Isomorphisms: Structural Twins"]
        D5 --> D6["Two-Operation Systems: Rings, Domains & Fields"]
    end

    subgraph Step5 ["Step 5: Graph Theory & Networks"]
        E1["Vertices, Edges, Degrees & Handshaking Theorem"] --> E2["Special Families (Complete, Cycles, Wheels, Bipartite)"]
        E2 --> E3["Matrix Representations & Graph Isomorphism"]
        E3 --> E4["Walks, Paths, Cycles & Matrix Path Counting (Aᵏ)"]
        E4 --> E5["Connectivity: Cut Vertices & Bridges"]
        E5 --> E6["Eulerian (Edges) vs. Hamiltonian (Vertices)"]
        E6 --> E7["Planar Graphs (Euler's Formula) & Graph Coloring"]
    end

    Step1 --> Step2
    Step1 --> Step3
    Step2 --> Step4
    Step3 --> Step5
    Step2 --> Step5
```


---

# 3. Module 1: Binary Relations — From Scratch

## 3.1 Foundations: Sets, Pairs, and the Cartesian Product

### What is a Set?
A **set** is simply an unordered collection of distinct objects, written inside curly braces:
$$A = \{1, 2, 3\}$$

### What is an Ordered Pair?
An **ordered pair** $(a, b)$ is a pair of two objects where the order strictly matters.
- In a set $\{1, 2\} = \{2, 1\}$ (order does not matter).
- But in an ordered pair, $(1, 2) \ne (2, 1)$!
- Think of it as a coordinate on a grid: $(X, Y)$ is not the same as $(Y, X)$.

### The Cartesian Product ($A \times B$)
The **Cartesian Product** of two sets $A$ and $B$, denoted $A \times B$, is the set of **every possible ordered pair** where the first element comes from $A$ and the second comes from $B$:
$$A \times B = \{(a, b) \mid a \in A \text{ and } b \in B\}$$

> **Simple Example:**  
> Let $A = \{\text{Shirt}, \text{Hoodie}\}$ and $B = \{\text{Jeans}, \text{Shorts}\}$.  
> Then $A \times B$ is all possible outfits:  
> $$A \times B = \{(\text{Shirt}, \text{Jeans}), (\text{Shirt}, \text{Shorts}), (\text{Hoodie}, \text{Jeans}), (\text{Hoodie}, \text{Shorts})\}$$  
> If $|A| = m$ and $|B| = n$, then $|A \times B| = m \times n$. Here, $2 \times 2 = 4$ outfits.

---

## 3.2 What is a Binary Relation?

> [!NOTE]
> **Intuition:**  
> A relation is just a way of saying: *"These two specific things are connected."*  
> Out of all possible pairings in the universe ($A \times B$), a relation picks out only the pairs that satisfy a specific rule.

### Formal Definition:
A **binary relation** $R$ from set $A$ to set $B$ is simply **any subset** of $A \times B$:
$$R \subseteq A \times B$$
If $(a, b) \in R$, we say *"a is related to b by R"*, often written as:
$$a \, R \, b$$

When $A = B$, we say $R$ is a **relation on $A$** ($R \subseteq A \times A$).

### Concrete Real-World Examples:
1. **"Is strictly less than" ($<$) on numbers $\{1, 2, 3\}$:**
   - Is $1 < 2$? Yes $\implies (1, 2) \in R$.
   - Is $2 < 1$? No $\implies (2, 1) \notin R$.
   - Is $1 < 1$? No $\implies (1, 1) \notin R$.
   - The relation as a set of pairs is:
     $$R = \{(1, 2), (1, 3), (2, 3)\}$$

2. **"Divides evenly" ($\mid$) on positive integers $\{1, 2, 4\}$:**
   - $1 \mid 1$ (yes), $1 \mid 2$ (yes), $1 \mid 4$ (yes).
   - $2 \mid 2$ (yes), $2 \mid 4$ (yes), but $2 \nmid 1$ (no).
   - $4 \mid 4$ (yes), but $4 \nmid 1$ (no), $4 \nmid 2$ (no).
   - $$R = \{(1, 1), (1, 2), (1, 4), (2, 2), (2, 4), (4, 4)\}$$

---

## 3.3 The Three Ways to Represent a Relation

You can describe any relation in three equivalent ways:

### 1. Roster Form (Set of Ordered Pairs)
List the pairs explicitly:
$$R = \{(1, 1), (1, 2), (2, 3), (3, 3)\} \quad \text{on } A = \{1, 2, 3\}$$

### 2. The 0-1 Matrix Representation ($M_R$)
Computers love matrices. Let $A = \{a_1, a_2, \dots, a_n\}$.  
Create an $n \times n$ table of zeros and ones:
$$M_R[i, j] = \begin{cases} 1 & \text{if } (a_i, a_j) \in R \\ 0 & \text{if } (a_i, a_j) \notin R \end{cases}$$
- **Row $i$** represents the starting element $a_i$.
- **Column $j$** represents the target element $a_j$.

For our example $R = \{(1, 1), (1, 2), (2, 3), (3, 3)\}$ on $\{1, 2, 3\}$:
$$M_R = \begin{pmatrix}
1 & 1 & 0 \\
0 & 0 & 1 \\
0 & 0 & 1
\end{pmatrix}$$
*(Look at Row 1: $(1, 1)=1, (1, 2)=1, (1, 3)=0$.)*

### 3. The Directed Graph (Digraph)
Draw each element of set $A$ as a circle (**vertex**).  
If $(a, b) \in R$, draw an arrow from $a$ pointing to $b$.  
If $(a, a) \in R$, draw an arrow that loops back into $a$ (**self-loop**).

```mermaid
graph LR
    1((1)) --> 1
    1 --> 2((2))
    2 --> 3((3))
    3 --> 3
```

---

## 3.4 How Many Different Relations Can Exist on a Set?

Suppose a set $A$ has $n$ elements ($|A| = n$). How many different relations can we construct on $A$?

### The Intuitive Derivation:
1. The Cartesian product $A \times A$ has $n \times n = n^2$ possible ordered pairs.
2. In the 0-1 matrix $M_R$, there are $n^2$ slots (cells).
3. For every single slot, we have exactly **2 independent choices**: put a `1` (include the pair) or put a `0` (exclude the pair).
4. By the rule of product:
   $$\text{Total Relations} = \underbrace{2 \times 2 \times \dots \times 2}_{n^2 \text{ times}} = 2^{n^2}$$

> **Check with $n = 2$:**  
> Let $A = \{a, b\}$. Then $n = 2$.  
> Total relations $= 2^{2^2} = 2^4 = 16$ possible relations.

---

## 3.5 The Core Properties of Relations (Explained Intuitively)

Every relation can possess or lack certain fundamental behaviors. Here is the complete breakdown:

```mermaid
classDiagram
    class RelationProperties {
        +Reflexive: Everyone points to themselves
        +Irreflexive: Nobody points to themselves
        +Symmetric: Every arrow is a two-way street
        +Antisymmetric: Never two-way between distinct nodes
        +Asymmetric: Strictly one-way with no self-loops
        +Transitive: Shortcut routes exist for every two-hop journey
    }
```

### 1. Reflexive Relation
- **Intuition:** *"Self-love."* Every single element is related to itself.
- **Formal Definition:** $\forall a \in A, \, (a, a) \in R$.
- **Matrix View:** Every entry on the **main diagonal** is `1` ($m_{ii} = 1$ for all $i$).
- **Digraph View:** Every single vertex has a self-loop.
- **Everyday Analogy:** "Has the same birth date as" (you always have the same birth date as yourself).
- **Mathematical Example:** Less-than-or-equal-to ($\le$): $5 \le 5$ is true for all numbers.

#### Counting Reflexive Relations on a Set of Size $n$:
- Total slots in matrix $= n^2$.
- The $n$ diagonal slots **must** all be set to `1` (0 choices for diagonal; they are fixed).
- The remaining $n^2 - n = n(n - 1)$ off-diagonal slots can be chosen freely (either 0 or 1).
$$\text{Number of Reflexive Relations} = 2^{n(n - 1)}$$

---

### 2. Irreflexive Relation
- **Intuition:** *"No self-love."* Not a single element is related to itself.
- **Formal Definition:** $\forall a \in A, \, (a, a) \notin R$.
- **Matrix View:** Every entry on the **main diagonal** is `0` ($m_{ii} = 0$ for all $i$).
- **Digraph View:** Zero vertices have self-loops.
- **Everyday Analogy:** "Is strictly taller than" (nobody can be taller than themselves).
- **Mathematical Example:** Strict inequality ($<$): $x < x$ is never true.

> [!WARNING]
> **Crucial Common Trap:**  
> *Irreflexive is NOT simply the negation of reflexive!*  
> If some elements have self-loops and others do not (e.g., $R = \{(1, 1), (1, 2)\}$ on $\{1, 2\}$), the relation is:
> - **NOT reflexive** (because $(2, 2)$ is missing).
> - **NOT irreflexive** (because $(1, 1)$ is present).  
> It is **neither**!

---

### 3. Symmetric Relation
- **Intuition:** *"Two-way street."* If $a$ points to $b$, then $b$ must point back to $a$.
- **Formal Definition:** $\forall a, b \in A, \, (a, b) \in R \implies (b, a) \in R$.
- **Matrix View:** The matrix is symmetric across the main diagonal: $M_R = M_R^T$ ($m_{ij} = m_{ji}$).
- **Digraph View:** If there is an arrow from $a$ to $b$, there is always an arrow back from $b$ to $a$.
- **Everyday Analogy:** "Is a sibling of" (if Alice is Bob's sibling, Bob is Alice's sibling).
- **Mathematical Example:** "Is equal to" ($=$), or congruence modulo $m$ ($a \equiv b \pmod m$).

#### Counting Symmetric Relations on a Set of Size $n$:
- The $n$ diagonal elements can be chosen independently ($2^n$ ways).
- The remaining $n^2 - n$ off-diagonal elements come in $\frac{n(n-1)}{2}$ symmetric pairs $\{ (a_i, a_j), (a_j, a_i) \}$.
- Once you choose the value for $(a_i, a_j)$, the value for $(a_j, a_i)$ is automatically fixed to match it!
- So there are $\frac{n(n-1)}{2}$ independent decisions (2 choices each).
$$\text{Number of Symmetric Relations} = 2^n \times 2^{\frac{n(n-1)}{2}} = 2^{\frac{n(n+1)}{2}}$$

---

### 4. Antisymmetric Relation (The Most Misunderstood Property!)
- **Intuition:** *"No mutual pointing between distinct elements."*  
  Two *different* elements can **never** point to each other! If $a \ne b$, you can have $a \to b$, or $b \to a$, or neither—but **never both**!
- **Formal Definition:** $\forall a, b \in A, \, ((a, b) \in R \land (b, a) \in R) \implies a = b$.
- **Matrix View:** If $i \ne j$ and $m_{ij} = 1$, then $m_{ji}$ **must be 0**. (They can both be 0, but cannot both be 1).
- **Digraph View:** Between any two distinct nodes, there is at most one directed arrow (never a double arrow).
- **Self-Loops Allowed?** **YES!** Self-loops $(a, a)$ do not violate antisymmetry because when $a = b$, the condition $(a, b) \in R \land (b, a) \in R$ just means $(a, a) \in R$, which is allowed!
- **Mathematical Example:** Less-than-or-equal-to ($\le$). If $x \le y$ and $y \le x$, then $x$ must equal $y$.

#### Counting Antisymmetric Relations on a Set of Size $n$:
- The $n$ diagonal slots can each be 0 or 1 ($2^n$ choices).
- For each of the $\frac{n(n-1)}{2}$ distinct pairs of vertices $\{i, j\}$:
  1. $(i, j) \in R$ and $(j, i) \notin R$ (Option 1)
  2. $(i, j) \notin R$ and $(j, i) \in R$ (Option 2)
  3. Neither is in $R$ (Option 3)  
  *(Both cannot be in $R$! So there are 3 valid options per pair).*
$$\text{Number of Antisymmetric Relations} = 2^n \times 3^{\frac{n(n-1)}{2}}$$

---

### 5. Asymmetric Relation
- **Intuition:** *"Strictly one-way street, with zero self-loops."*
- **Formal Definition:** $\forall a, b \in A, \, (a, b) \in R \implies (b, a) \notin R$.
- **Relationship to others:**
  $$\text{Asymmetric} \iff \text{Antisymmetric} + \text{Irreflexive}$$
- **Counting:** Since diagonal must be all zeros (1 choice), only the 3 choices for each off-diagonal pair remain:
  $$\text{Number of Asymmetric Relations} = 3^{\frac{n(n-1)}{2}}$$

---

### 6. Transitive Relation
- **Intuition:** *"The friend of my friend is my friend."*  
  If there is a two-hop path from $a$ to $c$ through an intermediate step $b$, there must be a direct express highway from $a$ to $c$.
- **Formal Definition:** $\forall a, b, c \in A, \, ((a, b) \in R \land (b, c) \in R) \implies (a, c) \in R$.
- **Matrix View:** If $M_R^{[2]} = M_R \odot M_R$ (Boolean square of $M_R$), then wherever $M_R^{[2]}$ has a 1, $M_R$ must also have a 1.
- **Everyday Analogy:** "Is an ancestor of" (if $A$ is an ancestor of $B$, and $B$ is an ancestor of $C$, then $A$ is an ancestor of $C$).
- **Mathematical Example:** Divisibility ($\mid$). If $2 \mid 4$ and $4 \mid 12$, then $2 \mid 12$.

```mermaid
graph LR
    a((a)) -->|"(a, b)"| b((b))
    b -->|"(b, c)"| c((c))
    a -.->|"MUST EXIST: (a, c)"| c
```

---

## 3.6 Summary Comparison of Relational Properties

Let's test these properties on small examples over $A = \{1, 2, 3\}$:

| Relation $R$ | Reflexive? | Irreflexive? | Symmetric? | Antisymmetric? | Transitive? | Why? |
| :--- | :---: | :---: | :---: | :---: | :---: | :--- |
| $\{(1, 1), (2, 2), (3, 3)\}$ |  Yes | ❌ No |  Yes |  Yes |  Yes | Equality relation. Diagonal only. |
| $\{(1, 2), (2, 1)\}$ | ❌ No |  Yes |  Yes | ❌ No | ❌ No | Missing $(1, 1)$ and $(2, 2)$ to be transitive! |
| $\{(1, 2), (2, 3), (1, 3)\}$ | ❌ No |  Yes | ❌ No |  Yes |  Yes | Strict order ($<$). Transitive shortcut $(1, 3)$ present. |
| $\{(1, 1), (1, 2), (2, 1)\}$ | ❌ No | ❌ No |  Yes | ❌ No | ❌ No | Has $(1, 1)$ but lacks $(2, 2), (3, 3)$. $(2, 1) \land (1, 2) \implies (2, 2)$ missing. |
| $\emptyset$ (Empty relation) | ❌ No |  Yes |  Yes |  Yes |  Yes | Vacuously true for symmetry, antisymmetry, and transitivity! |

> [!TIP]
> **Vacuous Truth Explained:**  
> If an implication says *"IF pigs can fly, THEN the moon is made of green cheese"*, the statement is mathematically TRUE because the hypothesis never happens!  
> In the empty relation $\emptyset$, there are NO pairs $(a, b)$. Therefore, you can never find a counterexample to disprove symmetry or transitivity. Hence, $\emptyset$ is automatically symmetric, antisymmetric, and transitive!

---

## 3.7 Composition of Relations ($S \circ R$)

### The Analogy: Connecting Flights
Imagine you want to travel from city $a$ to city $c$:
- Relation $R$ connects cities in country $A$ to hub cities in country $B$.
- Relation $S$ connects hub cities in country $B$ to destination cities in country $C$.
- The **composition** $S \circ R$ connects country $A$ directly to country $C$ if there is at least one intermediate hub $b \in B$ where you can change flights!

```mermaid
graph LR
    subgraph Set_A ["Set A"]
        a["Alice"]
    end
    subgraph Set_B ["Set B"]
        b["Project Alpha"]
    end
    subgraph Set_C ["Set C"]
        c["Server 01"]
    end

    a -->|"R: Assigned to"| b
    b -->|"S: Runs on"| c
    a -.->|"S ∘ R: Has access to"| c
```

### Formal Definition:
Let $R \subseteq A \times B$ and $S \subseteq B \times C$. The composition $S \circ R \subseteq A \times C$ is:
$$S \circ R = \{(a, c) \mid \exists b \in B \text{ such that } (a, b) \in R \text{ and } (b, c) \in S\}$$

> [!IMPORTANT]
> **Order of Evaluation Notice:**  
> In $S \circ R$, **$R$ is applied first, and $S$ is applied second!**  
> We read it right-to-left, just like function composition $(g \circ f)(x) = g(f(x))$.

### Computing Composition Using Boolean Matrix Multiplication
If $M_R$ is the matrix for $R$ and $M_S$ is the matrix for $S$:
$$M_{S \circ R} = M_R \odot M_S$$
The Boolean product $\odot$ is calculated exactly like normal matrix multiplication, except:
- Standard addition ($+$) is replaced by **Boolean OR** ($\lor$).
- Standard multiplication ($\times$) is replaced by **Boolean AND** ($\land$).

#### Step-by-Step Worked Example:
Let $A = B = C = \{1, 2, 3\}$.  
Let $R = \{(1, 2), (2, 3), (3, 1)\}$  
Let $S = \{(2, 1), (2, 2), (3, 2)\}$

Write down their matrices:
$$M_R = \begin{pmatrix} 0 & 1 & 0 \\ 0 & 0 & 1 \\ 1 & 0 & 0 \end{pmatrix}, \quad M_S = \begin{pmatrix} 0 & 0 & 0 \\ 1 & 1 & 0 \\ 0 & 1 & 0 \end{pmatrix}$$

Now compute entry $[M_R \odot M_S]_{1, 1}$ (Row 1 of $M_R$ with Column 1 of $M_S$):
$$[0 \land 0] \lor [1 \land 1] \lor [0 \land 0] = 0 \lor 1 \lor 0 = 1$$
This means $(1, 1) \in S \circ R$. (Why? Because $(1, 2) \in R$ and $(2, 1) \in S$. The intermediate hop was 2!)

Computing all entries:
$$M_{S \circ R} = \begin{pmatrix} 1 & 1 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 0 \end{pmatrix} \implies S \circ R = \{(1, 1), (1, 2), (2, 2)\}$$


---

# 4. Module 2: Equivalence Relations, Partitions & Warshall's Algorithm

## 4.1 Equivalence Relations: Grouping Things that "Behave the Same"

In the real world, we constantly classify objects into categories:
- In an airport terminal, passengers are grouped by **Flight Number**.
- In geometry, triangles are grouped by **Congruence** (same shape and size).
- In programming, numbers are grouped by their **Parity** (Even or Odd).

### Mathematical Definition:
A relation $R$ on set $A$ is an **equivalence relation** if and only if it satisfies all three axioms:
1. **Reflexive:** $a \, R \, a$ (everything is equivalent to itself).
2. **Symmetric:** $a \, R \, b \implies b \, R \, a$ (if $a$ is equivalent to $b$, $b$ is equivalent to $a$).
3. **Transitive:** $(a \, R \, b \land b \, R \, c) \implies a \, R \, c$ (equivalence transfers across intermediate links).

---

## 4.2 Equivalence Classes & Partitions

### What is an Equivalence Class?
Let $R$ be an equivalence relation on set $A$. Take an element $a \in A$.  
The **equivalence class** of $a$, denoted $[a]$ or $[a]_R$, is the collection of all elements in $A$ that are related to $a$:
$$[a] = \{x \in A \mid (a, x) \in R\}$$

### The Magic Property of Equivalence Classes:
Take any two elements $a$ and $b$:
$$\text{Either } [a] = [b] \quad \text{OR} \quad [a] \cap [b] = \emptyset$$
There is **no in-between**! Equivalence classes NEVER partially overlap. They are either 100% identical or completely disjoint.

### What is a Partition?
A **partition** of a set $A$ means slicing $A$ into non-empty, non-overlapping slices (called blocks) such that every element of $A$ ends up in exactly one slice.

```mermaid
flowchart TD
    subgraph Set_Z ["Set of Integers ℤ"]
        direction LR
        subgraph Block0 ["Class [0]: Multiples of 3"]
            z0["..., -6, -3, 0, 3, 6, 9, ..."]
        end
        subgraph Block1 ["Class [1]: Remainder 1"]
            z1["..., -5, -2, 1, 4, 7, 10, ..."]
        end
        subgraph Block2 ["Class [2]: Remainder 2"]
            z2["..., -4, -1, 2, 5, 8, 11, ..."]
        end
    end
```

> [!IMPORTANT]
> **The Fundamental Theorem of Equivalence Relations:**  
> 1. Every equivalence relation on $A$ splits $A$ into a partition of disjoint equivalence classes.
> 2. Conversely, every partition of $A$ defines an equivalence relation where two items are related if and only if they sit in the same slice.

---

## 4.3 Closures of Relations: "Repairing" Missing Properties

Suppose you have a relation $R$ that lacks a desired property $\mathbf{P}$ (e.g., it is not transitive).  
The **closure** of $R$ with respect to $\mathbf{P}$ is the **smallest possible relation $S$** containing $R$ that satisfies $\mathbf{P}$.
- You only add the absolute minimum necessary pairs. You never delete pairs!

```mermaid
flowchart TD
    Original["Relation R (Missing properties)"]
    Original -->|"Add diagonal pairs: R ∪ Δ"| RC["Reflexive Closure: r(R)"]
    Original -->|"Add reversed pairs: R ∪ R⁻¹"| SC["Symmetric Closure: s(R)"]
    Original -->|"Add all indirect paths: R⁺ = ∪ Rᵏ"| TC["Transitive Closure: t(R)"]
```

### 1. Reflexive Closure: $r(R)$
- **How to fix:** Add all missing diagonal self-loops $(a, a)$.
- **Formula:** $r(R) = R \cup \Delta$, where $\Delta = \{(a, a) \mid a \in A\}$.
- **Matrix:** $M_{r(R)} = M_R \lor I_n$ (bitwise OR with identity matrix).

### 2. Symmetric Closure: $s(R)$
- **How to fix:** Whenever $(a, b)$ exists, ensure $(b, a)$ also exists.
- **Formula:** $s(R) = R \cup R^{-1}$.
- **Matrix:** $M_{s(R)} = M_R \lor M_R^T$ (bitwise OR with transpose matrix).

### 3. Transitive Closure: $t(R)$
- **How to fix:** If there is any multi-hop path from $a$ to $b$ through one or more intermediate nodes, add the shortcut $(a, b)$!
- **Formula:**
  $$t(R) = R \cup R^2 \cup R^3 \cup \dots \cup R^n$$
  (Where $n$ is the number of vertices in the set).

---

## 4.4 Warshall's Algorithm: Transitive Closure in $O(n^3)$

Computing $R \cup R^2 \cup \dots \cup R^n$ by standard matrix multiplication takes $O(n^4)$ steps. In 1962, Stephen Warshall discovered an algorithm that solves this in $O(n^3)$ using **dynamic programming**.

### The Core Intuition:
Imagine vertices are labeled $1, 2, 3, \dots, n$.  
We build a sequence of matrices: $W^{(0)}, W^{(1)}, W^{(2)}, \dots, W^{(n)}$.

- **$W^{(0)}$:** Is the starting adjacency matrix (only direct edges, 0 intermediate hops).
- **$W^{(1)}$:** Allows vertex **1** to be used as an intermediate layover.
- **$W^{(2)}$:** Allows vertices **1 and 2** to be used as layovers.
- **$W^{(k)}$:** Allows vertices **$\{1, 2, \dots, k\}$** to be used as layovers.
- **$W^{(n)}$:** Allows **ANY** vertex to be used as a layover $\implies$ This is the complete Transitive Closure!

### The Update Formula:
At step $k$:
$$w_{ij}^{(k)} = w_{ij}^{(k-1)} \lor \left( w_{ik}^{(k-1)} \land w_{kj}^{(k-1)} \right)$$

### The Practical Rule for Hand Calculation:
To compute $W^{(k)}$ from $W^{(k-1)}$:
1. **Copy Row $k$ and Column $k$** exactly as they are (they never change during step $k$).
2. Look at **Column $k$**: Find every row $i$ that has a `1` ($w_{ik} = 1$).
3. Look at **Row $k$**: Find every column $j$ that has a `1` ($w_{kj} = 1$).
4. For every such combination $(i, j)$, set $W^{(k)}[i, j] = 1$!

---

### 📝 Complete Walkthrough of Warshall's Algorithm

Let $V = \{1, 2, 3, 4\}$. Suppose the starting relation has directed edges:
$$E = \{(1, 2), (2, 4), (4, 1), (4, 3)\}$$

```mermaid
graph LR
    1((1)) --> 2((2))
    2 --> 4((4))
    4 --> 1
    4 --> 3((3))
```

#### Step 0: Initial Adjacency Matrix $W^{(0)}$
$$W^{(0)} = \begin{pmatrix}
0 & 1 & 0 & 0 \\
0 & 0 & 0 & 1 \\
0 & 0 & 0 & 0 \\
1 & 0 & 1 & 0
\end{pmatrix}$$

---

#### Step 1: $k = 1$ (Intermediate node: Vertex 1)
- Copy Row 1: `[0, 1, 0, 0]`
- Copy Col 1: `[0, 0, 0, 1]^T`
- In Col 1, where do we have a 1? **Row 4** ($w_{41} = 1$).
- In Row 1, where do we have a 1? **Col 2** ($w_{12} = 1$).
- Combine them: Can we go from 4 to 2 through 1? Yes! ($4 \to 1 \to 2$).
- Therefore, set **$w_{42} = 1$**.

$$W^{(1)} = \begin{pmatrix}
0 & 1 & 0 & 0 \\
0 & 0 & 0 & 1 \\
0 & 0 & 0 & 0 \\
1 & \mathbf{1} & 1 & 0
\end{pmatrix}$$

---

#### Step 2: $k = 2$ (Intermediate node: Vertex 2)
- Copy Row 2: `[0, 0, 0, 1]`
- Copy Col 2: `[1, 0, 0, 1]^T` (Rows 1 and 4 have 1s in Col 2!)
- In Row 2, Col 4 has a 1 ($w_{24} = 1$).
- Connections through 2:
  - From Row 1: $1 \to 2 \to 4 \implies$ set **$w_{14} = 1$**.
  - From Row 4: $4 \to 2 \to 4 \implies$ set **$w_{44} = 1$** (a cycle back to 4!).

$$W^{(2)} = \begin{pmatrix}
0 & 1 & 0 & \mathbf{1} \\
0 & 0 & 0 & 1 \\
0 & 0 & 0 & 0 \\
1 & 1 & 1 & \mathbf{1}
\end{pmatrix}$$

---

#### Step 3: $k = 3$ (Intermediate node: Vertex 3)
- Look at Row 3: It is all zeros `[0, 0, 0, 0]`.
- Vertex 3 has no outgoing edges! Nobody can use vertex 3 as an intermediate stepping stone to reach anywhere else.
- Therefore, no new 1s are added:
$$W^{(3)} = W^{(2)} = \begin{pmatrix}
0 & 1 & 0 & 1 \\
0 & 0 & 0 & 1 \\
0 & 0 & 0 & 0 \\
1 & 1 & 1 & 1
\end{pmatrix}$$

---

#### Step 4: $k = 4$ (Intermediate node: Vertex 4)
- Look at Col 4: Rows 1, 2, and 4 have 1s!
- Look at Row 4: Columns 1, 2, 3, and 4 have 1s!
- This means ANY row that reaches 4 can now reach ALL columns that 4 reaches!
  - Row 1 reaches 4 $\implies$ Row 1 can now reach cols 1, 2, 3, 4!
  - Row 2 reaches 4 $\implies$ Row 2 can now reach cols 1, 2, 3, 4!
  - Row 4 already reaches cols 1, 2, 3, 4.

$$W^{(4)} = \begin{pmatrix}
\mathbf{1} & 1 & \mathbf{1} & 1 \\
\mathbf{1} & \mathbf{1} & \mathbf{1} & 1 \\
0 & 0 & 0 & 0 \\
1 & 1 & 1 & 1
\end{pmatrix}$$

**Result:** $W^{(4)}$ is the final Transitive Closure matrix!  
Notice that vertices 1, 2, and 4 can all reach each other (they form a strongly connected cycle), while vertex 3 can be reached from all of them, but vertex 3 can reach nobody.


---

# 5. Module 3: Partially Ordered Sets (POSETs) and Lattices

## 5.1 What is a Partial Order?

In everyday life, not everything can be compared in a straight single line:
- In a university curriculum, Calculus I must be taken before Calculus II. But does Calculus I have to be taken before Introduction to Psychology? No! They are **incomparable**.
- In family trees, you are descended from your grandmother, but you are not descended from your cousin, nor is your cousin descended from you.

### Formal Definition of a POSET:
A relation $R$ on set $S$ is called a **partial ordering** if it satisfies three axioms:
1. **Reflexive:** $a \preceq a$ (every element is related to itself).
2. **Antisymmetric:** If $a \preceq b$ and $b \preceq a$, then $a = b$ (you cannot have mutual ordering between different things).
3. **Transitive:** If $a \preceq b$ and $b \preceq c$, then $a \preceq c$ (prerequisites cascade).

The pair $(S, \preceq)$ is called a **Partially Ordered Set** or **POSET**.

---

## 5.2 Comparable vs. Incomparable & Total Orders

- Two elements $a, b \in S$ are **comparable** if either $a \preceq b$ or $b \preceq a$.
- If neither holds, they are **incomparable** (written $a \parallel b$).
- **Total Order (Linear Order / Chain):** If **every single pair** in $S$ is comparable, then there are no branching paths—everything sits on a single straight line.
  - Example of Total Order: $(\mathbb{R}, \le)$. Every real number is $\le$ or $\ge$ every other real number.
  - Example of Partial Order: Divisibility $(\mathbb{Z}^+, \mid)$. Here $2 \nmid 3$ and $3 \nmid 2$. Thus, 2 and 3 are incomparable.

---

## 5.3 Hasse Diagrams: The Clean Visual Representation

Drawing a full directed graph for a poset creates a mess of redundant arrows.

```mermaid
graph BT
    subgraph MessyDigraph ["Full Digraph: Messy with loops and shortcuts"]
        m1((1)) --> m1
        m2((2)) --> m2
        m4((4)) --> m4
        m1 --> m2
        m2 --> m4
        m1 --> m4
    end

    subgraph CleanHasse ["Hasse Diagram: Clean, elegant, upward"]
        h1((1)) --- h2((2))
        h2 --- h4((4))
    end
```

### The 3 Rules to Draw a Hasse Diagram:
1. **Delete all self-loops:** Because reflexivity is already assumed for every element.
2. **Delete all transitive shortcut edges:** If $a \prec b$ and $b \prec c$, do not draw an edge directly from $a$ to $c$.
3. **Draw edges strictly pointing upward without arrowheads:** If $a \prec b$, place $b$ physically higher on the page than $a$, and connect them with a plain line.

#### Classic Example 1: Divisors of 12 under Divisibility ($D_{12}, \mid$)
Divisors of 12 are $\{1, 2, 3, 4, 6, 12\}$.
- $1$ divides everything $\implies$ sits at the bottom.
- $2$ and $3$ sit on the next level.
- $4$ is above $2$. $6$ is above both $2$ and $3$.
- $12$ is above both $4$ and $6$.

```mermaid
graph BT
    1((1)) --- 2((2))
    1 --- 3((3))
    2 --- 4((4))
    2 --- 6((6))
    3 --- 6
    4 --- 12((12))
    6 --- 12
```

#### Classic Example 2: Power Set of $\{a, b, c\}$ under Subset Inclusion ($\mathcal{P}(S), \subseteq$)
Forms a 3D cube structure!

```mermaid
graph BT
    empty["∅"] --- a["{a}"]
    empty --- b["{b}"]
    empty --- c["{c}"]
    a --- ab["{a, b}"]
    a --- ac["{a, c}"]
    b --- ab
    b --- bc["{b, c}"]
    c --- ac
    c --- bc
    ab --- abc["{a, b, c}"]
    ac --- abc
    bc --- abc
```

---

## 5.4 Extremal Elements: Maximal, Minimal, Greatest, and Least

Students often confuse *Maximal* with *Greatest*. Here is the clear distinction:

| Concept | Plain English Meaning | Can there be more than one? | Must it be comparable to everyone? |
| :--- | :--- | :---: | :---: |
| **Maximal Element** | *"Nobody is above you."* (A peak on a mountain range). | **Yes**, can have multiple. | No. |
| **Minimal Element** | *"Nobody is below you."* (A valley floor). | **Yes**, can have multiple. | No. |
| **Greatest (Maximum)** | *"You are strictly above EVERY single person in the set."* | **No! Strictly unique** (if it exists). | **Yes**, must compare with all. |
| **Least (Minimum)** | *"You are strictly below EVERY single person in the set."* | **No! Strictly unique** (if it exists). | **Yes**, must compare with all. |

> **Analogy:**  
> In a company with two separate co-CEOs who do not report to each other, both are **maximal** (nobody is above them). But the company has **no greatest element** because neither CEO reports to the other!

### Bounds of a Subset $A \subseteq S$:
- **Upper Bound of $A$:** Any element $u \in S$ that sits above or equal to every member of $A$.
- **Lower Bound of $A$:** Any element $v \in S$ that sits below or equal to every member of $A$.
- **LUB (Least Upper Bound / Supremum / Join $\vee$):** The lowest among all upper bounds.
- **GLB (Greatest Lower Bound / Infimum / Meet $\wedge$):** The highest among all lower bounds.

---

## 5.5 Lattices: Ceilings and Floors

### What is a Lattice?
A poset $(L, \preceq)$ is called a **lattice** if **every pair of elements $\{a, b\}$ has both**:
1. A unique **Least Upper Bound (LUB)**, denoted $a \vee b$ (**Join**).
2. A unique **Greatest Lower Bound (GLB)**, denoted $a \wedge b$ (**Meet**).

> **Intuition:**  
> A lattice is a structure where, whenever you pick any two nodes, they are guaranteed to have a unique common ceiling and a unique common floor.

### When is a Poset NOT a Lattice?
A poset fails to be a lattice if you can find two elements that:
- Have **no common upper bound**, OR
- Have **multiple competing minimal upper bounds** (so none is strictly the *least*).

```mermaid
graph BT
    subgraph NotALattice ["NOT a Lattice: No unique LUB for {a, b}"]
        c1((c))
        d1((d))
        a1((a)) --- c1
        a1 --- d1
        b1((b)) --- c1
        b1 --- d1
    end
```
*(In the diagram above, both $c$ and $d$ are upper bounds for $\{a, b\}$, but neither is below the other! So there is NO unique Least Upper Bound. Thus, it is NOT a lattice).*

---

## 5.6 Special Lattices: Bounded, Distributive, and Boolean

```mermaid
flowchart TD
    L["Lattice (L, ∨, ∧)"] -->|"Has global bottom 0 & top 1"| B["Bounded Lattice"]
    L -->|"Operations distribute"| D["Distributive Lattice"]
    B & D -->|"Bounded + Distributive + Complements"| Bool["Boolean Lattice / Boolean Algebra"]
    B -->|"Every element has an inverse complement"| C["Complemented Lattice"]
```

### 1. Bounded Lattice
A lattice is **bounded** if it has:
- A global bottom element denoted **$0$** (least element: $a \wedge 0 = 0, a \vee 0 = a$).
- A global top element denoted **$1$** (greatest element: $a \wedge 1 = a, a \vee 1 = 1$).

### 2. Distributive Lattice
A lattice is **distributive** if Meet distributes over Join, and Join distributes over Meet:
$$a \wedge (b \vee c) = (a \wedge b) \vee (a \wedge c)$$
$$a \vee (b \wedge c) = (a \vee b) \wedge (a \vee c)$$

> [!IMPORTANT]
> **Birkhoff's Forbidden Sublattice Theorem:**  
> A lattice is distributive **if and only if** it does NOT contain a copy of either:
> 1. The **Pentagon ($N_5$)**
> 2. The **Diamond ($M_3$)**

```mermaid
graph BT
    subgraph N5 ["The Pentagon N₅ (Forbidden)"]
        0_1["0"] --- a_1["a"]
        0_1 --- b_1["b"]
        b_1 --- c_1["c"]
        a_1 --- 1_1["1"]
        c_1 --- 1_1
    end

    subgraph M3 ["The Diamond M₃ (Forbidden)"]
        0_2["0"] --- a_2["a"]
        0_2 --- b_2["b"]
        0_2 --- c_2["c"]
        a_2 --- 1_2["1"]
        b_2 --- 1_2
        c_2 --- 1_2
    end
```

### 3. Complemented Lattice
In a bounded lattice with $0$ and $1$, an element $a'$ is a **complement** of $a$ if:
$$a \vee a' = 1 \quad \text{and} \quad a \wedge a' = 0$$
If every element has at least one complement, the lattice is **complemented**.

### 4. Boolean Lattice (Boolean Algebra)
A lattice that is **both Distributive and Complemented** is a **Boolean Lattice**.
- Complements are always unique in a Boolean lattice.
- Every finite Boolean lattice has $2^k$ elements (its size is always a power of 2!).
- The power set $(\mathcal{P}(S), \subseteq)$ is the canonical Boolean lattice.


---

# 6. Module 4: Algebraic Structures & Group Theory

## 6.1 What is a Binary Operation?

A **binary operation** $*$ on a set $S$ is a machine that takes **two elements** from $S$ and produces a single output:
$$*: S \times S \to S$$

Think of ordinary operations:
- Addition ($+$) takes $2$ and $3$ to give $5$.
- Subtraction ($-$) takes $5$ and $3$ to give $2$.

---

## 6.2 The Five-Step Axiom Ladder (Single Operation)

Algebraic structures are classified by which fundamental axioms they satisfy. Think of this as unlocking levels in a game:

```mermaid
flowchart LR
    L0["Set + Operation"] -->|"+ Closure"| L1["Groupoid"]
    L1 -->|"+ Associativity"| L2["Semigroup"]
    L2 -->|"+ Identity Element"| L3["Monoid"]
    L3 -->|"+ Inverses"| L4["Group"]
    L4 -->|"+ Commutativity"| L5["Abelian Group"]
```

### The 5 Axioms Decoded:

#### 1. Closure:
For any $a, b \in S$, the result $a * b$ must stay inside $S$.  
*Violation Example:* The set of odd numbers under addition $\{1, 3, 5, \dots\}$ is NOT closed because $1 + 3 = 4$ (even, escaped the set!).

#### 2. Associativity:
Parentheses do not matter:
$$(a * b) * c = a * (b * c)$$
*Violation Example:* Subtraction on integers: $(8 - 4) - 2 = 4 - 2 = 2$, but $8 - (4 - 2) = 8 - 2 = 6$. Not associative!

#### 3. Identity Element ($e$):
There exists a "do-nothing" element $e \in S$ such that:
$$a * e = e * a = a, \quad \forall a \in S$$
- In $(\mathbb{Z}, +)$, the identity is **$0$** ($a + 0 = a$).
- In $(\mathbb{R}, \times)$, the identity is **$1$** ($a \times 1 = a$).

#### 4. Inverse Element ($a^{-1}$):
For every element $a$, there exists an element $a^{-1}$ that can "undo" $a$ and bring you back to the identity:
$$a * a^{-1} = a^{-1} * a = e$$
- In $(\mathbb{Z}, +)$, the inverse of $5$ is **$-5$** ($5 + (-5) = 0$).
- In $(\mathbb{Q} \setminus \{0\}, \times)$, the inverse of $5$ is **$\frac{1}{5}$** ($5 \times \frac{1}{5} = 1$).

#### 5. Commutativity:
The order of inputs does not matter:
$$a * b = b * a$$
- Addition is commutative ($2 + 3 = 3 + 2$).
- Matrix multiplication is NOT commutative ($AB \ne BA$ in general).

---

### Grand Comparison Table of Classic Mathematical Sets

| Mathematical System | Closure | Associative | Identity | Inverses | Commutative | Highest Structure Achieved | Why does it stop there? |
| :--- | :---: | :---: | :---: | :---: | :---: | :--- | :--- |
| $(\mathbb{Z}^+, -)$ | ❌ | ❌ | ❌ | ❌ | ❌ | **Not even a Groupoid** | $2 - 5 = -3$ (leaves positive integers). |
| $(\mathbb{Z}, -)$ |  | ❌ | ❌ | ❌ | ❌ | **Groupoid** | Not associative: $(a-b)-c \ne a-(b-c)$. |
| $(\mathbb{Z}^+, +)$ |  |  | ❌ | ❌ |  | **Semigroup** | No identity (0 is not a positive integer). |
| $(\mathbb{N}, +)$ |  |  |  ($e=0$) | ❌ |  | **Monoid** | No negative numbers to invert positives! |
| $(\mathbb{Z}, \times)$ |  |  |  ($e=1$) | ❌ |  | **Monoid** | Inverse of 2 would be $1/2 \notin \mathbb{Z}$. |
| $(\mathbb{Z}, +)$ |  |  |  ($e=0$) |  ($-a$) |  | **Abelian Group** | Meets all 5 axioms! |
| $(\mathbb{Q}^*, \times)$ |  |  |  ($e=1$) |  ($1/a$) |  | **Abelian Group** | All non-zero fractions have multiplicative inverses. |

---

## 6.3 Order of a Group & Order of an Element

- **Order of a Group ($|G|$):** The total number of elements in $G$. Can be finite or infinite.
- **Order of an Element ($o(a)$):** The smallest positive integer $m \ge 1$ such that combining $a$ with itself $m$ times yields the identity:
  $$a^m = \underbrace{a * a * \dots * a}_{m \text{ times}} = e$$

> **Worked Example in Modular Arithmetic:**  
> Consider the group $(\mathbb{Z}_6, +_6) = \{0, 1, 2, 3, 4, 5\}$ under addition modulo 6.  
> The identity is $e = 0$.
> - For element $2$:
>   - $2^1 = 2 \ne 0$
>   - $2^2 = 2 + 2 = 4 \ne 0$
>   - $2^3 = 2 + 2 + 2 = 6 \equiv 0 \pmod 6$.
>   - Smallest power that hits the identity is $3$. Therefore, **$o(2) = 3$**!

---

## 6.4 Cyclic Groups & Generators

A group $G$ is called **cyclic** if every single element in the group can be generated by repeatedly applying the operation to one special element $g \in G$ (called a **generator**):
$$G = \langle g \rangle = \{g^k \mid k \in \mathbb{Z}\}$$

### Crucial Theorems:
1. **Every cyclic group is automatically Abelian (commutative)!**
2. In a finite cyclic group of order $n$, the number of generators is $\phi(n)$ (Euler's Totient function).
   - An element $g^k$ is a generator if and only if $\gcd(k, n) = 1$.

---

## 6.5 Symmetric Groups ($S_n$) and Permutation Cycles

A **permutation** of a set $\{1, 2, \dots, n\}$ is simply a rearrangement (bijection) of its elements.  
The set of all permutations of $n$ elements forms the **Symmetric Group** $S_n$ under composition.
- **Order of $S_n$:** $|S_n| = n!$.
- For $n \ge 3$, $S_n$ is **non-Abelian** (shuffling in different orders gives different results).

### How to Read Two-Line Notation:
$$\sigma = \begin{pmatrix} 1 & 2 & 3 & 4 \\ 3 & 4 & 2 & 1 \end{pmatrix}$$
- Top line: input elements.
- Bottom line: where they land.
- $1 \to 3$, $2 \to 4$, $3 \to 2$, $4 \to 1$.

### Converting to Disjoint Cycle Notation:
Start with $1$:
- $1 \to 3 \to 2 \to 4 \to 1$ (loop closed!).
- In cycle notation: $\sigma = (1 \, 3 \, 2 \, 4)$.

### How to Multiply (Compose) Permutations:
Let $\sigma = (1 \, 2 \, 3)$ and $\tau = (2 \, 3 \, 4)$ in $S_4$.  
Compute $\sigma \circ \tau$ by evaluating **Right-to-Left**:

1. **Trace 1:**
   - In $\tau$: 1 is not mentioned $\implies 1 \to 1$.
   - In $\sigma$: $1 \to 2$.
   - Net result: **$1 \to 2$**.
2. **Trace 2:**
   - In $\tau$: $2 \to 3$.
   - In $\sigma$: $3 \to 1$.
   - Net result: **$2 \to 1$** (closes cycle: $(1 \, 2)$).
3. **Trace 3:**
   - In $\tau$: $3 \to 4$.
   - In $\sigma$: 4 is not mentioned $\implies 4 \to 4$.
   - Net result: **$3 \to 4$**.
4. **Trace 4:**
   - In $\tau$: $4 \to 2$.
   - In $\sigma$: $2 \to 3$.
   - Net result: **$4 \to 3$** (closes cycle: $(3 \, 4)$).

$$\sigma \circ \tau = (1 \, 2)(3 \, 4)$$

---

## 6.6 Homomorphisms and Isomorphisms: Structural Twins

### Homomorphism (Structure Preserving Map):
A function $f: G \to H$ between two groups $(G, *)$ and $(H, \cdot)$ is a **homomorphism** if:
$$f(a * b) = f(a) \cdot f(b)$$
It preserves the operation: doing the math in group $G$ and then mapping over gives the exact same result as mapping first and doing the math in group $H$.

### Isomorphism ($G \cong H$):
An **isomorphism** is a homomorphism that is also a **bijection** (one-to-one and onto).
- If two groups are isomorphic, they are **identical in structural behavior**, even if their elements look completely different!
- *Example:* The group $(\mathbb{R}, +)$ is isomorphic to positive reals under multiplication $(\mathbb{R}^+, \times)$ via the exponential map $f(x) = e^x$:
  $$f(x + y) = e^{x+y} = e^x \cdot e^y = f(x) \cdot f(y)$$

---

## 6.7 Systems with Two Operations: Rings, Domains, and Fields

When we do algebra, we usually want **both Addition and Multiplication** (like solving $2x + 3 = 7$).

```mermaid
flowchart TD
    R["Ring (R, +, ·)
    (R, +) is Abelian Group
    (R, ·) is Semigroup
    Multiplication distributes over addition"] --> CR["Commutative Ring
    a · b = b · a"]
    CR --> RU["Ring with Unity
    Multiplicative Identity 1 exists"]
    RU --> ID["Integral Domain
    No Zero Divisors:
    ab = 0 ⟹ a=0 or b=0"]
    ID --> F["Field (F, +, ·)
    Every non-zero element has a
    multiplicative inverse!
    (Can divide by anything except 0)"]
```

### 1. Ring $(R, +, \cdot)$
A set with two operations:
1. $(R, +)$ is an **Abelian Group** (has addition, zero, and negatives).
2. $(R, \cdot)$ is a **Semigroup** (multiplication is closed and associative).
3. Multiplication **distributes** over addition: $a(b + c) = ab + ac$.

### 2. Integral Domain
A commutative ring with unity that has **no zero divisors**.
- In elementary school, you learned: *"If $a \times b = 0$, then either $a = 0$ or $b = 0$."*
- That is NOT always true in modular arithmetic! In $\mathbb{Z}_6$, $2 \times 3 = 6 \equiv 0 \pmod 6$, yet neither 2 nor 3 is zero! (2 and 3 are zero divisors).
- An Integral Domain forbids this behavior. Example: $(\mathbb{Z}, +, \cdot)$.

### 3. Field $(F, +, \cdot)$
The crown jewel of algebra! A commutative ring with unity where **every non-zero element has a multiplicative inverse**.
- In a field, you can perform **Addition, Subtraction, Multiplication, AND Division** (by non-zero).
- Canonical examples: Reals $\mathbb{R}$, Rationals $\mathbb{Q}$, Complex numbers $\mathbb{C}$, and finite Galois Fields $\mathbb{Z}_p$ where $p$ is a prime number!


---

# 7. Module 5: Graph Theory — Fundamentals to Advanced

## 7.1 What is a Graph?

A **graph** $G = (V, E)$ is a visual and mathematical structure consisting of:
- **Vertices ($V$):** A non-empty set of nodes (dots/points).
- **Edges ($E$):** A set of links (lines) connecting pairs of vertices.

```mermaid
graph LR
    A((A)) --- B((B))
    B --- C((C))
    C --- D((D))
    D --- A
    A --- C
```

### Graph Classifications:
1. **Simple Graph:** Undirected edges, no multiple edges between the same two nodes, no self-loops.
2. **Multigraph:** Undirected edges with multiple parallel links between the same nodes allowed (e.g., multiple flight routes between New York and London).
3. **Pseudograph:** Allows both parallel edges AND self-loops.
4. **Directed Graph (Digraph):** Edges have direction (arrows, one-way streets).

---

## 7.2 Vertex Degree & The Handshaking Theorem

### What is Degree?
- In an undirected graph, the **degree** of a vertex $v$, denoted $\deg(v)$, is the number of edges touching $v$.
  - *(A self-loop counts twice toward the degree of that vertex!)*
- **Isolated Vertex:** Degree is $0$.
- **Pendant (Leaf) Vertex:** Degree is $1$.

```mermaid
graph LR
    Iso((Isolated: deg=0))
    P1((Pendant: deg=1)) --- Hub((Hub: deg=3))
    Hub --- N1((N1))
    Hub --- N2((N2))
```

---

### 🤝 The Handshaking Theorem (Euler's Handshake)

> [!IMPORTANT]
> **The Undirected Handshaking Theorem:**  
> For any undirected graph $G = (V, E)$ with $e$ edges:
> $$\sum_{v \in V} \deg(v) = 2e$$

### Intuitive Proof (Why is it $2e$?):
Imagine a room full of people. Whenever two people shake hands, **one handshake occurs**, but **two hands are shaken**! Each edge has two ends. When you sum up the degrees of all vertices, every single edge gets counted exactly twice (once at each end).

### The Inevitable Corollary:
$$\text{In any graph, the number of vertices with ODD degree is ALWAYS EVEN!}$$
*(You can never draw a graph that has an odd number of odd-degree vertices. It is mathematically impossible!)*

#### Classic Exam Question:
*Can a graph have 7 vertices, each of degree 3?*  
**Answer:** Sum of degrees would be $7 \times 3 = 21$. But the sum of degrees must equal $2e$, which is always even. Because 21 is odd, **such a graph cannot exist**!

---

## 7.3 Special Graph Families

```mermaid
graph LR
    subgraph K3 ["Complete K₃"]
        k1((1)) --- k2((2)) --- k3((3)) --- k1
    end

    subgraph C4 ["Cycle C₄"]
        c1((1)) --- c2((2)) --- c3((3)) --- c4((4)) --- c1
    end

    subgraph Bipartite ["Complete Bipartite K₂,₃"]
        t1((T1)) --- b1((B1))
        t1 --- b2((B2))
        t1 --- b3((B3))
        t2((T2)) --- b1
        t2 --- b2
        t2 --- b3
    end
```

### 1. Complete Graph ($K_n$)
Every vertex is connected to every other distinct vertex.
- Number of edges: $e = \frac{n(n-1)}{2}$.
- Every vertex has degree $n - 1$ ($K_n$ is $(n-1)$-regular).

### 2. Cycle ($C_n, n \ge 3$)
A closed polygon of $n$ vertices. Every vertex has degree 2. Total edges $= n$.

### 3. Wheel ($W_n, n \ge 3$)
Take a cycle $C_n$ and place a central "hub" vertex in the center connected to all $n$ rim vertices.
- Total vertices: $n + 1$.
- Total edges: $2n$.

### 4. $n$-Dimensional Hypercube ($Q_n$)
Vertices are binary bitstrings of length $n$. An edge connects two bitstrings if and only if they differ in **exactly 1 bit position**.
- Total vertices: $2^n$.
- Total edges: $n \cdot 2^{n-1}$. Each vertex has degree $n$.

### 5. Bipartite Graph
A graph whose vertices can be partitioned into two disjoint sets $V_1$ and $V_2$ such that **every edge connects a vertex in $V_1$ to a vertex in $V_2$** (no edge connects two vertices within the same group).
- **The Bipartite Test Theorem:** A graph is bipartite **if and only if it contains NO odd-length cycles**! (Equivalently, it is 2-colorable).
- Complete bipartite graph $K_{m, n}$ has $m + n$ vertices and $m \times n$ edges.

---

## 7.4 Graph Representations & Isomorphism

### Adjacency Matrix ($A_G$)
An $n \times n$ matrix where $A[i, j] = 1$ if there is an edge between $v_i$ and $v_j$, else $0$.
- For undirected graphs, $A$ is symmetric.

### Path Counting via Matrix Powers:
> [!NOTE]
> **Amazing Theorem:**  
> If $A$ is the adjacency matrix of graph $G$, then the entry in Row $i$, Column $j$ of the matrix power **$A^k$** gives the **exact number of paths of length $k$** from vertex $v_i$ to vertex $v_j$!

---

### Graph Isomorphism: "Are these two drawings the same graph?"
Two graphs $G_1 = (V_1, E_1)$ and $G_2 = (V_2, E_2)$ are **isomorphic** ($G_1 \cong G_2$) if one is just a renamed/redrawn version of the other. There exists a bijection $f: V_1 \to V_2$ that preserves edge connections.

#### Invariants to Check (If any fail, they are NOT isomorphic):
1. Do they have the same number of vertices?
2. Do they have the same number of edges?
3. Do they have the exact same **degree sequence**?
4. Do they have the same number of cycles of length 3, length 4, etc.?

---

## 7.5 Eulerian vs. Hamiltonian: The Epic Distinction

Students frequently confuse these two concepts. Here is the golden memory rule:
- **E**ulerian = visits every **E**DGE.
- **H**amiltonian = visits every vertex (**H**ouse).

```mermaid
flowchart LR
    subgraph Euler ["Eulerian System (Solved by Euler in 1736)"]
        E1["Euler Path: Cross every EDGE exactly once"]
        E2["Euler Circuit: Closed tour crossing every EDGE once"]
    end

    subgraph Hamilton ["Hamiltonian System (NP-Complete / Difficult)"]
        H1["Hamiltonian Path: Visit every VERTEX exactly once"]
        H2["Hamiltonian Circuit: Closed tour visiting every VERTEX once"]
    end
```

### The Seven Bridges of Königsberg & Euler's Criteria:
Leonhard Euler solved this in 1736:
1. **Euler Circuit Exists** $\iff$ Graph is connected and **EVERY vertex has an EVEN degree**.
2. **Euler Path Exists (non-circuit)** $\iff$ Graph is connected and **EXACTLY TWO vertices have an ODD degree**.  
   *(The path must start at one odd vertex and end at the other odd vertex!)*
3. If more than 2 vertices have odd degree, **no Euler path is possible**.

### Hamiltonian Graphs:
Visits every vertex once and returns to the start without repeating vertices.
- Unlike Eulerian graphs, there is **no simple if-and-only-if characterization**. Finding a Hamiltonian circuit is NP-Complete (the Traveling Salesperson problem).
- **Dirac's Theorem (Sufficient condition):** In a simple graph with $n \ge 3$ vertices, if $\deg(v) \ge \frac{n}{2}$ for every vertex, then $G$ has a Hamiltonian circuit.
- **Ore's Theorem (Sufficient condition):** If $\deg(u) + \deg(v) \ge n$ for every non-adjacent pair $u, v$, then $G$ has a Hamiltonian circuit.

---

## 7.6 Planar Graphs & Euler's Formula

### What is a Planar Graph?
A graph is **planar** if it can be drawn on a flat sheet of paper such that **no edges cross each other**.

```mermaid
graph LR
    subgraph Crossed ["K₄ with crossed edges"]
        a1((1)) --- b1((2))
        b1 --- c1((3))
        c1 --- d1((4))
        d1 --- a1
        a1 --- c1
        b1 --- d1
    end

    subgraph PlanarRedrawn ["K₄ redrawn planarly (no crosses!)"]
        a2((1)) --- b2((2))
        b2 --- c2((3))
        c2 --- a2
        a2 --- d2((4))
        b2 --- d2
        c2 --- d2
    end
```

---

### 📐 Euler's Planar Formula
For **any connected planar graph** drawn without edge crossings:
$$v - e + r = 2$$
where:
- $v$ = number of vertices
- $e$ = number of edges
- $r$ = number of regions (faces, including the infinite outer region!)

#### Solved Problem:
*A connected planar graph has 20 vertices, each of degree 3. How many regions does it divide the plane into?*  
1. By Handshaking Theorem: $\sum \deg(v) = 20 \times 3 = 60 = 2e \implies e = 30$.
2. Plug into Euler's Formula:
   $$v - e + r = 2 \implies 20 - 30 + r = 2 \implies -10 + r = 2 \implies r = 12 \text{ regions!}$$

---

### The Planar Inequality Tests (How to Prove a Graph is NOT Planar)
1. In any connected planar simple graph with $v \ge 3$:
   $$e \le 3v - 6$$
2. If the graph has **no triangles** (girth $\ge 4$, like bipartite graphs):
   $$e \le 2v - 4$$

#### Proof that $K_5$ is Non-Planar:
- For $K_5$: $v = 5$, $e = \frac{5 \times 4}{2} = 10$.
- Apply planar bound: $e \le 3(5) - 6 = 15 - 6 = 9$.
- But $K_5$ has $10$ edges, and $10 \not\le 9$! Contradiction! Hence, **$K_5$ cannot be drawn without crossing edges**.

#### Proof that $K_{3,3}$ (Three Utilities Problem) is Non-Planar:
- For $K_{3,3}$: $v = 6$, $e = 3 \times 3 = 9$.
- $K_{3,3}$ is bipartite, so it has no triangles $\implies$ use triangle-free bound:
  $$e \le 2(6) - 4 = 12 - 4 = 8$$
- But $K_{3,3}$ has $9$ edges, and $9 \not\le 8$! Contradiction! Hence, **$K_{3,3}$ is non-planar**.

> [!IMPORTANT]
> **Kuratowski's Famous Theorem:**  
> A graph is planar **if and only if** it does not contain a subgraph that is homeomorphic to (or can be contracted to) $K_5$ or $K_{3,3}$.

---

## 7.7 Graph Coloring & The Chromatic Number ($\chi$)

### What is Graph Coloring?
Assigning colors to vertices such that **no two adjacent vertices share the same color**.
The **chromatic number**, denoted $\chi(G)$, is the absolute minimum number of colors required.

| Graph Family | Chromatic Number $\chi(G)$ | Reason |
| :--- | :---: | :--- |
| **Complete Graph $K_n$** | $n$ | Every vertex is adjacent to every other vertex; all must have different colors! |
| **Bipartite Graph $K_{m, n}$** | $2$ | Color all $V_1$ Red, all $V_2$ Blue. |
| **Even Cycle $C_{2k}$** | $2$ | Alternate Red, Blue, Red, Blue... |
| **Odd Cycle $C_{2k+1}$** | $3$ | Alternating leaves the last vertex adjacent to both colors; needs a 3rd color! |
| **Tree with $\ge 2$ nodes**| $2$ | Trees are always bipartite! |
| **Planar Graph** | $\le 4$ | **The Four Color Theorem** (proven via computer in 1976). |


---

# 8. Master Formula Reference & Exam Cheatsheet

### Counting Formulas on Set $|A| = n$
- Total Relations: $2^{n^2}$
- Reflexive Relations: $2^{n(n-1)}$
- Irreflexive Relations: $2^{n(n-1)}$
- Symmetric Relations: $2^{\frac{n(n+1)}{2}}$
- Reflexive and Symmetric: $2^{\frac{n(n-1)}{2}}$
- Antisymmetric Relations: $2^n \times 3^{\frac{n(n-1)}{2}}$
- Asymmetric Relations: $3^{\frac{n(n-1)}{2}}$

### Algebraic Structures Quick Hierarchy
$$\text{Groupoid (Closure)} \to \text{Semigroup (+Assoc)} \to \text{Monoid (+Identity)} \to \text{Group (+Inverse)} \to \text{Abelian Group (+Comm)}$$

### Graph Theory Quick Reference
- Undirected Handshaking: $\sum \deg(v) = 2e$
- Directed Handshaking: $\sum \deg^-(v) = \sum \deg^+(v) = e$
- Complete graph edges: $e = \frac{n(n-1)}{2}$
- Euler's Planar Formula: $v - e + r = 2$
- Planar Edge Bounds: $e \le 3v - 6$ (and $e \le 2v - 4$ if triangle-free)
- Euler Circuit Condition: Connected + all vertices have even degree.
- Euler Path Condition: Connected + exactly 0 or 2 vertices have odd degree.

---

# 9. Comprehensive Problem-Solving Recipes & Step-by-Step Algorithms

### Recipe 1: How to Trace Warshall's Algorithm on an Exam
1. Write down initial adjacency matrix $W^{(0)}$.
2. Run $k$ from $1$ to $n$:
   - Copy Row $k$ and Column $k$ into $W^{(k)}$ unchanged.
   - For any entry $(i, j)$ that is currently $0$, inspect if $(i, k) = 1$ and $(k, j) = 1$.
   - If yes, set $W^{(k)}[i, j] = 1$.
3. $W^{(n)}$ is the final transitive closure.

### Recipe 2: How to Construct a Hasse Diagram
1. Find all related pairs in the poset.
2. Cross out all diagonal pairs $(x, x)$ (reflexive elimination).
3. Cross out any transitive shortcut $(x, z)$ if there exists an intermediate $y$ with $x \prec y \prec z$.
4. Draw vertices vertically with smaller elements at the bottom, larger elements on top.
5. Connect adjacent covers with straight lines without arrows.

### Recipe 3: How to Prove Non-Planarity
1. Count vertices $v$ and edges $e$.
2. Check if $e \le 3v - 6$. If it fails, the graph is immediately **non-planar**.
3. If it passes but has no triangles (e.g. bipartite), check $e \le 2v - 4$. If it fails, the graph is **non-planar**.
4. If bounds pass, show that the graph contains a subgraph homeomorphic to $K_5$ or $K_{3,3}$ (Kuratowski's test).

---
*Created as part of the UCS405 Discrete Mathematical Structures Master Learning Suite.*
