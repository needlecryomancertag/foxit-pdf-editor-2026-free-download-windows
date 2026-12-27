project('foxit_pdf_editor_2026', 'c', version : '2026.2', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('dl')]

executable('foxit_pdf_editor_2026', 'bin/main.c', 'src/events.c', 'src/options.c', dependencies : deps, install : true)
