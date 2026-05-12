import {v4 as uuidv4} from "uuid";
let products = [];
export const createProduct = (req, res) => {
    const product = req.body;

    products.push({ ...product, id: uuidv4() });

    res.send(`Product with the name ${product.name} added to the database!`);

};

export const getProducts = (req, res) => {
    res.send(products);
};

export const getProduct = (req, res) => {
    const { id } = req.params;

    const foundProduct = products.find((product) => product.id === id);

    res.send(foundProduct);
};

export const deleteProduct = (req, res) => {
    const { id } = req.params;

    products = products.filter((product) => product.id !== id);

    res.send(`Product with the id ${id} deleted from the database.`);
};

export const updateProduct = (req, res) => {
    const { id } = req.params;
    const { name, description, price } = req.body;

    const product = products.find((product) => product.id === id);

    if(name) product.name = name;
    if(description) product.description = description;
    if(price) product.price = price;

    res.send(`Product with the id ${id} has been updated.`);
};