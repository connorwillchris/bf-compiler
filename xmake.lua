add_rules("mode.debug", "mode.release")

target("bfc")
    set_kind("binary")
    add_files("src/*.c")
