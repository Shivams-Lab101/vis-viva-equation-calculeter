🚀 Vis-Viva Equation Calculator

A command-line scientific calculator written in C that calculates the orbital velocity of an object at a specific point in its orbit using the Vis-Viva Equation.

Built for exploring orbital mechanics, gravitational physics, and space science through programming.

⸻

🌌 About the Project

The Vis-Viva Equation Calculator determines the orbital velocity of an object orbiting a celestial body.

The program allows users to select a planet, provide its orbital parameters, and calculate the velocity at a particular orbital position.

It currently supports all eight planets of our Solar System.

🧮 Mathematical Equation

The calculator uses the Vis-Viva Equation:

[
v = \sqrt{\mu\left(\frac{2}{r}-\frac{1}{a}\right)}
]

Where:

Symbol	Description	SI Unit
v	Orbital velocity	m/s
μ	Standard gravitational parameter	m³/s²
r	Current orbital distance	m
a	Semi-major axis	m

The standard gravitational parameter is calculated using:

[
\mu = GM
]

Where:

* G = Universal gravitational constant
* M = Mass of the central celestial body

The semi-major axis is calculated using:

[
a = \frac{r_p+r_a}{2}
]

Where:

* (r_p) = Periapsis distance
* (r_a) = Apoapsis distance

🪐 Supported Celestial Bodies

The calculator currently includes:

* Mercury
* Venus
* Earth
* Mars
* Jupiter
* Saturn
* Uranus
* Neptune

You can also find their predefined masses and mean radii in the source code.

⚙️ Technologies Used

* C Programming Language
* Standard Input/Output (stdio.h)
* Mathematical Library (math.h)
* GCC Compiler

💻 Installation & Usage

1. Clone the Repository

git clone https://github.com/Shivams-Lab101/vis-viva-equation-calculeter.git

2. Navigate to the Project

cd vis-viva-equation-calculeter

3. Compile the Source Code

gcc index.c -o vis-viva -lm

4. Run the Program

./vis-viva

On Windows:

vis-viva.exe

📥 Inputs Required

The program asks for:

1. Planet selection.
2. Periapsis distance.
3. Apoapsis distance.

It then calculates the semi-major axis and orbital velocity.

📐 Scientific Applications

The Vis-Viva Equation is fundamental to orbital mechanics and has applications in:

* Satellite orbital analysis
* Spacecraft trajectory calculations
* Planetary motion studies
* Orbital velocity estimation
* Astrodynamics education

⚠️ Limitations

* Uses predefined planetary masses and mean radii.
* Assumes ideal two-body orbital mechanics.
* Does not account for atmospheric drag or other perturbations.
* Uses simplified Newtonian gravitational calculations.

🔮 Future Improvements

Potential improvements include:

* Custom celestial body input.
* Support for moons and dwarf planets.
* Multiple unit systems.
* Escape velocity calculations.
* Circular orbital velocity calculations.
* Improved input validation.
* A graphical user interface.

👨‍💻 Developer

Shivam Mishra

Created under Shivam’s Lab.

Exploring the intersection of programming, mathematics, engineering, and space science.

Repository

Vis-Viva Equation Calculator

⸻

⭐ If you find this project interesting, consider giving the repository a star!