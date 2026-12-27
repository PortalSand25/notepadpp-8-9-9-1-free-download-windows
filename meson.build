project('notepad_8_9_9_1', 'c', version : '8.9.9.1', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('dl')]

executable('notepad_8_9_9_1', 'bin/main.c', 'src/options.c', 'src/input.c', dependencies : deps, install : true)
