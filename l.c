#include <GL/glut.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

#define WIN_W 800
#define WIN_H 600
#define NUM_STARS 100

float moonAngle = 0.0f;
float earthAngle = 0.0f;
float rocketY = 50.0f;

// Star positions
float starsX[NUM_STARS];
float starsY[NUM_STARS];

void initStars() {
    for (int i = 0; i < NUM_STARS; i++) {
        starsX[i] = rand() % WIN_W;
        starsY[i] = rand() % WIN_H;
    }
}

void drawStars() {
    glPointSize(2.0f);
    glBegin(GL_POINTS);
    for (int i = 0; i < NUM_STARS; i++) {
        float brightness = ((rand() % 100) / 100.0f) * 0.8f + 0.2f; // twinkle
        glColor3f(brightness, brightness, brightness);
        glVertex2f(starsX[i], starsY[i]);
    }
    glEnd();
}

// Circle helper
void drawCircle(float cx, float cy, float r) {
    glBegin(GL_POLYGON);
    for(int i=0; i<360; i++) {
        float rad = i * M_PI / 180.0f;
        glVertex2f(cx + r*cos(rad), cy + r*sin(rad));
    }
    glEnd();
}

void drawEarth() {
    glPushMatrix();
    glTranslatef(WIN_W/2, WIN_H/2, 0);
    glRotatef(earthAngle, 0, 0, 1);
    glColor3f(0.0f, 0.3f, 0.8f);
    drawCircle(0, 0, 50);
    glPopMatrix();
}

void drawMoon(float x, float y, float r) {
    glColor3f(0.8f, 0.8f, 0.8f);
    drawCircle(x, y, r);
}

void drawRocket(float x, float y) {
    glPushMatrix();
    glTranslatef(x, y, 0);

    // Rocket body
    glColor3f(1, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2f(-10, 0);
    glVertex2f(10, 0);
    glVertex2f(10, 60);
    glVertex2f(-10, 60);
    glEnd();

    // Rocket nose
    glColor3f(1, 1, 1);
    glBegin(GL_TRIANGLES);
    glVertex2f(-10, 60);
    glVertex2f(10, 60);
    glVertex2f(0, 80);
    glEnd();

    // Left fin
    glColor3f(0, 0, 1);
    glBegin(GL_TRIANGLES);
    glVertex2f(-10, 0);
    glVertex2f(-20, -15);
    glVertex2f(-10, 15);
    glEnd();

    // Right fin
    glColor3f(0, 0, 1);
    glBegin(GL_TRIANGLES);
    glVertex2f(10, 0);
    glVertex2f(20, -15);
    glVertex2f(10, 15);
    glEnd();

    // Fire
    glColor3f(1, 1, 0); // bright yellow flame
    glBegin(GL_TRIANGLES);
    glVertex2f(-5, 0);
    glVertex2f(5, 0);
    glVertex2f(0, -20);
    glEnd();

    glPopMatrix();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    drawStars();
    drawEarth();
    drawMoon(WIN_W/2 + 100*cos(moonAngle), WIN_H/2 + 100*sin(moonAngle), 15);
    drawRocket(WIN_W/2, rocketY);

    glutSwapBuffers();
}

void update(int value) {
    moonAngle += 0.02f;
    earthAngle += 0.5f;
    if(rocketY < WIN_H - 50) rocketY += 0.5f; // rocket rises

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}

void init() {
    glClearColor(0.0, 0.0, 0.05, 1.0); // night sky
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, WIN_W, 0, WIN_H);

    srand(time(0));
    initStars();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(WIN_W, WIN_H);
    glutInitWindowPosition(100, 100); // optional: set window position
    glutCreateWindow("Earth, Moon & Stars Simulation");

    init();

    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);
    glutMainLoop();
    return 0;
}
