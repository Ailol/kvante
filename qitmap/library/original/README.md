# KitMap Mathematical Foundations & Reference Library (`README.md`)

A comprehensive, language-agnostic mathematical specification for **KitMap**, covering **Wave Mechanics & Signal Propagation**, **Statistical & Bayesian Inference**, **Formula & Contributor Attribution**, **Polarization & Divergence Metrics**, and **Cognitive Waves & Coupled Dynamical Systems**.

---

## Table of Contents
1. [Wave Mechanics & Signal Propagation](#1-wave-mechanics--signal-propagation)
2. [Inference, Information Theory & Belief Updating](#2-inference-information-theory--belief-updating)
3. [Formula & Contributor Attribution](#3-formula--contributor-attribution)
4. [Polarization, Bimodality & Group Divergence](#4-polarization-bimodality--group-divergence)
5. [Cognitive Waves, Synchrony & Active Inference](#5-cognitive-waves-synchrony--active-inference)
6. [Cross-Domain Coupling Equations](#6-cross-domain-coupling-equations)
7. [Software & Mathematical Library Ecosystem Reference](#7-software--mathematical-library-ecosystem-reference)

---

## 1. Wave Mechanics & Signal Propagation

### 1.1 Harmonic Traveling Wave
Models periodic propagation across space $x$ and time $t$:
$$y(x, t) = A \cos(kx - \omega t + \phi)$$
- $A$: Peak amplitude
- $k = \frac{2\pi}{\lambda}$: Spatial wavenumber ($\lambda$ = wavelength)
- $\omega = 2\pi f = \frac{2\pi}{T}$: Angular frequency ($f$ = frequency, $T$ = period)
- $\phi$: Initial phase offset
- $v_p = \frac{\omega}{k} = \lambda f$: Phase velocity

### 1.2 Damped Traveling Wave
Models exponential attenuation of signal energy over time or distance:
$$y(x, t) = A e^{-\gamma t - \alpha x} \cos(kx - \omega t + \phi)$$
- $\gamma$: Temporal damping coefficient
- $\alpha$: Spatial attenuation coefficient

### 1.3 Standing Wave (Resonant Modes)
Superposition of two counter-propagating waves of equal amplitude and frequency:
$$y(x, t) = 2A \sin(kx) \cos(\omega t)$$
- Nodes occur at $kx = n\pi \implies x = \frac{n\lambda}{2}$
- Antinodes occur at $kx = \left(n + \frac{1}{2}\right)\pi$

### 1.4 Linear Superposition & Interference
$$Y(x, t) = \sum_{i=1}^{N} A_i e^{-\gamma_i t} \cos(k_i x - \omega_i t + \phi_i)$$
For two waves with phase difference $\Delta\phi = \phi_2 - \phi_1$, resultant amplitude is:
$$A_{\text{res}} = \sqrt{A_1^2 + A_2^2 + 2 A_1 A_2 \cos(\Delta\phi)}$$

### 1.5 Wave Packet & Group Velocity
Localization of wave energy across a wavenumber spectrum $A(k)$:
$$\psi(x, t) = \int_{-\infty}^{\infty} A(k) e^{i(kx - \omega(k)t)} \, dk$$
$$v_g = \frac{\partial \omega}{\partial k}$$
- $v_g$: Group velocity (speed at which information/modulation envelope travels)

### 1.6 Gaussian Wave Packet
$$\psi(x, t) = A \exp\left(-\frac{(x - v_g t)^2}{2\sigma_x^2}\right) \cos(k_0 x - \omega_0 t)$$

### 1.7 Classical 1D / N-D Wave Equation
$$\frac{\partial^2 u}{\partial t^2} = c^2 \nabla^2 u$$
- $c$: Propagation speed of the medium

### 1.8 Damped Driven Wave Equation (Telegrapher's / Klein-Gordon Form)
$$\frac{\partial^2 u}{\partial t^2} + 2\gamma \frac{\partial u}{\partial t} + m^2 u = c^2 \nabla^2 u + F(x, t)$$
- $m^2$: Dispersion/restoring stiffness
- $F(x, t)$: External contributor forcing term

### 1.9 Analytic Signal & Hilbert Transform
Extracts instantaneous amplitude (envelope) and instantaneous phase from a real signal $s(t)$:
$$\hat{s}(t) = \mathcal{H}\{s(t)\} = \frac{1}{\pi} \text{p.v.} \int_{-\infty}^{\infty} \frac{s(\tau)}{t - \tau} \, d\tau$$
$$z(t) = s(t) + i\hat{s}(t) = A(t) e^{i\theta(t)}$$
- Instantaneous amplitude: $A(t) = \sqrt{s(t)^2 + \hat{s}(t)^2}$
- Instantaneous phase: $\theta(t) = \text{atan2}(\hat{s}(t), s(t))$
- Instantaneous frequency: $f(t) = \frac{1}{2\pi} \frac{d\theta(t)}{dt}$

### 1.10 Continuous & Discrete Fourier Transform (Spectral Decomposition)
$$X(\omega) = \int_{-\infty}^{\infty} x(t) e^{-i\omega t} \, dt, \qquad X_k = \sum_{n=0}^{N-1} x_n e^{-i 2\pi k n / N}$$

### 1.11 Continuous Wavelet Transform (Time-Frequency Localization)
$$W_\psi(a, b) = \frac{1}{\sqrt{|a|}} \int_{-\infty}^{\infty} x(t) \psi^*\left(\frac{t - b}{a}\right) dt$$
- $a$: Scale parameter (inversely proportional to frequency)
- $b$: Translation (time shift) parameter

### 1.12 Soliton (Korteweg–de Vries / Nonlinear Wave)
Self-reinforcing solitary wave balancing dispersion and nonlinearity:
$$u(x, t) = \frac{c}{2} \operatorname{sech}^2\left(\frac{\sqrt{c}}{2}(x - ct - x_0)\right)$$

### 1.13 Green's Function Impulse Response
Solution to a point source impulse $\delta(x - x')\delta(t - t')$:
$$L \, G(x, t; x', t') = \delta(x - x')\delta(t - t'), \qquad u(x, t) = \iint G(x, t; x', t') F(x', t') \, dx' \, dt'$$

### 1.14 Kramers–Kronig Dispersion Relations
Connects real and imaginary parts of causal linear wave susceptibility $\chi(\omega) = \chi_1(\omega) + i\chi_2(\omega)$:
$$\chi_1(\omega) = \frac{1}{\pi} \mathcal{P} \int_{-\infty}^{\infty} \frac{\chi_2(\omega')}{\omega' - \omega} \, d\omega', \qquad \chi_2(\omega) = -\frac{1}{\pi} \mathcal{P} \int_{-\infty}^{\infty} \frac{\chi_1(\omega')}{\omega' - \omega} \, d\omega'$$

---

## 2. Inference, Information Theory & Belief Updating

### 2.1 Bayes' Theorem (Discrete & Continuous)
$$P(H_i \mid E) = \frac{P(E \mid H_i) P(H_i)}{\sum_{j} P(E \mid H_j) P(H_j)}, \qquad p(\theta \mid D) = \frac{p(D \mid \theta) p(\theta)}{\int p(D \mid \theta') p(\theta') \, d\theta'}$$

### 2.2 Log-Odds Bayesian Update (Sequential Evidence Accumulation)
$$\log \frac{P(H \mid E_{1:n})}{P(\neg H \mid E_{1:n})} = \log \frac{P(H)}{P(\neg H)} + \sum_{k=1}^{n} \log \frac{P(E_k \mid H)}{P(E_k \mid \neg H)}$$
- $\text{BF}_k = \frac{P(E_k \mid H)}{P(E_k \mid \neg H)}$: Bayes Factor for observation $k$

### 2.3 Conjugate Beta-Bernoulli Updating
For prior $\theta \sim \text{Beta}(\alpha_0, \beta_0)$ and $k$ successes in $n$ trials:
$$\theta \mid k, n \sim \text{Beta}(\alpha_0 + k, \beta_0 + n - k), \qquad \mathbb{E}[\theta \mid D] = \frac{\alpha_0 + k}{\alpha_0 + \beta_0 + n}$$

### 2.4 Conjugate Dirichlet-Multinomial Updating
For categorical probabilities $\mathbf{p} \sim \text{Dir}(\boldsymbol{\alpha}_0)$ and observed counts $\mathbf{c}$:
$$\mathbf{p} \mid \mathbf{c} \sim \text{Dir}(\boldsymbol{\alpha}_0 + \mathbf{c}), \qquad \mathbb{E}[p_k \mid \mathbf{c}] = \frac{\alpha_{0,k} + c_k}{\sum_j (\alpha_{0,j} + c_j)}$$

### 2.5 Conjugate Gaussian-Gaussian Updating (Precision-Weighted)
With prior $\mu \sim \mathcal{N}(\mu_0, \tau_0^{-1})$ and $n$ observations with sample mean $\bar{x}$ and noise precision $\tau$:
$$\tau_n = \tau_0 + n\tau, \qquad \mu_n = \frac{\tau_0 \mu_0 + n\tau \bar{x}}{\tau_0 + n\tau}$$

### 2.6 Kalman Filter (Dynamic State Inference)
- **Predict:**
  $$\hat{x}_{t|t-1} = F_t \hat{x}_{t-1|t-1} + B_t u_t, \qquad P_{t|t-1} = F_t P_{t-1|t-1} F_t^\top + Q_t$$
- **Update:**
  $$\tilde{y}_t = z_t - H_t \hat{x}_{t|t-1}, \qquad S_t = H_t P_{t|t-1} H_t^\top + R_t, \qquad K_t = P_{t|t-1} H_t^\top S_t^{-1}$$
  $$\hat{x}_{t|t} = \hat{x}_{t|t-1} + K_t \tilde{y}_t, \qquad P_{t|t} = (I - K_t H_t) P_{t|t-1}$$

### 2.7 Particle Filter / Sequential Monte Carlo (Nonlinear Non-Gaussian Inference)
$$w_t^{(i)} \propto w_{t-1}^{(i)} \frac{p(z_t \mid x_t^{(i)}) p(x_t^{(i)} \mid x_{t-1}^{(i)})}{q(x_t^{(i)} \mid x_{t-1}^{(i)}, z_t)}, \qquad \tilde{w}_t^{(i)} = \frac{w_t^{(i)}}{\sum_{j=1}^{M} w_t^{(j)}}$$

### 2.8 Shannon Entropy, Joint Entropy & Conditional Entropy
$$H(X) = -\sum_{i} P(x_i) \log_2 P(x_i), \qquad H(X \mid Y) = -\sum_{x, y} P(x, y) \log_2 P(x \mid y)$$

### 2.9 Mutual Information (Signal-Target Coupling)
$$I(X; Y) = H(X) - H(X \mid Y) = \sum_{x, y} P(x, y) \log_2 \frac{P(x, y)}{P(x) P(y)}$$

### 2.10 Transfer Entropy (Directed Causal Information Flow)
$$T_{X \to Y} = \sum P(y_{t+1}, y_t^{(k)}, x_t^{(l)}) \log_2 \frac{P(y_{t+1} \mid y_t^{(k)}, x_t^{(l)})}{P(y_{t+1} \mid y_t^{(k)})}$$

### 2.11 Kullback–Leibler (KL) Divergence (Bayesian Surprise)
$$D_{\text{KL}}(P \parallel Q) = \sum_{i} P(i) \log_2 \frac{P(i)}{Q(i)}$$
Measures information gain when updating from prior $Q$ to posterior $P$.

### 2.12 Jensen–Shannon Divergence (Symmetric Bounded Divergence)
$$D_{\text{JS}}(P \parallel Q) = \frac{1}{2} D_{\text{KL}}(P \parallel M) + \frac{1}{2} D_{\text{KL}}(Q \parallel M), \qquad M = \frac{1}{2}(P + Q)$$
- Bounded in $[0, 1]$ (with $\log_2$); $\sqrt{D_{\text{JS}}}$ is a true metric.

### 2.13 Wasserstein-1 Distance (Earth Mover's Distance)
$$W_1(P, Q) = \int_{-\infty}^{\infty} |F_P(x) - F_Q(x)| \, dx$$
Captures geometric distance between distributions even when supports do not overlap.

### 2.14 Variational Free Energy (ELBO)
$$\mathcal{F}[q] = \mathbb{E}_{q(\theta)}[\ln q(\theta) - \ln p(D, \theta)] = D_{\text{KL}}(q(\theta) \parallel p(\theta \mid D)) - \ln p(D)$$

### 2.15 Dempster–Shafer Belief Combination
For two independent mass assignments $m_1, m_2$:
$$m_{12}(A) = \frac{1}{1 - K} \sum_{B \cap C = A} m_1(B) m_2(C), \qquad K = \sum_{B \cap C = \emptyset} m_1(B) m_2(C)$$

---

## 3. Formula & Contributor Attribution

### 3.1 Weighted Linear Aggregation
$$S = \sum_{i=1}^{N} w_i v_i, \qquad \tilde{w}_i = \frac{w_i}{\sum_{j=1}^{N} w_j}$$

### 3.2 Proportional Contribution Share
$$\text{Share}_i = \frac{w_i v_i}{\sum_{j=1}^{N} w_j v_j}$$

### 3.3 Leave-One-Out (LOO) Marginal Lift
$$\Delta_i^{\text{LOO}} = F(C) - F(C \setminus \{i\})$$
- $F$: System scoring/aggregation function
- $C$: Full set of contributors

### 3.4 Shapley Value (Exact Cooperative Game Attribution)
$$\phi_i(F) = \sum_{S \subseteq N \setminus \{i\}} \frac{|S|! \, (|N| - |S| - 1)!}{|N|!} \Big[ F(S \cup \{i\}) - F(S) \Big]$$
Guarantees efficiency ($\sum_i \phi_i = F(N) - F(\emptyset)$), symmetry, dummy-player zeroing, and additivity.

### 3.5 Banzhaf Power Index
$$\beta_i = \frac{1}{2^{|N|-1}} \sum_{S \subseteq N \setminus \{i\}} \Big[ F(S \cup \{i\}) - F(S) \Big]$$

### 3.6 Precision-Weighted Consensus (Inverse-Variance Weighting)
When contributor $i$ reports estimate $v_i$ with error variance $\sigma_i^2$:
$$w_i = \frac{1}{\sigma_i^2}, \qquad \hat{v} = \frac{\sum_{i=1}^{N} v_i / \sigma_i^2}{\sum_{i=1}^{N} 1 / \sigma_i^2}, \qquad \text{Var}(\hat{v}) = \left(\sum_{i=1}^{N} \frac{1}{\sigma_i^2}\right)^{-1}$$

### 3.7 Reputation & Temporal Decay Weighting
$$w_i(t) = r_i^\eta \exp\left(-\lambda_d (t - t_i)\right)$$
- $r_i \in [0, 1]$: Historical reliability/calibration score
- $\eta \ge 0$: Trust sharpness exponent
- $\lambda_d$: Freshness decay rate

### 3.8 Log-Opinion Pool (Geometric Consensus)
$$P_{\text{pool}}(H) \propto \prod_{i=1}^{N} P_i(H)^{w_i}, \qquad \sum_{i=1}^{N} w_i = 1$$

### 3.9 Quadratic / Sybil-Resistant Funding Formula (CLR)
$$F_{\text{CLR}} = \left(\sum_{i=1}^{N} \sqrt{c_i}\right)^2$$
Marginal impact of contributor $i$:
$$\frac{\partial F_{\text{CLR}}}{\partial c_i} = \frac{\sum_{j=1}^{N} \sqrt{c_j}}{\sqrt{c_i}}$$

### 3.10 Herfindahl–Hirschman Concentration Index (HHI)
$$\text{HHI} = \sum_{i=1}^{N} \text{Share}_i^2 \in \left[\frac{1}{N}, 1\right]$$
Measures whether output is dominated by a single contributor ($\text{HHI} \to 1$) or evenly distributed ($\text{HHI} \to 1/N$).

### 3.11 PageRank / Eigenvector Centrality Attribution
$$\mathbf{r} = \frac{1 - d}{N}\mathbf{1} + d \, M \mathbf{r}$$
Attributes recursive influence across a directed contributor dependency graph $M$.

---

## 4. Polarization, Bimodality & Group Divergence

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

## 5. Cognitive Waves, Synchrony & Active Inference

### 5.1 Multi-Band Cognitive Oscillation Synthesis
Models nested neural/cognitive rhythms across canonical frequency bands:
$$C(t) = C_0 + \sum_{b \in \{\delta, \theta, \alpha, \beta, \gamma\}} A_b(t) \cos\big(2\pi f_b t + \phi_b(t)\big)$$
| Band | Frequency ($f_b$) | Functional Role in KitMap |
| :--- | :--- | :--- |
| **Delta ($\delta$)** | $0.5 - 4\text{ Hz}$ | Deep baseline homeostasis, slow macro-drift |
| **Theta ($\theta$)** | $4 - 8\text{ Hz}$ | Working-memory binding, sequential navigation, context indexing |
| **Alpha ($\alpha$)** | $8 - 13\text{ Hz}$ | Gating, top-down inhibition, idle/baseline cadence |
| **Beta ($\beta$)** | $13 - 30\text{ Hz}$ | Active maintenance, top-down prediction signaling |
| **Gamma ($\gamma$)** | $30 - 100\text{ Hz}$ | Local feature binding, bottom-up prediction error bursts |

### 5.2 Phase–Amplitude Coupling (PAC / Theta–Gamma Nesting)
High-frequency bursts modulated by the phase of a slow carrier wave:
$$C_{\text{PAC}}(t) = A_\theta \cos(\omega_\theta t) + A_\gamma \Big[1 + m \cos(\omega_\theta t + \phi_0)\Big] \cos(\omega_\gamma t)$$
- $m \in [0, 1]$: Modulation index (strength of cross-frequency coupling)

### 5.3 Kuramoto Coupled Oscillator Model (Cognitive Synchronization)
$$\frac{d\theta_i}{dt} = \omega_i + \frac{K}{N} \sum_{j=1}^{N} \sin(\theta_j - \theta_i)$$
Order parameter (global phase coherence $r \in [0, 1]$ and mean phase $\psi$):
$$r e^{i\psi} = \frac{1}{N} \sum_{j=1}^{N} e^{i\theta_j}$$
Critical coupling threshold for spontaneous synchronization:
$$K_c = \frac{2}{\pi g(0)}$$
where $g(\omega)$ is the natural frequency distribution.

### 5.4 Phase-Locking Value (PLV)
Measures consistency of phase difference $\Delta\theta(t) = \theta_1(t) - \theta_2(t)$ across $T$ steps:
$$\text{PLV} = \left|\frac{1}{T} \sum_{t=1}^{T} e^{i \Delta\theta(t)}\right| \in [0, 1]$$

### 5.5 Predictive Coding & Precision-Weighted Prediction Error
At hierarchical level $\ell$:
$$\varepsilon_\ell = \mu_{\ell - 1} - g_\ell(\mu_\ell), \qquad \xi_\ell = \Pi_\ell \varepsilon_\ell$$
$$\frac{d\mu_\ell}{dt} = D\mu_\ell + \frac{\partial g_\ell}{\partial \mu_\ell}^\top \xi_\ell - \xi_{\ell + 1}$$
- $\mu_\ell$: Internal cognitive state/belief
- $g_\ell(\mu_\ell)$: Top-down generative prediction
- $\varepsilon_\ell$: Prediction error
- $\Pi_\ell = \Sigma_\ell^{-1}$: Precision (inverse variance / attentional gain)

### 5.6 Active Inference (Expected Free Energy)
Action/policy $\pi$ is chosen to minimize Expected Free Energy $G(\pi)$:
$$G(\pi) = \underbrace{D_{\text{KL}}\big(Q(o \mid \pi) \parallel P(o)\big)}_{\text{Pragmatic / Risk Term}} + \underbrace{\mathbb{E}_{Q(s \mid \pi)}\big[H(P(o \mid s))\big]}_{\text{Ambiguity Term}} - \underbrace{\mathbb{E}_{Q(o \mid \pi)}\big[D_{\text{KL}}(Q(s \mid o, \pi) \parallel Q(s \mid \pi))\big]}_{\text{Epistemic Value / Information Gain}}$$

### 5.7 Drift-Diffusion Model (DDM — Cognitive Decision Dynamics)
$$dx(t) = v \, dt + \sigma \, dW(t), \qquad x(0) = z_0$$
- $x(t)$: Accumulated decision evidence
- $v$: Drift rate (signal quality / cognitive speed)
- $\sigma \, dW(t)$: Wiener diffusion noise
- Decision triggers when $x(t)$ hits upper boundary $+a$ or lower boundary $-a$.

### 5.8 Yerkes–Dodson Cognitive Arousal–Performance Curve
$$E(A) = E_{\max} \exp\left(-\frac{(A - A_{\text{opt}})^2}{2\sigma_A^2}\right)$$
- $A$: Cognitive arousal / wave energy
- $A_{\text{opt}}$: Optimal arousal peak

### 5.9 Cognitive Load & Working Memory Decay (Baddeley / Cowan Dynamics)
$$L(t) = L_0 e^{-t / \tau_m} + \int_0^t I(\tau) e^{-(t - \tau)/\tau_m} \, d\tau, \qquad \eta_{\text{eff}}(t) = \frac{1}{1 + \exp\big(\kappa (L(t) - L_{\text{cap}})\big)}$$
- $L_{\text{cap}}$: Working memory capacity threshold
- $\eta_{\text{eff}}(t)$: Effective cognitive processing efficiency

### 5.10 Neural Field Equation (Wilson–Cowan / Amari Spatial Cognitive Wave)
$$\tau \frac{\partial u(x, t)}{\partial t} = -u(x, t) + \int_{-\infty}^{\infty} w(x - y) f\big(u(y, t)\big) \, dy + I_{\text{ext}}(x, t)$$
- $w(x - y)$: Mexican-hat lateral excitation/inhibition kernel:
  $$w(d) = A_{\text{exc}} e^{-d^2 / (2\sigma_{\text{exc}}^2)} - A_{\text{inh}} e^{-d^2 / (2\sigma_{\text{inh}}^2)}$$
- $f(u) = \frac{1}{1 + e^{-\beta(u - \theta)}}$: Sigmoidal firing/activation response

### 5.11 Hopf Bifurcation (Normal Form of Cognitive Oscillations)
$$\frac{dz}{dt} = (\mu + i\omega)z - |z|^2 z, \qquad z = r e^{i\theta}$$
In polar coordinates:
$$\frac{dr}{dt} = \mu r - r^3, \qquad \frac{d\theta}{dt} = \omega$$
- For $\mu \le 0$: Oscillations damp to zero ($r \to 0$).
- For $\mu > 0$: Stable limit-cycle oscillation emerges with radius $r^* = \sqrt{\mu}$.

### 5.12 Hebbian & Spike-Timing-Dependent Plasticity (STDP)
$$\Delta w_{ij} = \begin{cases} A_+ \exp(-\Delta t / \tau_+), & \Delta t > 0 \\ -A_- \exp(\Delta t / \tau_-), & \Delta t < 0 \end{cases}$$
Models associative weight adaptation when wave phases align across nodes.

---

## 6. Cross-Domain Coupling Equations

### 6.1 Contributor-Driven Wave Forcing
$$\frac{\partial^2 u}{\partial t^2} + 2\gamma \frac{\partial u}{\partial t} = c^2 \nabla^2 u + \sum_{i=1}^{N} \phi_i(F) \, \delta(x - x_i) \cos(\omega_i t + \theta_i)$$

### 6.2 Polarization-Modulated Inference Precision
As group polarization $P_{\text{KitMap}}$ rises, cross-group signal precision drops:
$$\Pi_{\text{effective}} = \Pi_0 \big(1 - P_{\text{KitMap}}\big)^\beta$$

### 6.3 Cognitive Synchrony vs. Divergence Balance
$$\Omega_{\text{KitMap}} = r_{\text{Kuramoto}} \cdot \big(1 - D_{\text{JS}}(P_{\text{prior}} \parallel P_{\text{posterior}})\big) \cdot \big(1 - P_{\text{KitMap}}\big)$$
High $\Omega_{\text{KitMap}}$ indicates coherent, low-surprise, non-polarized alignment across the system.

---

## 7. Software & Mathematical Library Ecosystem Reference

Reference libraries across ecosystems that implement these primitives if you later wire `KitMap` to external backends:

| Domain | Python | TypeScript / JS | Rust | Julia |
| :--- | :--- | :--- | :--- | :--- |
| **Waves, FFT, Wavelets & Hilbert** | `scipy.signal`, `PyWavelets` (`pywt`), `numpy.fft` | `fft.js`, `fili`, `ml-fft` | `rustfft`, `apodize`, `dasp` | `DSP.jl`, `Wavelets.jl`, `FFTW.jl` |
| **Bayesian & Probabilistic Inference** | `PyMC`, `NumPyro`, `Stan` (`cmdstanpy`), `FilterPy` | `bayes.js`, `webppl` | `statrs`, `nalgebra` | `Turing.jl`, `RxInfer.jl` (Active Inference) |
| **Information Theory & Distances** | `scipy.stats`, `dit`, `POT` (Optimal Transport) | `simple-statistics`, `jstat` | ` ndarray-stats` | `InformationMeasures.jl`, `Distances.jl` |
| **Attribution & Game Theory** | `shap`, `scikit-learn`, `networkx` | `graphology` | `petgraph` | `Graphs.jl`, `Shapley.jl` |
| **Polarization & Mixture Models** | `diptest`, `scikit-learn` (`GaussianMixture`), `statsmodels` | `kmeans-js`, `density-clustering` | `linfa` | `MixtureModels.jl`, `HypothesisTests.jl` |
| **Cognitive Oscillations & Neural Fields** | `MNE-Python`, `Brian2`, `pymdp` (Active Inference), `neurodsp` | `brain.js`, `numeric.js` | `ode_solvers` | `DifferentialEquations.jl`, `Neuroblox.jl` |
