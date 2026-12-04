# 1. Wave Mechanics & Signal Propagation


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

