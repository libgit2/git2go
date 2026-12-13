#ifndef GIT2GO_CGO_CONST_H
#define GIT2GO_CGO_CONST_H

#include <git2.h>

// Go has no const qualifier, but cgo keeps these typedefs in the C prototypes
// of exported functions, so e.g. a *C.const_char parameter is a const char *.
typedef const char const_char;
typedef const git_diff const_git_diff;
typedef const git_diff_delta const_git_diff_delta;
typedef const git_diff_file const_git_diff_file;
typedef const git_diff_hunk const_git_diff_hunk;
typedef const git_diff_line const_git_diff_line;
typedef const git_oid const_git_oid;
typedef const git_tree_entry const_git_tree_entry;

#endif
