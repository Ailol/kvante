# 2. Inference, Information Theory & Belief Updating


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

