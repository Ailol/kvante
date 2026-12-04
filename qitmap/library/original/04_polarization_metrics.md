# 4. Polarization, Bimodality & Group Divergence


### 4.1 Normalized Extremeness–Balance Polarization Index
For scores $z_i \in [-1, 1]$:
$$P_{\text{KitMap}} = \left(\frac{1}{N} \sum_{i=1}^{N} |z_i|\right) \sqrt{1 - \left|\frac{1}{N} \sum_{i=1}^{N} z_i\right|}$$
- Reaches $1$ when half the population is at $-1$ and half is at $+1$.
- Drops to $0$ at consensus (either centered at $0$ or unified at an extreme).

### 4.2 Esteban–Ray Polarization Measure
$$P_{\text{ER}}(\pi, y) = K \sum_{i=1}^{M} \sum_{j=1}^{M} \pi_i^{1 + \alpha} \pi_j |y_i - y_j|$$
- $\pi_i$: Population share of cluster $i$
- $y_i$: Position of cluster $i$
- $\alpha \in (0, 1.6]$: Identification sensitivity parameter

### 4.3 Duclos–Esteban–Ray (DER) Continuous Polarization
$$P_{\text{DER}}(f) = \iint f(x)^{1 + \alpha} f(y) |x - y| \, dx \, dy$$

### 4.4 Sarle's Bimodality Coefficient
$$\text{BC} = \frac{\gamma_1^2 + 1}{\kappa + \frac{3(n-1)^2}{(n-2)(n-3)}}$$
- $\gamma_1$: Sample skewness
- $\kappa$: Excess kurtosis
- $\text{BC} > \frac{5}{9} \approx 0.555$ indicates bimodal or multimodal polarization.

### 4.5 Hartigan's Dip Statistic
$$D(F) = \sup_{x} |F(x) - U^*(x)|$$
Where $U^*$ is the closest unimodal distribution function to the empirical CDF $F$.

### 4.6 Between-Group vs. Within-Group Variance Ratio (ANOVA $F$-Style Split)
$$\Pi_{\text{var}} = \frac{\sum_{g} n_g (\mu_g - \bar{\mu})^2}{\sum_{g} \sum_{i \in g} (x_{g,i} - \mu_g)^2 + \epsilon}$$

### 4.7 Two-Pole Separation (Cohen's $d$ / Signal-to-Spread Ratio)
$$d = \frac{|\mu_A - \mu_B|}{\sqrt{\frac{(n_A - 1)s_A^2 + (n_B - 1)s_B^2}{n_A + n_B - 2}}}$$

### 4.8 Ashman's $D$ (Gaussian Mixture Separability)
$$D_{\text{Ashman}} = \frac{|\mu_1 - \mu_2|}{\sqrt{\frac{1}{2}(\sigma_1^2 + \sigma_2^2)}}$$
- $D_{\text{Ashman}} > 2$ is required for clean separation of two normal modes.

### 4.9 Bimodality Amplitude
$$A_B = \frac{f_{\text{peak, min}} - f_{\text{antimode}}}{f_{\text{peak, min}}}$$
- $f_{\text{peak, min}}$: Height of the smaller of the two modes
- $f_{\text{antimode}}$: Density at the valley between modes

### 4.10 Opinion Dynamics: Bounded Confidence (Deffuant–Weisbuch / Hegselmann–Krause)
Agents $i, j$ update positions $x_i, x_j$ only when $|x_i - x_j| < \epsilon_{\text{conf}}$:
$$x_i(t+1) = x_i(t) + \mu \big(x_j(t) - x_i(t)\big) \cdot \mathbf{1}_{|x_i(t) - x_j(t)| < \epsilon_{\text{conf}}}$$
Small confidence thresholds $\epsilon_{\text{conf}}$ spontaneously fracture consensus into polarized clusters.

### 4.11 Ising / Spin-Glass Hamiltonian (Social/Cognitive Alignment Energy)
$$\mathcal{H} = -\sum_{\langle i, j \rangle} J_{ij} s_i s_j - \sum_{i} h_i s_i, \qquad s_i \in \{-1, +1\}$$
- $J_{ij} > 0$: Ferromagnetic (assortative/consensus) coupling
- $J_{ij} < 0$: Antiferromagnetic (contrarian/polarizing) coupling
- $h_i$: External field bias

### 4.12 Modularity $Q$ (Network Echo-Chamber Polarization)
$$Q = \frac{1}{2m} \sum_{i, j} \left(A_{ij} - \frac{k_i k_j}{2m}\right) \delta(c_i, c_j)$$
Measures structural segregation of interaction graphs into isolated communities.

---

