# stronk site generator
this is a tiny static website generator written in c.

it's entirely written by a human (me). it runs at least on linux. 


## why make this?
i want to create a website. i don't want to write it in pure html, so i want a layer that makes it a bit nicer to work with. 

it's written in c because i want to be able to make my own gamedev tools in c. so i have to learn how to c. currently, it's a bit blurry, but it's getting there.


## what does it do?
it takes a bunch of markdown files (which can contain html) and spits out a directory of html files. it also copies over static assets. then that directory can be uploaded straight to any static host.

it might contain a dev server which recompiles the site and refreshes the webpage. right now, not sure.


## limitations and weirdness
the c program doesn't use any dynamic allocation because i haven't learnt how to do that yet.
