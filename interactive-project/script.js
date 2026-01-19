function login() {
    let user = document.getElementById("username").value;
    let pass = document.getElementById("password").value;
    let msg = document.getElementById("message");

    if (user === "amitthakur" && pass === "123456") {
        msg.innerText = "Login successful";
        msg.style.color = "green";
    } else {
        msg.innerText = "Invalid username or password";
        msg.style.color = "red";
    }
}

function showAbout() {
    document.getElementById("aboutText").innerText =
        "This website is created using HTML, CSS and JavaScript to demonstrate interactivity.";
}
