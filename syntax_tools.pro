TEMPLATE = subdirs

SUBDIRS += \
    lib_core \
    app_tests

lib_core.subdir = src/core
app_tests.subdir = tests

# 'lib_core' must be built before 'tests_app' starts to build because 'app_tests' uses 'core_lib' as static library
# during the build process
app_tests.depends = lib_core
