#include <stdio.h>
#include <math.h>

int main(){

    // varibles and data

    //Varibles

    const char *planetName = NULL;
    double orbitalVelocityAtPerticulerPoint;
    double standeredGravitationalPerimeter;
    double distenceFromCenterOfPlanet;
    double semiMajorAxisOfOrbit;
    const double grivitationalonstent = 6.674e-11;  
    double aphelionAxis;
    double perihelionAxis;
    double semiMajorAxis;
    double massOfPlanet;
     char selectedLetter;
     double radiusFromCenterOfPlanet;

  // the masses of all planet  km
     double murcuryMass = 0.33e24;
     double venusMass = 4.87e24;
     double earthMass = 5.97e24;
     double marseMass = 0.64e24;
     double jupiterMass = 1898e24;
     double saternMass = 568e24;
     double urenusMass = 86.8e24;
     double neptuneMass = 102e24;
     double otherMass;

     //radius from center of all planets  km

      double murcuryRadius = 2440;
     double venusRadius= 6052;
     double earthRadius = 6371;
     double marseRadius= 3390;
     double jupiterRadius = 69911;
     double saternRadius = 58232;
     double urenusRadius = 25362;
     double neptuneRadius = 24622;
     double otherRadius;

        printf("Enter planet (Mercury=m, Venus=v, Earth=e, Mars=r, Jupiter=j, Saturn=s, Uranus=u, Neptune=n)");
        scanf("%c",&selectedLetter);
        printf("Enter perihelionAxis to calculate the semi major axis.");
        scanf("%lf",&perihelionAxis);
        printf("Enter aphelionAxis to calculate the semi major axis.");
        scanf("%lf",&aphelionAxis);
         
         semiMajorAxis = (aphelionAxis+perihelionAxis)/2; // calculate semi major axis
        //printf("%lf",semiMajorAxis); test
           // FUNCTIONS

   //murcury
    if (selectedLetter == 'm')
    {
        massOfPlanet = murcuryMass;
        radiusFromCenterOfPlanet = murcuryRadius;
        planetName = "Mercury";
    }
    //venus
    else if (selectedLetter == 'v')
    {
        massOfPlanet = venusMass;
        radiusFromCenterOfPlanet = venusRadius;
        planetName = "Venus";
    }
    //earth
    else if (selectedLetter == 'e')
    {
        massOfPlanet = earthMass;
        radiusFromCenterOfPlanet = earthRadius;
        planetName = "Earth";
    }
    //marse
    else if (selectedLetter == 'r')
    {
        massOfPlanet = marseMass;
        radiusFromCenterOfPlanet = marseRadius;
        planetName = "Mars";
    }
    //jupiter
    else if (selectedLetter == 'j')
    {
        massOfPlanet = jupiterMass;
        radiusFromCenterOfPlanet = jupiterRadius;
        planetName = "Jupiter";
    }
    //satern
    else if (selectedLetter == 's')
    {
        massOfPlanet = saternMass;
        radiusFromCenterOfPlanet = saternRadius;
        planetName = "Saturn";
    }
    //urenus
    else if (selectedLetter == 'u')
    {
        massOfPlanet = urenusMass;
        radiusFromCenterOfPlanet = urenusRadius;
        planetName = "Uranus";
    }
    //neptune
    else if (selectedLetter == 'n')
    {
        massOfPlanet = neptuneMass;
        radiusFromCenterOfPlanet = neptuneRadius;
        planetName = "Neptune";
    }
    //one final else
    else
    {
        printf("Unknown planet '%c'\n", selectedLetter);
        return 1;   // or set defaults, or ask again
    }

    // --- ADDED: km -> m conversion ---
    semiMajorAxis = semiMajorAxis * 1000.0;                          // km -> m
    distenceFromCenterOfPlanet = radiusFromCenterOfPlanet * 1000.0;  // km -> m
    // ---------------------------------

    //maths
    standeredGravitationalPerimeter = grivitationalonstent*massOfPlanet;
    orbitalVelocityAtPerticulerPoint = sqrt(standeredGravitationalPerimeter*(2/distenceFromCenterOfPlanet-1/semiMajorAxis));
   
printf("Your Orbital velocity at a specific Point in orbit of %s is %lf\n",planetName, orbitalVelocityAtPerticulerPoint);
    return 0;
}