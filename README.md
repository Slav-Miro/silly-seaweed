<div align=center>
    <h1>Silly Seaweed</h1>
</div>

<p>Just a small C program I made to make my terminal more entertaining while I work on other stuff. If it isn't clear, it's supposed to be a piece of seaweed just shifting back and forth as you write your code. Mainly wrote it because I recently discovered console codes for MacOS/Linux. I'm not too sure if this will work on windows but feel free to try it out.</p>
<hr>

<h2>How to use</h2>
<p>Compile using clang (or any other C compiler of your choice). </p>
<code>
clang -Wall -Werror -c seaweed.c -o seaweed.o && clang seaweed.o -o seaweed && rm seaweed.o && clear
</code>
<p>Now finally run it with:</p>
<code>
./seaweed
</code>
Note: I didn't want to make a whole Makefile since I feel like it would be over-kill for a project like this
<hr>
<p>-Slav</p>