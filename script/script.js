// Selecting elements from the DOM
const contactBtn = document.querySelector('#contactBtn');
const contactInfo = document.querySelector('#contactDetails');

// Event Handling using Arrow Functions
contactBtn.addEventListener('click', () => {
    // Toggle logic for displaying info
    if (contactInfo.classList.contains('hidden')) {
        contactInfo.classList.remove('hidden');
        contactBtn.textContent = 'Hide Details';
        contactBtn.style.backgroundColor = '#e74c3c'; // Dynamic styling
    } else {
        contactInfo.classList.add('hidden');
        contactBtn.textContent = 'Contact Details';
        contactBtn.style.backgroundColor = '#3498db';
    }
});