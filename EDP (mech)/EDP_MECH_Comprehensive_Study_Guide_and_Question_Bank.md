# Engineering Design Project - I (UTA016)
## Mechanical Engineering Department (MED) — Comprehensive Study Guide & Question Bank

---

## Executive Summary & Course Architecture

**Engineering Design Project - I (Course Code: UTA016)** is an interdisciplinary foundational design course jointly offered by the **Mechanical Engineering Department (MED)** and the **Electronics and Communication Engineering Department (ECED)** at Thapar Institute of Engineering & Technology (TIET), Patiala.

The course is structured around the modern engineering educational framework **CDIO (Conceive – Design – Implement – Operate)**, moving away from conventional rote laboratory sessions toward active, problem-based, project-driven learning.

```
       ┌───────────┐      ┌──────────┐      ┌─────────────┐      ┌───────────┐
       │ CONCEIVE  │ ───> │  DESIGN  │ ───> │  IMPLEMENT  │ ───> │  OPERATE  │
       │ Need,     │      │ Physics, │      │ Prototyping,│      │ Testing,  │
       │ Specs     │      │ Excel    │      │ Assembly    │      │ Compete   │
       └───────────┘      └──────────┘      └─────────────┘      └───────────┘
```

### Course Structure & Timeline
- **Student Cohort**: 2200+ students split into two major tracks (Group 1 and Group 2).
- **Format**: 7 to 8 weeks dedicated to Mechanical Engineering (Lectures + Computer Tutorials/Labs) and 7 to 8 weeks dedicated to Electronics Engineering, swapping after the Mid-Semester Test (MST).
- **Group Dynamics**: 7 to 8 students per team.
- **Capstone Objective**: Conceive, model, manufacture, instrument, test, redesign, and compete with a scaled Roman torsion siege engine—the **Mangonel Catapult**—to achieve high-accuracy, repeatable target strikes with a squash ball projectile.

### Assessment Scheme
| Component | Weightage / Details |
|---|---|
| **MED Tutorial Assignments (A1 to A4)** | **20 Marks** (5 marks each: A1 No-Drag Excel, A2 Drag Excel, A3 Static Stress, A4 Dynamic Stress) |
| **MED Quiz** | **10 Marks** |
| **MED Assignment 5 (Group Capstone)** | **20 Marks** (Testing & Reflection: 10 marks, Redesign Poster: 5 marks, Individual Viva: 5 marks) |
| **ECED Module (Labs + Quiz + Capstone)** | **50 Marks** (Labs: 20, Quiz: 10, Project/Poster/Viva: 20) |
| **Total Marks & Minimum Pass Criterion** | **100 Marks** | **Course Passing Standard: 50% Aggregate** |

---

# MODULE 1: Introduction, History & Engineering Design Methodology

## 1.1 Old Methodology vs. New CDIO Methodology
Traditional engineering education often isolates theoretical lecture courses from fragmented, cookbook-style laboratory exercises. The UTA016 CDIO framework re-engineers this approach:

| Attribute | Old Methodology | New CDIO Methodology |
|---|---|---|
| **Curricular Synchronization** | Labs run independently of lectures; limited cross-talk. | Integrated lectures and tutorials feeding directly into project execution. |
| **Nature of Problems** | Outdated, closed-ended, formulaic problems with unique textbook answers. | Open-ended real-world challenges requiring synthesis, trade-offs, and optimization. |
| **Mindset Cultivated** | Compliance with pre-defined rules and static procedures. | Innovation, creative problem-solving, independent critical thinking. |
| **Social / Professional Dimension** | Individualistic, competitive grading. | Collaborative team building, peer accountability, group presentation, and defense. |

## 1.2 The Engineering Design Process Flow
The lifecycle of an engineered system follows an iterative sequence:
1. **Need Analysis**: Identify the customer requirement (e.g., launching a projectile over a specific distance to hit a predefined target accurately).
2. **Define Specifications**: Categorized into **"Must-Have"** (e.g., dimensional bounds, safety limits, projectile type) and **"May-Have"** (e.g., adjustable release angles, rapid re-tensioning mechanism, aesthetic finish).
3. **Concept Generation (Sketches)**: Brainstorming multiple topological configurations (Concepts 1, 2, 3 ... 7).
4. **Preliminary Design & Concept Selection**: Evaluating feasibility, screening concepts through objective criteria.
5. **Detailed Design of Selected Concept**: Mathematical modeling, physics simulation, failure mode validation.
6. **Final Detailed Design for**:
   - Production / Manufacturability
   - Assembly tolerance and ergonomics
   - Standard parts selection (fasteners, dowels, bushings)
   - Maintenance and inspection
   - Operational safety and structural security
7. **Communication of Design**: Engineering drawings, bills of materials (BOM), CAD models, flowcharts.
8. **Prototyping**: Material processing, woodcraft, mechanical fastening, microcontroller programming.
9. **Prototype Testing & Iteration**: Firing tests, sensor instrumentation, data logging, discrepancy analysis against theoretical predictions.
10. **Documentation & Reporting**: Technical report writing, scientific poster preparation, viva voce defense.

## 1.3 History and Anatomy of the Mangonel
- **Etymology**: The term *Mangonel* is derived from the Latin word ***manganon***, meaning **"engine of war"**.
- **Historical Inception**: Invented by the Romans around **400 BC**, widely utilized across antiquity and the medieval era to bombard fortification walls and defensive armies with heavy stones and incendiary projectiles.
- **Physical Classification**: A specialized type of catapult powered by mechanical strain energy. Unlike trebuchets (which use gravitational potential energy via counterweights) or ballistas (which operate on flexural tension like massive crossbows), the Roman Mangonel primarily operates on **torsional strain energy stored in a tightly twisted skein/bundle of ropes or animal sinew**.
- **Main Structural Components**:
  - **Base Frame & Chassis**: Rigid timber base providing stable grounding during recoil.
  - **Torsion Bundle / Skein**: High-tensile twisted cord bundle located horizontally across the chassis.
  - **Throwing Arm (Beam)**: A long wooden lever arm inserted through the torsion bundle. The top end holds a spoon/cup for the payload (squash ball).
  - **Tensioning Winch / Ratchet & Restraining Rope**: Used to wind down the throwing arm against the torsional resistance of the skein.
  - **Stop Buffer / Crossbar**: A padded horizontal crossbeam located at roughly $60^\circ \text{ to } 90^\circ$ of arm rotation that abruptly arrests the throwing arm, transferring momentum to the projectile and releasing it along a free ballistic trajectory.

---

# MODULE 2: Kinematics & Ballistic Dynamics of Projectiles

## 2.1 Ideal Projectile Motion (No Aerodynamic Drag)

In a vacuum or under conditions where atmospheric resistance is negligible, the only active force on the launched projectile ($m$) is gravity acting vertically downward:

$$\vec{F} = m \vec{g} = -m g \hat{j}$$

### Governing Equations of Motion
Applying Newton's second law along orthogonal Cartesian axes ($x$-horizontal, $y$-vertical):
- **Horizontal Direction**:
  $$a_x = 0$$
  $$v_x(t) = v_{x0} = v \cos\theta$$
  $$x(t) = (v \cos\theta) t$$

- **Vertical Direction**:
  $$a_y = -g$$
  $$v_y(t) = v_{y0} - gt = v \sin\theta - gt$$
  $$y(t) = (v \sin\theta) t - \frac{1}{2}gt^2$$

Where:
- $v$ = Magnitude of initial launch velocity ($\text{m/s}$)
- $\theta$ = Launch angle measured relative to the horizontal plane ($\text{rad}$ or $\text{deg}$)
- $g$ = Acceleration due to gravity ($9.81 \text{ m/s}^2$)

### Analytical Trajectory Characteristics
1. **Equation of the Trajectory ($y$ as a function of $x$)**:
   Eliminating time parameter $t = \frac{x}{v \cos\theta}$:
   $$y(x) = x \tan\theta - \frac{g x^2}{2 v^2 \cos^2\theta}$$
   This describes a symmetric parabolic arc.

2. **Total Time of Flight ($T$)**:
   Setting $y(T) = 0$ for a projectile launched and landing at identical vertical elevations ($\Delta y = 0$):
   $$T = \frac{2 v \sin\theta}{g}$$

3. **Maximum Apogee / Height ($H$)**:
   At the apex, vertical velocity $v_y = 0 \implies t_{\text{peak}} = \frac{v \sin\theta}{g}$:
   $$H = \frac{v^2 \sin^2\theta}{2g}$$

4. **Horizontal Range ($D$ or $R$)**:
   Substituting $T$ into $x(t)$:
   $$D = (v \cos\theta) \left(\frac{2 v \sin\theta}{g}\right) = \frac{v^2 (2 \sin\theta \cos\theta)}{g} = \frac{v^2 \sin 2\theta}{g}$$

5. **Optimal Launch Angle**:
   To maximize range $D$ with respect to $\theta$:
   $$\frac{dD}{d\theta} = \frac{2 v^2 \cos 2\theta}{g} = 0 \implies \cos 2\theta = 0 \implies 2\theta = 90^\circ \implies \theta = 45^\circ$$
   At $\theta = 45^\circ$, $\sin 2\theta = 1$, yielding maximum theoretical reach $D_{\max} = \frac{v^2}{g}$.

---

## 2.2 Numerical Simulation in Excel (Assignment 1 — No Drag)
When modeling arbitrary launch heights, changing terrains, or complex drag models, closed-form calculus equations become difficult or impossible to solve analytically. Numerical discretization is employed.

### Discretization Formulation (Time-Stepping Method)
The continuous trajectory is divided into discrete points $n = 1, 2, 3, \dots$ separated by a small, uniform time interval $\Delta t$ (e.g., $\Delta t = 0.01\text{ s}$):

$$t_{n+1} = t_n + \Delta t$$

Using kinematic Taylor series approximations:
- **Velocity Updates**:
  $$v_{x, n+1} = v_{x, n} + a_{x, n} \Delta t$$
  $$v_{y, n+1} = v_{y, n} + a_{y, n} \Delta t$$

- **Displacement Updates**:
  $$\Delta s_{x, n} = v_{x, n} \Delta t + \frac{1}{2} a_{x, n} (\Delta t)^2 \implies x_{n+1} = x_n + \Delta s_{x, n}$$
  $$\Delta s_{y, n} = v_{y, n} \Delta t + \frac{1}{2} a_{y, n} (\Delta t)^2 \implies y_{n+1} = y_n + \Delta s_{y, n}$$

- **Acceleration Conditions (No Drag)**:
  $$a_{x, n} = 0$$
  $$a_{y, n} = -9.81 \text{ m/s}^2$$

### Excel Implementation Table Structure
| Column Header | Excel Formula for Row $n+1$ | Physical Meaning |
|---|---|---|
| **Position / Step** | `A3 + 1` | Index count |
| **$t$ (s)** | `=B2 + $B$2` | Cumulative elapsed time ($t_{n+1} = t_n + \Delta t$) |
| **$x$ (m)** | `=C2 + E2*$B$2 + 0.5*G2*($B$2^2)` | Horizontal position update |
| **$y$ (m)** | `=D2 + F2*$B$2 + 0.5*H2*($B$2^2)` | Vertical position update |
| **$v_x$ (m/s)** | `=E2 + G2*$B$2` | Horizontal velocity component |
| **$v_y$ (m/s)** | `=F2 + H2*$B$2` | Vertical velocity component |
| **$a_x$ ($\text{m/s}^2$)** | `0.00` | Zero horizontal acceleration |
| **$a_y$ ($\text{m/s}^2$)** | `-9.81` | Gravity acceleration |

---

## 2.3 Realistic Projectile Motion With Aerodynamic Drag (Assignment 2)

### Physical Origins of Aerodynamic Drag
As a projectile travels through the atmosphere, it displaces fluid particles, giving rise to resistive forces opposing its instantaneous velocity vector:
1. **Skin Friction Drag**: Shear stress exerted by viscous fluid shear in the boundary layer adjacent to the surface of the object.
2. **Form / Pressure Drag**: The dominant drag contributor for bluff bodies (such as spheres, cubes, and non-streamlined shapes). Rapid changes in body contour force the boundary layer to detach from the surface, creating a large, turbulent, low-pressure wake behind the body. The pressure differential between the high-pressure stagnation zone in front and the low-pressure recirculation zone behind produces a net resistive force:

$$F_d \propto \Delta P \cdot A$$

```
   Oncoming Flow        Stagnation High Pressure           Wake / Separation Zone
   ──────────────>             ( + P )                        ( - P )
   ──────────────>            ╭───────╮                    🌀 🌀 🌀 🌀
   ──────────────>           │ Sphere  │                   🌀 Low Pressure
   ──────────────>            ╰───────╯                    🌀 🌀 🌀 🌀
```

### Empirical Formula for Drag Force
The standard empirical engineering equation for fluid resistance is:

$$F_d = \frac{1}{2} \rho A V^2 C_d$$

Where:
- $F_d$ = Total aerodynamic drag force ($\text{N}$)
- $\rho$ = Mass density of atmospheric air ($\approx 1.20 \text{ kg/m}^3$ at sea-level standard temperature and pressure)
- $A$ = Projected frontal cross-sectional area perpendicular to flow ($\text{m}^2$). For a sphere of diameter $D$:
  $$A = \frac{\pi D^2}{4}$$
- $V$ = Instantaneous resultant speed of the projectile relative to air ($\text{m/s}$):
  $$V = \sqrt{v_x^2 + v_y^2}$$
- $C_d$ = Dimensionless drag coefficient (governed by shape, surface texture, Reynolds number $Re$, and boundary layer separation point).

### Drag Coefficients of Classical Geometries
| Geometry / Body Type | Orientation / Flow Aspect | Drag Coefficient ($C_d$) | Wake Turbulence & Mechanism |
|---|---|---|---|
| **Flat Plate (broadside)** | Perpendicular to flow | $2.00$ | Massive flow separation at edges; extreme low-pressure wake. |
| **Cube** | Facing flow directly | $1.05$ | Sharp corner detachment, large recirculating wake. |
| **Cylinder** | Axis perpendicular to flow | $1.20$ | Moderate to high wake shedding. |
| **Smooth Sphere (Squash Ball)** | Spherical ($D = 45\text{ mm}$) | $0.40 - 0.47$ | Laminar boundary layer separation upstream of equator ($~82^\circ$). |
| **Dimpled Sphere (Golf Ball)** | Spherical with dimples | $0.20 - 0.25$ | Dimples induce micro-vortices, tripping laminar boundary layer into turbulence. A turbulent boundary layer carries higher kinetic energy, delaying separation further aft ($~120^\circ$), drastically reducing wake size and net pressure drag! |
| **Streamlined Airfoil / Strut** | Along flow streamline | $0.04 - 0.09$ | Gentle curvature prevents separation; pressure recovery at tail; wake is minimal. |

---

## 2.4 Mathematical Formulation: Decomposing Drag Acceleration

Because drag always opposes the instantaneous velocity vector $\vec{V}$, its direction varies at every point along the flight path.

```
                         y ^              Vy
                           │             ^  /|  V (velocity)
                           │            │  / |
                           │            │ /β |
                           │            └─-──> Vx
                           │          
                           │           axd <───┐
                           │                   │
                           │            ayd  ▼ █ Projectile
                           └───────────────────────> x
```

1. **Instantaneous Velocity Angle ($\beta$)**:
   $$\beta = \tan^{-1}\left(\frac{v_y}{v_x}\right)$$
   $$\cos\beta = \frac{v_x}{V} = \frac{v_x}{\sqrt{v_x^2 + v_y^2}}$$
   $$\sin\beta = \frac{v_y}{V} = \frac{v_y}{\sqrt{v_x^2 + v_y^2}}$$

2. **Deceleration due to Drag ($a_d$)**:
   By Newton's second law:
   $$F_d = m \cdot a_d \implies a_d = \frac{F_d}{m} = \frac{\frac{1}{2}\rho A C_d V^2}{m}$$
   Letting the lumped ballistic parameter $k$ be defined as:
   $$k = \frac{\rho A C_d}{2m} \quad [\text{units: } \text{m}^{-1}]$$
   The drag deceleration magnitude becomes:
   $$a_d = k V^2 = k (v_x^2 + v_y^2)$$

3. **Orthogonal Acceleration Components**:
   - Along $x$-axis (drag acts opposite to horizontal travel):
     $$a_{xd} = - a_d \cos\beta = - k (v_x^2 + v_y^2) \frac{v_x}{\sqrt{v_x^2 + v_y^2}} = - k v_x \sqrt{v_x^2 + v_y^2}$$
     Equivalently, writing in terms of $\cos\beta$:
     $$a_x = - k (v_x^2 + v_y^2) \cos\beta$$
   - Along $y$-axis (combining downward gravity and drag component):
     $$a_y = - g - a_d \sin\beta = - 9.81 - k (v_x^2 + v_y^2) \sin\beta$$

### Physical Impact of Drag on Trajectory
When comparing "With Drag" vs. "No Drag" (Assignment 2 Excel exercise):
- **Range Reduction**: Horizontal range is substantially curtailed ($D_{\text{drag}} < D_{\text{ideal}}$).
- **Asymmetric Profile**: The trajectory is no longer a symmetric parabola. As velocity decays, the projectile descends more steeply than it climbed.
- **Shift in Optimum Launch Angle**: To maximize range under atmospheric drag, the optimal launch angle drops from $\theta = 45^\circ$ to **$\theta \approx 35^\circ - 42^\circ$** (reducing flight time in the air where drag dissipates kinetic energy).

---

# MODULE 3: Structural Analysis & Static Failure Modes

## 3.1 Material Failure Classifications
In engineering structures, failure is defined as any condition under which a structural component ceases to fulfill its intended operational function. Five fundamental mechanisms cause failure:

```
                      ┌──────────────────────────────────────┐
                      │    MATERIAL FAILURE MECHANISMS       │
                      └──────────────────────────────────────┘
                         │        │        │        │        │
         ┌───────────────┘        │        │        │        └────────────────┐
         ▼                        ▼        ▼        ▼                         ▼
   1. OVERSTRESS             2. FATIGUE  3. CREEP 4. WEAR               5. CORROSION
   Applied stress exceeds    Cyclic/     Sustained Progressive          Chemical/
   yield or ultimate limit   reversal    stress at material loss via    electrochemical
   (plastic yield/fracture)  loading     elevated  friction/contact     oxidation
                             cracks      temp      abrasion             degradation
```

1. **Overstress (Yielding / Rupture)**: The induced stress exceeds the material's elastic limit or ultimate tensile strength under single-event static or peak loading.
2. **Fatigue**: Progressive localized structural damage occurring when a member is subjected to cyclic or fluctuating loads (e.g., repeated firing cycles of the mangonel arm). Cracks initiate at stress concentrations and propagate until catastrophic fracture occurs at stresses well below the ultimate tensile strength.
3. **Creep**: Time-dependent, permanent deformation under the influence of continuous, long-term mechanical stress, accelerated significantly at elevated temperatures (or in polymer/wood fibers under sustained tension).
4. **Wear**: Progressive removal of material from functional surfaces resulting from relative motion against contacting surfaces (e.g., pivot pins, winch ratchets, bushings).
5. **Corrosion**: Degradation of material integrity caused by chemical or electrochemical reactions with the operational environment (e.g., rust on steel bolts, moisture rot in timber).

---

## 3.2 Classification of Engineering Forces
Structural loads are categorized based on their rate of application relative to the structure's fundamental natural period of vibration ($T_n$):

```
                               ┌───────────────────────────┐
                               │   ENGINEERING FORCES      │
                               └───────────────────────────┘
                                     │               │
                     ┌───────────────┘               └────────────────┐
                     ▼                                                ▼
              STATIC FORCES                                    DYNAMIC FORCES
         Load applied very slowly                         Time-varying loads
         (t_load >> T_natural)                                    │
                                        ┌─────────────────────────┼─────────────────────────┐
                                        ▼                         ▼                         ▼
                               Gradually Applied          Suddenly Applied          Suddenly Applied
                                    Loads                  without Velocity           with Velocity
                               (traffic, walking)          (Force Impact:            (Striking Impact:
                                                            clutch engagement)        hammer drop, crash)
```

- **Static Force**: Load is applied so gradually that accelerations are negligible. The time required for application of load is significantly greater than the natural period ($t_{\text{app}} \gg T_n$).
- **Dynamic Force**: Force varies rapidly in time, generating significant inertial accelerations ($\vec{F} = m \vec{a}$). Subdivided into:
  - *Gradually Applied Dynamic Loads*: People walking on a bridge floor, slow vehicular traffic.
  - *Suddenly Applied Load Without Velocity (Force Impact)*: The full magnitude of load is placed instantly without kinetic energy (e.g., releasing a brake, quickly resting a weight on a table).
  - *Suddenly Applied Load With Velocity (Striking Impact)*: Mass possesses striking velocity prior to contact (e.g., hammer blow, collision, **mangonel arm striking the stop crossbar**).

---

## 3.3 Axial Failure Modes (Tension and Compression)

### Tension in an Axial Member
When a pull force $P$ acts axially along the centroid of a uniform member:

$$\sigma_a = \frac{P}{A} \quad [\text{MPa or N/mm}^2]$$

- For a **Rectangular Cross-Section** ($b \times d$):
  $$\sigma_a = \frac{P}{b \cdot d}$$
- For a **Circular Cross-Section** (diameter $d$):
  $$\sigma_a = \frac{P}{\frac{\pi}{4}d^2} = \frac{4P}{\pi d^2}$$

### The Engineering Stress-Strain Relationship
Subjecting a standard specimen to a tensile test produces the characteristic curve:
- **Hooke's Law (Linear Elastic Region)**:
  $$\sigma = E \cdot \varepsilon$$
  Where $E$ is Young's Modulus of Elasticity ($\text{GPa}$ or $\text{N/mm}^2$) and $\varepsilon = \frac{\Delta L}{L_0}$ is engineering strain.
- **Yield Strength ($S_{yt}$)**: Stress at which noticeable plastic (permanent) deformation begins.
- **Ultimate Tensile Strength ($S_{ut}$)**: The maximum nominal stress the material sustains before necking.
- **Fracture Point**: The physical severance point of the cross section.

### Compression: Short Columns vs. Long Columns
- **Short Column**: Structural column with low slenderness ratio. Fails by direct material compressive yielding/crushing:
  $$\sigma_c = \frac{P}{A} \ge S_{yc}$$
- **Long Column**: Slender structural member that undergoes sudden lateral deflection and fails by **elastic or plastic buckling** at stresses far below the compressive yield strength.
- **Euler's Critical Buckling Load ($P_{cr}$)** for pinned ends:
  $$P_{cr} = \frac{\pi^2 E I}{L^2}$$
  Critical buckling stress:
  $$\sigma_{cr} = \frac{P_{cr}}{A} = \frac{\pi^2 E}{(L / k)^2}$$
  Where $I$ is the second moment of area, $L$ is the unbraced length, and $k = \sqrt{I/A}$ is the radius of gyration.

---

## 3.4 Beam Bending Theory (Euler-Bernoulli Flexure Formula)

A beam is a structural member subjected to transverse loads that produce bending moments.

```
       CANTILEVER BEAM                      SIMPLY SUPPORTED BEAM
    ┌──┐                                              P
    │  │═════════════════════▼ P                      ▼
    │  │                     │              ▲═════════════════▲
    └──┘◄──────── L ─────────►              │◄─────── L ─────►│
    Fixed End            Free End         Support           Support
    Max Moment M = P·L                    Max Moment M = (P·L)/4
```

### Types of Beams
1. **Cantilever Beam**: Fixed rigidly at one end and completely unconstrained at the other. Under a tip point load $P$:
   $$M_{\max} = P \cdot L \quad (\text{at the fixed root})$$
2. **Simply Supported Beam**: Supported on pin/roller supports at both ends. Under a center point load $P$:
   $$M_{\max} = \frac{P \cdot L}{4} \quad (\text{at mid-span})$$
3. **Overhanging Beam**: Supported at two points with one or both ends extending beyond the supports.

### Euler's Flexure Formula
For pure bending of a prismatic beam:

$$\frac{M}{I} = \frac{\sigma_b}{y} = \frac{E}{\rho}$$

Where:
- $M$ = Bending moment at the section ($\text{N}\cdot\text{mm}$)
- $I$ = Second moment of area about the neutral axis ($\text{mm}^4$)
- $\sigma_b$ = Longitudinal bending stress at distance $y$ from the neutral axis ($\text{MPa}$)
- $y$ = Distance from the neutral axis to the fiber under consideration ($\text{mm}$)
- $E$ = Modulus of elasticity of the material ($\text{MPa}$)
- $\rho$ = Radius of curvature of the bent beam axis ($\text{mm}$)

### Bending Stress Distribution
- At the **Neutral Axis ($y = 0$)**: Bending stress $\sigma_b = 0$.
- Fibers on one side experience maximum tensile stress, while fibers on the opposite side experience maximum compressive stress:
  $$\sigma_{b,\max} = \frac{M \cdot y_{\max}}{I} = \frac{M}{Z}$$
  Where $Z = \frac{I}{y_{\max}}$ is the **Section Modulus** ($\text{mm}^3$).

### Second Moment of Area ($I$) and Section Modulus ($Z$)
1. **Solid Rectangular Section (width $b$, depth $d$)**:
   $$I = \frac{b d^3}{12}, \quad y_{\max} = \frac{d}{2}$$
   $$Z = \frac{I}{y_{\max}} = \frac{b d^3 / 12}{d / 2} = \frac{b d^2}{6}$$
   > **Design Insight**: Bending resistance scales quadratically with depth ($d^2$) but only linearly with width ($b$). Orienting beams with depth aligned along the load vector increases stiffness and load capacity exponentially.

2. **Solid Circular Section (diameter $d$)**:
   $$I = \frac{\pi d^4}{64}, \quad y_{\max} = \frac{d}{2}$$
   $$Z = \frac{I}{y_{\max}} = \frac{\pi d^4 / 64}{d / 2} = \frac{\pi d^3}{32}$$

---

## 3.5 Static Stress Analysis of the Mangonel Throwing Arm

The Mangonel throwing arm can be modeled as a circular wooden beam of diameter $d$. In the cocked state or during static hold:
- Let the total arm length be $L = L_1 + L_2$.
- $L_1$ is the segment between pivot and winch/restraint.
- $L_2$ is the free overhanging cantilever portion holding the projectile cup (spoon) and ball.

```
       Pivot                 Restraint Point                    Spoon & Ball
       (O)                         (P)                             (Tip)
        ║◄──────── L1 ──────────────►│◄─────────── L2 ───────────────►│
        ●════════════════════════════╤════════════════════════════════(●)
        ▲                            │                                 │
     Pivot Pin                       ▼ Pull Force (F2)                 ▼ m·g
```

### Self-Weight Static Bending Stress of the Overhang ($L_2$)
Considering only the cantilever overhang $L_2$ fabricated from Mahogany wood ($\rho_{\text{wood}} = 700 \text{ kg/m}^3$):
- Volume of overhang: $V_2 = \frac{\pi d^2}{4} L_2$
- Mass of overhang: $m_{\text{beam}} = \frac{\pi d^2}{4} L_2 \rho$
- Total tip equivalent force: $W_2 = m g = \left(\frac{\pi d^2}{4} L_2 \rho\right) g$
- Static bending moment at the support root:
  $$M = W_2 \cdot L_2 = \left(\frac{\pi d^2}{4} L_2 \rho g\right) L_2 = \frac{\pi d^2}{4} \rho g L_2^2$$
- Substituting into the bending stress equation with $y = d/2$ and $I = \frac{\pi d^4}{64}$:
  $$\sigma_s = \frac{M y}{I} = \frac{\left(m g L_2\right) \left(\frac{d}{2}\right)}{\frac{\pi d^4}{64}} = \frac{\left(\frac{\pi d^2}{4} \rho g L_2^2\right) \left(\frac{d}{2}\right)}{\frac{\pi d^4}{64}}$$
  $$\sigma_s = \frac{\frac{\pi d^3}{8} \rho g L_2^2}{\frac{\pi d^4}{64}} = \frac{64}{8} \cdot \frac{\rho g L_2^2}{d} = \frac{4 \rho g L_2^2}{d}$$
  > **Key Formula (Static Stress)**:
  > $$\sigma_s = \frac{4 \rho g L_2^2}{d}$$

### Overall System Static Bending Moment
When the restraining winch cable applies holding force $F_2$ at distance $L_1$, and considering self-weight of segment $L_1$ ($m_1$):
$$M = m g L + F_2 L_1 + \frac{m_1 g L_1}{2}$$

---

## 3.6 Shear and Torsional Failure Modes

### Shear Failure in Fasteners (Bolts and Pins)
Fasteners holding the frame and pivot joints endure transverse shear forces:
1. **Single Shear**: Joint with a single failure plane (e.g., simple lap joint):
   $$\tau = \frac{P}{A} = \frac{P}{\frac{\pi}{4}d^2} = \frac{4P}{\pi d^2}$$
2. **Double Shear**: Joint with two resisting shear planes (e.g., clevis pin or double-strap butt joint):
   $$\tau = \frac{P}{2 A} = \frac{P}{2 \left(\frac{\pi}{4}d^2\right)} = \frac{2P}{\pi d^2}$$
   *Double shear halves the shear stress for the same applied load, significantly enhancing safety.*

### Torsional Shear Stress in Circular Shafts
When a shaft experiences a twisting moment (torque $T$):

$$\frac{T}{I_p} = \frac{\tau}{r} = \frac{G \phi}{L}$$

Where:
- $T$ = Applied torque ($\text{N}\cdot\text{mm}$)
- $I_p$ = Polar second moment of area ($\text{mm}^4$). For a solid circular cross-section:
  $$I_p = \frac{\pi d^4}{32}$$
- $\tau$ = Torsional shear stress at radius $r$ ($\text{MPa}$)
- $G$ = Shear modulus / Modulus of rigidity ($\text{MPa}$)
- $\phi$ = Angle of twist ($\text{rad}$)
- $L$ = Length of shaft ($\text{mm}$)

Maximum shear stress occurs at the outer boundary ($r = d/2$):
$$\tau_{\max} = \frac{T \left(\frac{d}{2}\right)}{\frac{\pi d^4}{32}} = \frac{16 T}{\pi d^3}$$

---

## 3.7 Factor of Safety (FOS)

The Factor of Safety represents the margin of reserve capacity built into an engineered component to safeguard against operational uncertainties:

$$\text{FOS} = \frac{\text{Failure Load}}{\text{Working / Allowable Load}} = \frac{\text{Failure Stress}}{\text{Allowable / Design Stress}}$$

For ductile materials governed by yielding:
$$\text{FOS} = \frac{S_{yt}}{\sigma_{\text{allowable}}}$$

For brittle materials or timber governed by ultimate rupture:
$$\text{FOS} = \frac{S_{ut}}{\sigma_{\text{allowable}}}$$

### Rationale for FOS Selection
1. Variability in timber grain orientation, moisture content, and wood knots.
2. Shock loading and impact spikes during arm arresting.
3. Approximations in mathematical modeling and boundary conditions.
4. User handling, wear, moisture ingress, and thermal fluctuations over time.

---

# MODULE 4: Dynamic Stress Analysis & Impact Dynamics

## 4.1 Strain Energy and Conservation of Energy
When a load acts dynamically, work done on the system is converted into internal elastic strain energy ($U$ or $W$) and kinetic energy ($W_{KE}$).

- **Work Stored in an Elastic Spring ($K$)**:
  From Hooke's Law $F_s = K x$:
  $$W = \int_0^\delta F_s \, dx = \int_0^\delta K x \, dx = \frac{1}{2} K \delta^2$$
- **Kinetic Energy of Moving Mass ($m$)**:
  $$W_{KE} = \int m a \, dx = \int_0^V m \left(\frac{dv}{dt}\right) dx = \int_0^V m v \, dv = \frac{1}{2} m V^2$$

---

## 4.2 Derivation of the Dynamic Magnification Factor (DMF)

Consider a mass $m$ dropping from height $h$ onto a spring of stiffness $K$.
- Let $\delta_s$ be the static deflection under the weight of the mass:
  $$\delta_s = \frac{m g}{K} \implies K = \frac{m g}{\delta_s}$$
- Let $\delta_d$ be the maximum dynamic deflection upon impact.

```
       Initial State: Mass at height h        Final State: Max deflection δd
            ┌─────────┐                                 
            │ Mass m  │                                 
            └─────────┘                                 
                 │                                      
                 ▼ h                                    
            ───────── Top of spring                     
             \  /  /                                    
              \/  /   Spring K                          
              /  /                                      
             /  /\                                      
            ───────── Foundation                ───────────────────────
                                                ◄── Deflection δd ────►
```

### Energy Balance Equation
Assuming no energy dissipation (conservation of mechanical energy):

$$E_{\text{initial}} = E_{\text{final}}$$

Taking the datum at the maximum depressed position of the spring:
$$m g (h + \delta_d) = \frac{1}{2} K \delta_d^2$$

Substituting $K = \frac{m g}{\delta_s}$:
$$m g (h + \delta_d) = \frac{1}{2} \left(\frac{m g}{\delta_s}\right) \delta_d^2$$

Dividing both sides by $m g$:
$$h + \delta_d = \frac{\delta_d^2}{2 \delta_s}$$

Multiplying by $2 \delta_s$ and rearranging into standard quadratic form:
$$\delta_d^2 - 2 \delta_s \delta_d - 2 h \delta_s = 0$$

Dividing by $\delta_s^2$:
$$\left(\frac{\delta_d}{\delta_s}\right)^2 - 2 \left(\frac{\delta_d}{\delta_s}\right) - \frac{2 h}{\delta_s} = 0$$

Defining the **Dynamic Magnification Factor (DMF)** as the ratio of dynamic to static response:
$$\text{DMF} = \frac{\delta_d}{\delta_s} = \frac{F_d}{F_s} = \frac{\sigma_d}{\sigma_s}$$

The quadratic equation becomes:
$$(\text{DMF})^2 - 2(\text{DMF}) - \frac{2h}{\delta_s} = 0$$

Applying the quadratic root formula ($Ax^2 + Bx + C = 0$ where $A = 1, B = -2, C = -\frac{2h}{\delta_s}$):
$$\text{DMF} = \frac{-(-2) \pm \sqrt{(-2)^2 - 4(1)\left(-\frac{2h}{\delta_s}\right)}}{2(1)} = \frac{2 \pm \sqrt{4 + \frac{8h}{\delta_s}}}{2} = 1 \pm \sqrt{1 + \frac{2h}{\delta_s}}$$

Discarding the negative root (since deflection is positive downward):
$$\text{DMF} = 1 + \sqrt{1 + \frac{2h}{\delta_s}}$$

---

## 4.3 Special Loading Cases

### Case 1: Suddenly Applied Load Without Initial Velocity ($h = 0$)
When a load is placed instantaneously on an un-deformed structure without any drop height:
$$\text{DMF} = 1 + \sqrt{1 + 0} = 1 + 1 = 2$$

$$\delta_d = 2 \delta_s, \quad \sigma_d = 2 \sigma_s$$

> **Fundamental Principle**: A suddenly applied static weight induces **twice** the stress and deflection of the same weight applied gradually!

### Case 2: Impact Load with Striking Velocity ($V$)
If the mass strikes the structure with an initial downward impact velocity $V$, its kinetic energy corresponds to an equivalent fall from height $h$:
$$m g h = \frac{1}{2} m V^2 \implies h = \frac{V^2}{2g}$$

Substituting $h = \frac{V^2}{2g}$ into the DMF equation:
$$\text{DMF} = 1 + \sqrt{1 + \frac{2 \left(\frac{V^2}{2g}\right)}{\delta_s}} = 1 + \sqrt{1 + \frac{V^2}{g \delta_s}}$$

Therefore, the maximum dynamic stress is:
$$\sigma_d = \text{DMF} \cdot \sigma_s = \left(1 + \sqrt{1 + \frac{V^2}{g \delta_s}}\right) \sigma_s$$

---

## 4.4 Dynamic Stress in the Mangonel Throwing Arm upon Impact

When the Mangonel is released, the torsion bundle accelerates the arm through an arc until the arm abruptly collides with the horizontal padded crossbar. At this instant:
- The arm has reached an angular velocity $\omega$ and linear tip velocity $V$.
- The portion of the arm protruding beyond the crossbar (length $L_2$) continues forward due to its own momentum, acting as a cantilever beam undergoing sudden dynamic bending impact.

```
                    CROSSBAR IMPACT ZONE
                           Padded Crossbar
                             ┌─────┐
                             │     │◄── Arrests arm at pivot/root
                             └─────┘
                                │
                     ═══════════╡═══════════════════════(●)──> Tip velocity V
                     Arm Base   │    Free Overhang L2
                                │
```

### Static Deflection of the Overhang Beam ($\delta_s$)
Modeling the overhang $L_2$ as a cantilever beam under its self-weight force $F_s = m_{\text{arm}} g$:
- Mass of the overhang:
  $$F_s = \frac{\pi d^2}{4} L_2 \rho g$$
- Cantilever tip deflection under load $F_s$:
  $$\delta_s = \frac{F_s L_2^3}{3 E I}$$
- Substituting $I = \frac{\pi d^4}{64}$:
  $$\delta_s = \frac{\left(\frac{\pi d^2}{4} L_2 \rho g\right) L_2^3}{3 E \left(\frac{\pi d^4}{64}\right)} = \frac{\frac{\pi d^2}{4} \rho g L_2^4}{\frac{3 \pi d^4 E}{64}} = \frac{64}{12} \cdot \frac{\rho g L_2^4}{E d^2} = \frac{16 \rho g L_2^4}{3 E d^2}$$

### Dynamic Stress Equation for the Mangonel Arm
Recalling the static bending stress from Section 3.5:
$$\sigma_s = \frac{4 \rho g L_2^2}{d}$$

Evaluating the velocity term $\frac{V^2}{g \delta_s}$:
$$\frac{V^2}{g \delta_s} = \frac{V^2}{g \left(\frac{16 \rho g L_2^4}{3 E d^2}\right)} = \frac{3 E d^2 V^2}{16 \rho g^2 L_2^4}$$

Substituting this into the dynamic stress equation $\sigma_d = \text{DMF} \cdot \sigma_s$:

$$\sigma_d = \left( 1 + \sqrt{1 + \frac{3 E d^2 V^2}{16 \rho L_2^4 g^2}} \right) \left( \frac{4 \rho g L_2^2}{d} \right)$$

### Engineering Interpretation & Design Strategy
To prevent arm fracture when hitting the crossbar, $\sigma_d \le \frac{S_{ut}}{\text{FOS}}$:
1. **Arm Diameter ($d$)**: Increasing diameter $d$ reduces static stress directly ($\propto 1/d$) and bolsters section modulus ($Z \propto d^3$).
2. **Overhang Length ($L_2$)**: Dynamic stress increases dramatically with $L_2^2$. Shortening $L_2$ significantly alleviates bending moments.
3. **Material Selection ($E, \rho$)**: Selecting materials with high specific strength (ratio of yield strength to density $S_y / \rho$) prevents inertial overload.
4. **Buffer Deceleration**: Adding compliant rubber or foam padding to the crossbar extends deceleration distance ($\Delta x$), reducing impact shock.

---

# COMPREHENSIVE DEFINITIONS GLOSSARY

1. **CDIO Framework**: Conceive-Design-Implement-Operate; an educational model emphasizing engineering fundamentals set in the context of real-world product lifecycles.
2. **Mangonel**: A Roman siege weapon invented circa 400 BC operating on torsional strain energy stored in twisted skeins to launch missiles.
3. **Trajectory**: The curved path followed by a projectile under the action of gravity and aerodynamic resistance.
4. **Horizontal Range ($D$)**: The total horizontal distance traveled by a projectile from launch until it returns to its launch elevation.
5. **Apogee ($H$)**: The highest vertical point (peak altitude) attained by a projectile along its flight path.
6. **Time of Flight ($T$)**: The duration elapsed from projectile launch to touchdown.
7. **Aerodynamic Drag Force ($F_d$)**: The fluid resistance force acting collinearly and opposite to the instantaneous relative flow velocity vector.
8. **Skin Friction Drag**: Shear resistance caused by viscous fluid drag across the wetted surface of an object in a boundary layer.
9. **Form (Pressure) Drag**: Resistance caused by net pressure differentials between the forebody stagnation zone and the turbulent separated wake in bluff bodies.
10. **Drag Coefficient ($C_d$)**: A dimensionless number characterizing aerodynamic resistance as a function of body shape, Reynolds number, and surface roughness.
11. **Projected Area ($A$)**: The two-dimensional frontal silhouette area of a body projected perpendicular to the flow direction.
12. **Boundary Layer Separation**: The phenomenon where the fluid boundary layer detaches from the solid surface, giving rise to adverse pressure gradients and turbulent eddies.
13. **Static Force**: A stationary load applied so slowly ($t_{\text{app}} \gg T_n$) that dynamic inertial forces are negligible.
14. **Dynamic Force**: A load that varies rapidly with time, exciting structural natural frequencies and producing significant inertial forces ($m \vec{a}$).
15. **Overstress Failure**: Permanent structural failure occurring when local stresses exceed material yield or ultimate strength limits.
16. **Fatigue**: The progressive failure of a material subjected to repetitive, cyclic, or fluctuating stresses lower than static yield strength.
17. **Creep**: Time-dependent, permanent plastic deformation occurring under sustained mechanical stress over extended durations.
18. **Wear**: Gradual surface degradation and loss of solid material due to friction between interacting sliding or rolling surfaces.
19. **Corrosion**: Deterioration of an engineering material resulting from chemical or electrochemical environmental reactions.
20. **Tensile Stress ($\sigma$)**: The internal resistance force developed per unit area perpendicular to an applied pulling force ($P/A$).
21. **Compressive Stress**: Internal resistance force per unit area opposing an axial pushing or squeezing force.
22. **Shear Stress ($\tau$)**: Stress acting parallel or tangential to the surface plane of a material cross section.
23. **Single Shear**: A bolted or pinned joint configuration where applied load is resisted along a single transverse shear plane.
24. **Double Shear**: A joint configuration where the applied force is distributed across two separate transverse shear planes, halving the shear stress.
25. **Euler Critical Buckling Load ($P_{cr}$)**: The maximum axial compressive force a slender column can support before sudden lateral bending instability occurs.
26. **Short Column**: A compression member that fails primarily through material crushing/yielding rather than lateral buckling.
27. **Long Column**: A slender compression member whose capacity is dictated by elastic stability and buckling.
28. **Cantilever Beam**: A beam fixed solidly against translation and rotation at one boundary while remaining completely unsupported at the other.
29. **Simply Supported Beam**: A beam resting on a hinge support at one end and a roller support at the other, permitting rotational freedom without moments at the boundaries.
30. **Bending Moment ($M$)**: The internal rotational moment resisting external transverse forces that cause a beam to bend.
31. **Neutral Axis**: The longitudinal plane or axis within a bent beam where normal longitudinal stresses and strains are identically zero.
32. **Second Moment of Area ($I$)**: A geometric property of a section reflecting how its area is distributed relative to a bending axis, measuring resistance to bending and deflection.
33. **Section Modulus ($Z$)**: The geometric ratio $Z = I / y_{\max}$, representing the direct flexural strength capacity of a beam cross-section.
34. **Polar Moment of Inertia ($I_p$)**: A geometric property measuring a cross-section's resistance to torsional twist and rotational shear deformation.
35. **Torsion**: The twisting of a structural shaft caused by an externally applied torque or moment about its longitudinal axis.
36. **Factor of Safety (FOS)**: The ratio of failure strength (or load) to allowable design working strength (or load), providing a safety margin.
37. **Dynamic Magnification Factor (DMF)**: The dimensionless ratio of maximum dynamic deflection/stress to static deflection/stress under equivalent loading.
38. **Strain Energy ($U$)**: The internal mechanical energy stored within an elastic body during structural deformation.
39. **Impact Load**: A force applied suddenly with non-zero kinetic striking velocity over an extremely short time interval.
40. **Torsion Bundle (Skein)**: A bundle of cords or twisted ropes acting as an angular spring to store mechanical potential energy when wound in torsion.

---

# COMPREHENSIVE QUESTION BANK FOR EXAM & VIVA PREPARATION

## Section A: Conceptual & Short-Answer Questions (Viva / Quiz Focus)

1. **What does CDIO stand for, and why is it preferred over traditional engineering curricula?**
   - *Answer*: Conceive, Design, Implement, Operate. It emphasizes learning-by-doing, active team-based design, and hands-on validation of engineering science, replacing outdated, disconnected cookbook lab procedures.

2. **From which Latin word is "Mangonel" derived, and what does it mean? When was it invented?**
   - *Answer*: Derived from *manganon*, meaning "engine of war". Invented by the Romans around 400 BC.

3. **What is the primary mechanism of energy storage in a Mangonel compared to a Trebuchet?**
   - *Answer*: A Mangonel stores energy as **torsional strain energy** in a twisted rope bundle (skein). A Trebuchet stores energy as **gravitational potential energy** using a heavy counterweight.

4. **Why is the optimal launch angle for maximum range less than $45^\circ$ when aerodynamic drag is considered?**
   - *Answer*: Without drag, $\theta = 45^\circ$ maximizes the trigonometric product $\sin 2\theta$. With drag, prolonged flight time at higher angles allows drag forces to dissipate significant kinetic energy. Lower angles ($35^\circ - 42^\circ$) yield flatter trajectories, reducing total flight time and air resistance losses, thereby extending total range.

5. **Explain why a dimpled golf ball experiences less aerodynamic drag than a smooth sphere of identical size.**
   - *Answer*: The dimples create small vortices that trip the laminar boundary layer into a turbulent boundary layer. The turbulent boundary layer possesses greater kinetic energy near the wall, enabling it to adhere to the curved surface longer and delay flow separation further aft ($~120^\circ$ vs $~82^\circ$). This dramatically shrinks the low-pressure wake, lowering total pressure drag by up to 50%.

6. **What is the value of the Dynamic Magnification Factor (DMF) for a load applied suddenly with zero initial velocity ($h = 0$)?**
   - *Answer*: $\text{DMF} = 1 + \sqrt{1 + 0} = 2$. Dynamic stress and deflection are exactly twice the static values.

7. **Why does double shear require half the shear area compared to single shear for the same bolt diameter and load?**
   - *Answer*: In double shear, the applied load is resisted across two distinct failure planes ($\tau = P / 2A$). Thus, shear stress is halved compared to single shear ($\tau = P / A$).

8. **Define Section Modulus ($Z$) and state its formulas for rectangular and solid circular sections.**
   - *Answer*: $Z = I / y_{\max}$. For rectangular ($b \times d$): $Z = \frac{b d^2}{6}$. For solid circular (diameter $d$): $Z = \frac{\pi d^3}{32}$.

9. **Why are I-beams predominantly used in civil and mechanical construction instead of solid square beams?**
   - *Answer*: In bending, outer fibers carry maximum stress ($\sigma_b = My/I$), while material near the neutral axis carries near-zero stress. I-beams concentrate material away from the neutral axis into heavy outer flanges connected by a thin web, maximizing the second moment of area ($I$) and section modulus ($Z$) for minimum structural weight.

10. **What are the five main material failure modes in structural engineering?**
    - *Answer*: Overstress (yielding/rupture), Fatigue, Creep, Wear, and Corrosion.

---

## Section B: Analytical & Derivation Questions (Mid-Sem / End-Sem Focus)

### Question B1: Kinematic Derivation of Trajectory and Range
Derive the analytical equations for:
1. Trajectory path $y(x)$
2. Time of flight $T$
3. Maximum apogee $H$
4. Maximum horizontal range $D$
*(Refer to Section 2.1 for the complete derivation step-by-step).*

### Question B2: Derivation of Drag Acceleration Components
Starting from Newton's second law and the empirical drag equation $F_d = \frac{1}{2} \rho A V^2 C_d$, derive the acceleration components along Cartesian axes:
$$a_x = -k (v_x^2 + v_y^2) \cos\beta$$
$$a_y = -9.81 - k (v_x^2 + v_y^2) \sin\beta$$
Where $k = \frac{\rho A C_d}{2m}$ and $\beta = \tan^{-1}(v_y / v_x)$.
*(Refer to Section 2.4 for full mathematical steps).*

### Question B3: Energy Method Derivation of Dynamic Magnification Factor
Using the principle of conservation of mechanical energy ($E_{\text{initial}} = E_{\text{final}}$) for a mass $m$ dropping from height $h$ onto a spring of stiffness $K$, rigorously derive:
$$\text{DMF} = 1 + \sqrt{1 + \frac{2h}{\delta_s}}$$
And deduce the striking velocity formulation:
$$\text{DMF} = 1 + \sqrt{1 + \frac{V^2}{g \delta_s}}$$
*(Refer to Section 4.2 and Section 4.3 for complete mathematical proof).*

### Question B4: Mangonel Arm Dynamic Stress Derivation
Derive the maximum dynamic bending stress developed in a wooden Mangonel throwing arm (diameter $d$, density $\rho$, modulus $E$, overhang length $L_2$) when its tip strikes the stop crossbar with velocity $V$:
$$\sigma_d = \left( 1 + \sqrt{1 + \frac{3 E d^2 V^2}{16 \rho L_2^4 g^2}} \right) \left( \frac{4 \rho g L_2^2}{d} \right)$$
*(Refer to Section 3.5 and Section 4.4 for the complete step-by-step derivation).*

---

## Section C: Numerical Problem-Solving Questions (With Complete Step-by-Step Solutions)

### Problem 1: Ballistic Trajectory Calculation (Ideal)
**Problem**: A miniature Mangonel launches a squash ball with an initial speed of $v = 14 \text{ m/s}$ at an elevation angle of $\theta = 38^\circ$ from ground level. Taking $g = 9.81 \text{ m/s}^2$:
1. Calculate the initial orthogonal velocity components $v_{x0}$ and $v_{y0}$.
2. Determine total time of flight $T$.
3. Determine maximum height reached $H$.
4. Calculate the horizontal range $D$.

**Solution**:
1. Velocity components:
   $$v_{x0} = v \cos\theta = 14 \cos(38^\circ) = 14 \times 0.7880 = 11.032 \text{ m/s}$$
   $$v_{y0} = v \sin\theta = 14 \sin(38^\circ) = 14 \times 0.6157 = 8.619 \text{ m/s}$$
2. Time of flight:
   $$T = \frac{2 v_{y0}}{g} = \frac{2 \times 8.619}{9.81} = \frac{17.239}{9.81} \approx 1.757 \text{ s}$$
3. Maximum height:
   $$H = \frac{v_{y0}^2}{2g} = \frac{(8.619)^2}{2 \times 9.81} = \frac{74.29}{19.62} \approx 3.786 \text{ m}$$
4. Horizontal range:
   $$D = v_{x0} \cdot T = 11.032 \times 1.757 \approx 19.39 \text{ m}$$
   *Check using range formula*:
   $$D = \frac{v^2 \sin(2\theta)}{g} = \frac{(14)^2 \sin(76^\circ)}{9.81} = \frac{196 \times 0.9703}{9.81} = \frac{190.18}{9.81} \approx 19.39 \text{ m}$$

---

### Problem 2: Drag Force & Deceleration Computation
**Problem**: A spherical squash ball ($D = 45\text{ mm} = 0.045\text{ m}$, mass $m = 50\text{ g} = 0.050\text{ kg}$) is traveling at velocity components $v_x = 10 \text{ m/s}$ and $v_y = 6 \text{ m/s}$. The air density is $\rho = 1.20 \text{ kg/m}^3$ and $C_d = 0.40$.
1. Compute the projected frontal area $A$.
2. Compute the ballistic constant $k$.
3. Compute the magnitude of aerodynamic drag force $F_d$.
4. Determine the instantaneous horizontal and vertical accelerations ($a_x, a_y$).

**Solution**:
1. Projected Area $A$:
   $$A = \frac{\pi D^2}{4} = \frac{\pi (0.045)^2}{4} = \frac{\pi (0.002025)}{4} \approx 0.00159 \text{ m}^2$$
2. Ballistic parameter $k$:
   $$k = \frac{\rho A C_d}{2m} = \frac{1.20 \times 0.00159 \times 0.40}{2 \times 0.050} = \frac{0.0007634}{0.100} = 0.007634 \text{ m}^{-1}$$
3. Velocity magnitude:
   $$V = \sqrt{v_x^2 + v_y^2} = \sqrt{10^2 + 6^2} = \sqrt{136} \approx 11.662 \text{ m/s}$$
   Drag force:
   $$F_d = \frac{1}{2} \rho A V^2 C_d = \frac{1}{2}(1.20)(0.00159)(136)(0.40) \approx 0.0519 \text{ N}$$
4. Acceleration components:
   Angle $\beta = \tan^{-1}(6 / 10) = \tan^{-1}(0.6) = 0.5404\text{ rad} \approx 30.96^\circ$.
   $$\cos\beta = \frac{10}{11.662} = 0.8575, \quad \sin\beta = \frac{6}{11.662} = 0.5145$$
   Total drag deceleration:
   $$a_d = \frac{F_d}{m} = \frac{0.0519}{0.050} = 1.038 \text{ m/s}^2$$
   Horizontal acceleration:
   $$a_x = - a_d \cos\beta = - 1.038 \times 0.8575 \approx -0.890 \text{ m/s}^2$$
   Vertical acceleration:
   $$a_y = -9.81 - a_d \sin\beta = -9.81 - (1.038 \times 0.5145) = -9.81 - 0.534 \approx -10.344 \text{ m/s}^2$$

---

### Problem 3: Static Bending Stress in Mangonel Throwing Arm
**Problem**: The wooden throwing arm of a Mangonel is made of Mahogany wood ($\rho = 700 \text{ kg/m}^3$). The overhang length beyond the support is $L_2 = 0.60 \text{ m}$ and the circular arm diameter is $d = 30 \text{ mm} = 0.030 \text{ m}$.
Calculate:
1. Second moment of area ($I$) and section modulus ($Z$).
2. Mass of the overhang beam segment.
3. Maximum static bending stress ($\sigma_s$) developed under its own weight.

**Solution**:
1. Section properties:
   $$I = \frac{\pi d^4}{64} = \frac{\pi (0.030)^4}{64} = \frac{\pi (8.1 \times 10^{-7})}{64} \approx 3.976 \times 10^{-8} \text{ m}^4 = 39761 \text{ mm}^4$$
   $$Z = \frac{\pi d^3}{32} = \frac{\pi (0.030)^3}{32} = \frac{\pi (2.7 \times 10^{-5})}{32} \approx 2.651 \times 10^{-6} \text{ m}^3 = 2651 \text{ mm}^3$$
2. Mass of overhang $L_2$:
   $$m = \frac{\pi d^2}{4} L_2 \rho = \frac{\pi (0.030)^2}{4} \times 0.60 \times 700 = (0.00070686) \times 0.60 \times 700 \approx 0.2969 \text{ kg}$$
3. Maximum static bending stress:
   Using the derived analytical formula:
   $$\sigma_s = \frac{4 \rho g L_2^2}{d} = \frac{4 \times 700 \times 9.81 \times (0.60)^2}{0.030}$$
   $$\sigma_s = \frac{27468 \times 0.36}{0.030} = \frac{9888.48}{0.030} = 329,616 \text{ Pa} \approx 0.330 \text{ MPa}$$

---

### Problem 4: Dynamic Magnification & Impact Stress
**Problem**: During a Mangonel firing test, the throwing arm of Problem 3 ($d = 0.030 \text{ m}, L_2 = 0.60 \text{ m}, \rho = 700 \text{ kg/m}^3, E = 12 \text{ GPa} = 12 \times 10^9 \text{ Pa}$) strikes the stop crossbar when the tip velocity is $V = 15 \text{ m/s}$.
1. Calculate the static tip deflection $\delta_s$.
2. Calculate the Dynamic Magnification Factor (DMF).
3. Compute the maximum dynamic stress $\sigma_d$ induced upon impact.
4. If the ultimate tensile strength of the wood is $S_{ut} = 55 \text{ MPa}$, calculate the factor of safety (FOS). Will the arm survive?

**Solution**:
1. Static deflection $\delta_s$:
   $$\delta_s = \frac{16 \rho g L_2^4}{3 E d^2} = \frac{16 \times 700 \times 9.81 \times (0.60)^4}{3 \times (12 \times 10^9) \times (0.030)^2}$$
   Numerator:
   $$16 \times 700 \times 9.81 \times 0.1296 = 109872 \times 0.1296 \approx 14239.4$$
   Denominator:
   $$3 \times (1.2 \times 10^{10}) \times 0.0009 = 3.24 \times 10^7$$
   $$\delta_s = \frac{14239.4}{3.24 \times 10^7} \approx 4.395 \times 10^{-4} \text{ m} = 0.440 \text{ mm}$$

2. Velocity ratio term $\frac{V^2}{g \delta_s}$:
   $$\frac{V^2}{g \delta_s} = \frac{(15)^2}{9.81 \times (4.395 \times 10^{-4})} = \frac{225}{0.004311} \approx 52186.3$$
   Dynamic Magnification Factor:
   $$\text{DMF} = 1 + \sqrt{1 + 52186.3} = 1 + \sqrt{52187.3} = 1 + 228.45 \approx 229.45$$

3. Maximum dynamic stress $\sigma_d$:
   $$\sigma_d = \text{DMF} \times \sigma_s = 229.45 \times 0.330 \text{ MPa} \approx 75.72 \text{ MPa}$$

4. Factor of Safety (FOS):
   $$\text{FOS} = \frac{S_{ut}}{\sigma_d} = \frac{55 \text{ MPa}}{75.72 \text{ MPa}} \approx 0.726$$
   - **Conclusion**: Because $\text{FOS} < 1.0$ (induced stress $75.72 \text{ MPa} > 55 \text{ MPa}$), **the throwing arm will catastrophically fracture at the crossbar collision point!**

5. **Redesign Recommendation**:
   - To achieve an acceptable FOS $\ge 1.5$:
     Maximum allowable stress $\sigma_{\text{allow}} = \frac{55}{1.5} = 36.67 \text{ MPa}$.
     Increasing diameter to $d = 40\text{ mm}$ and installing resilient rubber padding at the crossbar to absorb impact velocity will decrease $\sigma_d$ below $30\text{ MPa}$, ensuring structural survival.

---

### Problem 5: Fastener Shear Sizing
**Problem**: The Mangonel pivot pin experiences a peak transverse shear force of $P = 1800 \text{ N}$ during release. The pin is made of mild steel with allowable shear stress $\tau_{\text{allow}} = 80 \text{ MPa}$.
1. Find the required minimum pin diameter if designed in **Single Shear**.
2. Find the required minimum pin diameter if redesigned in **Double Shear**.

**Solution**:
1. Single Shear:
   $$\tau = \frac{P}{A} = \frac{4P}{\pi d^2} \le \tau_{\text{allow}} \implies d^2 \ge \frac{4P}{\pi \tau_{\text{allow}}}$$
   $$d^2 \ge \frac{4 \times 1800}{\pi \times 80} = \frac{7200}{251.33} \approx 28.65 \text{ mm}^2$$
   $$d \ge \sqrt{28.65} \approx 5.35 \text{ mm}$$
   *(Select standard M6 bolt).*

2. Double Shear:
   $$\tau = \frac{P}{2A} = \frac{2P}{\pi d^2} \le \tau_{\text{allow}} \implies d^2 \ge \frac{2P}{\pi \tau_{\text{allow}}}$$
   $$d^2 \ge \frac{2 \times 1800}{\pi \times 80} = \frac{3600}{251.33} \approx 14.32 \text{ mm}^2$$
   $$d \ge \sqrt{14.32} \approx 3.78 \text{ mm}$$
   *(Select standard M4 or M5 bolt).*

---

## Section D: Practical, Design & Redesign Questions (Capstone & Poster Focus)

1. **What are the primary material constraints when selecting timber for the Mangonel frame versus the throwing arm?**
   - *Frame*: High density, rigidity, and dimensional stability (e.g., dense hardwood or seasoned pine) to resist recoil and maintain base alignment.
   - *Arm*: High specific strength ($S_y / \rho$), high toughness, and resistance to impact shock (e.g., ash, hickory, or reinforced mahogany) without excessive weight.

2. **In Assignment 5, how does redesigning the stop buffer crossbar improve projectile precision?**
   - A rigid, unpadded crossbar induces severe vibration, rebound, and micro-fractures in the arm, causing unpredictable release angles. Incorporating consistent viscoelastic damping (rubber/silicone padding) stabilizes the impact arrest point, producing repeatable arm release velocities and tighter shot groupings.

3. **What electronic instrumentation is integrated with the Mechanical Mangonel, and what parameters does it measure?**
   - Optical photo-interrupters, hall-effect sensors, or rotary encoders interfaced with a microcontroller (Arduino / AVR / PIC) and an LCD display to measure the arm's **instantaneous angular velocity ($\omega$)** and **angular acceleration ($\alpha$)** immediately prior to release.

4. **Why is it essential to bring a personal laptop to all MED tutorial sessions?**
   - Direct hands-on completion and real-time marking of Excel simulation models (Assignments 1 and 2), numerical differential solvers, dynamic stress equations, and trajectory optimization graphs within the designated class duration.

---
*Document compiled and structured based on UTA016 Mechanical Engineering Department Course Modules.*
