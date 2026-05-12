        document.getElementById("about").style.display="none";
        document.getElementById("services").style.display="none";
        document.getElementById("contact").style.display="none";

function nav(num){
    if(num==1){
        document.getElementById("about").style.display="none";
        document.getElementById("services").style.display="none";
        document.getElementById("contact").style.display="none";
        location.reload();
        
    }
    if(num==2){
        document.getElementById("about").style.display="block";
        document.getElementById("services").style.display="none";
        document.getElementById("contact").style.display="none";
        document.getElementById("home").style.display="none";
    }
    if(num==3){
        document.getElementById("about").style.display="none";
        document.getElementById("services").style.display="block";
        document.getElementById("contact").style.display="none";
        document.getElementById("home").style.display="none";
    }
    if(num==4){
        document.getElementById("about").style.display="none";
        document.getElementById("services").style.display="none";
        document.getElementById("contact").style.display="block";
        document.getElementById("home").style.display="none";
    }
}

function sendtome(){
    event.preventDefault()
    alert("Email successfully sent to Mr. Silvestre!")
}