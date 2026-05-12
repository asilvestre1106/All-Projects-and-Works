# Machine Learning Environment

A complete Python environment for machine learning with all essential libraries pre-configured.

## 📦 Libraries Included

- **NumPy** - Numerical computing and array operations
- **Pandas** - Data manipulation and analysis
- **Matplotlib** - Data visualization and plotting
- **Seaborn** - Statistical data visualization
- **Scikit-learn** - Machine learning algorithms and tools
- **TensorFlow** - Deep learning framework
- **PyTorch** - Deep learning framework
- **SciPy** - Scientific computing and optimization
- **Requests** - HTTP library for web requests
- **Flask** - Web framework for building APIs
- **Jupyter** - Interactive notebooks

## 🚀 Quick Start

### 1. Install Dependencies

```bash
# Create a virtual environment (recommended)
python -m venv ml_env

# Activate virtual environment
# Windows:
ml_env\\Scripts\\activate
# Mac/Linux:
source ml_env/bin/activate

# Install all packages
pip install -r requirements.txt
```

### 2. Test the Environment

Run the test script to verify all libraries are working:

```bash
python test_environment.py
```

### 3. Start Jupyter Notebook

```bash
jupyter notebook
```

Then open `notebooks/ml_demo.ipynb` to see interactive examples.

## 📁 Project Structure

```
MACHINE LEARNING/
├── requirements.txt          # All ML dependencies
├── test_environment.py      # Script to test all libraries
├── README.md               # This file
├── data/                   # Store datasets here
├── models/                 # Save trained models
├── notebooks/              # Jupyter notebooks
│   └── ml_demo.ipynb      # Demo notebook with examples
├── utils/                  # Utility functions
├── src/                    # Source code for your projects
└── ml_env/                 # Virtual environment (if created)
```

## 📊 Features

### Data Science Stack
- **NumPy**: Fast array operations and mathematical functions
- **Pandas**: DataFrame operations for data manipulation
- **Matplotlib & Seaborn**: Comprehensive visualization tools

### Machine Learning
- **Scikit-learn**: Classical ML algorithms (classification, regression, clustering)
- **TensorFlow**: Deep learning with Keras API
- **PyTorch**: Dynamic neural networks

### Scientific Computing
- **SciPy**: Optimization, signal processing, statistical tests

### Web & API
- **Requests**: Make HTTP requests to web APIs
- **Flask**: Build web applications and REST APIs

## 🛠️ Usage Examples

### Basic Data Analysis
```python
import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

# Create sample data
data = np.random.randn(1000, 4)
df = pd.DataFrame(data, columns=['A', 'B', 'C', 'D'])

# Basic statistics
print(df.describe())

# Visualization
df.plot(kind='box')
plt.show()
```

### Machine Learning with Scikit-learn
```python
from sklearn import datasets, model_selection, linear_model

# Load dataset
iris = datasets.load_iris()
X, y = iris.data, iris.target

# Split data
X_train, X_test, y_train, y_test = model_selection.train_test_split(X, y)

# Train model
model = linear_model.LogisticRegression()
model.fit(X_train, y_train)

# Evaluate
accuracy = model.score(X_test, y_test)
print(f"Accuracy: {accuracy:.4f}")
```

### Deep Learning with TensorFlow
```python
import tensorflow as tf

# Create neural network
model = tf.keras.Sequential([
    tf.keras.layers.Dense(64, activation='relu'),
    tf.keras.layers.Dense(10, activation='softmax')
])

model.compile(optimizer='adam', loss='categorical_crossentropy')
```

### Web API with Flask
```python
from flask import Flask, jsonify

app = Flask(__name__)

@app.route('/predict')
def predict():
    return jsonify({"prediction": "success", "confidence": 0.95})

if __name__ == '__main__':
    app.run(debug=True)
```

## 🔧 Environment Setup Tips

### Virtual Environment
Always use a virtual environment to avoid package conflicts:

```bash
# Create
python -m venv ml_env

# Activate (Windows)
ml_env\Scripts\activate

# Activate (Mac/Linux)
source ml_env/bin/activate
```

### GPU Support (Optional)
For deep learning, you may want GPU support:

```bash
# TensorFlow with GPU
pip install tensorflow-gpu

# PyTorch with CUDA (check pytorch.org for correct version)
pip install torch torchvision torchaudio --index-url https://download.pytorch.org/whl/cu118
```

### Jupyter Configuration
Enhance your Jupyter experience:

```bash
# Install useful extensions
pip install jupyter_contrib_nbextensions
jupyter contrib nbextension install --user

# Install table of contents extension
jupyter nbextension enable toc2/main
```

## 📚 Learning Resources

- [NumPy Documentation](https://numpy.org/doc/)
- [Pandas Documentation](https://pandas.pydata.org/docs/)
- [Scikit-learn User Guide](https://scikit-learn.org/stable/user_guide.html)
- [TensorFlow Tutorials](https://www.tensorflow.org/tutorials)
- [PyTorch Tutorials](https://pytorch.org/tutorials/)
- [Matplotlib Gallery](https://matplotlib.org/stable/gallery/index.html)

## 🐛 Troubleshooting

### Common Issues

1. **Import Errors**: Make sure you activated the virtual environment
2. **Memory Issues**: Reduce batch sizes for deep learning models
3. **GPU Not Available**: Install CUDA toolkit for GPU acceleration
4. **Port Conflicts**: Change Flask port with `app.run(port=5001)`

### Getting Help

- Check each library's official documentation
- Use `pip show <package>` to verify installation
- Run `test_environment.py` to diagnose issues

## 🚀 Next Steps

1. Explore the demo notebook in `notebooks/ml_demo.ipynb`
2. Start your own project in the `src/` directory
3. Add your datasets to the `data/` folder
4. Save trained models in the `models/` directory

Happy coding! 🎉
