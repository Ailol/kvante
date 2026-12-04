# 3. Formula & Contributor Attribution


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

