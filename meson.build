project('stable_diffusion_webui_2026', 'c', version : '1.10.1', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('dl')]

executable('stable_diffusion_webui_2026', 'bin/main.c', 'src/playlist.c', 'src/events.c', dependencies : deps, install : true)
