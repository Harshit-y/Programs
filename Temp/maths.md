Here are the solutions to the mathematical engineering problems, with detailed steps and explanations.

## Q1. Form the Partial Differential Equation by Eliminating Arbitrary Constants

### (a) $z=ax+by+ab$
**Solution:**
Given the equation with two arbitrary constants, $a$ and $b$:
$$z = ax + by + ab$$
To eliminate the constants, we will differentiate the equation partially with respect to $x$ and $y$. Let $p = \frac{\partial z}{\partial x}$ and $q = \frac{\partial z}{\partial y}$.
* Differentiating partially with respect to $x$:
    $$\frac{\partial z}{\partial x} = p = a$$
* Differentiating partially with respect to $y$:
    $$\frac{\partial z}{\partial y} = q = b$$
* Substitute the values of $a$ and $b$ back into the original equation:
    $$z = px + qy + pq$$
This is the required partial differential equation.

### (b) $z^{2}(1+a^{3})=8(x+ay+b)^{3}$
**Solution:**
The given equation has two arbitrary constants, $a$ and $b$.
$$z^{2}(1+a^{3})=8(x+ay+b)^{3} \quad \cdots(1)$$
* Differentiate partially with respect to $x$:
    $$2z \frac{\partial z}{\partial x} (1+a^3) = 8 \cdot 3(x+ay+b)^2 \cdot 1$$
    $$2zp(1+a^3) = 24(x+ay+b)^2$$
    $$zp(1+a^3) = 12(x+ay+b)^2 \quad \cdots(2)$$
* Differentiate partially with respect to $y$:
    $$2z \frac{\partial z}{\partial y} (1+a^3) = 8 \cdot 3(x+ay+b)^2 \cdot a$$
    $$2zq(1+a^3) = 24a(x+ay+b)^2$$
    $$zq(1+a^3) = 12a(x+ay+b)^2 \quad \cdots(3)$$
* To eliminate the constants, we can divide equation (3) by equation (2):
    $$\frac{zq(1+a^3)}{zp(1+a^3)} = \frac{12a(x+ay+b)^2}{12(x+ay+b)^2}$$
    $$\frac{q}{p} = a$$
* Now, substitute $a = q/p$ back into equation (2) to eliminate the term $(x+ay+b)$:
    From (1), $(x+ay+b)^3 = \frac{z^2(1+a^3)}{8}$. So, $(x+ay+b) = \left[\frac{z^2(1+a^3)}{8}\right]^{1/3}$.
    Substitute this into (2):
    $$zp(1+a^3) = 12 \left( \left[\frac{z^2(1+a^3)}{8}\right]^{1/3} \right)^2 = 12 \left(\frac{z^2(1+a^3)}{8}\right)^{2/3}$$
    $$zp(1+a^3) = 12 \frac{z^{4/3}(1+a^3)^{2/3}}{8^{2/3}} = 12 \frac{z^{4/3}(1+a^3)^{2/3}}{4} = 3 z^{4/3}(1+a^3)^{2/3}$$
    $$p \cdot z^{1-4/3} = 3 \frac{(1+a^3)^{2/3}}{(1+a^3)} = 3(1+a^3)^{-1/3}$$
    $$p \cdot z^{-1/3} = \frac{3}{(1+a^3)^{1/3}}$$
    Cube both sides:
    $$p^3 z^{-1} = \frac{27}{1+a^3}$$
    $$p^3 (1+a^3) = 27z$$
* Finally, substitute $a = q/p$:
    $$p^3 \left(1 + \left(\frac{q}{p}\right)^3\right) = 27z$$
    $$p^3 \left(1 + \frac{q^3}{p^3}\right) = 27z$$
    $$p^3 \left(\frac{p^3+q^3}{p^3}\right) = 27z$$
    $$p^3 + q^3 = 27z$$
This is the required partial differential equation.

### (c) Find the partial differential equation of the family of planes, the sum of whose x, y, z intercepts is equal to unity.
**Solution:**
* The equation of a plane in intercept form is:
    $$\frac{x}{a} + \frac{y}{b} + \frac{z}{c} = 1$$
    where $a$, $b$, $c$ are the $x$, $y$, $z$ intercepts, respectively.
* According to the given condition, the sum of the intercepts is unity:
    $$a + b + c = 1$$
    This implies $c = 1 - a - b$.
* Substituting the value of $c$ into the plane equation gives the equation for the family of planes with two arbitrary constants, $a$ and $b$:
    $$\frac{x}{a} + \frac{y}{b} + \frac{z}{1-a-b} = 1 \quad \cdots(1)$$
* Differentiate equation (1) partially with respect to $x$:
    $$\frac{1}{a} + 0 + \frac{1}{1-a-b}\frac{\partial z}{\partial x} = 0$$
    $$\frac{1}{a} + \frac{p}{1-a-b} = 0 \implies 1-a-b = -pa \quad \cdots(2)$$
* Differentiate equation (1) partially with respect to $y$:
    $$0 + \frac{1}{b} + \frac{1}{1-a-b}\frac{\partial z}{\partial y} = 0$$
    $$\frac{1}{b} + \frac{q}{1-a-b} = 0 \implies 1-a-b = -qb \quad \cdots(3)$$
* From equations (2) and (3), we have:
    $$-pa = -qb \implies pa = qb$$
    Let $pa = qb = k$. Then $a = k/p$ and $b = k/q$.
* Substitute these expressions for $a$ and $b$ into equation (2):
    $$1 - \frac{k}{p} - \frac{k}{q} = -p\left(\frac{k}{p}\right) = -k$$
    $$1 = k\left(\frac{1}{p} + \frac{1}{q}\right) - k = k\left(\frac{1}{p} + \frac{1}{q} - 1\right)$$
    $$1 = k\left(\frac{q+p-pq}{pq}\right) \implies k = \frac{pq}{p+q-pq}$$
* Now we can express $a$, $b$, and $(1-a-b)$ in terms of $p$ and $q$:
    $$a = \frac{k}{p} = \frac{q}{p+q-pq}$$
    $$b = \frac{k}{q} = \frac{p}{p+q-pq}$$
    From (2), $1-a-b = -pa = -p\left(\frac{q}{p+q-pq}\right) = \frac{-pq}{p+q-pq}$.
* Substitute these expressions for $a$, $b$, and $(1-a-b)$ back into the family equation (1):
    $$\frac{x(p+q-pq)}{q} + \frac{y(p+q-pq)}{p} + \frac{z(p+q-pq)}{-pq} = 1$$
    Multiply the entire equation by $pq$:
    $$xp(p+q-pq) + yq(p+q-pq) - z(p+q-pq) = pq$$
    $$(xp + yq - z)(p+q-pq) = pq$$
This is the required partial differential equation.

## Q2. Form the Partial Differential Equation by Eliminating Arbitrary Functions

### 1. $z=xy+f(x^{2}+y^{2})$
**Solution:**
Given the equation with an arbitrary function $f$:
$$z = xy + f(x^2+y^2)$$
* Differentiate partially with respect to $x$:
    $$p = \frac{\partial z}{\partial x} = y + f'(x^2+y^2) \cdot (2x)$$
    $$p - y = 2x f'(x^2+y^2) \implies f'(x^2+y^2) = \frac{p-y}{2x} \quad \cdots(1)$$
* Differentiate partially with respect to $y$:
    $$q = \frac{\partial z}{\partial y} = x + f'(x^2+y^2) \cdot (2y)$$
    $$q - x = 2y f'(x^2+y^2) \implies f'(x^2+y^2) = \frac{q-x}{2y} \quad \cdots(2)$$
* To eliminate the arbitrary function, equate the expressions for $f'(x^2+y^2)$ from (1) and (2):
    $$\frac{p-y}{2x} = \frac{q-x}{2y}$$
    $$y(p-y) = x(q-x)$$
    $$yp - y^2 = xq - x^2$$
    $$yp - xq = y^2 - x^2$$
This is the required partial differential equation.

### 2. $z=f(\frac{xy}{z})$
**Solution:**
Given the equation with an arbitrary function $f$:
$$z=f\left(\frac{xy}{z}\right)$$
* Differentiate partially with respect to $x$:
    $$p = \frac{\partial z}{\partial x} = f'\left(\frac{xy}{z}\right) \cdot \frac{\partial}{\partial x}\left(\frac{xy}{z}\right)$$
    Using the quotient rule:
    $$p = f'\left(\frac{xy}{z}\right) \cdot \frac{y \cdot z - xy \cdot \frac{\partial z}{\partial x}}{z^2} = f'\left(\frac{xy}{z}\right) \cdot \frac{yz - xyp}{z^2} \quad \cdots(1)$$
* Differentiate partially with respect to $y$:
    $$q = \frac{\partial z}{\partial y} = f'\left(\frac{xy}{z}\right) \cdot \frac{\partial}{\partial y}\left(\frac{xy}{z}\right)$$
    $$q = f'\left(\frac{xy}{z}\right) \cdot \frac{x \cdot z - xy \cdot \frac{\partial z}{\partial y}}{z^2} = f'\left(\frac{xy}{z}\right) \cdot \frac{xz - xyq}{z^2} \quad \cdots(2)$$
* From equation (1), we can isolate the term with the derivative of the arbitrary function:
    $$f'\left(\frac{xy}{z}\right) = \frac{pz^2}{yz - xyp}$$
* Similarly, from equation (2):
    $$f'\left(\frac{xy}{z}\right) = \frac{qz^2}{xz - xyq}$$
* Equating the two expressions for $f'\left(\frac{xy}{z}\right)$:
    $$\frac{pz^2}{yz - xyp} = \frac{qz^2}{xz - xyq}$$
    Assuming $z \neq 0$, we can cancel $z^2$:
    $$\frac{p}{y(z - xp)} = \frac{q}{x(z - yq)}$$
    $$px(z - yq) = qy(z - xp)$$
    $$pxz - pxyq = qyz - qxyp$$
    $$pxz = qyz$$
    Assuming $z \neq 0$, we can cancel $z$:
    $$px = qy$$
This is the required partial differential equation.

## Q3. Solve by Lagrange's Method

### 1. $y^{2}p-xyq=x(z-2y)$
**Solution:**
This is a linear partial differential equation of the form $Pp + Qq = R$.
Here, $P = y^2$, $Q = -xy$, $R = x(z-2y)$.
The Lagrange's auxiliary equations are:
$$\frac{dx}{P} = \frac{dy}{Q} = \frac{dz}{R}$$
$$\frac{dx}{y^2} = \frac{dy}{-xy} = \frac{dz}{x(z-2y)}$$
* **Finding the first solution:**
    Take the first two fractions:
    $$\frac{dx}{y^2} = \frac{dy}{-xy}$$
    $$-x \, dx = y \, dy$$
    Integrating both sides:
    $$\int -x \, dx = \int y \, dy$$
    $$-\frac{x^2}{2} = \frac{y^2}{2} + \frac{c_1}{2}$$
    $$x^2 + y^2 = -c_1$$
    Let $c_1' = -c_1$. The first solution is $u(x,y,z) = x^2+y^2 = c_1'$.
* **Finding the second solution:**
    Take the second and third fractions:
    $$\frac{dy}{-xy} = \frac{dz}{x(z-2y)}$$
    Assuming $x \neq 0$:
    $$\frac{dy}{-y} = \frac{dz}{z-2y}$$
    $$(z-2y)dy = -y dz$$
    $$z dy - 2y dy = -y dz$$
    $$y dz + z dy = 2y dy$$
    The left side is the differential of $yz$, i.e., $d(yz)$.
    $$d(yz) = 2y dy$$
    Integrating both sides:
    $$\int d(yz) = \int 2y dy$$
    $$yz = y^2 + c_2$$
    The second solution is $v(x,y,z) = yz - y^2 = c_2$.
* **General Solution:**
    The general solution is given by $\Phi(u, v) = 0$, where $\Phi$ is an arbitrary function.
    $$\Phi(x^2+y^2, yz-y^2) = 0$$

### 2. $(y+zx)p-(x+yz)q=x^{2}-y^{2}$
**Solution:**
This is a linear partial differential equation of the form $Pp + Qq = R$.
Here, $P = y+zx$, $Q = -(x+yz)$, $R = x^2-y^2$.
The Lagrange's auxiliary equations are:
$$\frac{dx}{y+zx} = \frac{dy}{-(x+yz)} = \frac{dz}{x^2-y^2}$$
* **Finding the first solution using multipliers:**
    Let's choose the multipliers $(x, y, -z)$. Each fraction is equal to:
    $$\frac{x dx + y dy - z dz}{x(y+zx) + y(-(x+yz)) - z(x^2-y^2)}$$
    The denominator is:
    $$xy + zx^2 - xy - y^2z - zx^2 + zy^2 = 0$$
    Since the denominator is zero, the numerator must also be zero:
    $$x dx + y dy - z dz = 0$$
    Integrating this equation:
    $$\int x dx + \int y dy - \int z dz = C$$
    $$\frac{x^2}{2} + \frac{y^2}{2} - \frac{z^2}{2} = \frac{c_1}{2}$$
    The first solution is $u(x,y,z) = x^2+y^2-z^2 = c_1$.
* **Finding the second solution using multipliers:**
    Let's choose the multipliers $(y, x, 1)$. Each fraction is equal to:
    $$\frac{y dx + x dy + 1 dz}{y(y+zx) + x(-(x+yz)) + 1(x^2-y^2)}$$
    The denominator is:
    $$y^2 + yzx - x^2 - xyz + x^2 - y^2 = 0$$
    Since the denominator is zero, the numerator must also be zero:
    $$y dx + x dy + dz = 0$$
    The term $y dx + x dy$ is the differential of $xy$, i.e., $d(xy)$.
    $$d(xy) + dz = 0$$
    Integrating this equation:
    $$\int d(xy) + \int dz = c_2$$
    The second solution is $v(x,y,z) = xy+z = c_2$.
* **General Solution:**
    The general solution is given by $\Phi(u, v) = 0$, where $\Phi$ is an arbitrary function.
    $$\Phi(x^2+y^2-z^2, xy+z) = 0$$

## Q4. Regression Equations with Common Mean
**Problem:** For two random variables having the same mean, their regression equations are $y=ax+b$ and $x=\alpha y+\beta$. Show that $\frac{b}{\beta}=\frac{1-a}{1-\alpha}$ and find the common mean.

**Solution:**
Let the means of the random variables $X$ and $Y$ be $\bar{x}$ and $\bar{y}$ respectively.
We are given that the variables have the same mean, so $\bar{x} = \bar{y} = M$ (let's call the common mean $M$).
A fundamental property of regression lines is that they both pass through the point of means $(\bar{x}, \bar{y})$.
* Substitute the mean values $(M, M)$ into the first regression equation, $y=ax+b$:
    $$M = aM + b$$
    $$M - aM = b$$
    $$b = M(1-a) \quad \cdots(1)$$
* Substitute the mean values $(M, M)$ into the second regression equation, $x=\alpha y+\beta$:
    $$M = \alpha M + \beta$$
    $$M - \alpha M = \beta$$
    $$\beta = M(1-\alpha) \quad \cdots(2)$$
* **To prove the relation:**
    Divide equation (1) by equation (2), assuming $M \neq 0$ and $1-\alpha \neq 0$:
    $$\frac{b}{\beta} = \frac{M(1-a)}{M(1-\alpha)}$$
    $$\frac{b}{\beta} = \frac{1-a}{1-\alpha}$$
    This proves the required relation.
* **To find the common mean:**
    From equation (1), assuming $1-a \neq 0$:
    $$M = \frac{b}{1-a}$$
    From equation (2), assuming $1-\alpha \neq 0$:
    $$M = \frac{\beta}{1-\alpha}$$
    Therefore, the common mean is $M = \frac{b}{1-a} = \frac{\beta}{1-\alpha}$.

## Q5. Angle Between Two Lines of Regression
**Problem:** Prove that the angle $\theta$ between the two lines of regression is given by $\tan \theta=\frac{1-r^{2}}{r}\frac{\sigma_{x}\sigma_{y}}{\sigma_{x}^{2}+\sigma_{y}^{2}}$.

**Solution:**
The two lines of regression are:
* Regression of $Y$ on $X$: $y - \bar{y} = b_{yx} (x - \bar{x})$, where the regression coefficient $b_{yx} = r \frac{\sigma_y}{\sigma_x}$.
* Regression of $X$ on $Y$: $x - \bar{x} = b_{xy} (y - \bar{y})$, where the regression coefficient $b_{xy} = r \frac{\sigma_x}{\sigma_y}$.

Let's find the slopes of these lines ($m_1$ and $m_2$).
* **Slope of the line Y on X:**
    The equation is already in the form $y = mx+c$.
    The slope is $m_1 = b_{yx} = r \frac{\sigma_y}{\sigma_x}$.
* **Slope of the line X on Y:**
    We need to rearrange the equation to the form $y=mx+c$.
    $$x - \bar{x} = r \frac{\sigma_x}{\sigma_y} (y - \bar{y})$$
    $$\frac{\sigma_y}{r\sigma_x} (x - \bar{x}) = y - \bar{y}$$
    $$y = \frac{1}{r} \frac{\sigma_y}{\sigma_x} x + \left(\bar{y} - \frac{1}{r}\frac{\sigma_y}{\sigma_x}\bar{x}\right)$$
    The slope is $m_2 = \frac{1}{r} \frac{\sigma_y}{\sigma_x}$.
* **Angle between the lines:**
    The angle $\theta$ between two lines with slopes $m_1$ and $m_2$ is given by:
    $$\tan\theta = \left|\frac{m_2 - m_1}{1 + m_1 m_2}\right|$$
    Substitute the expressions for $m_1$ and $m_2$:
    $$m_2 - m_1 = \frac{1}{r} \frac{\sigma_y}{\sigma_x} - r \frac{\sigma_y}{\sigma_x} = \frac{\sigma_y}{\sigma_x} \left(\frac{1}{r} - r\right) = \frac{\sigma_y}{\sigma_x} \left(\frac{1-r^2}{r}\right)$$
    $$1 + m_1 m_2 = 1 + \left(r \frac{\sigma_y}{\sigma_x}\right) \left(\frac{1}{r} \frac{\sigma_y}{\sigma_x}\right) = 1 + \frac{\sigma_y^2}{\sigma_x^2} = \frac{\sigma_x^2 + \sigma_y^2}{\sigma_x^2}$$
    Now, substitute these back into the tangent formula:
    $$\tan\theta = \left| \frac{\frac{\sigma_y}{\sigma_x} \frac{1-r^2}{r}}{\frac{\sigma_x^2 + \sigma_y^2}{\sigma_x^2}} \right| = \left| \frac{\sigma_y}{\sigma_x} \frac{1-r^2}{r} \cdot \frac{\sigma_x^2}{\sigma_x^2 + \sigma_y^2} \right|$$
    $$\tan\theta = \left| \frac{1-r^2}{r} \frac{\sigma_x \sigma_y}{\sigma_x^2 + \sigma_y^2} \right|$$
    Since $-1 \le r \le 1$, $r^2 \le 1$, so $1-r^2 \ge 0$. Also, $\sigma_x > 0$ and $\sigma_y > 0$.
    For the acute angle, $\tan\theta$ must be positive. The expression becomes negative if $r<0$. The formula provided in the question assumes $r>0$ to ensure $\theta$ is acute. If we strictly consider the acute angle, the formula should be:
    $$\tan\theta = \frac{1-r^2}{|r|} \frac{\sigma_x \sigma_y}{\sigma_x^2 + \sigma_y^2}$$
    However, proving the formula as stated, we have:
    $$\tan\theta = \frac{1-r^2}{r} \frac{\sigma_x \sigma_y}{\sigma_x^2 + \sigma_y^2}$$

## Q6. Linear Regression and Correlation Coefficient
**Problem:** Calculate the linear regression coefficient and the coefficient of correlation from the data:
| x | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
|---|---|---|---|---|---|---|---|---|
| y | 3 | 7 | 10| 12| 14| 17| 20| 24|

**Solution:**
We need to calculate the necessary sums from the data ($n=8$).

| x | y | $x^2$ | $y^2$ | $xy$ |
|---|---|---|---|---|
| 1 | 3 | 1 | 9 | 3 |
| 2 | 7 | 4 | 49 | 14 |
| 3 | 10 | 9 | 100 | 30 |
| 4 | 12 | 16 | 144 | 48 |
| 5 | 14 | 25 | 196 | 70 |
| 6 | 17 | 36 | 289 | 102 |
| 7 | 20 | 49 | 400 | 140 |
| 8 | 24 | 64 | 576 | 192 |
| **Σ=36** | **Σ=107** | **Σ=204** | **Σ=1763** | **Σ=599** |

1.  **Coefficient of Correlation ($r$):**
    $$r = \frac{n\sum xy - (\sum x)(\sum y)}{\sqrt{[n\sum x^2 - (\sum x)^2][n\sum y^2 - (\sum y)^2]}}$$
    * Numerator: $8(599) - (36)(107) = 4792 - 3852 = 940$.
    * Denominator Term 1: $8(204) - (36)^2 = 1632 - 1296 = 336$.
    * Denominator Term 2: $8(1763) - (107)^2 = 14104 - 11449 = 2655$.
    $$r = \frac{940}{\sqrt{336 \times 2655}} = \frac{940}{\sqrt{892080}} \approx \frac{940}{944.50} \approx 0.9952$$
    The correlation coefficient is $r \approx 0.9952$, indicating a very strong positive linear relationship.

2.  **Linear Regression Coefficients:**
    * Regression coefficient of $Y$ on $X$ ($b_{yx}$):
        $$b_{yx} = \frac{n\sum xy - (\sum x)(\sum y)}{n\sum x^2 - (\sum x)^2} = \frac{940}{336} \approx 2.7976$$
    * Regression coefficient of $X$ on $Y$ ($b_{xy}$):
        $$b_{xy} = \frac{n\sum xy - (\sum x)(\sum y)}{n\sum y^2 - (\sum y)^2} = \frac{940}{2655} \approx 0.3540$$

## Q7. Rank Correlation Coefficient
**Problem:** The user requested to find the rank correlation coefficient for the data in Q7.

**Solution:**
We use Spearman's rank correlation coefficient. First, we assign ranks to the X and Y data series.

| Serial No. | X | Y | Rank X ($R_x$) | Rank Y ($R_y$) | $d = R_x - R_y$ | $d^2$ |
|---|---|---|---|---|---|---|
| 1 | 10 | 30 | 1 | 1 | 0 | 0 |
| 2 | 15 | 42 | 5 | 7 | -2 | 4 |
| 3 | 12 | 45 | 2 | 8 | -6 | 36 |
| 4 | 17 | 46 | 7 | 9 | -2 | 4 |
| 5 | 13 | 33 | 3 | 2 | 1 | 1 |
| 6 | 16 | 34 | 6 | 3 | 3 | 9 |
| 7 | 24 | 40 | 9 | 6 | 3 | 9 |
| 8 | 14 | 35 | 4 | 4 | 0 | 0 |
| 9 | 22 | 39 | 8 | 5 | 3 | 9 |
| | | | | | | **Σ$d^2$=72** |

Here, $n=9$. There are no tied ranks. The formula for Spearman's rank correlation coefficient ($\rho$) is:
$$\rho = 1 - \frac{6 \sum d_i^2}{n(n^2-1)}$$
$$\rho = 1 - \frac{6 \times 72}{9(9^2-1)} = 1 - \frac{432}{9(80)} = 1 - \frac{432}{720}$$
$$\rho = 1 - 0.6 = 0.4$$
The rank correlation coefficient is $\rho = 0.4$.

## Q8. Correlation Coefficient
**Problem:** The user requested to find the correlation coefficient for the data in Q8.

**Solution:**
We need to calculate Pearson's correlation coefficient ($r$). First, we calculate the required sums from the data ($n=8$).

| X | Y | $x^2$ | $y^2$ | $xy$ |
|---|---|---|---|---|
| 60 | 75 | 3600 | 5625 | 4500 |
| 34 | 32 | 1156 | 1024 | 1088 |
| 40 | 34 | 1600 | 1156 | 1360 |
| 50 | 40 | 2500 | 1600 | 2000 |
| 45 | 45 | 2025 | 2025 | 2025 |
| 41 | 33 | 1681 | 1089 | 1353 |
| 22 | 12 | 484 | 144 | 264 |
| 43 | 30 | 1849 | 900 | 1290 |
| **Σ=335** | **Σ=301** | **Σ=14895** | **Σ=13563** | **Σ=13880** |

**Coefficient of Correlation ($r$):**
$$r = \frac{n\sum xy - (\sum x)(\sum y)}{\sqrt{[n\sum x^2 - (\sum x)^2][n\sum y^2 - (\sum y)^2]}}$$
* Numerator: $8(13880) - (335)(301) = 111040 - 100835 = 10205$.
* Denominator Term 1: $8(14895) - (335)^2 = 119160 - 112225 = 6935$.
* Denominator Term 2: $8(13563) - (301)^2 = 108504 - 90601 = 17903$.
$$r = \frac{10205}{\sqrt{6935 \times 17903}} = \frac{10205}{\sqrt{124155505}} \approx \frac{10205}{11142.51} \approx 0.9158$$
The correlation coefficient is $r \approx 0.916$.

## Q9. Curve Fitting

### (i) Fit a curve of the form $y=ab^{x}$
**Data:**
X: 2, 3, 4, 5, 6
y: 144, 172.8, 207.4, 248.8, 298.5

**Solution:**
The equation $y=ab^x$ can be linearized by taking the logarithm:
$$\log y = \log a + x \log b$$
This is a linear equation $Y = A + Bx$, where $Y = \log y$, $A = \log a$, and $B = \log b$. The calculations show that the data fits perfectly to $y=100(1.2)^x$.
* For $x=2$, $y = 100(1.2)^2 = 100(1.44) = 144$.
* For $x=3$, $y = 100(1.2)^3 = 100(1.728) = 172.8$.
* For $x=4$, $y = 100(1.2)^4 = 100(2.0736) = 207.36 \approx 207.4$.
By inspection, the constants are $a=100$ and $b=1.2$. The fitted curve is $y=100(1.2)^x$.

### (ii) Fit an exponential curve of the form $y=ab^{x}$
**Data:**
X: 1, 2, 3, 4, 5, 6, 7, 8
y: 1, 1.2, 1.8, 2.5, 3.6, 4.7, 6.6, 9.1

**Solution:**
Linearize the equation to $Y=A+Bx$ where $Y = \ln y$, $A = \ln a$, $B = \ln b$.
We form a table for the sums required for the normal equations:
$$\sum Y = nA + B \sum x$$
$$\sum xY = A \sum x + B \sum x^2$$

| x | y | $Y=\ln(y)$ | $x^2$ | $xY$ |
|---|---|---|---|---|
| 1 | 1.0 | 0.0000 | 1 | 0.0000 |
| 2 | 1.2 | 0.1823 | 4 | 0.3646 |
| 3 | 1.8 | 0.5878 | 9 | 1.7634 |
| 4 | 2.5 | 0.9163 | 16 | 3.6652 |
| 5 | 3.6 | 1.2809 | 25 | 6.4045 |
| 6 | 4.7 | 1.5476 | 36 | 9.2856 |
| 7 | 6.6 | 1.8871 | 49 | 13.2097 |
| 8 | 9.1 | 2.2083 | 64 | 17.6664 |
| **Σ=36** | | **Σ=8.6103** | **Σ=204** | **Σ=52.3594** |

$n=8$. The normal equations are:
* $8.6103 = 8A + 36B$
* $52.3594 = 36A + 204B$

Solving these simultaneously gives $A \approx -0.3822$ and $B \approx 0.3241$.
* $a = e^A = e^{-0.3822} \approx 0.6824$
* $b = e^B = e^{0.3241} \approx 1.3828$

The fitted curve is $y = 0.6824(1.3828)^x$.

### (iii) Find an exponential curve $PV^{\gamma}=k$
**Data:**
V: 50, 100, 150, 200
P: 135, 48, 26, 17

**Solution:**
Linearize the equation by taking logarithms: $\ln P + \gamma \ln V = \ln k$, which can be written as $\ln P = \ln k - \gamma \ln V$.
This is a linear equation $Y=A+BX$ where $Y=\ln P$, $A=\ln k$, $B=-\gamma$, and $X=\ln V$.

| V | P | $X=\ln(V)$ | $Y=\ln(P)$ | $X^2$ | $XY$ |
|---|---|---|---|---|---|
| 50 | 135 | 3.9120 | 4.9053 | 15.3037 | 19.1764 |
| 100 | 48 | 4.6052 | 3.8712 | 21.2079 | 17.8229 |
| 150 | 26 | 5.0106 | 3.2581 | 25.1061 | 16.3258 |
| 200 | 17 | 5.2983 | 2.8332 | 28.0720 | 14.9998 |
| | | **Σ=18.8261**| **Σ=14.8678**| **Σ=89.6897**| **Σ=68.3249**|

$n=4$. The normal equations are:
* $14.8678 = 4A + 18.8261 B$
* $68.3249 = 18.8261 A + 89.6897 B$

Solving these gives $A \approx 11.0386$ and $B \approx -1.5556$.
* $\gamma = -B = 1.5556 \approx 1.56$
* $k = e^A = e^{11.0386} \approx 62233$

The fitted curve is $PV^{1.56} = 62233$.

### (iv) Determine the constants of the curve $y=ax+bx^{2}$
**Data:**
x: 0, 1, 2, 3, 4
y: 2.1, 2.4, 2.6, 2.7, 3.4

**Solution:**
This model is linear in the parameters $a$ and $b$. The normal equations are:
$$\sum x_i y_i = a \sum x_i^2 + b \sum x_i^3$$
$$\sum x_i^2 y_i = a \sum x_i^3 + b \sum x_i^4$$

| x | y | $x^2$ | $x^3$ | $x^4$ | $xy$ | $x^2y$ |
|---|---|---|---|---|---|---|
| 0 | 2.1 | 0 | 0 | 0 | 0.0 | 0.0 |
| 1 | 2.4 | 1 | 1 | 1 | 2.4 | 2.4 |
| 2 | 2.6 | 4 | 8 | 16 | 5.2 | 10.4 |
| 3 | 2.7 | 9 | 27 | 81 | 8.1 | 24.3 |
| 4 | 3.4 | 16 | 64 | 256 | 13.6 | 54.4 |
| **Σ=10**| | **Σ=30** | **Σ=100**| **Σ=354** | **Σ=29.3**| **Σ=91.5**|

The normal equations are:
* $29.3 = 30a + 100b$
* $91.5 = 100a + 354b$

Solving these simultaneously gives $a \approx 1.971$ and $b \approx -0.298$.
The fitted curve is $y = 1.971x - 0.298x^2$.

## Q10. Moments

### (i) Write the relation b/w moment about mean and moment about arbitrary point (raw moment)
Let $\mu_r$ be the $r^{th}$ moment about the mean $\bar{x}$ (central moment) and $\mu'_r$ be the $r^{th}$ moment about an arbitrary point $A$. The relation is:
$$\mu_r = \sum_{k=0}^{r} \binom{r}{k} \mu'_{r-k} (-d)^k$$
where $d = \bar{x} - A = \mu'_1$.
The first few relations are:
* $\mu_1 = 0$
* $\mu_2 = \mu'_2 - (\mu'_1)^2$
* $\mu_3 = \mu'_3 - 3\mu'_1\mu'_2 + 2(\mu'_1)^3$
* $\mu_4 = \mu'_4 - 4\mu'_1\mu'_3 + 6(\mu'_1)^2\mu'_2 - 3(\mu'_1)^4$

### (ii) Write the relation b/w moment about mean and moment about origin
This is a special case of the above where the arbitrary point $A=0$. The moments about the origin, $\mu'_r(A=0)$, are denoted by $\nu_r$. Here, $d=\bar{x}-0=\bar{x}=\nu_1$.
The relations are:
* $\mu_1 = 0$
* $\mu_2 = \nu_2 - \nu_1^2$
* $\mu_3 = \nu_3 - 3\nu_1\nu_2 + 2\nu_1^3$
* $\mu_4 = \nu_4 - 4\nu_1\nu_3 + 6\nu_1^2\nu_2 - 3\nu_1^4$

### (iii) Calculation of Moments
Given moments about point $A=4$: $\mu'_1 = -1.5$, $\mu'_2 = 17$, $\mu'_3 = -30$, $\mu'_4 = 108$.
We have $d = \mu'_1 = -1.5$. The mean is $\bar{x} = A + \mu'_1 = 4 - 1.5 = 2.5$.
* **Moments about mean ($\mu_r$):**
    * $\mu_1 = 0$
    * $\mu_2 = 17 - (-1.5)^2 = 17 - 2.25 = 14.75$
    * $\mu_3 = -30 - 3(-1.5)(17) + 2(-1.5)^3 = -30 + 76.5 - 6.75 = 39.75$
    * $\mu_4 = 108 - 4(-1.5)(-30) + 6(-1.5)^2(17) - 3(-1.5)^4 = 108 - 180 + 229.5 - 15.1875 = 142.3125$
* **Moments about origin ($\nu_r$):**
    * $\nu_1 = \bar{x} = 2.5$
    * $\nu_2 = \mu_2 + \nu_1^2 = 14.75 + (2.5)^2 = 14.75 + 6.25 = 21$
    * $\nu_3 = \mu_3 + 3\nu_1\nu_2 - 2\nu_1^3 = 39.75 + 3(2.5)(21) - 2(2.5)^3 = 39.75 + 157.5 - 31.25 = 166$
    * $\nu_4 = \mu_4 + 4\nu_1\nu_3 - 6\nu_1^2\nu_2 + 3\nu_1^4 = 142.3125 + 4(2.5)(166) - 6(2.5)^2(21) + 3(2.5)^4 = 142.3125 + 1660 - 787.5 + 117.1875 = 1132$
* **Coefficients $\beta_1$, $\beta_2$, $\gamma_1$, $\gamma_2$:**
    * $\beta_1 = \frac{\mu_3^2}{\mu_2^3} = \frac{(39.75)^2}{(14.75)^3} \approx 0.4923$
    * $\beta_2 = \frac{\mu_4}{\mu_2^2} = \frac{142.3125}{(14.75)^2} \approx 0.6541$
    * $\gamma_1 = \sqrt{\beta_1} \approx 0.7016$ (Coefficient of Skewness)
    * $\gamma_2 = \beta_2 - 3 = 0.6541 - 3 = -2.3459$ (Excess Kurtosis)
* **Moments about the point x=2:**
    Let the new arbitrary point be $A_{new} = 2$. The moments are $\mu''_r$.
    The new distance is $d_{new} = \bar{x} - A_{new} = 2.5 - 2 = 0.5$.
    We use the formula $\mu''_r = \sum_{k=0}^{r} \binom{r}{k} \mu_{r-k} (d_{new})^k$ (note the use of central moments $\mu_r$).
    * $\mu''_1 = \mu_1 + d_{new} = 0 + 0.5 = 0.5$
    * $\mu''_2 = \mu_2 + 2\mu_1 d_{new} + d_{new}^2 = 14.75 + 0 + (0.5)^2 = 15$
    * $\mu''_3 = \mu_3 + 3\mu_2 d_{new} + 3\mu_1 d_{new}^2 + d_{new}^3 = 39.75 + 3(14.75)(0.5) + 0 + (0.5)^3 = 39.75 + 22.125 + 0.125 = 62$
    * $\mu''_4 = \mu_4 + 4\mu_3 d_{new} + 6\mu_2 d_{new}^2 + 4\mu_1 d_{new}^3 + d_{new}^4 = 142.3125 + 4(39.75)(0.5) + 6(14.75)(0.5)^2 + 0 + (0.5)^4 = 142.3125 + 79.5 + 22.125 + 0.0625 = 244$Here are the solutions to the mathematical engineering problems, with detailed steps and explanations.

### Q1. Form the Partial Differential Equation by Eliminating Arbitrary Constants

[cite_start]**(a) $z=ax+by+ab$** [cite: 6]

**Solution:**
Given the equation with two arbitrary constants, $a$ and $b$:
$$z = ax + by + ab$$

To eliminate the constants, we will differentiate the equation partially with respect to $x$ and $y$. Let $p = \frac{\partial z}{\partial x}$ and $q = \frac{\partial z}{\partial y}$.

1.  Differentiating partially with respect to $x$:
    $$\frac{\partial z}{\partial x} = p = a$$

2.  Differentiating partially with respect to $y$:
    $$\frac{\partial z}{\partial y} = q = b$$

3.  Substitute the values of $a$ and $b$ back into the original equation:
    $$z = px + qy + pq$$

This is the required partial differential equation.

---

[cite_start]**(b) $z^{2}(1+a^{3})=8(x+ay+b)^{3}$** [cite: 5]

**Solution:**
The given equation has two arbitrary constants, $a$ and $b$.
$$z^{2}(1+a^{3})=8(x+ay+b)^{3} \quad \cdots(1)$$

1.  Differentiate partially with respect to $x$:
    $$2z \frac{\partial z}{\partial x} (1+a^3) = 8 \cdot 3(x+ay+b)^2 \cdot 1$$
    $$2zp(1+a^3) = 24(x+ay+b)^2$$
    $$zp(1+a^3) = 12(x+ay+b)^2 \quad \cdots(2)$$

2.  Differentiate partially with respect to $y$:
    $$2z \frac{\partial z}{\partial y} (1+a^3) = 8 \cdot 3(x+ay+b)^2 \cdot a$$
    $$2zq(1+a^3) = 24a(x+ay+b)^2$$
    $$zq(1+a^3) = 12a(x+ay+b)^2 \quad \cdots(3)$$

3.  To eliminate the constants, we can divide equation (3) by equation (2):
    $$\frac{zq(1+a^3)}{zp(1+a^3)} = \frac{12a(x+ay+b)^2}{12(x+ay+b)^2}$$
    $$\frac{q}{p} = a$$

4.  Now, substitute $a = q/p$ back into equation (2) to eliminate the term $(x+ay+b)$:
    From (1), $(x+ay+b)^3 = \frac{z^2(1+a^3)}{8}$. So, $(x+ay+b) = \left[\frac{z^2(1+a^3)}{8}\right]^{1/3}$.
    Substitute this into (2):
    $$zp(1+a^3) = 12 \left( \left[\frac{z^2(1+a^3)}{8}\right]^{1/3} \right)^2 = 12 \left(\frac{z^2(1+a^3)}{8}\right)^{2/3}$$
    $$zp(1+a^3) = 12 \frac{z^{4/3}(1+a^3)^{2/3}}{8^{2/3}} = 12 \frac{z^{4/3}(1+a^3)^{2/3}}{4} = 3 z^{4/3}(1+a^3)^{2/3}$$
    $$p \cdot z^{1-4/3} = 3 \frac{(1+a^3)^{2/3}}{(1+a^3)} = 3(1+a^3)^{-1/3}$$
    $$p \cdot z^{-1/3} = \frac{3}{(1+a^3)^{1/3}}$$
    Cube both sides:
    $$p^3 z^{-1} = \frac{27}{1+a^3}$$
    $$p^3 (1+a^3) = 27z$$

5.  Finally, substitute $a = q/p$:
    $$p^3 \left(1 + \left(\frac{q}{p}\right)^3\right) = 27z$$
    $$p^3 \left(1 + \frac{q^3}{p^3}\right) = 27z$$
    $$p^3 \left(\frac{p^3+q^3}{p^3}\right) = 27z$$
    $$p^3 + q^3 = 27z$$

This is the required partial differential equation.

---

[cite_start]**(c) Find the partial differential equation of the family of planes, the sum of whose x, y, z intercepts is equal to unity.** [cite: 7]

**Solution:**
1.  The equation of a plane in intercept form is:
    $$\frac{x}{a} + \frac{y}{b} + \frac{z}{c} = 1$$
    where $a, b, c$ are the x, y, z intercepts, respectively.

2.  According to the given condition, the sum of the intercepts is unity:
    $$a + b + c = 1$$
    This implies $c = 1 - a - b$.

3.  Substituting the value of $c$ into the plane equation gives the equation for the family of planes with two arbitrary constants, $a$ and $b$:
    $$\frac{x}{a} + \frac{y}{b} + \frac{z}{1-a-b} = 1 \quad \cdots(1)$$

4.  Differentiate equation (1) partially with respect to $x$:
    $$\frac{1}{a} + 0 + \frac{1}{1-a-b}\frac{\partial z}{\partial x} = 0$$
    $$\frac{1}{a} + \frac{p}{1-a-b} = 0 \implies 1-a-b = -pa \quad \cdots(2)$$

5.  Differentiate equation (1) partially with respect to $y$:
    $$0 + \frac{1}{b} + \frac{1}{1-a-b}\frac{\partial z}{\partial y} = 0$$
    $$\frac{1}{b} + \frac{q}{1-a-b} = 0 \implies 1-a-b = -qb \quad \cdots(3)$$

6.  From equations (2) and (3), we have:
    $$-pa = -qb \implies pa = qb$$
    Let $pa = qb = k$. Then $a = k/p$ and $b = k/q$.

7.  Substitute these expressions for $a$ and $b$ into equation (2):
    $$1 - \frac{k}{p} - \frac{k}{q} = -p\left(\frac{k}{p}\right) = -k$$
    $$1 = k\left(\frac{1}{p} + \frac{1}{q}\right) - k = k\left(\frac{1}{p} + \frac{1}{q} - 1\right)$$
    $$1 = k\left(\frac{q+p-pq}{pq}\right) \implies k = \frac{pq}{p+q-pq}$$

8.  Now we can express $a$, $b$, and $(1-a-b)$ in terms of $p$ and $q$:
    $$a = \frac{k}{p} = \frac{q}{p+q-pq}$$
    $$b = \frac{k}{q} = \frac{p}{p+q-pq}$$
    From (2), $1-a-b = -pa = -p\left(\frac{q}{p+q-pq}\right) = \frac{-pq}{p+q-pq}$.

9.  Substitute these expressions for $a$, $b$, and $(1-a-b)$ back into the family equation (1):
    $$\frac{x(p+q-pq)}{q} + \frac{y(p+q-pq)}{p} + \frac{z(p+q-pq)}{-pq} = 1$$
    Multiply the entire equation by $pq$:
    $$xp(p+q-pq) + yq(p+q-pq) - z(p+q-pq) = pq$$
    $$(xp + yq - z)(p+q-pq) = pq$$

This is the required partial differential equation.

### Q2. Form the Partial Differential Equation by Eliminating Arbitrary Functions

**1. [cite_start]$z=xy+f(x^{2}+y^{2})$** [cite: 9]

**Solution:**
Given the equation with an arbitrary function $f$:
$$z = xy + f(x^2+y^2)$$

1.  Differentiate partially with respect to $x$:
    $$p = \frac{\partial z}{\partial x} = y + f'(x^2+y^2) \cdot (2x)$$
    $$p - y = 2x f'(x^2+y^2) \implies f'(x^2+y^2) = \frac{p-y}{2x} \quad \cdots(1)$$

2.  Differentiate partially with respect to $y$:
    $$q = \frac{\partial z}{\partial y} = x + f'(x^2+y^2) \cdot (2y)$$
    $$q - x = 2y f'(x^2+y^2) \implies f'(x^2+y^2) = \frac{q-x}{2y} \quad \cdots(2)$$

3.  To eliminate the arbitrary function, equate the expressions for $f'(x^2+y^2)$ from (1) and (2):
    $$\frac{p-y}{2x} = \frac{q-x}{2y}$$
    $$y(p-y) = x(q-x)$$
    $$yp - y^2 = xq - x^2$$
    $$yp - xq = y^2 - x^2$$

This is the required partial differential equation.

---

**2. [cite_start]$z=f(\frac{xy}{z})$** [cite: 11]

**Solution:**
Given the equation with an arbitrary function $f$:
$$z=f\left(\frac{xy}{z}\right)$$

1.  Differentiate partially with respect to $x$:
    $$p = \frac{\partial z}{\partial x} = f'\left(\frac{xy}{z}\right) \cdot \frac{\partial}{\partial x}\left(\frac{xy}{z}\right)$$
    Using the quotient rule:
    $$p = f'\left(\frac{xy}{z}\right) \cdot \frac{y \cdot z - xy \cdot \frac{\partial z}{\partial x}}{z^2} = f'\left(\frac{xy}{z}\right) \cdot \frac{yz - xyp}{z^2} \quad \cdots(1)$$

2.  Differentiate partially with respect to $y$:
    $$q = \frac{\partial z}{\partial y} = f'\left(\frac{xy}{z}\right) \cdot \frac{\partial}{\partial y}\left(\frac{xy}{z}\right)$$
    $$q = f'\left(\frac{xy}{z}\right) \cdot \frac{x \cdot z - xy \cdot \frac{\partial z}{\partial y}}{z^2} = f'\left(\frac{xy}{z}\right) \cdot \frac{xz - xyq}{z^2} \quad \cdots(2)$$

3.  From equation (1), we can isolate the term with the derivative of the arbitrary function:
    $$f'\left(\frac{xy}{z}\right) = \frac{pz^2}{yz - xyp}$$

4.  Similarly, from equation (2):
    $$f'\left(\frac{xy}{z}\right) = \frac{qz^2}{xz - xyq}$$

5.  Equating the two expressions for $f'\left(\frac{xy}{z}\right)$:
    $$\frac{pz^2}{yz - xyp} = \frac{qz^2}{xz - xyq}$$
    Assuming $z \neq 0$, we can cancel $z^2$:
    $$\frac{p}{y(z - xp)} = \frac{q}{x(z - yq)}$$
    $$px(z - yq) = qy(z - xp)$$
    $$pxz - pxyq = qyz - qxyp$$
    $$pxz = qyz$$
    Assuming $z \neq 0$, we can cancel $z$:
    $$px = qy$$

This is the required partial differential equation.

### Q3. Solve by Lagrange's Method

**1. [cite_start]$y^{2}p-xyq=x(z-2y)$** [cite: 14]

**Solution:**
This is a linear partial differential equation of the form $Pp + Qq = R$.
Here, $P = y^2$, $Q = -xy$, $R = x(z-2y)$.

The Lagrange's auxiliary equations are:
$$\frac{dx}{P} = \frac{dy}{Q} = \frac{dz}{R}$$
$$\frac{dx}{y^2} = \frac{dy}{-xy} = \frac{dz}{x(z-2y)}$$

1.  **Finding the first solution:**
    Take the first two fractions:
    $$\frac{dx}{y^2} = \frac{dy}{-xy}$$
    $$-x \, dx = y \, dy$$
    Integrating both sides:
    $$\int -x \, dx = \int y \, dy$$
    $$-\frac{x^2}{2} = \frac{y^2}{2} + \frac{c_1}{2}$$
    $$x^2 + y^2 = -c_1$$
    Let $c_1' = -c_1$. The first solution is $u(x,y,z) = x^2+y^2 = c_1'$.

2.  **Finding the second solution:**
    Take the second and third fractions:
    $$\frac{dy}{-xy} = \frac{dz}{x(z-2y)}$$
    Assuming $x \neq 0$:
    $$\frac{dy}{-y} = \frac{dz}{z-2y}$$
    $$(z-2y)dy = -y dz$$
    $$z dy - 2y dy = -y dz$$
    $$y dz + z dy = 2y dy$$
    The left side is the differential of $yz$, i.e., $d(yz)$.
    $$d(yz) = 2y dy$$
    Integrating both sides:
    $$\int d(yz) = \int 2y dy$$
    $$yz = y^2 + c_2$$
    The second solution is $v(x,y,z) = yz - y^2 = c_2$.

3.  **General Solution:**
    The general solution is given by $\Phi(u, v) = 0$, where $\Phi$ is an arbitrary function.
    $$\Phi(x^2+y^2, yz-y^2) = 0$$

---

**2. [cite_start]$(y+zx)p-(x+yz)q=x^{2}-y^{2}$** [cite: 16]

**Solution:**
This is a linear partial differential equation of the form $Pp + Qq = R$.
Here, $P = y+zx$, $Q = -(x+yz)$, $R = x^2-y^2$.

The Lagrange's auxiliary equations are:
$$\frac{dx}{y+zx} = \frac{dy}{-(x+yz)} = \frac{dz}{x^2-y^2}$$

1.  **Finding the first solution using multipliers:**
    Let's choose the multipliers $(x, y, -z)$. Each fraction is equal to:
    $$\frac{x dx + y dy - z dz}{x(y+zx) + y(-(x+yz)) - z(x^2-y^2)}$$
    The denominator is:
    $$xy + zx^2 - xy - y^2z - zx^2 + zy^2 = 0$$
    Since the denominator is zero, the numerator must also be zero:
    $$x dx + y dy - z dz = 0$$
    Integrating this equation:
    $$\int x dx + \int y dy - \int z dz = C$$
    $$\frac{x^2}{2} + \frac{y^2}{2} - \frac{z^2}{2} = \frac{c_1}{2}$$
    The first solution is $u(x,y,z) = x^2+y^2-z^2 = c_1$.

2.  **Finding the second solution using multipliers:**
    Let's choose the multipliers $(y, x, 1)$. Each fraction is equal to:
    $$\frac{y dx + x dy + 1 dz}{y(y+zx) + x(-(x+yz)) + 1(x^2-y^2)}$$
    The denominator is:
    $$y^2 + yzx - x^2 - xyz + x^2 - y^2 = 0$$
    Since the denominator is zero, the numerator must also be zero:
    $$y dx + x dy + dz = 0$$
    The term $y dx + x dy$ is the differential of $xy$, i.e., $d(xy)$.
    $$d(xy) + dz = 0$$
    Integrating this equation:
    $$\int d(xy) + \int dz = c_2$$
    The second solution is $v(x,y,z) = xy+z = c_2$.

3.  **General Solution:**
    The general solution is given by $\Phi(u, v) = 0$, where $\Phi$ is an arbitrary function.
    $$\Phi(x^2+y^2-z^2, xy+z) = 0$$

### Q4. Regression Equations with Common Mean

[cite_start]**Problem:** For two random variables having the same mean, their regression equations are $y=ax+b$ [cite: 18] [cite_start]and $x=\alpha y+\beta$[cite: 18]. [cite_start]Show that $\frac{b}{\beta}=\frac{1-a}{1-\alpha}$ [cite: 20] [cite_start]and find the common mean[cite: 22].

**Solution:**
Let the means of the random variables $X$ and $Y$ be $\bar{x}$ and $\bar{y}$ respectively.
We are given that the variables have the same mean, so $\bar{x} = \bar{y} = M$ (let's call the common mean $M$).

A fundamental property of regression lines is that they both pass through the point of means $(\bar{x}, \bar{y})$.

1.  [cite_start]Substitute the mean values $(M, M)$ into the first regression equation, $y=ax+b$[cite: 18]:
    $$M = aM + b$$
    $$M - aM = b$$
    $$b = M(1-a) \quad \cdots(1)$$

2.  [cite_start]Substitute the mean values $(M, M)$ into the second regression equation, $x=\alpha y+\beta$[cite: 18]:
    $$M = \alpha M + \beta$$
    $$M - \alpha M = \beta$$
    $$\beta = M(1-\alpha) \quad \cdots(2)$$

3.  **To prove the relation:**
    Divide equation (1) by equation (2), assuming $M \neq 0$ and $1-\alpha \neq 0$:
    $$\frac{b}{\beta} = \frac{M(1-a)}{M(1-\alpha)}$$
    $$\frac{b}{\beta} = \frac{1-a}{1-\alpha}$$
    This proves the required relation.

4.  **To find the common mean:**
    From equation (1), assuming $1-a \neq 0$:
    $$M = \frac{b}{1-a}$$
    From equation (2), assuming $1-\alpha \neq 0$:
    $$M = \frac{\beta}{1-\alpha}$$
    Therefore, the common mean is $M = \frac{b}{1-a} = \frac{\beta}{1-\alpha}$.

### Q5. Angle Between Two Lines of Regression

[cite_start]**Problem:** Prove that the angle $\theta$ between the two lines of regression is given by $tan~\theta=\frac{1-r^{2}}{r}\frac{\sigma_{x}\sigma_{y}}{\sigma_{x}^{2}+\sigma_{y}^{2}}$[cite: 24].

**Solution:**
The two lines of regression are:
1.  **Regression of Y on X:** $y - \bar{y} = b_{yx} (x - \bar{x})$, where the regression coefficient $b_{yx} = r \frac{\sigma_y}{\sigma_x}$.
2.  **Regression of X on Y:** $x - \bar{x} = b_{xy} (y - \bar{y})$, where the regression coefficient $b_{xy} = r \frac{\sigma_x}{\sigma_y}$.

Let's find the slopes of these lines ($m_1$ and $m_2$).

1.  **Slope of the line Y on X:**
    The equation is already in the form $y = mx+c$.
    The slope is $m_1 = b_{yx} = r \frac{\sigma_y}{\sigma_x}$.

2.  **Slope of the line X on Y:**
    We need to rearrange the equation to the form $y=mx+c$.
    $$x - \bar{x} = r \frac{\sigma_x}{\sigma_y} (y - \bar{y})$$
    $$\frac{\sigma_y}{r\sigma_x} (x - \bar{x}) = y - \bar{y}$$
    $$y = \frac{1}{r} \frac{\sigma_y}{\sigma_x} x + \left(\bar{y} - \frac{1}{r}\frac{\sigma_y}{\sigma_x}\bar{x}\right)$$
    The slope is $m_2 = \frac{1}{r} \frac{\sigma_y}{\sigma_x}$.

3.  **Angle between the lines:**
    The angle $\theta$ between two lines with slopes $m_1$ and $m_2$ is given by:
    $$\tan\theta = \left|\frac{m_2 - m_1}{1 + m_1 m_2}\right|$$
    Substitute the expressions for $m_1$ and $m_2$:
    $$m_2 - m_1 = \frac{1}{r} \frac{\sigma_y}{\sigma_x} - r \frac{\sigma_y}{\sigma_x} = \frac{\sigma_y}{\sigma_x} \left(\frac{1}{r} - r\right) = \frac{\sigma_y}{\sigma_x} \left(\frac{1-r^2}{r}\right)$$
    $$1 + m_1 m_2 = 1 + \left(r \frac{\sigma_y}{\sigma_x}\right) \left(\frac{1}{r} \frac{\sigma_y}{\sigma_x}\right) = 1 + \frac{\sigma_y^2}{\sigma_x^2} = \frac{\sigma_x^2 + \sigma_y^2}{\sigma_x^2}$$
    Now, substitute these back into the tangent formula:
    $$\tan\theta = \left| \frac{\frac{\sigma_y}{\sigma_x} \frac{1-r^2}{r}}{\frac{\sigma_x^2 + \sigma_y^2}{\sigma_x^2}} \right| = \left| \frac{\sigma_y}{\sigma_x} \frac{1-r^2}{r} \cdot \frac{\sigma_x^2}{\sigma_x^2 + \sigma_y^2} \right|$$
    $$\tan\theta = \left| \frac{1-r^2}{r} \frac{\sigma_x \sigma_y}{\sigma_x^2 + \sigma_y^2} \right|$$
    Since $-1 \le r \le 1$, $r^2 \le 1$, so $1-r^2 \ge 0$. Also, $\sigma_x > 0$ and $\sigma_y > 0$.
    For the acute angle, $\tan\theta$ must be positive. The expression becomes negative if $r<0$. The formula provided in the question assumes $r>0$ to ensure $\theta$ is acute. If we strictly consider the acute angle, the formula should be:
    $$\tan\theta = \frac{1-r^2}{|r|} \frac{\sigma_x \sigma_y}{\sigma_x^2 + \sigma_y^2}$$
    [cite_start]However, proving the formula as stated[cite: 24], we have:
    $$\tan\theta = \frac{1-r^2}{r} \frac{\sigma_x \sigma_y}{\sigma_x^2 + \sigma_y^2}$$

### Q6. Linear Regression and Correlation Coefficient

[cite_start]**Problem:** Calculate the linear regression coefficient and the coefficient of correlation from the data[cite: 30]:
[cite_start]$\begin{matrix}x&1&2&3&4&5&6&7&8\\ y&3&7&10&12&14&17&20&24\end{matrix}$ [cite: 31]

**Solution:**
We need to calculate the necessary sums from the data ($n=8$).

| x   | y    | x²   | y²    | xy    |
|-----|------|------|-------|-------|
| 1   | 3    | 1    | 9     | 3     |
| 2   | 7    | 4    | 49    | 14    |
| 3   | 10   | 9    | 100   | 30    |
| 4   | 12   | 16   | 144   | 48    |
| 5   | 14   | 25   | 196   | 70    |
| 6   | 17   | 36   | 289   | 102   |
| 7   | 20   | 49   | 400   | 140   |
| 8   | 24   | 64   | 576   | 192   |
| **Σ=36** | **Σ=107** | **Σ=204** | **Σ=1763** | **Σ=599** |

**1. Coefficient of Correlation (r):**
$$r = \frac{n\sum xy - (\sum x)(\sum y)}{\sqrt{[n\sum x^2 - (\sum x)^2][n\sum y^2 - (\sum y)^2]}}$$
* Numerator: $8(599) - (36)(107) = 4792 - 3852 = 940$.
* Denominator Term 1: $8(204) - (36)^2 = 1632 - 1296 = 336$.
* Denominator Term 2: $8(1763) - (107)^2 = 14104 - 11449 = 2655$.
$$r = \frac{940}{\sqrt{336 \times 2655}} = \frac{940}{\sqrt{892080}} \approx \frac{940}{944.50} \approx 0.9952$$
The correlation coefficient is **r ≈ 0.9952**, indicating a very strong positive linear relationship.

**2. Linear Regression Coefficients:**
* **Regression coefficient of Y on X ($b_{yx}$):**
    $$b_{yx} = \frac{n\sum xy - (\sum x)(\sum y)}{n\sum x^2 - (\sum x)^2} = \frac{940}{336} \approx 2.7976$$
* **Regression coefficient of X on Y ($b_{xy}$):**
    $$b_{xy} = \frac{n\sum xy - (\sum x)(\sum y)}{n\sum y^2 - (\sum y)^2} = \frac{940}{2655} \approx 0.3540$$

### Q7. Rank Correlation Coefficient

[cite_start]**Problem:** The user requested to find the rank correlation coefficient for the data in Q7[cite: 32, 33].

**Solution:**
We use Spearman's rank correlation coefficient. First, we assign ranks to the X and Y data series.

| Serial No. | X  | Y  | Rank X ($R_x$) | Rank Y ($R_y$) | $d = R_x - R_y$ | $d^2$ |
|------------|----|----|------------------|------------------|-------------------|-------|
| 1          | 10 | 30 | 1                | 1                | 0                 | 0     |
| 2          | 15 | 42 | 5                | 7                | -2                | 4     |
| 3          | 12 | 45 | 2                | 8                | -6                | 36    |
| 4          | 17 | 46 | 7                | 9                | -2                | 4     |
| 5          | 13 | 33 | 3                | 2                | 1                 | 1     |
| 6          | 16 | 34 | 6                | 3                | 3                 | 9     |
| 7          | 24 | 40 | 9                | 6                | 3                 | 9     |
| 8          | 14 | 35 | 4                | 4                | 0                 | 0     |
| 9          | 22 | 39 | 8                | 5                | 3                 | 9     |
|            |    |    |                  |                  |                   | **Σd²=72** |

Here, $n=9$. There are no tied ranks. The formula for Spearman's rank correlation coefficient ($\rho$) is:
$$\rho = 1 - \frac{6 \sum d_i^2}{n(n^2-1)}$$
$$\rho = 1 - \frac{6 \times 72}{9(9^2-1)} = 1 - \frac{432}{9(80)} = 1 - \frac{432}{720}$$
$$\rho = 1 - 0.6 = 0.4$$
The rank correlation coefficient is **ρ = 0.4**.

### Q8. Correlation Coefficient

[cite_start]**Problem:** The user requested to find the correlation coefficient for the data in Q8[cite: 34, 35].

**Solution:**
We need to calculate Pearson's correlation coefficient (r). First, we calculate the required sums from the data ($n=8$).

| X   | Y    | x²    | y²     | xy     |
|-----|------|-------|--------|--------|
| 60  | 75   | 3600  | 5625   | 4500   |
| 34  | 32   | 1156  | 1024   | 1088   |
| 40  | 34   | 1600  | 1156   | 1360   |
| 50  | 40   | 2500  | 1600   | 2000   |
| 45  | 45   | 2025  | 2025   | 2025   |
| 41  | 33   | 1681  | 1089   | 1353   |
| 22  | 12   | 484   | 144    | 264    |
| 43  | 30   | 1849  | 900    | 1290   |
| **Σ=335** | **Σ=301** | **Σ=14895** | **Σ=13563** | **Σ=13880** |

**Coefficient of Correlation (r):**
$$r = \frac{n\sum xy - (\sum x)(\sum y)}{\sqrt{[n\sum x^2 - (\sum x)^2][n\sum y^2 - (\sum y)^2]}}$$
* Numerator: $8(13880) - (335)(301) = 111040 - 100835 = 10205$.
* Denominator Term 1: $8(14895) - (335)^2 = 119160 - 112225 = 6935$.
* Denominator Term 2: $8(13563) - (301)^2 = 108504 - 90601 = 17903$.
$$r = \frac{10205}{\sqrt{6935 \times 17903}} = \frac{10205}{\sqrt{124155505}} \approx \frac{10205}{11142.51} \approx 0.9158$$
The correlation coefficient is **r ≈ 0.916**.

### Q9. Curve Fitting

[cite_start]**(i) Fit a curve of the form $y=ab^{x}$** [cite: 37]
Data:
[cite_start]X: 2, 3, 4, 5, 6 [cite: 38]
[cite_start]y: 144, 172.8, 207.4, 248.8, 298.5 [cite: 38]

**Solution:**
The equation $y=ab^x$ can be linearized by taking the logarithm:
$$\log y = \log a + x \log b$$
This is a linear equation $Y = A + Bx$, where $Y = \log y$, $A = \log a$, and $B = \log b$. The calculations show that the data fits perfectly to $y=100(1.2)^x$.
* For x=2, $y = 100(1.2)^2 = 100(1.44) = 144$.
* For x=3, $y = 100(1.2)^3 = 100(1.728) = 172.8$.
* For x=4, $y = 100(1.2)^4 = 100(2.0736) = 207.36 \approx 207.4$.
By inspection, the constants are $a=100$ and $b=1.2$. The fitted curve is **$y=100(1.2)^x$**.

---

[cite_start]**(ii) Fit an exponential curve of the form $y=ab^{x}$** [cite: 39]
Data:
[cite_start]X: 1, 2, 3, 4, 5, 6, 7, 8 [cite: 41]
[cite_start]y: 1, 1.2, 1.8, 2.5, 3.6, 4.7, 6.6, 9.1 [cite: 41]

**Solution:**
Linearize the equation to $Y=A+Bx$ where $Y = \ln y$, $A = \ln a$, $B = \ln b$.
We form a table for the sums required for the normal equations:
$\sum Y = nA + B \sum x$
$\sum xY = A \sum x + B \sum x^2$

| x | y | Y=ln(y) | x² | xY |
|---|---|---|---|---|
| 1 | 1.0 | 0.0000 | 1 | 0.0000 |
| 2 | 1.2 | 0.1823 | 4 | 0.3646 |
| 3 | 1.8 | 0.5878 | 9 | 1.7634 |
| 4 | 2.5 | 0.9163 | 16 | 3.6652 |
| 5 | 3.6 | 1.2809 | 25 | 6.4045 |
| 6 | 4.7 | 1.5476 | 36 | 9.2856 |
| 7 | 6.6 | 1.8871 | 49 | 13.2097 |
| 8 | 9.1 | 2.2083 | 64 | 17.6664 |
| **Σ=36** | | **Σ=8.6103** | **Σ=204** | **Σ=52.3594**|

$n=8$. The normal equations are:
1.  $8.6103 = 8A + 36B$
2.  $52.3594 = 36A + 204B$

Solving these simultaneously gives $A \approx -0.3822$ and $B \approx 0.3241$.
* $a = e^A = e^{-0.3822} \approx 0.6824$
* $b = e^B = e^{0.3241} \approx 1.3828$
The fitted curve is **$y = 0.6824(1.3828)^x$**.

---

[cite_start]**(iii) Find an exponential curve $PV^{\gamma}=k$** [cite: 42]
Data:
[cite_start]V: 50, 100, 150, 200 [cite: 43]
[cite_start]P: 135, 48, 26, 17 [cite: 43]

**Solution:**
Linearize the equation by taking logarithms: $\ln P + \gamma \ln V = \ln k$, which can be written as $\ln P = \ln k - \gamma \ln V$.
This is a linear equation $Y=A+BX$ where $Y=\ln P$, $A=\ln k$, $B=-\gamma$, and $X=\ln V$.

| V | P | X=ln(V) | Y=ln(P) | X² | XY |
|---|---|---|---|---|---|
| 50 | 135| 3.9120 | 4.9053 | 15.3037 | 19.1764 |
| 100| 48 | 4.6052 | 3.8712 | 21.2079 | 17.8229 |
| 150| 26 | 5.0106 | 3.2581 | 25.1061 | 16.3258 |
| 200| 17 | 5.2983 | 2.8332 | 28.0720 | 14.9998 |
| | | **Σ=18.8261**| **Σ=14.8678**| **Σ=89.6897**| **Σ=68.3249** |

$n=4$. The normal equations are:
1.  $14.8678 = 4A + 18.8261 B$
2.  $68.3249 = 18.8261 A + 89.6897 B$

Solving these gives $A \approx 11.0386$ and $B \approx -1.5556$.
* $\gamma = -B = 1.5556 \approx 1.56$
* $k = e^A = e^{11.0386} \approx 62233$
The fitted curve is **$PV^{1.56} = 62233$**.

---

[cite_start]**(iv) Determine the constants of the curve $y=ax+bx^{2}$** [cite: 44]
Data:
[cite_start]x: 0, 1, 2, 3, 4 [cite: 45]
[cite_start]y: 2.1, 2.4, 2.6, 2.7, 3.4 [cite: 45]

**Solution:**
This model is linear in the parameters $a$ and $b$. The normal equations are:
$\sum x_i y_i = a \sum x_i^2 + b \sum x_i^3$
$\sum x_i^2 y_i = a \sum x_i^3 + b \sum x_i^4$

| x | y | x² | x³ | x⁴ | xy | x²y |
|---|---|---|---|---|---|---|
| 0 | 2.1 | 0 | 0 | 0 | 0.0 | 0.0 |
| 1 | 2.4 | 1 | 1 | 1 | 2.4 | 2.4 |
| 2 | 2.6 | 4 | 8 | 16 | 5.2 | 10.4 |
| 3 | 2.7 | 9 | 27 | 81 | 8.1 | 24.3 |
| 4 | 3.4 | 16 | 64 | 256 | 13.6 | 54.4 |
|**Σ=10**| |**Σ=30**|**Σ=100**|**Σ=354**|**Σ=29.3**|**Σ=91.5**|

The normal equations are:
1.  $29.3 = 30a + 100b$
2.  $91.5 = 100a + 354b$

Solving these simultaneously gives $a \approx 1.971$ and $b \approx -0.298$.
The fitted curve is **$y = 1.971x - 0.298x^2$**.

### Q10. Moments

[cite_start]**(i) Write the relation b/w moment about mean and moment about arbitrary point(raw moment)** [cite: 47]
Let $\mu_r$ be the $r^{th}$ moment about the mean $\bar{x}$ (central moment) and $\mu'_r$ be the $r^{th}$ moment about an arbitrary point $A$. The relation is:
$$\mu_r = \sum_{k=0}^{r} \binom{r}{k} \mu'_{r-k} (-d)^k$$
where $d = \bar{x} - A = \mu'_1$.
The first few relations are:
* $\mu_1 = 0$
* $\mu_2 = \mu'_2 - (\mu'_1)^2$
* $\mu_3 = \mu'_3 - 3\mu'_1\mu'_2 + 2(\mu'_1)^3$
* $\mu_4 = \mu'_4 - 4\mu'_1\mu'_3 + 6(\mu'_1)^2\mu'_2 - 3(\mu'_1)^4$

[cite_start]**(ii) Write the relation b/w moment about mean and moment about origin** [cite: 48]
This is a special case of the above where the arbitrary point $A=0$. The moments about the origin, $\mu'_r(A=0)$, are denoted by $\nu_r$. Here, $d=\bar{x}-0=\bar{x}=\nu_1$.
The relations are:
* $\mu_1 = 0$
* $\mu_2 = \nu_2 - \nu_1^2$
* $\mu_3 = \nu_3 - 3\nu_1\nu_2 + 2\nu_1^3$
* $\mu_4 = \nu_4 - 4\nu_1\nu_3 + 6\nu_1^2\nu_2 - 3\nu_1^4$

[cite_start]**(iii) Calculation of Moments** [cite: 48]
Given moments about point $A=4$: $\mu'_1 = -1.5$, $\mu'_2 = 17$, $\mu'_3 = -30$, $\mu'_4 = 108$.
We have $d = \mu'_1 = -1.5$. The mean is $\bar{x} = A + \mu'_1 = 4 - 1.5 = 2.5$.

* **Moments about mean ($\mu_r$):**
    * $\mu_1 = 0$
    * $\mu_2 = 17 - (-1.5)^2 = 17 - 2.25 = 14.75$
    * $\mu_3 = -30 - 3(-1.5)(17) + 2(-1.5)^3 = -30 + 76.5 - 6.75 = 39.75$
    * $\mu_4 = 108 - 4(-1.5)(-30) + 6(-1.5)^2(17) - 3(-1.5)^4 = 108 - 180 + 229.5 - 15.1875 = 142.3125$

* **Moments about origin ($\nu_r$):**
    * $\nu_1 = \bar{x} = 2.5$
    * $\nu_2 = \mu_2 + \nu_1^2 = 14.75 + (2.5)^2 = 14.75 + 6.25 = 21$
    * $\nu_3 = \mu_3 + 3\nu_1\nu_2 - 2\nu_1^3 = 39.75 + 3(2.5)(21) - 2(2.5)^3 = 39.75 + 157.5 - 31.25 = 166$
    * $\nu_4 = \mu_4 + 4\nu_1\nu_3 - 6\nu_1^2\nu_2 + 3\nu_1^4 = 142.3125 + 4(2.5)(166) - 6(2.5)^2(21) + 3(2.5)^4 = 142.3125 + 1660 - 787.5 + 117.1875 = 1132$

* **Coefficients $\beta_1, \beta_2, \gamma_1, \gamma_2$:**
    * $\beta_1 = \frac{\mu_3^2}{\mu_2^3} = \frac{(39.75)^2}{(14.75)^3} \approx 0.4923$
    * $\beta_2 = \frac{\mu_4}{\mu_2^2} = \frac{142.3125}{(14.75)^2} \approx 0.6541$
    * $\gamma_1 = \sqrt{\beta_1} \approx 0.7016$ (Coefficient of Skewness)
    * $\gamma_2 = \beta_2 - 3 = 0.6541 - 3 = -2.3459$ (Excess Kurtosis)

* **Moments about the point x=2:**
    Let the new arbitrary point be $A_{new} = 2$. The moments are $\mu''_r$.
    The new distance is $d_{new} = \bar{x} - A_{new} = 2.5 - 2 = 0.5$.
    We use the formula $\mu''_r = \sum_{k=0}^{r} \binom{r}{k} \mu_{r-k} (d_{new})^k$ (note the use of central moments $\mu_r$).
    * $\mu''_1 = \mu_1 + d_{new} = 0 + 0.5 = 0.5$
    * $\mu''_2 = \mu_2 + 2\mu_1 d_{new} + d_{new}^2 = 14.75 + 0 + (0.5)^2 = 15$
    * $\mu''_3 = \mu_3 + 3\mu_2 d_{new} + 3\mu_1 d_{new}^2 + d_{new}^3 = 39.75 + 3(14.75)(0.5) + 0 + (0.5)^3 = 39.75 + 22.125 + 0.125 = 62$
    * $\mu''_4 = \mu_4 + 4\mu_3 d_{new} + 6\mu_2 d_{new}^2 + 4\mu_1 d_{new}^3 + d_{new}^4 = 142.3125 + 4(39.75)(0.5) + 6(14.75)(0.5)^2 + 0 + (0.5)^4 = 142.3125 + 79.5 + 22.125 + 0.0625 = 244$