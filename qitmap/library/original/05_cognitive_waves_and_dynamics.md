# 5. Cognitive Waves, Synchrony & Active Inference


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

