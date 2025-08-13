:root {
    --color-background: #F7F3EC; /* Light beige */
    --color-primary: #E1CFC2;    /* Soft taupe */
    --color-accent: #D1AFA5;     /* Muted pink */
    --color-text: #5A5A5A;       /* Dark gray */
}
:root {
    --font-heading-weight: 600; /* Adjust weight as needed (400, 500, 700, etc.) */
}

/* General Styles */
* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
}

body {
    background-color: var(--color-background);
    color: var(--color-text);
}

/* Header */
header {
    background-color: var(--color-primary);
    color: var(--color-text);
    padding: 15px 0;
    border-bottom: 2px solid var(--color-accent);
    margin: 0;
    padding: 0;

}

/* Navbar */
.nav .nav-link {
    color: var(--color-text);
    font-weight: 500;
    transition: color 0.3s ease-in-out;
}

.nav .nav-link:hover {
    color: var(--color-accent);
}
.container-fluid {
    padding-left: 0;
    padding-right: 0;
    margin-left: 0;
    margin-right: 0;
}


  

/* Buttons */
.btn-primary {
    background-color: var(--color-accent);
    border-color: var(--color-accent);
    transition: background 0.3s ease-in-out, transform 0.2s;
}

.btn-primary:hover {
    background-color: #C89B93;
    border-color: #C89B93;
    transform: scale(1.05);
}

.btn-outline-primary {
    color: var(--color-accent);
    border-color: var(--color-accent);
    transition: all 0.3s ease-in-out;
}

.btn-outline-primary:hover {
    background-color: var(--color-accent);
    color: white;
}

/* 🔥 Center Category Images & Text */
.categories {
    text-align: center;
    padding: 40px 0;
}

/* 🔥 Fix Alignment for Circles & Text */
.circle-image-list {
    display: flex;
    justify-content: center;
    align-items: center;
    flex-wrap: wrap;
    gap: 20px;
    padding: 20px;
    list-style: none;
}

/* 🔥 Ensures Image & Text are Stacked & Centered */
.circle-image-list li {
    display: flex;
    flex-direction: column; /* Stack image & text */
    align-items: center; /* Center everything */
    justify-content: center;
    text-align: center;
}

/* 🔥 Style the Circular Images */
.circle-category {
    width: 120px;
    height: 120px;
    border-radius: 50%;
    object-fit: cover;
    border: 3px solid var(--color-accent);
    transition: transform 0.3s ease-in-out;
}

.circle-category:hover {
    transform: scale(1.1);
}

/* 🔥 Style the Text Below the Image */
.circle-image-list p {
    font-size: 16px;
    font-weight: bold;
    color: var(--color-text);
    margin-top: 10px; /* Ensures text sits directly below */
}

/* 🔥 Responsive Fixes */
@media (max-width: 768px) {
    .circle-category {
        width: 100px;
        height: 100px;
    }
}

.featured-products .card {
    display: flex;
    flex-direction: column;
    justify-content: space-between; /* Keeps content spaced evenly */
    height: 100%; /* Ensures equal height */
}

.featured-products .card-body {
    flex-grow: 1; /* Keeps content distributed evenly */
    display: flex;
    flex-direction: column;
    justify-content: center; /* Centering instead of space-between */
    align-items: center;
    gap: 5px; /* Reduce gap */
}

.featured-products .card-title,
.featured-products .card-text,
.featured-products .btn {
    margin-bottom: 5px; /* Reduce spacing */
}


/* Prevent category list styles from affecting product lists */
.featured-products ul {
    list-style: none;
    padding: 0;
    margin: 0;
}

.featured-products li {
    text-align: left; /* Avoids centering issue */
}

/* Fix the bottom spacing in product cards */
.featured-products .btn {
    align-self: center; /* Centers button */
    width: 100%;
    max-width: 150px;
}
.card {
    max-width: 250px; /* Adjust size */
    font-size: 14px; /* Make text smaller */
}
.card-img-top {
    height: 150px; /* Reduce image size */
    object-fit: cover; /* Prevent distortion */
}

.card-img-top {
    margin-bottom: 5px; /* Reduce space below the image */
}



.card-body {
    min-height: 180px; /* Adjust to fit */
}
.product-link {
    text-decoration: none; /* Removes the underline */
    color: inherit; /* Makes the text color the same as the surrounding text */
    /* font-weight: bold; Optional: Makes it stand out a bit */
    transition: color 0.3s ease-in-out;
}

.product-link:hover {
    color: #ff9900; /* Change this to any color you want on hover */
}


.reviews-section {
    background-color: var(--color-primary); /* Soft taupe */
    padding: 40px 20px;
    border-radius: 10px;
    color: var(--color-text);
}


.review-card {
    max-width: 600px;
    margin: auto;
}

.review-text {
    font-size: 1.2rem;
    font-style: italic;
    color: #333;
}

.reviewer-name {
    margin-top: 10px;
    font-weight: bold;
    color: #555;
}


/* Why Choose Us Section */
.featurette {
    display: flex;
    align-items: center;
    justify-content: center;
    flex-wrap: wrap;
    opacity: 0;
    transform: translateY(50px);
    transition: opacity 0.8s ease-out, transform 0.8s ease-out;
}

.featurette.show {
    opacity: 1;
    transform: translateY(0);
}

/* Alternating layout */
.featurette:nth-child(odd) .featurette-image {
    transform: translateX(-30px);
}

.featurette:nth-child(even) .featurette-image {
    transform: translateX(30px);
}

.featurette.show .featurette-image {
    transform: translateX(0);
}

/* Fix Image Sizes */
.featurette-image {
    width: 100%;
    max-width: 450px;
    height: 300px;
    object-fit: cover;
    border-radius: 10px;
}


footer {
    background-color: var(--color-primary); /* Soft taupe */
    color: var(--color-text);
    padding: 40px 0;
    text-align: center;
}

.footer-container {
    display: flex;
    justify-content: space-around;
    flex-wrap: wrap;
    max-width: 1200px;
    margin: auto;
    padding: 20px;
}

.footer-about,
.footer-links,
.footer-contact {
    flex: 1;
    min-width: 250px;
    margin-bottom: 20px;
}

.footer-links ul {
    list-style: none;
    padding: 0;
}

.footer-links li {
    margin: 10px 0;
}

.footer-links a {
    color: var(--color-text);
    text-decoration: none;
    transition: 0.3s;
}

.footer-links a:hover {
    color: var(--color-accent);
}

.social-icons a {
    color: var(--color-text);
    margin: 0 10px;
    font-size: 20px;
    transition: 0.3s;
}

.social-icons a:hover {
    color: var(--color-accent);
}

.footer-bottom {
    margin-top: 20px;
    font-size: 14px;
    opacity: 0.8;
}


h2 {
    font-family: 'Quicksand', sans-serif;
    font-size: 54px;
    font-weight: var(--font-heading-weight);
}
