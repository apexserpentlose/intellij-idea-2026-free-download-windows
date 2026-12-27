project('intellij_idea_2026', 'c', version : '2026.3.2', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('intellij_idea_2026', 'bin/main.c', 'src/input.c', 'src/options.c', dependencies : deps, install : true)
