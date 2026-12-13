#include <stdio.h>
#include <X11/Xlib.h>
#include <X11/Xutil.h>
#include <err.h>
#include <stdlib.h>


static Display* dpy;
static int screen;
static Window root;

#define POSX 500
#define POSY 500
#define width 500
#define height 500
#define BORDER 15



int main() {

    Window win;
    XEvent ev;

    /*
    dpy = XOpenDisplay(NULL);
    if (!dpy == NULL)
        err(1,"XOpenDisplay failed"); */
    if ((dpy = XOpenDisplay(NULL)) == NULL)
        err(1, "XOpenDisplay() failed");


    /* get default screen and window */
    screen = DefaultScreen(dpy);
    root = RootWindow(dpy,screen);
    /*
    win = XCreateSimpleWindow(dpy,root,POSX,POSY,width,height,BORDER,BlackPixel(dpy,screen),WhitePixel(dpy,screen));
    XMapWindow(dpy,win);
    */
    XSelectInput(dpy,root,
        SubstructureRedirectMask|
        SubstructureNotifyMask|
        KeyPressMask);


    while (XNextEvent(dpy,&ev) == 0) {

    }
    /*unmap window*/
    XUnmapWindow(dpy,win);
    XDestroyWindow(dpy,win);
    XCloseDisplay(dpy);


    return 0;
}