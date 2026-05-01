/* Typography and Reset */
* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
}

body {
    font-family: 'Segoe UI', sans-serif;
    background-color: #f0f2f5;
    display: flex;
    justify-content: center;
    align-items: center;
    min-height: 100vh;
}

.profile-container {
    width: 90%;
    max-width: 800px;
    background: white;
    padding: 40px;
    border-radius: 20px;
    box-shadow: 0 15px 35px rgba(0,0,0,0.1);
}

/* Header Styling */
.profile-header {
    text-align: center;
    margin-bottom: 30px;
}

.profile-img {
    width: 150px;
    height: 150px;
    border-radius: 50%;
    object-fit: cover;
    border: 5px solid #3498db;
    transition: transform 0.4s ease; /* Transition concept */
}

.profile-img:hover {
    transform: rotate(5deg) scale(1.1);
}

/* CSS Grid for Desktop */
.profile-grid {
    display: grid;
    grid-template-columns: 1fr 1fr;
    gap: 20px;
}

/* Responsive Layout (Media Queries) */
@media (max-width: 600px) {
    .profile-grid {
        grid-template-columns: 1fr;
    }
}

.info-card {
    background: #f8f9fa;
    padding: 20px;
    border-radius: 10px;
    border-top: 4px solid #3498db;
}

.hidden {
    display: none;
}

.profile-footer {
    text-align: center;
    margin-top: 30px;
}

button {
    padding: 10px 25px;
    background: #3498db;
    color: white;
    border: none;
    border-radius: 5px;
    cursor: pointer;
    font-size: 16px;
}
/* Coding Profile Badges styling */
.coding-links {
    margin-top: 15px;
    display: flex;
    justify-content: center;
    gap: 10px;
}

.badge {
    text-decoration: none;
    padding: 8px 15px;
    border-radius: 20px;
    font-size: 14px;
    font-weight: bold;
    color: white;
    transition: 0.3s ease;
}

.leetcode {
    background-color: #FFA116; /* LeetCode Orange */
}

.codechef {
    background-color: #5B4638; /* CodeChef Brown */
}

.badge:hover {
    opacity: 0.8;
    transform: translateY(-3px);
}