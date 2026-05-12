"""
Test script to verify all ML libraries are working correctly
"""

import numpy as np
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn import datasets, model_selection, linear_model, metrics
import tensorflow as tf
import torch
import scipy
import requests
from flask import Flask

def test_numpy():
    """Test NumPy functionality"""
    print("Testing NumPy...")
    arr = np.array([1, 2, 3, 4, 5])
    print(f"NumPy array: {arr}")
    print(f"Mean: {np.mean(arr)}")
    return True

def test_pandas():
    """Test Pandas functionality"""
    print("\nTesting Pandas...")
    df = pd.DataFrame({
        'A': [1, 2, 3, 4],
        'B': [5, 6, 7, 8]
    })
    print(f"Pandas DataFrame:\n{df}")
    return True

def test_matplotlib():
    """Test Matplotlib functionality"""
    print("\nTesting Matplotlib...")
    x = np.linspace(0, 10, 100)
    y = np.sin(x)
    plt.figure(figsize=(8, 6))
    plt.plot(x, y)
    plt.title("Sine Wave")
    plt.xlabel("x")
    plt.ylabel("sin(x)")
    plt.savefig('data/test_plot.png')
    plt.close()
    print("Matplotlib plot saved to data/test_plot.png")
    return True

def test_seaborn():
    """Test Seaborn functionality"""
    print("\nTesting Seaborn...")
    tips = sns.load_dataset("tips")
    plt.figure(figsize=(8, 6))
    sns.scatterplot(data=tips, x="total_bill", y="tip")
    plt.title("Tips Dataset")
    plt.savefig('data/seaborn_plot.png')
    plt.close()
    print("Seaborn plot saved to data/seaborn_plot.png")
    return True

def test_sklearn():
    """Test Scikit-learn functionality"""
    print("\nTesting Scikit-learn...")
    iris = datasets.load_iris()
    X, y = iris.data, iris.target
    
    X_train, X_test, y_train, y_test = model_selection.train_test_split(X, y, test_size=0.3)
    
    model = linear_model.LogisticRegression(max_iter=200)
    model.fit(X_train, y_train)
    
    y_pred = model.predict(X_test)
    accuracy = metrics.accuracy_score(y_test, y_pred)
    print(f"Scikit-learn model accuracy: {accuracy:.4f}")
    return True

def test_tensorflow():
    """Test TensorFlow functionality"""
    print("\nTesting TensorFlow...")
    print(f"TensorFlow version: {tf.__version__}")
    
    # Simple tensor operations
    a = tf.constant([1, 2, 3])
    b = tf.constant([4, 5, 6])
    c = a + b
    print(f"TensorFlow tensor addition: {c.numpy()}")
    return True

def test_pytorch():
    """Test PyTorch functionality"""
    print("\nTesting PyTorch...")
    print(f"PyTorch version: {torch.__version__}")
    
    # Simple tensor operations
    a = torch.tensor([1, 2, 3])
    b = torch.tensor([4, 5, 6])
    c = a + b
    print(f"PyTorch tensor addition: {c}")
    return True

def test_scipy():
    """Test SciPy functionality"""
    print("\nTesting SciPy...")
    from scipy import stats
    data = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
    mean = np.mean(data)
    std = np.std(data)
    print(f"SciPy stats - Mean: {mean}, Std: {std}")
    return True

def test_requests():
    """Test Requests functionality"""
    print("\nTesting Requests...")
    try:
        response = requests.get('https://httpbin.org/get')
        print(f"Requests status code: {response.status_code}")
        return True
    except Exception as e:
        print(f"Requests test failed: {e}")
        return False

def test_flask():
    """Test Flask functionality"""
    print("\nTesting Flask...")
    app = Flask(__name__)
    
    @app.route('/')
    def hello():
        return "Hello, Flask with ML!"
    
    print("Flask app created successfully")
    return True

def main():
    """Run all tests"""
    print("=" * 50)
    print("Machine Learning Environment Test")
    print("=" * 50)
    
    tests = [
        test_numpy,
        test_pandas,
        test_matplotlib,
        test_seaborn,
        test_sklearn,
        test_tensorflow,
        test_pytorch,
        test_scipy,
        test_requests,
        test_flask
    ]
    
    results = []
    for test in tests:
        try:
            result = test()
            results.append(result)
        except Exception as e:
            print(f"Error in {test.__name__}: {e}")
            results.append(False)
    
    print("\n" + "=" * 50)
    print("Test Summary:")
    print("=" * 50)
    
    for i, (test, result) in enumerate(zip(tests, results)):
        status = "✓ PASS" if result else "✗ FAIL"
        print(f"{test.__name__}: {status}")
    
    passed = sum(results)
    total = len(results)
    print(f"\nTotal: {passed}/{total} tests passed")
    
    if passed == total:
        print("🎉 All libraries are working correctly!")
    else:
        print("⚠️  Some tests failed. Check the error messages above.")

if __name__ == "__main__":
    main()
