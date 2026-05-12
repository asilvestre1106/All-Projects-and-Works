import express from "express";
import { createProduct, getProducts, getProduct, deleteProduct, updateProduct } from "../controllers/products.js";

const router = express.Router();

//all routes here starts with /products

router.get('/', getProducts); //get Products
router.post('/', createProduct); // create Product
router.get('/:id', getProduct); //get a single product
router.delete('/:id', deleteProduct); //delete a product
router.patch('/:id', updateProduct); //update a product

export default router;