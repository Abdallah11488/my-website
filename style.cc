*{
    margin:0;
    padding:0;
    box-sizing:border-box;
}

body{
    font-family:Tahoma, Arial, sans-serif;
    background:#f3f5f7;
    color:#222;
}

header{
    background:#0b3d91;
    color:white;
    padding:18px;
    position:sticky;
    top:0;
    z-index:1000;
    box-shadow:0 2px 10px rgba(0,0,0,.2);
}

header h1{
    text-align:center;
    margin-bottom:15px;
}

nav{
    display:flex;
    justify-content:center;
    gap:20px;
    flex-wrap:wrap;
}

nav a{
    color:white;
    text-decoration:none;
    font-weight:bold;
    padding:10px 15px;
    border-radius:8px;
    transition:.3s;
}

nav a:hover{
    background:white;
    color:#0b3d91;
}

section{
    max-width:1000px;
    margin:30px auto;
    padding:20px;
}

.card{
    background:white;
    border-radius:12px;
    padding:20px;
    margin-bottom:20px;
    box-shadow:0 5px 15px rgba(0,0,0,.1);
    }.hero{
    background:linear-gradient(135deg,#0b3d91,#1f6feb);
    color:white;
    text-align:center;
    padding:80px 20px;
    border-radius:0 0 25px 25px;
}

.hero h2{
    font-size:38px;
    margin-bottom:20px;
}
.hero h1{
  font-size:28px;
  line-height:1.5;
  margin-bottom:20px;
  overflow-wrap:break-word;
}
.hero p{
    font-size:20px;
    max-width:700px;
    margin:auto;
    line-height:1.8;
}

.btn{
    display:inline-block;
    margin-top:30px;
    background:white;
    color:#0b3d91;
    padding:15px 30px;
    text-decoration:none;
    border-radius:10px;
    font-weight:bold;
    transition:.3s;
}

.btn:hover{
    transform:scale(1.05);
} .profile{
    width:180px;
    height:180px;
    border-radius:50%;
    object-fit:cover;
    border:5px solid white;
    box-shadow:0 10px 25px rgba(0,0,0,.3);
    margin-bottom:25px;
} .news-bar{
    background:#d60000;
    color:white;
    padding:10px;
    font-weight:bold;
    font-size:18px;
/* Abdullah - New Elegant Design */
body {
  background: #f4f3ef !important;
  color: #243247 !important;
  font-family: Arial, sans-serif;
  line-height: 1.8;
}

header {
  background: #10243a !important;
  color: white !important;
  padding: 45px 20px !important;
  border-bottom: 4px solid #c9a45c;
}

h1, h2, h3 {
  color: #b18a43 !important;
}

.profile {
  width: 155px !important;
  height: 155px !important;
  object-fit: cover;
  border-radius: 50% !important;
  border: 4px solid #c9a45c !important;
}

section, article {
  background: white !important;
  border-radius: 16px !important;
  padding: 24px !important;
  margin: 20px auto !important;
  box-shadow: 0 5px 20px rgba(16,36,58,.08);
}

nav {
  background: #10243a !important;
  padding: 15px !important;
}

nav a {
  color: white !important;
  text-decoration: none;
  margin: 10px;
}

a:hover {
  color: #c9a45c !important;
}

footer {
  background: #10243a !important;
  color: white !important;
  padding: 25px;
  text-align: center;
}

@media(max-width:600px) {
  section, article {
    margin: 12px !important;
    padding: 17px !important;
  }
}
/* ABDULLAH DHAWI - PREMIUM DESIGN */

:root {
  --navy: #10243a;
  --gold: #c9a45c;
  --cream: #f7f5ef;
  --white: #ffffff;
  --text: #263548;
}

html {
  scroll-behavior: smooth;
}

body {
  background: var(--cream) !important;
  color: var(--text);
  font-family: Arial, sans-serif;
  line-height: 1.9;
}

header {
  background: linear-gradient(135deg, #10243a, #1c405b) !important;
  color: white !important;
  text-align: center;
  padding: 55px 20px !important;
  border-bottom: 5px solid var(--gold);
}

.profile {
  width: 155px !important;
  height: 155px !important;
  object-fit: cover;
  border-radius: 50% !important;
  border: 4px solid var(--gold) !important;
  box-shadow: 0 8px 25px #0003;
}

nav {
  background: var(--navy) !important;
  padding: 16px !important;
  text-align: center;
}

nav a {
  color: white !important;
  text-decoration: none !important;
  margin: 8px 12px;
  font-weight: bold;
}

nav a:hover {
  color: var(--gold) !important;
}

h1, h2, h3 {
  color: var(--navy);
}

section, article {
  background: white !important;
  border-radius: 18px !important;
  padding: 25px !important;
  margin: 25px auto !important;
  box-shadow: 0 5px 25px #10243a12;
  max-width: 1000px;
}

button {
  background: var(--gold);
  color: var(--navy);
  border: none;
  border-radius: 25px;
  padding: 12px 25px;
  font-weight: bold;
}

a {
  transition: 0.3s ease;
}

footer {
  background: var(--navy) !important;
  color: white !important;
  text-align: center;
  padding: 30px;
  border-top: 4px solid var(--gold);
}

img {
  max-width: 100%;
}

@media (max-width: 600px) {
  header {
    padding: 35px 15px !important;
  }

  section, article {
    margin: 14px !important;
    padding: 18px !important;
  }

  nav a {
    display: inline-block;
    margin: 5px;
  }
}
