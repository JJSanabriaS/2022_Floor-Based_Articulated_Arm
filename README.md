
# Floor-Based Articulated Arm System for Interactive Digital Content Projection

thesis archtecture focus on pcd portugal 2022 with NDA 

This project involves the design and implementation of a floor-based articulated arm system that integrates both hardware and software components to facilitate interactive projection of digital content.

The system is intended to project the screen of a mobile application (developed concurrently) onto room walls and dynamically adjust the projection based on the user’s head position, ensuring that the image moves responsively with the user’s body.

## Hardware Components

    * Arduino Uno R3 – central control unit
    * Articulated floor-mounted robotic arm with multiple degrees of freedom
    * Stepper motors – precise joint actuation
    * Gyroscope & IMU sensors – detect orientation and movement
    * GPS module – optional positioning support
    * Motor drivers – control stepper motors efficiently
    * Wi-Fi and Bluetooth modules – wireless communication with mobile application

## Software Components

    * Arduino C++ firmware – sensor data acquisition, motor control, and communication
    * Mobile application – source of digital content for projection
    * Wireless communication protocols – Wi-Fi/Bluetooth for real-time updates
    * Kinematic algorithms – calculate arm movement based on head tracking
    * Calibration routines – ensure accurate projection across varying positions

 
|comercial arm |![comparative sample ](/source/imagens/basixomerxialarm.jpg)| 
|motor mechanical info |![database sample ](/source/imagens/motordim.jpg)| 
|basic mechanical diagram |![comparative sample ](/source/imagens/rotac_tripla.jpg)| 
|first proposed base with 1DOF |![database sample ](/source/imagens/basepropuesta.jpg)|

## Functionality

    * Real-time head position tracking using gyroscope and sensors
    * Responsive projection of digital content via Wi-Fi from a mobile device
    * Motorized adjustment of the articulated arm to maintain image alignment with the user
    * Scalable and modular design for future expansion

## Outcome

    * Fully integrated hardware-software system
    * Dynamic, user-responsive projection of digital content
    * Proof-of-concept for interactive room-scale interfaces
    * Platform ready for further optimization or integration with AR/VR environments