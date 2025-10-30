# 🌃LumenSky
A Real-Time Space Animation in OpenGL. 

## 📌Project Overview
LumenSky is a real-time space animation created using OpenGL. It visualizes a dynamic cosmic environment that includes animated planets, stars and a rocket through space.

## 🌍Project Objective
A 2D graphics animation created using OpenGL (GLUT) that simulates a stylized night sky with twinkling stars, a rotating Earth and Moon, and a rocket launch sequence.
The project demonstrates real-time 2D transformations (rotation, translation, scaling) and animation timing using GLUT timers.

## 🪐Features
* Dynamic starfield with subtle twinkling brightness
* Rotating Earth at the center of the scene
* Orbiting Moon that revolves smoothly around Earth
* Rocket launch animation rising toward space
* Frame updates controlled by timer functions (16ms) for fluid animation

## 🧠Concepts Demonstrated
* Geometric transformations (translation, rotation)
* Timer-based animation (glutTimerFunc)
* Color blending & object layering
* Randomized star generation and twinkling effect
* Basic scene composition and hierarchical motion
* Liang-Barsky Clipping
## 🌍Key Concepts
|Component | Description |
|----------|----------------|
|Stars	| Randomly generated coordinates with changing brightness to simulate twinkling.|
|Earth	| A rotating circle at the screen’s center.|
|Moon	| A smaller circle revolving around the Earth’s position using circular motion.|
|Rocket	| Translates vertically with a flame animation to simulate lift-off.|
|Display & Update Loop |	display() renders the scene, update() controls motion.|

## 🌍Scene Description
 A dark sky with:
* A rotating blue Earth
* A gray Moon orbiting it
* A red rocket with yellow flame ascending
* Hundreds of white twinkling stars in the background
  
## 🌍Techical Description
* Programming Language	C
* Graphics Library	OpenGL (GLUT)
* Window Size	900 × 700 pixels
* Frame Rate	~30 FPS (updated every 33 ms using glutTimerFunc())
* Lighting Model	Single light source positioned at the Sun (acts as emission source for central glow)
* Projection Type	Perspective projection (gluPerspective())
* Camera Control	Top-down circular motion around the scene using trigonometric rotation (sin() and cos() for camera orbit)
* Rendering Mode	Double buffering (GLUT_DOUBLE) for smooth frame transitions
* Background Theme	Deep-space blue with dynamic stars, planets, and a glowing Sun.

## ✨Animation


https://github.com/user-attachments/assets/1634c562-d947-4c40-9064-dbbc5ae13ad0


