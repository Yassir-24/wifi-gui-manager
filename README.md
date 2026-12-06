# A wifi gui for networkmanager on linux
### Disclaimer : It only works if you re going to connect to a new wifi, if you wish to try it you need to remove the wifi from already registred wifis in settings. Also the project has some extern variables not used, still working on it :).
using : 
- raylib : https://github.com/raysan5/raylib
- networkmanager : https://gitlab.freedesktop.org/NetworkManager/NetworkManager?anubis_answer=grape


## personal note
this is my own project made for my laptopin which I have debian installed on it, this will not work for you out of the box. 
Consider reading the source files

I did this only because I wanted to make a polybar customized panel which sounds childish lol, and I'm too slow and stubborn to read the documentation and implement a menu, so I made a gui using RAYLIB library and nmcli commands from NetworkManager.

this is a bad project, like REALLY bad project just use the built-in networkmanager gui tools available like this one : https://borntoberoot.net/NETworkManager/
