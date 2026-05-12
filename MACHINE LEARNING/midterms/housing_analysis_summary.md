# Housing Price Analysis - Linear Regression

## 📊 Data Preprocessing

### 1. Data Loading & Exploration
- **Dataset**: 39 houses with size (sq ft) and price ($1000s)
- **Missing Values**: 5 houses had missing price data
- **Solution**: Removed rows with missing values (34 houses retained)

### 2. Data Cleaning
- **Column Renaming**: `Size (sq ft)` → `Size_sq_ft`, `Price ($1000)` → `Price_1000`
- **Data Types**: Converted to numeric for analysis
- **Final Dataset**: 34 clean records

### 3. Feature Statistics
- **Size Range**: 650 - 5,000 sq ft (mean: 2,685 sq ft)
- **Price Range**: $150K - $720K (mean: $396K)
- **Correlation**: 0.9948 (very strong positive relationship)

## 🤖 Model Interpretation

### Linear Regression Equation
```
Price = $31,288 + $136.59 × Size_sq_ft
```

### Key Insights
- **Base Price**: $31,288 (intercept)
- **Price per sq ft**: $136.59 (slope)
- **R²**: 0.9844 (98.4% of price variation explained)
- **Model Strength**: STRONG relationship

### Performance Metrics
- **RMSE**: $16,685 (average prediction error)
- **MAE**: $15,277 (mean absolute error)
- **Accuracy**: 96.3% (RMSE as % of mean price)

### Business Applications
- Price estimation for new properties
- Market analysis per square foot
- Investment deal evaluation

### Limitations
- Only considers house size
- Limited dataset (34 houses)
- Linear assumption may not capture market complexity

## 📈 Visualizations Generated

1. **Data Distribution**: Histograms of size and price
2. **Relationship Analysis**: Scatter plot with regression line
3. **Model Diagnostics**: Residuals plot, prediction intervals
4. **Performance**: Actual vs predicted comparison
5. **Learning Curve**: Model performance vs training size

## 📁 Output Files
- `data/housing_predictions.csv`: Test set predictions
- `data/model_summary.csv`: Model performance metrics
