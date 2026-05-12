document.getElementById("register_form").style.display="none";
document.getElementById("login_form").style.display="block";
document.getElementById("homepage").style.display="none";


function signup(num){
    if (num == 1){
       document.getElementById("register_form").style.display="block"; 
       document.getElementById("login_form").style.display="none";
    }

    if(num == 2){
        document.getElementById("register_form").style.display="none"; 
        document.getElementById("login_form").style.display="block";
        
    }
}

//-------------volume------------------------------------------------------------

let audio_vol = document.getElementById("jp");
audio_vol.volume = 0.05;

//-------------pause/unpause-----------------------------------------------------

var audio = document.getElementById("jp");
var isPlaying = false;

function controls() {
  isPlaying ? audio.pause() : audio.play();
};

audio.onplaying = function() {
  isPlaying = true;
};
audio.onpause = function() {
  isPlaying = false;
};

//-------------restart-----------------------------------------------------------

function restart() {
    if (audio.paused) {
        audio.restart();
    }else{
        audio.currentTime = 0
    }
}

//-------------------------------------------------------------------------


const users=[
  {username: 'andre',  password: '123'},
  {username: 'miguel', password: '987'},
  {username: 'miggy',  password: '246'},
]

function authenticate(){
  event.preventDefault()
  const username = document.getElementById('username').value
  const password = document.getElementById('password').value

  const found = users.find(user => user.username === username && user.password === password);

  if(found){
    document.getElementById("mainform").style.display="none";
    document.getElementById("header").style.display="none";
    document.getElementById("homepage").style.display="block";
  } else {
    alert("Invalid Username or password")
  }
}

function goback(){
  document.getElementById("homepage").style.display="none";
  document.getElementById("mainform").style.display="block";
  document.getElementById("header").style.display="block";
}

function sendtocrush(){
  event.preventDefault()
  alert("Confession successfully sent to your crush!")
}