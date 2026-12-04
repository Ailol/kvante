# 7. Software & Mathematical Library Ecosystem Reference


Reference libraries across ecosystems that implement these primitives if you later wire `KitMap` to external backends:

| Domain | Python | TypeScript / JS | Rust | Julia |
| :--- | :--- | :--- | :--- | :--- |
| **Waves, FFT, Wavelets & Hilbert** | `scipy.signal`, `PyWavelets` (`pywt`), `numpy.fft` | `fft.js`, `fili`, `ml-fft` | `rustfft`, `apodize`, `dasp` | `DSP.jl`, `Wavelets.jl`, `FFTW.jl` |
| **Bayesian & Probabilistic Inference** | `PyMC`, `NumPyro`, `Stan` (`cmdstanpy`), `FilterPy` | `bayes.js`, `webppl` | `statrs`, `nalgebra` | `Turing.jl`, `RxInfer.jl` (Active Inference) |
| **Information Theory & Distances** | `scipy.stats`, `dit`, `POT` (Optimal Transport) | `simple-statistics`, `jstat` | ` ndarray-stats` | `InformationMeasures.jl`, `Distances.jl` |
| **Attribution & Game Theory** | `shap`, `scikit-learn`, `networkx` | `graphology` | `petgraph` | `Graphs.jl`, `Shapley.jl` |
| **Polarization & Mixture Models** | `diptest`, `scikit-learn` (`GaussianMixture`), `statsmodels` | `kmeans-js`, `density-clustering` | `linfa` | `MixtureModels.jl`, `HypothesisTests.jl` |
| **Cognitive Oscillations & Neural Fields** | `MNE-Python`, `Brian2`, `pymdp` (Active Inference), `neurodsp` | `brain.js`, `numeric.js` | `ode_solvers` | `DifferentialEquations.jl`, `Neuroblox.jl` |
