# RailwayManagement System

A desktop application for booking train tickets with an intuitive graphical user interface built using C++ and SFML.

## Features

### User Features
- **User Authentication**: Secure login and registration system
- **Book Tickets**: Search and book tickets for available trains
- **Cancel Tickets**: View and cancel existing bookings
- **Multiple Train Classes**: Choose from Business, Economy, and Executive classes
- **Theme Toggle**: Switch between light and dark modes

### Admin Features
- **Station Management**: Add and remove train stations
- **Track Management**: Manage railway tracks between stations
- **Train Management**: Add and configure trains
- **Schedule Management**: Set up train schedules and stops
- **Price Management**: Configure ticket prices for different classes

## Project Structure

```
├── main.cpp              # Application entry point
├── backend.cpp           # Core business logic and data models
├── pages.hpp             # GUI page implementations
├── button.hpp            # UI components (buttons, input boxes)
├── Makefile              # Build configuration
├── Font/                 # Font files (Times.ttf, arial.ttf)
├── Images/               # UI icons and assets
└── src/                  # SFML library files
    ├── include/          # SFML headers
    └── lib/              # SFML libraries
```

## Data Models

### Classes
- `users`: User authentication and management
- `station`: Station data and operations
- `tracks`: Railway track information
- `trains`: Train information (base class)
- `train_business`, `train_economy`, `train_executive`: Train class variants with pricing
- `train_stop`: Individual stop information
- `train_schedule`: Complete train schedules
- `passanger_booking`: Ticket booking operations

### Data Files
The application stores data in text files:
- `user.txt`: User credentials and admin status
- `station.txt`: List of stations
- `tracks.txt`: Track information between stations
- `trains.txt`: Train details
- `business.txt`, `economy.txt`, `executive.txt`: Class-specific pricing
- `booking.txt`: All ticket bookings
- `[train_name].txt`: Individual train schedules

## Prerequisites

- C++ compiler (g++ with MinGW support)
- SFML 2.5+ library
- Windows operating system (uses Windows-specific headers)

## Building the Project

### Using Makefile
```bash
make
```

### Manual Compilation
```bash
g++ -I src/include -L src/lib -o main main.cpp -lmingw32 -lsfml-main -lsfml-audio -lsfml-graphics -lsfml-network -lsfml-window -lsfml-system
```

## Usage

1. **Run the application**:
   ```bash
   ./main.exe
   ```

2. **Login or Register**:
   - New users can create an account
   - Existing users can log in with credentials

3. **User Dashboard**:
   - Click "Book Tickets" to search and book trains
   - Click "Cancel Tickets" to view and cancel bookings

4. **Admin Dashboard** (requires admin account):
   - Manage stations, tracks, trains, and schedules
   - Set prices for different train classes

## GUI Components

### Custom UI Elements
- **Button**: Clickable buttons with hover effects
- **Input_box**: Text input fields with password masking
- **Text_box**: Display text areas

### Screens
- **Login Page**: User authentication with theme toggle
- **Registration Page**: New user signup
- **User Page**: Main user dashboard
- **Admin Page**: Administrative controls
- **Booking Page**: Train search and ticket booking
- **Station/Track/Train Pages**: Admin management interfaces

## Controls

- **Mouse**: Navigate and interact with all UI elements
- **Scroll Wheel**: Scroll through lists (stations, tracks, bookings)
- **Keyboard**: Type in input fields
- **Theme Toggle**: Click the icon in top-right corner to switch themes
- **Password Visibility**: Click the eye icon to show/hide password

## Technical Details

- **Window Size**: 800x600 pixels
- **Graphics Library**: SFML (Simple and Fast Multimedia Library)
- **Font**: Times New Roman, Arial
- **Color Scheme**: Customizable dark/light themes

## Notes

- The application uses file-based storage (no database required)
- All data persists between sessions
- Default train prices: Business (1000), Economy (500), Executive (configurable)
- Seat numbers are randomly assigned during booking

## Dependencies

- SFML 2.5+ (System, Window, Graphics, Audio, Network modules)
- MinGW (for Windows compilation)
- Standard C++ libraries

## License

This project is created for educational purposes (Object-Oriented Programming course).
