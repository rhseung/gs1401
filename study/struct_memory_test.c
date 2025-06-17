#include <stdio.h>

// 1 (3) 4
struct a {
    char c;
    int i;
};

// 1 1
struct b {
    char a;
    char b;
};

// 4 1 (3)
struct c {
    int a;
    char b;
};

// 2 1 (1)
struct d {
    short a;
    char b;
};

// 2 1 (1) 2
struct e {
    short a;
    char b;
    short c;
};

// 1 1 1
struct f {
    char a;
    char b;
    char c;
};

// 1 (1) 2
struct g {
    char a;
    short b;
};

// 1
struct i {
    char a;
};

// 4 2 (2)
struct j {
    int a;
    short b;
};

// 8 1 (7)
struct k {
    double a;
    char b;
};

// 5 (3) 4
struct l {
    char a[5];
    int b;
};

struct aaa {
    char c;
    short b;
};

// 4 (4) 8 4 (4)
struct m {
    int a;
    double b;
    int c;
};

// 5 (3) 4 3 (1)
struct n {
    char a[5];
    int b;
    char c[3];
};

// 5 3 4
struct o {
    char a[5];
    char b[3];
    int c;
};

// FIXME: 이거 뭐임? 1 (7) 4 8 이 아닌데
// 1 (3) 4 8
struct p {
    char a;
    int b;
    double c;
};

// 5 (3) 4 (4) 8 -> 24
struct q {
    char a[5];
    int b;
    double c;
};

// 13 (3) 4 (4) 8 -> 32
struct r {
    char a[13];
    int b;
    double c;
};

// 8 4 (4)
struct s {
    void (*a)(int, char, double);
    int b;
};

// 20 4 4
struct t {
    char a[20];
    int b;
    float c;
};

// 4 26 (2) 8
struct u {
    int a;
    char b[26];
    double c;
};

// 16
struct v {
    __int128 a;
};

// 8 | 1 4 2 (1)
// 8 | 1 (1) 2 4
struct w {
    long a;
    char b;
    short c;
    int d;
};

struct x {
    struct {
        int a, b, c;
    } a;
    int b;
};

#include <stdio.h>
#include <string.h>

void show_structure_memory(void* members[], size_t sizes[], int member_count, size_t total_size) {
    char* base = (char*)members[0];

    // 각 멤버의 시작 오프셋과 크기를 저장
    int offsets[member_count];
    for (int i = 0; i < member_count; ++i) {
        offsets[i] = (char*)members[i] - base;
    }

    for (int i = 0; i < (int)total_size;) {
        int printed = 0;
        // 멤버의 시작점이면 그 멤버 전체를 []로 출력
        for (int m = 0; m < member_count; ++m) {
            if (i == offsets[m]) {
                printf("[");
                for (size_t j = 0; j < sizes[m]; ++j) {
                    printf("%d", i + (int)j);
                    if (j != sizes[m] - 1) printf(" ");
                }
                printf("] ");
                i += sizes[m];
                printed = 1;
                break;
            }
        }
        if (!printed) {
            printf("%d ", i);
            i++;
        }
    }
    printf("\n\n");
}

int main() {
    struct a a;
    printf("sizeof a: %lu\n", sizeof(a));
    show_structure_memory((void *[]){&a.c, &a.i}, (size_t[]){sizeof(a.c), sizeof(a.i)}, 2, sizeof(a));

    struct b b;
    printf("sizeof b: %lu\n", sizeof(b));
    show_structure_memory((void *[]){&b.a, &b.b}, (size_t[]){sizeof(b.a), sizeof(b.b)}, 2, sizeof(b));

    struct c c;
    printf("sizeof c: %lu\n", sizeof(c));
    show_structure_memory((void *[]){&c.a, &c.b}, (size_t[]){sizeof(c.a), sizeof(c.b)}, 2, sizeof(c));

    struct d d;
    printf("sizeof d: %lu\n", sizeof(d));
    show_structure_memory((void *[]){&d.a, &d.b}, (size_t[]){sizeof(d.a), sizeof(d.b)}, 2, sizeof(d));

    struct e e;
    printf("sizeof e: %lu\n", sizeof(e));
    show_structure_memory((void *[]){&e.a, &e.b, &e.c}, (size_t[]){sizeof(e.a), sizeof(e.b), sizeof(e.c)}, 3, sizeof(e));

    struct f f;
    printf("sizeof f: %lu\n", sizeof(f));
    show_structure_memory((void *[]){&f.a, &f.b, &f.c}, (size_t[]){sizeof(f.a), sizeof(f.b), sizeof(f.c)}, 3, sizeof(f));

    struct g g;
    printf("sizeof g: %lu\n", sizeof(g));
    show_structure_memory((void *[]){&g.a, &g.b}, (size_t[]){sizeof(g.a), sizeof(g.b)}, 2, sizeof(g));

    struct i i;
    printf("sizeof i: %lu\n", sizeof(i));
    show_structure_memory((void *[]){&i.a}, (size_t[]){sizeof(i.a)}, 1, sizeof(i));

    struct j j;
    printf("sizeof j: %lu\n", sizeof(j));
    show_structure_memory((void *[]){&j.a, &j.b}, (size_t[]){sizeof(j.a), sizeof(j.b)}, 2, sizeof(j));

    struct k k;
    printf("sizeof k: %lu\n", sizeof(k));
    show_structure_memory((void *[]){&k.a, &k.b}, (size_t[]){sizeof(k.a), sizeof(k.b)}, 2, sizeof(k));

    struct l l;
    printf("sizeof l: %lu\n", sizeof(l));
    show_structure_memory((void *[]){&l.a, &l.b}, (size_t[]){sizeof(l.a), sizeof(l.b)}, 2, sizeof(l));

    struct m m;
    printf("sizeof m: %lu\n", sizeof(m));
    show_structure_memory((void *[]){&m.a, &m.b, &m.c}, (size_t[]){sizeof(m.a), sizeof(m.b), sizeof(m.c)}, 3, sizeof(m));

    struct n n;
    printf("sizeof n: %lu\n", sizeof(n));
    show_structure_memory((void *[]){&n.a, &n.b, &n.c}, (size_t[]){sizeof(n.a), sizeof(n.b), sizeof(n.c)}, 3, sizeof(n));

    struct o o;
    printf("sizeof o: %lu\n", sizeof(o));
    show_structure_memory((void *[]){&o.a, &o.b, &o.c}, (size_t[]){sizeof(o.a), sizeof(o.b), sizeof(o.c)}, 3, sizeof(o));

    struct p p;
    printf("sizeof p: %lu\n", sizeof(p));
    show_structure_memory((void *[]){&p.a, &p.b, &p.c}, (size_t[]){sizeof(p.a), sizeof(p.b), sizeof(p.c)}, 3, sizeof(p));

    struct q q;
    printf("sizeof q: %lu\n", sizeof(q));
    show_structure_memory((void *[]){&q.a, &q.b, &q.c}, (size_t[]){sizeof(q.a), sizeof(q.b), sizeof(q.c)}, 3, sizeof(q));

    struct r r;
    printf("sizeof r: %lu\n", sizeof(r));
    show_structure_memory((void *[]){&r.a, &r.b, &r.c}, (size_t[]){sizeof(r.a), sizeof(r.b), sizeof(r.c)}, 3, sizeof(r));

    struct s s;
    printf("sizeof s: %lu\n", sizeof(s));
    show_structure_memory((void *[]){&s.a, &s.b}, (size_t[]){sizeof(s.a), sizeof(s.b)}, 2, sizeof(s));

    struct t t;
    printf("sizeof t: %lu\n", sizeof(t));
    show_structure_memory((void *[]){&t.a, &t.b, &t.c}, (size_t[]){sizeof(t.a), sizeof(t.b), sizeof(t.c)}, 3, sizeof(t));

    struct u u;
    printf("sizeof u: %lu\n", sizeof(u));
    show_structure_memory((void *[]){&u.a, &u.b, &u.c}, (size_t[]){sizeof(u.a), sizeof(u.b), sizeof(u.c)}, 3, sizeof(u));

    FILE* fp;
    printf("sizeof fp: %lu\n", sizeof(*fp));
    void* members[] = {
        &fp->_p,
        &fp->_r,
        &fp->_w,
        &fp->_flags,
        &fp->_file,
        &fp->_bf,
        &fp->_lbfsize,
        &fp->_cookie,
        &fp->_close,
        &fp->_read,
        &fp->_seek,
        &fp->_write,
        &fp->_ub,
        &fp->_extra,
        &fp->_ur,
        &fp->_ubuf,
        &fp->_nbuf,
        &fp->_lb,
        &fp->_blksize,
        &fp->_offset
    };
    size_t sizes[] = {
        sizeof(fp->_p),
        sizeof(fp->_r),
        sizeof(fp->_w),
        sizeof(fp->_flags),
        sizeof(fp->_file),
        sizeof(fp->_bf),
        sizeof(fp->_lbfsize),
        sizeof(fp->_cookie),
        sizeof(fp->_close),
        sizeof(fp->_read),
        sizeof(fp->_seek),
        sizeof(fp->_write),
        sizeof(fp->_ub),
        sizeof(fp->_extra),
        sizeof(fp->_ur),
        sizeof(fp->_ubuf),
        sizeof(fp->_nbuf),
        sizeof(fp->_lb),
        sizeof(fp->_blksize),
        sizeof(fp->_offset)
    };
    show_structure_memory(members, sizes, 20, sizeof(*fp));

    struct v v;
    printf("sizeof v: %lu\n", sizeof(v));
    show_structure_memory((void *[]){&v.a}, (size_t[]){sizeof(v.a)}, 1, sizeof(v));

    struct w w;
    printf("sizeof w: %lu\n", sizeof(w));
    show_structure_memory((void *[]){&w.a, &w.b, &w.c, &w.d}, (size_t[]){sizeof(w.a), sizeof(w.b), sizeof(w.c), sizeof(w.d)}, 4, sizeof(w));

    return 0;
}
