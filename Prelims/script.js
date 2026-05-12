//Button functionality
document.getElementById("btn").addEventListener("click", generateJoke);

//The code the button will run
function generateJoke() {
    // Get selected categories
    const selectedCategories = Array.from(document.querySelectorAll('.category input:checked'))
        .map(checkbox => checkbox.value);
    const selectedBlacklist = Array.from(document.querySelectorAll('.params input:checked'))
        .map(checkbox => checkbox.value);
    

    // If no categories or blacklist are selected, use default parameters
    const categories = selectedCategories.length ? selectedCategories : ["Any"];
    const blacklist = selectedBlacklist.length ? selectedBlacklist : ["nsfw", "religious", "political", "racist", "sexist", "explicit"];

    // Fetch the joke from the API
    fetch(`https://v2.jokeapi.dev/joke/${categories.join(",")}?blacklistFlags=${blacklist.join(",")}`)
        // Convert the response to JSON
        .then(response => response.json())

        // Display the joke
        .then(randomJoke => {

            // Outputs the joke
            const outputDiv = document.querySelector(".output h2");

            // If the joke is a single joke
            if (randomJoke.type == "single") {
                outputDiv.textContent = randomJoke.joke;

            // If the joke is a two-part joke
            } else {
                outputDiv.innerHTML = randomJoke.setup;
                // Display the punchline after 3 seconds
                setTimeout(() => {
                    outputDiv.innerHTML += `<br>${randomJoke.delivery}`;
                }, 3000);
            }
        })
        // Error handling
        .catch(err => {
            console.error(err);
        });
}