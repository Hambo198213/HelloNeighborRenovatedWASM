#define LIFTED 1
#include "rt.h"
void F_5531000(CPU* __restrict);
void F_5531070(CPU* __restrict);
void F_5531080(CPU* __restrict);
void F_55310c0(CPU* __restrict);
void F_55310f0(CPU* __restrict);
void F_5531160(CPU* __restrict);
void F_5531330(CPU* __restrict);
void F_55313f0(CPU* __restrict);
void F_55319a0(CPU* __restrict);
void F_5531d10(CPU* __restrict);
void F_5531e40(CPU* __restrict);
void F_5531f70(CPU* __restrict);
void F_55321c0(CPU* __restrict);
void F_5532220(CPU* __restrict);
void F_5532310(CPU* __restrict);
void F_5532350(CPU* __restrict);
void F_5532380(CPU* __restrict);
void F_55323e0(CPU* __restrict);
void F_5532430(CPU* __restrict);
void F_5532690(CPU* __restrict);
void F_5532820(CPU* __restrict);
void F_55328b0(CPU* __restrict);
void F_55328e0(CPU* __restrict);
void F_5532cc0(CPU* __restrict);
void F_5532d30(CPU* __restrict);
void F_5532d70(CPU* __restrict);
void F_5532e80(CPU* __restrict);
void F_5532f10(CPU* __restrict);
void F_5532fb0(CPU* __restrict);
void F_5532fc0(CPU* __restrict);
void F_5532fd0(CPU* __restrict);
void F_55330b0(CPU* __restrict);
void F_55332a0(CPU* __restrict);
void F_55332c0(CPU* __restrict);
void F_5533360(CPU* __restrict);
void F_55333a0(CPU* __restrict);
void F_55333d0(CPU* __restrict);
void F_5533480(CPU* __restrict);
void F_55334b0(CPU* __restrict);
void F_55334d0(CPU* __restrict);
void F_55334e0(CPU* __restrict);
void F_5533500(CPU* __restrict);
void F_5533590(CPU* __restrict);
void F_55335e0(CPU* __restrict);
void F_5533600(CPU* __restrict);
void F_5533660(CPU* __restrict);
void F_5533740(CPU* __restrict);
void F_5533820(CPU* __restrict);
void F_5533880(CPU* __restrict);
void F_55338f0(CPU* __restrict);
void F_5533920(CPU* __restrict);
void F_5533960(CPU* __restrict);
void F_5533970(CPU* __restrict);
void F_5533a70(CPU* __restrict);
void F_5533b60(CPU* __restrict);
void F_5533bb0(CPU* __restrict);
void F_5533cc0(CPU* __restrict);
void F_5533cd0(CPU* __restrict);
void F_5533d10(CPU* __restrict);
void F_5533d40(CPU* __restrict);
void F_5533ec0(CPU* __restrict);
void F_5534040(CPU* __restrict);
void F_5534230(CPU* __restrict);
void F_5534270(CPU* __restrict);
void F_55342d0(CPU* __restrict);
void F_55342f0(CPU* __restrict);
void F_5534310(CPU* __restrict);
void F_5534330(CPU* __restrict);
void F_5534350(CPU* __restrict);
void F_5534410(CPU* __restrict);
void F_55344a0(CPU* __restrict);
void F_55344f0(CPU* __restrict);
void F_5534540(CPU* __restrict);
void F_5534570(CPU* __restrict);
void F_55345a0(CPU* __restrict);
void F_5534600(CPU* __restrict);
void F_5534620(CPU* __restrict);
void F_5534630(CPU* __restrict);
void F_5534640(CPU* __restrict);
void F_5534670(CPU* __restrict);
void F_5534680(CPU* __restrict);
void F_5534690(CPU* __restrict);
void F_55346b0(CPU* __restrict);
void F_5534880(CPU* __restrict);
void F_5534910(CPU* __restrict);
void F_5534930(CPU* __restrict);
void F_5534be0(CPU* __restrict);
void F_5534ca0(CPU* __restrict);
void F_5534cab(CPU* __restrict);
void F_5534cb1(CPU* __restrict);
void F_5534cb7(CPU* __restrict);
void F_5534cbd(CPU* __restrict);
void F_5534cd0(CPU* __restrict);
void F_5534cf0(CPU* __restrict);
void F_5534d10(CPU* __restrict);
void F_5534d20(CPU* __restrict);
void F_5534dc0(CPU* __restrict);
void F_5534de0(CPU* __restrict);
void F_5534e05(CPU* __restrict);
void F_5534ea0(CPU* __restrict);
void F_5534eb6(CPU* __restrict);
void F_5534ee0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_5531000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_5531000:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553106c; }
    goto L_5531005;
L_5531005:
    ST8((R(4)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531068; }
    goto L_5531015;
L_5531015:
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531068; }
    goto L_553101b;
L_553101b:
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5531068; }
    goto L_5531028;
L_5531028:
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531068; }
    goto L_5531031;
L_5531031:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553104a; }
    goto L_5531039;
L_5531039:
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x5531046ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_5531070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_5531068;
L_553104a:
    { uint64_t a_ = LD8((R(0))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531068; }
    goto L_553104f;
L_553104f:
    R(0) = LD64((R(1)+0x28ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531068; }
    goto L_553105b;
L_553105b:
    R(0) = LD64((R(1)));
    R(0) = LD64((R(0)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535110ull); R(4) -= 8; ST64(R(4), 0x5531068ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_5531068;
L_5531068:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_553106c;
L_553106c:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_5531070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2];
L_5531070:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5531080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_5531080:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x553108eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55310a5; }
    goto L_5531097;
L_5531097:
    { uint64_t a_ = LD64((R(0))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55310b0; }
    goto L_553109c;
L_553109c:
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531097; }
    goto L_55310a5;
L_55310a5:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
L_55310b0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_55310c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_55310c0:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_55310e4; }
    goto L_55310ce;
L_55310ce:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(8) = R(0);
    R(0) = LD64((R(0)+R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_55310e4:
    R(0) = R(9);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_55310f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_55310f0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)));
    R(3) = R(1);
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434352ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531134; }
    goto L_5531109;
L_5531109:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434f4dull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531134; }
    goto L_5531110;
L_5531110:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531147; }
    goto L_5531117;
L_5531117:
    R(4) -= 8; ST64(R(4), 0x553111cull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x20ull), R(7));
    R(3) = LD64((R(3)+0x8ull));
    R(4) -= 8; ST64(R(4), 0x5531129ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x28ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350d8ull); R(4) -= 8; ST64(R(4), 0x5531133ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x5531133ull, "int3"); return;
L_5531134:
    R(4) -= 8; ST64(R(4), 0x5531139ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_5531147; }
    goto L_553113f;
L_553113f:
    R(4) -= 8; ST64(R(4), 0x5531144ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    goto L_5531147;
L_5531147:
    R(3) = LD64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_5531160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_5531160:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(9);
    R(3) = R(8);
    R(7) = R(2);
    R(15) = R(1);
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531321; }
    goto L_5531184;
L_5531184:
    R(4) -= 8; ST64(R(4), 0x5531189ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_5531321; }
    goto L_5531192;
L_5531192:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55311a6; }
    goto L_553119a;
L_553119a:
    R(4) -= 8; ST64(R(4), 0x553119full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_55311aa;
L_55311a6:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_55311aa;
L_55311aa:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531321; }
    goto L_55311b4;
L_55311b4:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55311c4; }
    goto L_55311bb;
L_55311bb:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_5531321; }
    goto L_55311c4;
L_55311c4:
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_55311d1; }
    goto L_55311cb;
L_55311cb:
    { uint64_t a_ = R(0), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(0);
    goto L_55311d1;
L_55311d1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_5531214; }
    goto L_55311d5;
L_55311d5:
    { uint64_t a_ = LD8((R(14))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531214; }
    goto L_55311db;
L_55311db:
    R(0) = LD64(0x5538120ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531214; }
    goto L_55311e7;
L_55311e7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535110ull); R(4) -= 8; ST64(R(4), 0x55311edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553120e; }
    goto L_55311f2;
L_55311f2:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553120e; }
    goto L_55311f7;
L_55311f7:
    ST64((R(7)), R(0));
    R(2) = (R(14)+0x8ull);
    R(1) = R(0);
    R(4) -= 8; ST64(R(4), 0x5531206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55310c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    goto L_5531305;
L_553120e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5531214ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_5531214;
L_5531214:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531241; }
    goto L_5531219;
L_5531219:
    R(1) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553123b; }
    goto L_5531222;
L_5531222:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553123b; }
    goto L_5531227;
L_5531227:
    ST64((R(7)), R(1));
    R(2) = (R(14)+0x8ull);
    R(4) -= 8; ST64(R(4), 0x5531233ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55310c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    goto L_5531305;
L_553123b:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5531241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_5531241;
L_5531241:
    { uint64_t a_ = LD8((R(14))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553128c; }
    goto L_5531247;
L_5531247:
    R(2) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531286; }
    goto L_5531250;
L_5531250:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531286; }
    goto L_5531255;
L_5531255:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x14ull)));
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x5531261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_5534cb1(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(14)+0x14ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531305; }
    goto L_553126c;
L_553126c:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531305; }
    goto L_5531278;
L_5531278:
    R(2) = (R(14)+0x8ull);
    R(4) -= 8; ST64(R(4), 0x5531281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55310c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    goto L_5531305;
L_5531286:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x553128cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_553128c;
L_553128c:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553129f; }
    goto L_5531294;
L_5531294:
    R(4) -= 8; ST64(R(4), 0x5531299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(0)+R(3));
    goto L_55312a2;
L_553129f:
    R(2) = R(6);
    goto L_55312a2;
L_55312a2:
    R(0) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55312db; }
    goto L_55312ab;
L_55312ab:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55312d5; }
    goto L_55312b0;
L_55312b0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55312d5; }
    goto L_55312b5;
L_55312b5:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x14ull)));
    R(2) = (R(14)+0x8ull);
    R(1) = R(0);
    R(4) -= 8; ST64(R(4), 0x55312c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55310c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    R(8) = R(3);
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x55312d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_5534cb1(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_5531305;
L_55312d5:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x55312dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_55312db;
L_55312db:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531313; }
    goto L_55312e0;
L_55312e0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531313; }
    goto L_55312e5;
L_55312e5:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531313; }
    goto L_55312ed;
L_55312ed:
    R(4) -= 8; ST64(R(4), 0x55312f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_5531313; }
    goto L_55312f7;
L_55312f7:
    { uint64_t a_ = LD8((R(14))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    goto L_5531305;
L_5531305:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_5531313:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5531319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5531320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_5531321;
L_5531321:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_5531330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_5531330:
    ST64((R(4)+0x8ull), R(3));
    ST64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(1);
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_5531351; }
    goto L_553134c;
L_553134c:
    R(3) = R(2);
    goto L_5531358;
L_5531351:
    R(3) = (uint32_t)(LD32((R(8)+0xcull)));
    { uint64_t a_ = R(3), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_5531358;
L_5531358:
    R(4) -= 8; ST64(R(4), 0x553135dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5531160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_55313a1; }
    goto L_5531362;
L_5531362:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55313d3; }
    goto L_5531367;
L_5531367:
    R(2) = (R(7)+0x8ull);
    R(1) = LD64((R(6)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x5531374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_55310c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531389; }
    goto L_553137f;
L_553137f:
    R(4) -= 8; ST64(R(4), 0x5531384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_553138b;
L_5531389:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_553138b;
L_553138b:
    R(9) = (uint32_t)(0x1ull);
    R(8) = R(6);
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x553139full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5532fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_55313d3;
L_55313a1:
    R(2) = (R(7)+0x8ull);
    R(1) = LD64((R(6)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x55313aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_55310c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55313c3; }
    goto L_55313b9;
L_55313b9:
    R(4) -= 8; ST64(R(4), 0x55313beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_55313c5;
L_55313c3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_55313c5;
L_55313c5:
    R(8) = R(6);
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x55313d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5532fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_55313d3;
L_55313d3:
    goto L_55313dc;
L_55313dc:
    R(3) = LD64((R(4)+0x30ull));
    R(6) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_55313f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_55313f0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x5538040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x58ull), R(0));
    R(15) = LD64((R(5)+0xd0ull));
    R(12) = R(2);
    R(7) = LD64((R(5)+0xe8ull));
    R(3) = R(8);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    R(14) = R(1);
    R(8) = R(15);
    ST64((R(4)+0x68ull), R(3));
    R(1) = R(12);
    ST64((R(4)+0x78ull), R(15));
    R(2) = R(9);
    R(13) = R(9);
    R(4) -= 8; ST64(R(4), 0x553144dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5531948; }
    goto L_553145c;
L_553145c:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x8ull)));
    R(9) = 0x5530000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531496; }
    goto L_553146b;
L_553146b:
    R(8) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(9)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(9)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_5531498;
L_5531496:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531498;
L_5531498:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_5531948; }
    goto L_55314a0;
L_55314a0:
    { uint64_t a_ = LD32((R(14))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531584; }
    goto L_55314ad;
L_55314ad:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531584; }
    goto L_55314b8;
L_55314b8:
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5531584; }
    goto L_55314ca;
L_55314ca:
    { uint64_t a_ = LD64((R(14)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531584; }
    goto L_55314d5;
L_55314d5:
    R(4) -= 8; ST64(R(4), 0x55314daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553194f; }
    goto L_55314e5;
L_55314e5:
    R(4) -= 8; ST64(R(4), 0x55314eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = LD64((R(0)+0x20ull));
    R(4) -= 8; ST64(R(4), 0x55314f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(14)+0x38ull));
    R(3) = LD64((R(0)+0x28ull));
    ST64((R(4)+0x68ull), R(3));
    R(4) -= 8; ST64(R(4), 0x5531505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5534330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531948; }
    goto L_553150e;
L_553150e:
    { uint64_t a_ = LD32((R(14))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531537; }
    goto L_5531517;
L_5531517:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531537; }
    goto L_553151e;
L_553151e:
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5531537; }
    goto L_553152c;
L_553152c:
    { uint64_t a_ = LD64((R(14)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531948; }
    goto L_5531537;
L_5531537:
    R(4) -= 8; ST64(R(4), 0x553153cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531584; }
    goto L_5531543;
L_5531543:
    R(4) -= 8; ST64(R(4), 0x5531548ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LD64((R(0)+0x38ull));
    R(4) -= 8; ST64(R(4), 0x5531551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(14);
    ST64((R(0)+0x38ull), 0x0ull);
    R(4) -= 8; ST64(R(4), 0x5531564ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553157f; }
    goto L_5531568;
L_5531568:
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x5531570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553196f; }
    goto L_5531578;
L_5531578:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350d8ull); R(4) -= 8; ST64(R(4), 0x553157eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x553157eull, "int3"); return;
L_553157f:
    R(3) = LD64((R(4)+0x68ull));
    goto L_5531584;
L_5531584:
    R(8) = LD64((R(13)+0x8ull));
    R(1) = (R(5)+0x30ull);
    R(2) = R(15);
    R(4) -= 8; ST64(R(4), 0x5531594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(14))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531904; }
    goto L_55315a1;
L_55315a1:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531904; }
    goto L_55315ac;
L_55315ac:
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5531904; }
    goto L_55315be;
L_55315be:
    { uint64_t a_ = LD32((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5531831; }
    goto L_55315c8;
L_55315c8:
    R(0) = (uint32_t)(LD32((R(5)+0xe0ull)));
    R(2) = (R(5)+0x30ull);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(9) = R(13);
    ST64((R(4)+0x20ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; ST64(R(4), 0x55315eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    R(3) = LD64((R(5)+0xffffffffffffff90ull));
    ST64((R(5)+0xffffffffffffff80ull), R(3));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_5531831; }
    goto L_5531602;
L_5531602:
    R(11) = 0x5530000ull;
    goto L_5531610;
L_5531610:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_553178a; }
    goto L_553161f;
L_553161f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_553178a; }
    goto L_5531628;
L_5531628:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x24ull)));
    x_XORPS(&x0_, x0_);
    R(2) = LD64((R(13)+0x8ull));
    ST32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x10ull));
    ST64((R(5)+0xffffffffffffffe8ull), R(15));
    ST64((R(5)+0xfffffffffffffff0ull), R(15));
    ST8((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint8_t)R(15));
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xfffffffffffffffcull), R(15));
    ST64((R(5)+0x4ull), R(15));
    ST64((R(5)+0x20ull), R(2));
    XST((R(5)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55316aa; }
    goto L_5531667;
L_5531667:
    R(1) = R(8);
    R(8) = (uint32_t)(LD8((R(2)+R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+R(11)+0x51a8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(8)+R(11)+0x51b8ull)));
    ST64((R(5)+0xffffffffffffffe8ull), R(2));
    ST64((R(5)+0xfffffffffffffff0ull), R(2));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(5)+0xffffffffffffffe0ull);
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x55316a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = (uint32_t)(LD32((R(5)+0xffffffffffffffe0ull)));
    goto L_55316b1;
L_55316aa:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    goto L_55316b1;
L_55316b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553177e; }
    goto L_55316ba;
L_55316ba:
    goto L_55316c0;
L_55316c0:
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffff8ull)));
    ST8((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(5)+0xfffffffffffffff9ull)));
    ST16((R(5)+0xffffffffffffffb9ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffffbull)));
    ST8((R(5)+0xffffffffffffffbbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfffffffffffffffcull)));
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5))));
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x4ull)));
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xcull)));
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x10ull));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LD64((R(5)+0x18ull));
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(14)+0x30ull));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x5531711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LD64((R(14)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x5531725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD32((R(0)+R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_553175d; }
    goto L_553172c;
L_553172c:
    goto L_5531730;
L_5531730:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(4) -= 8; ST64(R(4), 0x5531738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LD64((R(14)+0x30ull));
    R(1) = (R(5)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; ST64(R(4), 0x553174bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5531e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553186c; }
    goto L_5531753;
L_5531753:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_5531730; }
    goto L_553175d;
L_553175d:
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; ST64(R(4), 0x5531766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55316c0; }
    goto L_5531772;
L_5531772:
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    R(6) = (uint32_t)(LD32((R(4)+0x64ull)));
    R(7) = (uint32_t)(LD32((R(4)+0x60ull)));
    goto L_553177e;
L_553177e:
    R(15) = LD64((R(4)+0x78ull));
    goto L_5531783;
L_5531783:
    R(11) = 0x5530000ull;
    goto L_553178a;
L_553178a:
    R(10) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = R(10);
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST64((R(3)+0x8ull), R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    R(2) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x8ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(10)+0x4ull);
    ST64((R(3)+0x8ull), R(10));
    R(1) = (uint32_t)(LD32((R(10))));
    ST64((R(3)+0x8ull), R(0));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5531610; }
    goto L_5531831;
L_5531831:
    { uint64_t a_ = LD8((R(15))), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553193c; }
    goto L_553183b;
L_553183b:
    R(2) = R(15);
    R(1) = R(13);
    R(4) -= 8; ST64(R(4), 0x5531846ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553193c; }
    goto L_553184e;
L_553184e:
    R(4) -= 8; ST64(R(4), 0x5531853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(0)+0x20ull), R(14));
    R(4) -= 8; ST64(R(4), 0x553185cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(4)+0x68ull));
    ST64((R(0)+0x28ull), R(1));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350d8ull); R(4) -= 8; ST64(R(4), 0x553186bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x553186bull, "int3"); return;
L_553186c:
    R(15) = LD64((R(4)+0x78ull));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(12) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = R(15);
    R(1) = R(12);
    R(2) = R(13);
    R(4) -= 8; ST64(R(4), 0x5531887ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = R(0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55318a1; }
    goto L_553188f;
L_553188f:
    R(9) = R(7);
    R(8) = (R(5)+0xffffffffffffffb8ull);
    R(2) = R(0);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x55318a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5531330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_55318a1;
L_55318a1:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffc8ull)));
    R(4) -= 8; ST64(R(4), 0x55318aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD8((R(5)+0xd8ull)));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LD64((R(4)+0x68ull));
    R(9) = R(6);
    ST8((R(4)+0x50ull), (uint64_t)(uint8_t)R(1));
    R(2) = R(14);
    ST64((R(4)+0x48ull), R(13));
    R(1) = (R(5)+0xffffffffffffffb8ull);
    ST64((R(4)+0x40ull), R(1));
    R(1) = (uint32_t)(LD32((R(4)+0x70ull)));
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(4)+0x74ull)));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(12);
    ST64((R(4)+0x28ull), R(15));
    ST64((R(4)+0x20ull), R(0));
    R(4) -= 8; ST64(R(4), 0x55318f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    R(6) = (uint32_t)(LD32((R(4)+0x64ull)));
    R(7) = (uint32_t)(LD32((R(4)+0x60ull)));
    goto L_5531783;
L_5531904:
    { uint64_t a_ = LD32((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_553193c; }
    goto L_553190a;
L_553190a:
    { uint64_t a_ = LD8((R(5)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531948; }
    goto L_5531913;
L_5531913:
    R(0) = (uint32_t)(LD32((R(5)+0xe0ull)));
    R(9) = R(13);
    ST64((R(4)+0x38ull), R(7));
    R(8) = R(3);
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(12);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    R(1) = R(14);
    ST64((R(4)+0x20ull), R(15));
    R(4) -= 8; ST64(R(4), 0x553193cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55319a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_553193c;
L_553193c:
    R(4) -= 8; ST64(R(4), 0x5531941ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553194f; }
    goto L_5531948;
L_5531948:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x553194eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x553194eull, "int3"); return;
L_553194f:
    R(1) = LD64((R(5)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x553195bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5534910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_553196f:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x5531979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5531000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; ST64(R(4), 0x5531982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = 0x5536ca8ull;
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; ST64(R(4), 0x5531992ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55333d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x5531992ull, "int3"); return;
}

void F_55319a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_55319a0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x5538040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x28ull), R(0));
    { uint64_t a_ = LD32((R(1))), b_ = 0x80000003ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = R(9);
    R(0) = LD64((R(5)+0xb8ull));
    R(6) = R(2);
    R(13) = LD64((R(5)+0xa0ull));
    R(15) = R(1);
    ST64((R(4)+0x68ull), R(0));
    ST64((R(4)+0x70ull), R(8));
    ST64((R(4)+0x78ull), R(2));
    ST64((R(5)+0xffffffffffffff80ull), R(1));
    if (CC_E(&F)) { goto L_5531ce9; }
    goto L_55319fa;
L_55319fa:
    ST64((R(11)+0xffffffffffffffc8ull), R(7));
    ST64((R(11)+0xffffffffffffffc0ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(3));
    R(4) -= 8; ST64(R(4), 0x5531a0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(LD32((R(5)+0xb0ull)));
    R(12) = (uint32_t)(LD32((R(5)+0xa8ull)));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531a79; }
    goto L_5531a1f;
L_5531a1f:
    R(4) -= 8; ST64(R(4), 0x5531a24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(0)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535070ull); R(4) -= 8; ST64(R(4), 0x5531a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531a79; }
    goto L_5531a35;
L_5531a35:
    R(0) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434f4dull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531a79; }
    goto L_5531a3f;
L_5531a3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434352ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531a79; }
    goto L_5531a46;
L_5531a46:
    R(0) = LD64((R(4)+0x68ull));
    R(9) = R(14);
    R(8) = LD64((R(4)+0x70ull));
    R(2) = R(6);
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(1) = R(15);
    ST64((R(4)+0x30ull), R(0));
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    ST64((R(4)+0x20ull), R(13));
    R(4) -= 8; ST64(R(4), 0x5531a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531cd1; }
    goto L_5531a79;
L_5531a79:
    R(8) = LD64((R(14)+0x8ull));
    R(1) = (R(5));
    R(2) = R(13);
    R(4) -= 8; ST64(R(4), 0x5531a89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(5))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5531d05; }
    goto L_5531a93;
L_5531a93:
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5));
    R(9) = R(14);
    ST64((R(4)+0x20ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; ST64(R(4), 0x5531aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(6) = LD64((R(5)+0xffffffffffffff88ull));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_5531cd1; }
    goto L_5531ac3;
L_5531ac3:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = 0x5530000ull;
    goto L_5531ad0;
L_5531ad0:
    R(15) = (uint32_t)(LD32((R(6)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_5531c26; }
    goto L_5531add;
L_5531add:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(6)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_5531c26; }
    goto L_5531ae7;
L_5531ae7:
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    x_XORPS(&x0_, x0_);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x24ull)));
    R(8) = LD64((R(14)+0x8ull));
    ST32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0xffffffffffffffb8ull), R(7));
    ST64((R(5)+0xffffffffffffffc0ull), R(7));
    ST8((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffccull), 0x0ull);
    ST64((R(5)+0xffffffffffffffd4ull), 0x0ull);
    ST64((R(5)+0xfffffffffffffff0ull), R(8));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531b6b; }
    goto L_5531b2a;
L_5531b2a:
    R(0) = (R(2)+R(8));
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(5)+0xffffffffffffffb0ull);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffb8ull), R(2));
    ST64((R(5)+0xffffffffffffffc0ull), R(2));
    R(4) -= 8; ST64(R(4), 0x5531b69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_5531b6e;
L_5531b6b:
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(7));
    goto L_5531b6e;
L_5531b6e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; ST64(R(4), 0x5531b79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55330b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; ST64(R(4), 0x5531b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55330b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531bb4; }
    goto L_5531b8f;
L_5531b8f:
    R(4) -= 8; ST64(R(4), 0x5531b94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_5531bb4; }
    goto L_5531b99;
L_5531b99:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531bab; }
    goto L_5531ba1;
L_5531ba1:
    R(4) -= 8; ST64(R(4), 0x5531ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_5531bae;
L_5531bab:
    R(0) = R(7);
    goto L_5531bae;
L_5531bae:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531c1f; }
    goto L_5531bb4;
L_5531bb4:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffccull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531c1f; }
    goto L_5531bba;
L_5531bba:
    R(1) = LD64((R(4)+0x78ull));
    R(9) = (R(5)+0xffffffffffffffa8ull);
    R(8) = R(13);
    R(2) = R(14);
    R(4) -= 8; ST64(R(4), 0x5531bceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    R(7) = R(0);
    R(4) -= 8; ST64(R(4), 0x5531bdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LD64((R(4)+0x70ull));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST8((R(4)+0x50ull), 0x0ull);
    R(9) = R(7);
    ST64((R(4)+0x48ull), R(14));
    ST64((R(4)+0x40ull), R(1));
    R(1) = (uint32_t)(LD32((R(4)+0x68ull)));
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(4)+0x78ull));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    ST64((R(4)+0x28ull), R(13));
    ST64((R(4)+0x20ull), R(0));
    R(4) -= 8; ST64(R(4), 0x5531c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531c1f;
L_5531c1f:
    R(11) = 0x5530000ull;
    goto L_5531c26;
L_5531c26:
    R(10) = LD64((R(6)+0x8ull));
    R(2) = R(10);
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(6)+0x8ull), R(2));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    R(2) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+0x8ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(10)+0x4ull);
    ST64((R(6)+0x8ull), R(10));
    R(1) = (uint32_t)(LD32((R(10))));
    ST64((R(6)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x24ull), (uint64_t)(uint32_t)R(1));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5531ad0; }
    goto L_5531cd1;
L_5531cd1:
    R(3) = LD64((R(4)+0x148ull));
    R(7) = LD64((R(4)+0x140ull));
    R(12) = LD64((R(4)+0x138ull));
    goto L_5531ce9;
L_5531ce9:
    R(1) = LD64((R(5)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x5531cf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5534910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_5531d05:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5531d0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x5531d0bull, "int3"); return;
}

void F_5531d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_5531d10:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x4ull)));
    R(14) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531e26; }
    goto L_5531d2f;
L_5531d2f:
    R(4) -= 8; ST64(R(4), 0x5531d34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_5531e26; }
    goto L_5531d3d;
L_5531d3d:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531d4f; }
    goto L_5531d45;
L_5531d45:
    R(4) -= 8; ST64(R(4), 0x5531d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_5531d51;
L_5531d4f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531d51;
L_5531d51:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531e26; }
    goto L_5531d5b;
L_5531d5b:
    { uint64_t a_ = LD8((R(7))), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531d6a; }
    goto L_5531d60;
L_5531d60:
    { uint64_t a_ = LD8((R(5))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531e26; }
    goto L_5531d6a;
L_5531d6a:
    ST64((R(4)+0x50ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531d82; }
    goto L_5531d77;
L_5531d77:
    R(4) -= 8; ST64(R(4), 0x5531d7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (R(0)+R(6));
    goto L_5531d84;
L_5531d82:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531d84;
L_5531d84:
    R(4) -= 8; ST64(R(4), 0x5531d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531de9; }
    goto L_5531d95;
L_5531d95:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531da8; }
    goto L_5531d9d;
L_5531d9d:
    R(4) -= 8; ST64(R(4), 0x5531da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (R(0)+R(3));
    goto L_5531daa;
L_5531da8:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531daa;
L_5531daa:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x5531db3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (R(3)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(6)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_5531dc1;
L_5531dc1:
    R(2) = (uint32_t)(LD8((R(0))));
    R(1) = (uint32_t)(LD8((R(0)+R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_5531dd4; }
    goto L_5531dcd;
L_5531dcd:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531dc1; }
    goto L_5531dd4;
L_5531dd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531de9; }
    goto L_5531dd8;
L_5531dd8:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_5531de9:
    { uint64_t a_ = LD8((R(5))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531df4; }
    goto L_5531def;
L_5531def:
    { uint64_t a_ = LD8((R(7))), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531dd8; }
    goto L_5531df4;
L_5531df4:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531e00; }
    goto L_5531dfb;
L_5531dfb:
    { uint64_t a_ = LD8((R(7))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531dd8; }
    goto L_5531e00;
L_5531e00:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531e09; }
    goto L_5531e04;
L_5531e04:
    { uint64_t a_ = LD8((R(7))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531dd8; }
    goto L_5531e09;
L_5531e09:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531e12; }
    goto L_5531e0d;
L_5531e0d:
    { uint64_t a_ = LD8((R(7))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531dd8; }
    goto L_5531e12;
L_5531e12:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_5531e26:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_5531e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_5531e40:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(14) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f5b; }
    goto L_5531e5f;
L_5531e5f:
    R(4) -= 8; ST64(R(4), 0x5531e64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_5531f5b; }
    goto L_5531e6d;
L_5531e6d:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531e7f; }
    goto L_5531e75;
L_5531e75:
    R(4) -= 8; ST64(R(4), 0x5531e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_5531e81;
L_5531e7f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531e81;
L_5531e81:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f5b; }
    goto L_5531e8b;
L_5531e8b:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531e9b; }
    goto L_5531e91;
L_5531e91:
    { uint64_t a_ = LD8((R(5))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531f5b; }
    goto L_5531e9b;
L_5531e9b:
    ST64((R(4)+0x50ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531eb3; }
    goto L_5531ea8;
L_5531ea8:
    R(4) -= 8; ST64(R(4), 0x5531eadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (R(0)+R(6));
    goto L_5531eb5;
L_5531eb3:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531eb5;
L_5531eb5:
    R(4) -= 8; ST64(R(4), 0x5531ebaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f1a; }
    goto L_5531ec6;
L_5531ec6:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531ed9; }
    goto L_5531ece;
L_5531ece:
    R(4) -= 8; ST64(R(4), 0x5531ed3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (R(0)+R(3));
    goto L_5531edb;
L_5531ed9:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5531edb;
L_5531edb:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x5531ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (R(3)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(6)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_5531ef2;
L_5531ef2:
    R(2) = (uint32_t)(LD8((R(0))));
    R(1) = (uint32_t)(LD8((R(0)+R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_5531f05; }
    goto L_5531efe;
L_5531efe:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531ef2; }
    goto L_5531f05;
L_5531f05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f1a; }
    goto L_5531f09;
L_5531f09:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_5531f1a:
    { uint64_t a_ = LD8((R(5))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f26; }
    goto L_5531f20;
L_5531f20:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f09; }
    goto L_5531f26;
L_5531f26:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f33; }
    goto L_5531f2d;
L_5531f2d:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f09; }
    goto L_5531f33;
L_5531f33:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f3d; }
    goto L_5531f37;
L_5531f37:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f09; }
    goto L_5531f3d;
L_5531f3d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f47; }
    goto L_5531f41;
L_5531f41:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531f09; }
    goto L_5531f47;
L_5531f47:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_5531f5b:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_5531f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_5531f70:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = R(9);
    R(1) = R(8);
    R(15) = R(8);
    R(14) = R(2);
    R(4) -= 8; ST64(R(4), 0x5531f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_5533920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(4) -= 8; ST64(R(4), 0x5531f99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LD64((R(4)+0xe0ull));
    { uint64_t a_ = LD32((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531fd7; }
    goto L_5531fa7;
L_5531fa7:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5531fd7; }
    goto L_5531fb0;
L_5531fb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000029ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531fc7; }
    goto L_5531fb7;
L_5531fb7:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5531fce; }
    goto L_5531fbd;
L_5531fbd:
    { uint64_t a_ = LD64((R(3)+0x60ull)), b_ = 0x19930520ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_5531fcc;
L_5531fc7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000026ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_5531fcc;
L_5531fcc:
    if (CC_E(&F)) { goto L_5531fd7; }
    goto L_5531fce;
L_5531fce:
    { uint64_t a_ = LD8((R(7))), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55321a5; }
    goto L_5531fd7;
L_5531fd7:
    R(8) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x66ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55320d2; }
    goto L_5531fe5;
L_5531fe5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55321a5; }
    goto L_5531ff1;
L_5531ff1:
    R(2) = LD64((R(6)+0x8ull));
    R(9) = 0x5530000ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(9)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(9)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55321a5; }
    goto L_5532027;
L_5532027:
    { uint64_t a_ = LD32((R(4)+0xe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55321a5; }
    goto L_5532035;
L_5532035:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55320bf; }
    goto L_553203f;
L_553203f:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000026ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532083; }
    goto L_5532048;
L_5532048:
    R(8) = LD64((R(6)+0x20ull));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x5532057ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_5533a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_55320b8; }
    goto L_553205e;
L_553205e:
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x5532069ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_5532d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_55320b8; }
    goto L_553206d;
L_553206d:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x553207eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_55328e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_55321a5;
L_5532083:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000029ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55320bf; }
    goto L_553208a;
L_553208a:
    R(5) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_55320b8; }
    goto L_5532092;
L_5532092:
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x553209dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_5532d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_55320b8; }
    goto L_55320a1;
L_55320a1:
    R(1) = LD64((R(3)+0x28ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; ST64(R(4), 0x55320b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_55328e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_55321a5;
L_55320b8:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x55320beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x55320beull, "int3"); return;
L_55320bf:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x55320cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_5533cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_55321a5;
L_55320d2:
    R(8) = LD64((R(6)+0x8ull));
    R(1) = (R(4)+0x50ull);
    R(2) = R(7);
    R(4) -= 8; ST64(R(4), 0x55320e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_5532220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55320f3; }
    goto L_55320ea;
L_55320ea:
    { uint64_t a_ = LD8((R(7))), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55321a5; }
    goto L_55320f3;
L_55320f3:
    { uint64_t a_ = LD32((R(3))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553216b; }
    goto L_55320fb;
L_55320fb:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_553216b; }
    goto L_5532101;
L_5532101:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930522ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_553216b; }
    goto L_553210a;
L_553210a:
    R(0) = LD64((R(3)+0x30ull));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553216b; }
    goto L_5532116;
L_5532116:
    R(4) -= 8; ST64(R(4), 0x553211bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_553216b; }
    goto L_5532120;
L_5532120:
    R(1) = (uint32_t)(LD8((R(4)+0xf8ull)));
    R(9) = R(6);
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(8) = R(15);
    R(1) = LD64((R(4)+0xf0ull));
    R(2) = R(14);
    ST64((R(4)+0x30ull), R(1));
    R(1) = (uint32_t)(LD32((R(4)+0xe8ull)));
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    ST64((R(4)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535110ull); R(4) -= 8; ST64(R(4), 0x553215bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
L_553216b:
    R(0) = LD64((R(4)+0xf0ull));
    R(9) = R(6);
    ST64((R(4)+0x38ull), R(0));
    R(8) = R(15);
    R(0) = (uint32_t)(LD32((R(4)+0xe8ull)));
    R(2) = R(14);
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(0) = (uint32_t)(LD8((R(4)+0xf8ull)));
    ST8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    ST64((R(4)+0x20ull), R(7));
    R(4) -= 8; ST64(R(4), 0x55321a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_55313f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_55321a5;
L_55321a5:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_55321c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r3_ = c->r[3], r4_ = c->r[4];
L_55321c0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(4)+0x88ull)));
    ST8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(4)+0x80ull));
    ST64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(4)+0x78ull)));
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(4)+0x70ull));
    ST64((R(4)+0x20ull), R(0));
    R(4) -= 8; ST64(R(4), 0x55321f6ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_5531f70(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x55321fdull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_5533660(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    ST32((R(0)), 0xfffffffeull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_5532220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_5532220:
    R(9) = R(1);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(9)+0x8ull), R(1));
    ST64((R(9)+0x10ull), R(1));
    XST((R(9)+0x18ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532305; }
    goto L_5532241;
L_5532241:
    R(2) = (R(8)+R(0));
    ST64((R(9)+0x8ull), R(2));
    R(8) = 0x5530000ull;
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(9)+0x8ull), R(2));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    ST64((R(9)+0x10ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(9)+0x8ull), R(2));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(9)+0x8ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(2)+0x4ull);
    ST64((R(9)+0x8ull), R(2));
    R(1) = (uint32_t)(LD32((R(2))));
    ST64((R(9)+0x8ull), R(0));
    R(0) = R(9);
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_5532305:
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    R(0) = R(9);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_5532310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_5532310:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(0) = R(2);
    R(1) = 0x55351d0ull;
    x_XORPS(&x0_, x0_);
    R(2) = (R(3)+0x8ull);
    ST64((R(3)), R(1));
    R(1) = (R(0)+0x8ull);
    XST((R(2)), x0_, 16);
    R(4) -= 8; ST64(R(4), 0x5532339ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_55332c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = 0x5535200ull;
    ST64((R(3)), R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_5532350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_5532350:
    R(0) = 0x5535210ull;
    ST64((R(1)+0x10ull), 0x0ull);
    ST64((R(1)+0x8ull), R(0));
    R(0) = 0x5535200ull;
    ST64((R(1)), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_5532380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_5532380:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(0) = R(2);
    R(1) = 0x55351d0ull;
    x_XORPS(&x0_, x0_);
    R(2) = (R(3)+0x8ull);
    ST64((R(3)), R(1));
    R(1) = (R(0)+0x8ull);
    XST((R(2)), x0_, 16);
    R(4) -= 8; ST64(R(4), 0x55323a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_55332c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_55323e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_55323e0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x55351d0ull;
    R(7) = R(1);
    ST64((R(1)), R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x5532402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532414; }
    goto L_5532407;
L_5532407:
    R(2) = (uint32_t)(0x18ull);
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x5532414ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5534670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_5532414;
L_5532414:
    R(3) = LD64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_5532430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_5532430:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(4)+0x38ull), R(0));
    ST64((R(4)+0x40ull), R(0));
    R(4) -= 8; ST64(R(4), 0x5532465ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(13) = LD64((R(0)+0x28ull));
    ST64((R(4)+0x60ull), R(13));
    ST64((R(4)+0x80ull), R(13));
    R(4) -= 8; ST64(R(4), 0x553247bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(0)+0x20ull));
    ST64((R(4)+0x58ull), R(0));
    ST64((R(4)+0x68ull), R(0));
    ST64((R(4)+0x78ull), R(0));
    R(6) = LD64((R(7)+0x50ull));
    ST64((R(4)+0x70ull), R(6));
    ST64((R(4)+0x28ull), R(6));
    R(3) = LD64((R(7)+0x40ull));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(4)+0x50ull), R(0));
    R(12) = LD64((R(7)+0x28ull));
    R(0) = LD64((R(7)+0x48ull));
    ST64((R(4)+0x88ull), R(0));
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(4)+0x90ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x78ull)));
    ST32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(4)+0x100ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x108ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x55324ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(4) -= 8; ST64(R(4), 0x55324f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x20ull), R(6));
    R(4) -= 8; ST64(R(4), 0x55324faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x28ull), R(3));
    R(4) -= 8; ST64(R(4), 0x5532503ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(0)+0x20ull));
    R(2) = LD64((R(2)+0x28ull));
    R(1) = (R(4)+0x98ull);
    R(4) -= 8; ST64(R(4), 0x5532518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5534230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(15) = R(0);
    ST64((R(4)+0x48ull), R(0));
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553253f; }
    goto L_5532526;
L_5532526:
    ST32((R(4)+0xf8ull), 0x1ull);
    R(4) -= 8; ST64(R(4), 0x5532536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(0)+0x70ull));
    ST64((R(4)+0x40ull), R(2));
    goto L_553253f;
L_553253f:
    R(8) = (uint32_t)(0x100ull);
    R(2) = R(12);
    R(1) = LD64((R(4)+0x50ull));
    R(4) -= 8; ST64(R(4), 0x5532552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5534540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = R(0);
    ST64((R(4)+0x38ull), R(0));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_553257a; }
    goto L_5532560;
L_5532560:
    R(3) = LD64((R(4)+R(0)*8+0x88ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532574; }
    goto L_553256d;
L_553256d:
    ST64((R(4)+0x38ull), R(3));
    goto L_553257a;
L_5532574:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x553257aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_553257a;
L_553257a:
    R(2) = R(12);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x5532585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5534570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LD64((R(4)+0x58ull));
    R(12) = (uint32_t)(LD32((R(4)+0x100ull)));
    goto L_553260a;
L_553260a:
    R(1) = R(15);
    R(4) -= 8; ST64(R(4), 0x5532612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5534270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532649; }
    goto L_5532617;
L_5532617:
    { uint64_t a_ = LD32((R(6))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532649; }
    goto L_553261f;
L_553261f:
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532649; }
    goto L_5532625;
L_5532625:
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5532649; }
    goto L_5532632;
L_5532632:
    R(1) = LD64((R(6)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x553263bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5531080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532649; }
    goto L_553263f;
L_553263f:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x5532649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5531000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_5532649;
L_5532649:
    R(4) -= 8; ST64(R(4), 0x553264eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x20ull), R(7));
    R(4) -= 8; ST64(R(4), 0x5532657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x28ull), R(13));
    R(4) -= 8; ST64(R(4), 0x5532660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(0)), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; ST64(R(4), 0x5532668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(0)), 0xfffffffeull);
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_5532690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_5532690:
    ST8((R(1)+0x18ull), 0x0ull);
    R(11) = 0x5530000ull;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    ST64((R(1)+0x1cull), R(0));
    R(8) = R(1);
    ST64((R(1)+0x24ull), R(0));
    XST((R(1)+0x30ull), x0_, 16);
    R(0) = LD64((R(1)+0x8ull));
    R(10) = (uint32_t)(LD8((R(0))));
    R(2) = (R(0)+0x1ull);
    ST8((R(1)+0x18ull), (uint64_t)(uint8_t)R(10));
    ST64((R(1)+0x8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55326f1; }
    goto L_55326c9;
L_55326c9:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x8ull), R(2));
    goto L_55326f1;
L_55326f1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532705; }
    goto L_55326f7;
L_55326f7:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(8)+0x8ull), R(2));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_5532705;
L_5532705:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532733; }
    goto L_553270b;
L_553270b:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(8)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x8ull), R(2));
    goto L_5532733;
L_5532733:
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = (R(2)+0x4ull);
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(8)+0x8ull), R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532788; }
    goto L_553274d;
L_553274d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532761; }
    goto L_5532751;
L_5532751:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (R(9)+0x4ull);
    ST64((R(8)+0x8ull), R(0));
    ST64((R(8)+0x30ull), R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_5532761:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553281f; }
    goto L_5532769;
L_5532769:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(2) = (R(9)+0x4ull);
    ST64((R(8)+0x8ull), R(2));
    ST64((R(8)+0x30ull), R(0));
    R(0) = (R(2)+0x4ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    ST64((R(8)+0x8ull), R(0));
    ST64((R(8)+0x38ull), R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_5532788:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55327bd; }
    goto L_553278c;
L_553278c:
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(8)+0x8ull), R(9));
    ST64((R(8)+0x30ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_55327bd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553281f; }
    goto L_55327c1;
L_55327c1:
    R(1) = (uint32_t)(LD8((R(9))));
    R(2) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(8)+0x8ull), R(9));
    R(1) = (uint32_t)((R(2)+R(0)));
    ST64((R(8)+0x30ull), R(1));
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(8)+0x8ull), R(9));
    R(1) = (uint32_t)((R(2)+R(0)));
    ST64((R(8)+0x38ull), R(1));
    goto L_553281f;
L_553281f:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_5532820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_5532820:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)));
    R(3) = R(8);
    ST32((R(8)), 0x0ull);
    { uint64_t a_ = LD32((R(9))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55328a5; }
    goto L_553283c;
L_553283c:
    { uint64_t a_ = LD32((R(9)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532862; }
    goto L_5532843;
L_5532843:
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5532862; }
    goto L_5532851;
L_5532851:
    R(0) = LD64((R(2)+0x28ull));
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532862; }
    goto L_553285b;
L_553285b:
    ST32((R(8)), 0x1ull);
    goto L_5532862;
L_5532862:
    { uint64_t a_ = LD32((R(9))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55328a5; }
    goto L_553286b;
L_553286b:
    { uint64_t a_ = LD32((R(9)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55328a5; }
    goto L_5532872;
L_5532872:
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_55328a5; }
    goto L_5532881;
L_5532881:
    { uint64_t a_ = LD64((R(9)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55328a5; }
    goto L_5532888;
L_5532888:
    R(4) -= 8; ST64(R(4), 0x553288dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(0)+0x40ull), 0x1ull);
    R(0) = (uint32_t)(0x1ull);
    ST32((R(3)), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; return;
L_55328a5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_55328b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_55328b0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(9);
    R(4) -= 8; ST64(R(4), 0x55328c5ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_5532820(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55328d4; }
    goto L_55328cb;
L_55328cb:
    R(4) -= 8; ST64(R(4), 0x55328d0ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_5533660(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_55328d4;
L_55328d4:
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_55328e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_55328e0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x5538040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0xf0ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(3) = R(8);
    R(15) = R(2);
    ST64((R(4)+0x58ull), R(2));
    R(6) = R(1);
    ST64((R(4)+0x80ull), R(1));
    ST64((R(4)+0x98ull), R(1));
    ST64((R(4)+0xa0ull), R(2));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x553293bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = R(0);
    ST64((R(4)+0x78ull), R(0));
    R(8) = R(3);
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x5532951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x5532959ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x68ull), R(9));
    ST64((R(4)+0xd8ull), R(9));
    x_XORPS(&x0_, x0_);
    XST((R(4)+0xe0ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(7) = 0x5530000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55329c1; }
    goto L_5532986;
L_5532986:
    R(9) = LD64((R(15)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(7)+0x51a8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(4)+0x68ull), R(9));
    R(1) = (uint32_t)(LD8((R(1)+R(7)+0x51b8ull)));
    R(13) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    ST64((R(4)+0xd8ull), R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_55329c6;
L_55329c1:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_55329c6;
L_55329c6:
    ST32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(13));
    R(1) = (R(4)+0xd0ull);
    ST64((R(4)+0x40ull), R(1));
    R(2) = (R(4)+0xd0ull);
    ST64((R(4)+0xb0ull), R(2));
    ST64((R(4)+0x88ull), R(6));
    ST64((R(4)+0x90ull), R(14));
    R(6) = (R(9)+0xffffffffffffffffull);
    R(14) = R(6);
    R(8) = R(9);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_5532afe; }
    goto L_5532a15;
L_5532a15:
    R(9) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(LD32((R(4)+0x30ull)));
    goto L_5532a20;
L_5532a20:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(3) = (uint32_t)R(3); }
    R(0) = R(8);
    if (CC_NE(&F)) {
    R(0) = R(6);
    }
    R(6) = R(0);
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(11) = (uint32_t)R(11); }
    R(0) = R(8);
    if (CC_NE(&F)) {
    R(0) = R(14);
    }
    R(14) = R(0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532a56; }
    goto L_5532a4d;
L_5532a4d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532aef; }
    goto L_5532a56;
L_5532a56:
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(7)+0x51a8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(8);
    R(1) = (uint32_t)(LD8((R(1)+R(7)+0x51b8ull)));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+0xe4ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5532aac; }
    goto L_5532a98;
L_5532a98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532ae3; }
    goto L_5532a9d;
L_5532a9d:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    goto L_5532ae3;
L_5532aac:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(7)+0x51a8ull)));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(1)+R(7)+0x51b8ull)));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(4)+0xecull), (uint64_t)(uint32_t)R(0));
    goto L_5532ae3;
L_5532ae3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5532a20; }
    goto L_5532aef;
L_5532aef:
    R(9) = LD64((R(4)+0x68ull));
    R(15) = LD64((R(4)+0x58ull));
    R(1) = LD64((R(4)+0x40ull));
    goto L_5532afe;
L_5532afe:
    ST64((R(4)+0x48ull), R(6));
    ST64((R(4)+0xb8ull), R(14));
    ST64((R(4)+0xa8ull), R(14));
    goto L_5532b13;
L_5532b13:
    R(0) = (R(4)+0xd0ull);
    ST64((R(4)+0x68ull), R(0));
    ST64((R(4)+0x70ull), R(9));
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5532c89; }
    goto L_5532b2e;
L_5532b2e:
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5532c89; }
    goto L_5532b37;
L_5532b37:
    R(2) = (R(4)+0x48ull);
    R(4) -= 8; ST64(R(4), 0x5532b41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(4)+0x48ull), R(6));
    R(3) = LD64((R(4)+0x40ull));
    R(13) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(7) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(4)+0x40ull), 16);
    XST((R(4)+0xc0ull), x0_, 16);
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x5532b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(4)+0x48ull), R(6));
    R(0) = (R(4)+0x40ull);
    ST64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (R(4)+0xc0ull);
    R(2) = (uint32_t)(LD32((R(4)+0x30ull)));
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; ST64(R(4), 0x5532ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5532fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x50ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(9) = (uint32_t)R(9); }
    ST32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532c77; }
    goto L_5532bcc;
L_5532bcc:
    R(0) = (uint32_t)((R(0)+0x2ull));
    ST32((R(15)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5532bfb; }
    goto L_5532bdc;
L_5532bdc:
    R(1) = LD64((R(15)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x103ull);
    R(2) = LD64((R(4)+0x80ull));
    R(4) -= 8; ST64(R(4), 0x5532bf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55344f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_5532c2c;
L_5532bfb:
    R(0) = LD64((R(4)+0x88ull));
    R(2) = LD64((R(0)));
    R(8) = (uint32_t)(LD32((R(4)+0x58ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532c17; }
    goto L_5532c14;
L_5532c14:
    R(8) = LD64((R(8)));
    goto L_5532c17;
L_5532c17:
    R(1) = LD64((R(15)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(0x103ull);
    R(4) -= 8; ST64(R(4), 0x5532c2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_55345a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_5532c2c;
L_5532c2c:
    R(1) = LD64((R(4)+0x78ull));
    R(4) -= 8; ST64(R(4), 0x5532c36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5534310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_5532c77;
L_5532c77:
    R(9) = LD64((R(4)+0xd8ull));
    R(1) = LD64((R(4)+0x40ull));
    goto L_5532b13;
L_5532c89:
    R(4) -= 8; ST64(R(4), 0x5532c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_5532c9c; }
    goto L_5532c94;
L_5532c94:
    R(4) -= 8; ST64(R(4), 0x5532c99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    goto L_5532c9c;
L_5532c9c:
    R(1) = LD64((R(4)+0xf0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x5532cacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_5534910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_5532cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_5532cc0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = R(8);
    R(7) = R(2);
    R(4) -= 8; ST64(R(4), 0x5532cd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(7)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_5532d01; }
    goto L_5532cdd;
L_5532cdd:
    R(4) -= 8; ST64(R(4), 0x5532ce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532cfa; }
    goto L_5532ce7;
L_5532ce7:
    R(3) = (uint32_t)(LD32((R(7)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_5532cfa:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5532d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x5532d00ull, "int3"); return;
L_5532d01:
    R(4) -= 8; ST64(R(4), 0x5532d06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532d1d; }
    goto L_5532d0b;
L_5532d0b:
    R(4) -= 8; ST64(R(4), 0x5532d10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; ST64(R(4), 0x5532d17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(0)), 0xfffffffeull);
    goto L_5532d1d;
L_5532d1d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_5532d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_5532d30:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532d68; }
    goto L_5532d38;
L_5532d38:
    R(8) = LD64((R(1)+0x8ull));
    R(2) = 0x5530000ull;
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(2)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(2)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_5532d68:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_5532d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_5532d70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532e73; }
    goto L_5532d8d;
L_5532d8d:
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(4)+0x68ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_5532e5d; }
    goto L_5532da9;
L_5532da9:
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    goto L_5532dc0;
L_5532dc0:
    R(0) = LD64((R(6)+0x30ull));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x5532dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(6)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x5532de1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (uint32_t)(LD32((R(0)+R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_5532e3c; }
    goto L_5532de8;
L_5532de8:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (R(0)+R(0)*4);
    goto L_5532df0;
L_5532df0:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(14))));
    R(4) -= 8; ST64(R(4), 0x5532df8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_55342f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LD64((R(6)+0x30ull));
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x5532e08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(6);
    R(2) = R(5);
    R(1) = (R(0)+R(12)*4);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x5532e1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5531d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LD64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532e34; }
    goto L_5532e23;
L_5532e23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_5532df0; }
    goto L_5532e2d;
L_5532e2d:
    R(7) = (uint32_t)(LD8((R(4)+0x68ull)));
    goto L_5532e3c;
L_5532e34:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(4)+0x68ull), (uint64_t)(uint8_t)R(7));
    goto L_5532e3c;
L_5532e3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5532dc0; }
    goto L_5532e49;
L_5532e49:
    R(14) = LD64((R(4)+0x28ull));
    R(12) = LD64((R(4)+0x30ull));
    R(5) = LD64((R(4)+0x40ull));
    R(3) = LD64((R(4)+0x70ull));
    goto L_5532e5d;
L_5532e5d:
    R(15) = LD64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(7) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_5532e73:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5532e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x5532e79ull, "int3"); return;
}

void F_5532e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_5532e80:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_5532eeb; }
    goto L_5532e92;
L_5532e92:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x4ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*4);
    R(5) = (R(1)*4);
    R(4) -= 8; ST64(R(4), 0x5532eaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0)+R(5)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532ecf; }
    goto L_5532eb4;
L_5532eb4:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x5532ebdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x5532ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_55342d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_5532ed1;
L_5532ecf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5532ed1;
L_5532ed1:
    R(1) = (R(0)+0x8ull);
    R(2) = 0x55380b8ull;
    R(4) -= 8; ST64(R(4), 0x5532ee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_55333a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5532ef6; }
    goto L_5532ee5;
L_5532ee5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5532e92; }
    goto L_5532eeb;
L_5532eeb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
L_5532ef6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_5532f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_5532f10:
    R(8) = LD64((R(2)));
    R(11) = 0x5530000ull;
    R(10) = R(1);
    R(9) = R(2);
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(2)), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5532f73; }
    goto L_5532f5d;
L_5532f5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5532fad; }
    goto L_5532f62;
L_5532f62:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_5532f73:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(2)));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(9)), R(2));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_5532fad;
L_5532fad:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_5532fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r8_ = c->r[8];
L_5532fb0:
    R(0) = R(2);
    R(2) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[2] = r2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5532fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_5532fc0:
    R(0) = R(8);
    R(10) = R(2);
    R(2) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); c->r[0] = r0_; c->r[2] = r2_; c->r[8] = r8_; c->r[10] = r10_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5532fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_5532fd0:
    ST64((R(4)+0x8ull), R(3));
    ST64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(4)+0x60ull));
    R(6) = R(8);
    R(11) = LD64((R(8)+0x8ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5533093; }
    goto L_5532ffa;
L_5532ffa:
    R(8) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5533093; }
    goto L_5533007;
L_5533007:
    R(2) = R(10);
    R(0) = R(11);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_553304e; }
    goto L_5533018;
L_5533018:
    R(1) = LD64((R(1)));
    ST64((R(4)+0x20ull), R(1));
    ST64((R(4)+0x28ull), R(8));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5533081; }
    goto L_553302a;
L_553302a:
    goto L_5533030;
L_5533030:
    R(2) = (R(4)+0x28ull);
    R(4) -= 8; ST64(R(4), 0x553303aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; F_5532f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5533081; }
    goto L_5533047;
L_5533047:
    R(1) = LD64((R(4)+0x20ull));
    goto L_5533030;
L_553304e:
    R(1) = LD64((R(7)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(4)+0x20ull), R(1));
    ST64((R(4)+0x28ull), R(10));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5533081; }
    goto L_5533063;
L_5533063:
    R(2) = (R(4)+0x28ull);
    R(4) -= 8; ST64(R(4), 0x553306dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; F_5532f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5533081; }
    goto L_553307a;
L_553307a:
    R(1) = LD64((R(4)+0x20ull));
    goto L_5533063;
L_5533081:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x40ull));
    R(6) = LD64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
L_5533093:
    R(3) = LD64((R(4)+0x40ull));
    R(0) = (uint32_t)(0xffffffffull);
    R(6) = LD64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_55330b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_55330b0:
    ST64((R(4)+0x10ull), R(3));
    ST64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x8ull), R(0));
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x55330d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_5532690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533285; }
    goto L_55330de;
L_55330de:
    ST64((R(4)+0x30ull), R(6));
    R(6) = 0x5530000ull;
    goto L_55330f0;
L_55330f0:
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(5));
    x_XORPS(&x0_, x0_);
    ST64((R(3)+0x1cull), R(5));
    ST64((R(3)+0x24ull), R(5));
    XST((R(3)+0x30ull), x0_, 16);
    R(0) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)(LD8((R(0))));
    R(2) = (R(0)+0x1ull);
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST64((R(3)+0x8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533143; }
    goto L_553311d;
L_553311d:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x8ull), R(2));
    goto L_5533143;
L_5533143:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533156; }
    goto L_5533149;
L_5533149:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x8ull), R(2));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_5533156;
L_5533156:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533182; }
    goto L_553315c;
L_553315c:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x8ull), R(2));
    goto L_5533182;
L_5533182:
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = (R(2)+0x4ull);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(3)+0x8ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55331da; }
    goto L_553319b;
L_553319b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55331b3; }
    goto L_553319f;
L_553319f:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(0) = (R(10)+0x4ull);
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x30ull), R(1));
    goto L_5533274;
L_55331b3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533274; }
    goto L_55331bb;
L_55331bb:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(2) = (R(10)+0x4ull);
    ST64((R(3)+0x8ull), R(2));
    ST64((R(3)+0x30ull), R(0));
    R(0) = (R(2)+0x4ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    ST64((R(3)+0x8ull), R(0));
    goto L_5533270;
L_55331da:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553320e; }
    goto L_55331de;
L_55331de:
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    R(2) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(3)+0x8ull), R(10));
    ST64((R(3)+0x30ull), R(0));
    goto L_5533274;
L_553320e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533274; }
    goto L_5533212;
L_5533212:
    R(1) = (uint32_t)(LD8((R(10))));
    R(2) = R(10);
    R(8) = (uint32_t)(LD32((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x8ull), R(2));
    R(1) = (uint32_t)((R(8)+R(0)));
    ST64((R(3)+0x30ull), R(1));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x8ull), R(10));
    R(1) = (uint32_t)((R(8)+R(0)));
    goto L_5533270;
L_5533270:
    ST64((R(3)+0x38ull), R(1));
    goto L_5533274;
L_5533274:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_55330f0; }
    goto L_5533280;
L_5533280:
    R(6) = LD64((R(4)+0x30ull));
    goto L_5533285;
L_5533285:
    R(3) = LD64((R(4)+0x38ull));
    R(5) = LD64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_55332a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_55332a0:
    R(2) = LD64((R(1)+0x8ull));
    R(0) = 0x55351e0ull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = R(2);
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_55332c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_55332c0:
    ST64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_5533344; }
    goto L_55332d6;
L_55332d6:
    R(8) = LD64((R(1)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533344; }
    goto L_55332de;
L_55332de:
    ST64((R(4)+0x30ull), R(5));
    R(0) = 0xffffffffffffffffull;
    ST64((R(4)+0x38ull), R(6));
    goto L_55332f0;
L_55332f0:
    { uint64_t a_ = LD8((R(8)+R(0)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0)+0x1ull);
    if (CC_NE(&F)) { goto L_55332f0; }
    goto L_55332fc;
L_55332fc:
    R(5) = (R(0)+0x1ull);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350b8ull); R(4) -= 8; ST64(R(4), 0x5533309ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533327; }
    goto L_5533311;
L_5533311:
    R(8) = LD64((R(3)));
    R(2) = R(5);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350f0ull); R(4) -= 8; ST64(R(4), 0x5533320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(7)), R(6));
    ST8((R(7)+0x8ull), 0x1ull);
    goto L_5533327;
L_5533327:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(4)+0x38ull));
    R(5) = LD64((R(4)+0x30ull));
    R(3) = LD64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_5533344:
    R(0) = LD64((R(1)));
    R(3) = LD64((R(4)+0x40ull));
    ST64((R(2)), R(0));
    ST8((R(2)+0x8ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_5533360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_5533360:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_5533389; }
    goto L_553336f;
L_553336f:
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); R(4) -= 8; ST64(R(4), 0x5533378ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r1_ = c->r[1]; r4_ = c->r[4];  }
    ST8((R(3)+0x8ull), 0x0ull);
    ST64((R(3)), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_5533389:
    ST8((R(1)+0x8ull), 0x0ull);
    ST64((R(1)), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_55333a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_55333a0:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55333bf; }
    goto L_55333a5;
L_55333a5:
    { uint64_t a_ = R(2), b_ = 0x9ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+0x9ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_55333b0;
L_55333b0:
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+R(2))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55333c2; }
    goto L_55333b8;
L_55333b8:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55333b0; }
    goto L_55333bf;
L_55333bf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_55333c2:
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_55333d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_55333d0:
    ST64((R(4)+0x18ull), R(3));
    ST64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    R(7) = (uint32_t)(0x19930520ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553340c; }
    goto L_55333ef;
L_55333ef:
    { uint64_t a_ = LD8((R(2))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553340c; }
    goto L_55333f4;
L_55333f4:
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = LD64((R(0)+0x30ull));
    R(0) = LD64((R(0)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535110ull); R(4) -= 8; ST64(R(4), 0x553340cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_553340c;
L_553340c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553343a; }
    goto L_5533418;
L_5533418:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535078ull); R(4) -= 8; ST64(R(4), 0x5533426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(4)+0x20ull), R(0));
    { uint64_t a_ = LD8((R(3))), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533435; }
    goto L_5533430;
L_5533430:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553343a; }
    goto L_5533435;
L_5533435:
    R(7) = (uint32_t)(0x1994000ull);
    goto L_553343a;
L_553343a:
    R(9) = (R(4)+0x28ull);
    ST64((R(4)+0x28ull), R(7));
    R(2) = (uint32_t)(0x1ull);
    ST64((R(4)+0x30ull), R(6));
    R(1) = (uint32_t)(0xe06d7363ull);
    ST64((R(4)+0x38ull), R(3));
    R(8) = (uint32_t)(0x4ull);
    ST64((R(4)+0x40ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535000ull); R(4) -= 8; ST64(R(4), 0x5533469ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = LD64((R(4)+0x70ull));
    R(6) = LD64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_5533480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_5533480:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x5533489ull); c->r[0] = r0_; c->r[4] = r4_; F_5534930(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(4) -= 8; ST64(R(4), 0x553348eull); c->r[0] = r0_; c->r[4] = r4_; F_5533500(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55334a0; }
    goto L_5533492;
L_5533492:
    R(4) -= 8; ST64(R(4), 0x5533497ull); c->r[0] = r0_; c->r[4] = r4_; F_5533880(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55334a7; }
    goto L_553349b;
L_553349b:
    R(4) -= 8; ST64(R(4), 0x55334a0ull); c->r[0] = r0_; c->r[4] = r4_; F_5533590(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    goto L_55334a0;
L_55334a0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_55334a7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_55334b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_55334b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x55334b9ull); c->r[0] = r0_; c->r[4] = r4_; F_5533740(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_55334d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_55334d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x55334d9ull); c->r[0] = r0_; c->r[4] = r4_; F_5533600(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_55334e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_55334e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55334f2; }
    goto L_55334e8;
L_55334e8:
    R(4) -= 8; ST64(R(4), 0x55334edull); c->r[0] = r0_; c->r[4] = r4_; F_55338f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(4) -= 8; ST64(R(4), 0x55334f2ull); c->r[0] = r0_; c->r[4] = r4_; F_5533590(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    goto L_55334f2;
L_55334f2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_5533500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_5533500:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = 0x5538128ull;
    goto L_5533520;
L_5533520:
    R(1) = (R(3)+R(3)*4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(7)+R(1)*8);
    R(2) = (uint32_t)(0xfa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535068ull); R(4) -= 8; ST64(R(4), 0x5533536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533554; }
    goto L_553353a;
L_553353a:
    { uint64_t a_ = LD32(0x5538150ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x5538150ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5533520; }
    goto L_5533547;
L_5533547:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_5533554:
    R(3) = (uint32_t)(LD32(0x5538150ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553357a; }
    goto L_553355e;
L_553355e:
    goto L_5533560;
L_5533560:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(3)*4);
    R(1) = (R(7)+R(1)*8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535060ull); R(4) -= 8; ST64(R(4), 0x5533570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = LD32(0x5538150ull), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32(0x5538150ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533560; }
    goto L_553357a;
L_553357a:
    R(3) = LD64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_5533590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_5533590:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32(0x5538150ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55335cf; }
    goto L_55335a0;
L_55335a0:
    ST64((R(4)+0x30ull), R(7));
    R(7) = 0x5538128ull;
    goto L_55335b0;
L_55335b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(3)*4);
    R(1) = (R(7)+R(1)*8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535060ull); R(4) -= 8; ST64(R(4), 0x55335c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    { uint64_t a_ = LD32(0x5538150ull), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32(0x5538150ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55335b0; }
    goto L_55335ca;
L_55335ca:
    R(7) = LD64((R(4)+0x30ull));
    goto L_55335cf;
L_55335cf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_55335e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_55335e0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55335f8; }
    goto L_55335e5;
L_55335e5:
    R(0) = 0x5538154ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55335f8; }
    goto L_55335f1;
L_55335f1:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); c->r[0] = r0_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_55335f8:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_5533600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_5533600:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32(0x5538000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533654; }
    goto L_553360f;
L_553360f:
    ST64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535040ull); R(4) -= 8; ST64(R(4), 0x553361aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x553362bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553364f; }
    goto L_5533630;
L_5533630:
    R(0) = 0x5538154ull;
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553364f; }
    goto L_553363c;
L_553363c:
    R(1) = R(3);
    R(3) = LD64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_553364f:
    R(3) = LD64((R(4)+0x20ull));
    goto L_5533654;
L_5533654:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_5533660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_5533660:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32(0x5538000ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553372e; }
    goto L_5533677;
L_5533677:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535058ull); R(4) -= 8; ST64(R(4), 0x553367dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535040ull); R(4) -= 8; ST64(R(4), 0x553368bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533726; }
    goto L_5533698;
L_5533698:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55336f9; }
    goto L_553369d;
L_553369d:
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(2) = 0xffffffffffffffffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x55336b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533726; }
    goto L_55336b4;
L_55336b4:
    R(2) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c0ull); R(4) -= 8; ST64(R(4), 0x55336c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55336de; }
    goto L_55336d2;
L_55336d2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x55336daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5533720;
L_55336de:
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x55336e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553370f; }
    goto L_55336eb;
L_55336eb:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)), 0xfffffffeull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); R(4) -= 8; ST64(R(4), 0x55336f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_55336f9;
L_55336f9:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535050ull); R(4) -= 8; ST64(R(4), 0x5533701ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LD64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_553370f:
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x553371dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(7);
    goto L_5533720;
L_5533720:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); R(4) -= 8; ST64(R(4), 0x5533726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_5533726;
L_5533726:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535050ull); R(4) -= 8; ST64(R(4), 0x553372eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_553372e;
L_553372e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5533734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x5533734ull, "int3"); return;
}

void F_5533740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_5533740:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32(0x5538000ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533754; }
    goto L_553374d;
L_553374d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
L_5533754:
    ST64((R(4)+0x30ull), R(3));
    ST64((R(4)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535058ull); R(4) -= 8; ST64(R(4), 0x5533764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535040ull); R(4) -= 8; ST64(R(4), 0x5533772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533797; }
    goto L_553377b;
L_553377b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55337f8; }
    goto L_5533780;
L_5533780:
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(2) = 0xffffffffffffffffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x5533793ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_553379b; }
    goto L_5533797;
L_5533797:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_55337f8;
L_553379b:
    R(2) = (uint32_t)(0x4ull);
    ST64((R(4)+0x38ull), R(6));
    R(1) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c0ull); R(4) -= 8; ST64(R(4), 0x55337b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x5538000ull));
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55337e0; }
    goto L_55337be;
L_55337be:
    R(2) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x55337c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55337da; }
    goto L_55337cb;
L_55337cb:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)), 0xfffffffeull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = R(6);
    goto L_55337ed;
L_55337da:
    R(1) = (uint32_t)(LD32(0x5538000ull));
    goto L_55337e0;
L_55337e0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x55337e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(6);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_55337ed;
L_55337ed:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); R(4) -= 8; ST64(R(4), 0x55337f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(6) = LD64((R(4)+0x38ull));
    goto L_55337f8;
L_55337f8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535050ull); R(4) -= 8; ST64(R(4), 0x5533800ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LD64((R(4)+0x30ull));
    R(0) = R(7);
    R(7) = LD64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_5533820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_5533820:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x5533829ull); c->r[0] = r0_; c->r[4] = r4_; F_5534cb7(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    ST64((R(4)+0x28ull), R(0));
    R(4) -= 8; ST64(R(4), 0x5533833ull); c->r[0] = r0_; c->r[4] = r4_; F_5534cbd(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    ST64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(4)+0x28ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(4)+0x38ull));
    { uint64_t a_ = LD64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533867; }
    goto L_5533860;
L_5533860:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x5533866ull); c->r[0] = r0_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r4_ = c->r[4];  }
    goto L_5533867;
L_5533867:
    R(0) = LD64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_5533880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_5533880:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x55335e0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535048ull); R(4) -= 8; ST64(R(4), 0x5533891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    ST32(0x5538000ull, (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55338db; }
    goto L_553389c;
L_553389c:
    R(2) = 0x5538154ull;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535038ull); R(4) -= 8; ST64(R(4), 0x55338abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55338c0; }
    goto L_55338af;
L_55338af:
    ST32(0x5538154ull, 0xfffffffeull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_55338c0:
    R(1) = (uint32_t)(LD32(0x5538000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55338db; }
    goto L_55338cb;
L_55338cb:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535030ull); R(4) -= 8; ST64(R(4), 0x55338d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    ST32(0x5538000ull, 0xffffffffull);
    goto L_55338db;
L_55338db:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_55338f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_55338f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32(0x5538000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553390f; }
    goto L_55338ff;
L_55338ff:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535030ull); R(4) -= 8; ST64(R(4), 0x5533905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST32(0x5538000ull, 0xffffffffull);
    goto L_553390f;
L_553390f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_5533920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_5533920:
    R(0) = LD64(0x5535100ull);
    R(2) = 0x5533960ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533956; }
    goto L_5533933;
L_5533933:
    R(0) = LD64((c->gsbase+(0x30ull)));
    R(1) = LD64((R(1)+0x98ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_553394f; }
    goto L_5533949;
L_5533949:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5533956; }
    goto L_553394f;
L_553394f:
    R(1) = (uint32_t)(0xdull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_trap(c, 0x5533954ull, "int"); return;
L_5533956:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_5533960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_5533960:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_5533970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_5533970:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    R(11) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533989; }
    goto L_553397f;
L_553397f:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_5533989:
    ST64((R(4)+0x10ull), R(3));
    ST64((R(4)+0x18ull), R(5));
    R(5) = 0x5530000ull;
    ST64((R(4)), R(7));
    R(7) = LD64((R(2)+0x8ull));
    R(1) = (uint32_t)(LD8((R(7)+R(0))));
    R(2) = (R(7)+R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533a56; }
    goto L_55339ce;
L_55339ce:
    R(0) = LD64((R(11)+0x10ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x20ull), R(6));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(11)));
    R(8) = (uint32_t)(0xffffffffull);
    R(11) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_55339f0;
L_55339f0:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5533a49; }
    goto L_5533a1d;
L_5533a1d:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_55339f0; }
    goto L_5533a49;
L_5533a49:
    R(6) = LD64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533a5b; }
    goto L_5533a56;
L_5533a56:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_5533a5b;
L_5533a5b:
    R(5) = LD64((R(4)+0x18ull));
    R(3) = LD64((R(4)+0x10ull));
    R(7) = LD64((R(4)));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_5533a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_5533a70:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533b4c; }
    goto L_5533a89;
L_5533a89:
    R(6) = LD64((R(2)+0x8ull));
    R(14) = 0x5530000ull;
    R(1) = (uint32_t)(LD8((R(6)+R(0))));
    R(9) = (R(6)+R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(14)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(14)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533b4c; }
    goto L_5533ac2;
L_5533ac2:
    R(0) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_5533ae0;
L_5533ae0:
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(14)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(14)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5533b3c; }
    goto L_5533b10;
L_5533b10:
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(14)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(14)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5533ae0; }
    goto L_5533b3c;
L_5533b3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_5533b4c:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_5533b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_5533b60:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(1));
    ST64((R(0)+0xffffffffffffffe0ull), R(8));
    R(4) -= 8; ST64(R(4), 0x5533b8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(4)+0x50ull);
    R(1) = (uint32_t)(LD32((R(3))));
    R(0) = LD64((R(0)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535110ull); R(4) -= 8; ST64(R(4), 0x5533b9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    goto L_5533ba5;
L_5533ba5:
    R(0) = (uint32_t)(LD32((R(4)+0x40ull)));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_5533bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_5533bb0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    R(3) = (uint32_t)(LD8((R(1))));
    R(10) = (R(1)+0x1ull);
    ST8((R(2)), (uint64_t)(uint8_t)R(3));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = 0x5530000ull;
    R(9) = R(8);
    R(11) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533bfa; }
    goto L_5533bd6;
L_5533bd6:
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_5533bfa;
L_5533bfa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533c09; }
    goto L_5533bff;
L_5533bff:
    R(0) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_5533c09;
L_5533c09:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533c18; }
    goto L_5533c0e;
L_5533c0e:
    R(0) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_5533c18;
L_5533c18:
    { uint64_t a_ = LD8((R(4)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(10)+0x4ull);
    if (CC_NE(&F)) { goto L_5533c85; }
    goto L_5533c23;
L_5533c23:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533c85; }
    goto L_5533c28;
L_5533c28:
    ST32((R(2)+0x10ull), 0x0ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533c7c; }
    goto L_5533c36;
L_5533c36:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533c8b; }
    goto L_5533c61;
L_5533c61:
    R(9) = (uint32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533c76; }
    goto L_5533c69;
L_5533c69:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5533c61; }
    goto L_5533c74;
L_5533c74:
    goto L_5533c8b;
L_5533c76:
    ST32((R(11)+0x10ull), (uint64_t)(uint32_t)R(9));
    goto L_5533c8b;
L_5533c7c:
    R(1) = (uint32_t)(0x7ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x5533c81ull, "int"); return;
L_5533c85:
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_5533c8b;
L_5533c8b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533cb5; }
    goto L_5533c90;
L_5533c90:
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_5533cb5;
L_5533cb5:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_5533cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4];
L_5533cc0:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_5533cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_5533cd0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = LD64((R(1)));
    ST64((R(4)+0x30ull), R(1));
    if (CC_E(&F)) { goto L_5533cef; }
    goto L_5533ce2;
L_5533ce2:
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(1) = LD64((R(0)+R(1)));
    ST64((R(4)+0x30ull), R(1));
    goto L_5533cef;
L_5533cef:
    R(9) = (uint32_t)(0xffffffffull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; ST64(R(4), 0x5533cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; F_55328e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_5533d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_5533d10:
    R(0) = LD64((R(1)));
    R(2) = R(1);
    ST64((R(9)), R(0));
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533d2d; }
    goto L_5533d1f;
L_5533d1f:
    R(1) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(0) = LD64((R(2)));
    R(1) = LD64((R(1)+R(0)));
    ST64((R(9)), R(1));
    goto L_5533d2d;
L_5533d2d:
    R(0) = R(9);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_5533d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_5533d40:
    ST64((R(4)+0x10ull), R(3));
    ST64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(4)+0x2cull)));
    R(7) = R(2);
    R(14) = R(1);
    ST64((R(4)+0x20ull), R(2));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x20ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; ST64(R(4), 0x5533d82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5534040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(12) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5533e65; }
    goto L_5533d8e;
L_5533d8e:
    R(11) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(3) = 0x5530000ull;
    ST64((R(4)+0x60ull), R(15));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LD64((R(7)+0x8ull));
    goto L_5533da5;
L_5533da5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5533dbc; }
    goto L_5533daa;
L_5533daa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_5533dbc; }
    goto L_5533daf;
L_5533daf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_5533dbc;
L_5533dbc:
    R(1) = (uint32_t)(LD8((R(15))));
    R(0) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(3)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(3)+0x51b8ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    ST64((R(7)+0x8ull), R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(3)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(3)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(7)+0x8ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(3)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(3)+0x51b8ull)));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(7)+0x8ull), R(15));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(7)+0x8ull), R(15));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5533da5; }
    goto L_5533e5c;
L_5533e5c:
    R(15) = LD64((R(4)+0x60ull));
    R(3) = (uint32_t)(LD32((R(4)+0x2cull)));
    goto L_5533e65;
L_5533e65:
    R(2) = (R(4)+0x20ull);
    ST64((R(4)+0x20ull), R(7));
    R(1) = R(7);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    ST32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; ST64(R(4), 0x5533e7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_5534040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = LD64((R(4)+0x70ull));
    R(0) = (uint32_t)((R(13)+0x1ull));
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+0x2cull)));
    ST32((R(14)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(14);
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x68ull));
    ST64((R(14)), R(7));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(6));
    ST64((R(14)+0x10ull), R(7));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_5533ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_5533ec0:
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x5538040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0xd0ull), R(0));
    R(10) = LD64((R(4)+0x138ull));
    R(0) = 0x5532430ull;
    x0_ = XLD(0x5536000ull, 16);
    R(11) = R(1);
    x1_ = XLD(0x5536010ull, 16);
    XST((R(4)+0x30ull), x0_, 16);
    x0_ = XLD(0x5536020ull, 16);
    XST((R(4)+0x50ull), x0_, 16);
    x0_ = XLD(0x5536040ull, 16);
    ST64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(4)+0x110ull));
    XST((R(4)+0x40ull), x1_, 16);
    x1_ = XLD(0x5536030ull, 16);
    XST((R(4)+0x60ull), x1_, 16);
    x1_ = XLD(0x5536050ull, 16);
    ST64((R(4)+0x60ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+0x120ull)));
    XST((R(4)+0x70ull), x0_, 16);
    x0_ = XLD(0x5536060ull, 16);
    ST64((R(4)+0x70ull), R(8));
    R(8) = LD64((R(4)+0x130ull));
    ST64((R(4)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(4)+0x140ull)));
    XST((R(4)+0x80ull), x1_, 16);
    R(1) = LD64((R(8)+0x18ull));
    x1_ = XLD(0x5536070ull, 16);
    R(8) = LD64((R(8)+0x20ull));
    { uint64_t a_ = R(1), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(4)+0x88ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+0x128ull)));
    XST((R(4)+0x90ull), x0_, 16);
    x0_ = XLD(0x5536080ull, 16);
    XST((R(4)+0xa0ull), x1_, 16);
    x1_ = XLD(0x5536090ull, 8);
    ST64((R(4)+0xa8ull), R(0));
    R(0) = LD64((R(10)+0x40ull));
    ST64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(10)+0x28ull));
    ST64((R(4)+0x58ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x78ull), R(1));
    R(1) = LD64((R(11)));
    ST64((R(4)+0x80ull), R(2));
    R(2) = LD64((R(10)));
    ST64((R(4)+0x98ull), R(8));
    R(8) = (R(4)+0x30ull);
    ST64((R(4)+0x20ull), R(0));
    XST((R(4)+0xb0ull), x0_, 16);
    XST((R(4)+0xc0ull), x1_, 8);
    ST64((R(4)+0x90ull), 0x19930520ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535028ull); R(4) -= 8; ST64(R(4), 0x553401cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(4)+0xd0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x553402cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_5534910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_5534040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_5534040:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    R(9) = LD64((R(1)+0x10ull));
    R(6) = 0x5530000ull;
    R(3) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(0) = R(1);
    ST64((R(1)+0x8ull), R(9));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x8ull), R(9));
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    R(11) = (R(9)+0x4ull);
    ST64((R(0)+0x8ull), R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(9))));
    ST64((R(0)+0x8ull), R(11));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534224; }
    goto L_55340e9;
L_55340e9:
    goto L_55340f0;
L_55340f0:
    R(1) = (uint32_t)(LD8((R(11))));
    R(8) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    R(8) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = (uint32_t)(LD32((R(11)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(0)+0x8ull), R(11));
    R(8) = R(11);
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    R(8) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST64((R(0)+0x8ull), R(8));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = (uint32_t)(LD32((R(11)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST64((R(0)+0x8ull), R(11));
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(0)+0x8ull), R(11));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55340f0; }
    goto L_5534224;
L_5534224:
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_5534230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_5534230:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    ST64((R(1)), R(2));
    R(4) -= 8; ST64(R(4), 0x5534241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_5534252; }
    goto L_5534247;
L_5534247:
    R(4) -= 8; ST64(R(4), 0x553424cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(0)+0x58ull));
    goto L_5534254;
L_5534252:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5534254;
L_5534254:
    ST64((R(3)+0x8ull), R(1));
    R(4) -= 8; ST64(R(4), 0x553425dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(0)+0x58ull), R(3));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_5534270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_5534270:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(4) -= 8; ST64(R(4), 0x5534282ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(7), b_ = LD64((R(0)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55342a7; }
    goto L_5534288;
L_5534288:
    R(4) -= 8; ST64(R(4), 0x553428dull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55342a7; }
    goto L_5534296;
L_5534296:
    R(3) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55342ae; }
    goto L_553429f;
L_553429f:
    R(0) = R(3);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534296; }
    goto L_55342a7;
L_55342a7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350e0ull); R(4) -= 8; ST64(R(4), 0x55342adull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x55342adull, "int3"); return;
L_55342ae:
    R(4) -= 8; ST64(R(4), 0x55342b3ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x58ull), R(3));
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_55342d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_55342d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x55342d9ull); c->r[0] = r0_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_55342f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_55342f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x55342f9ull); c->r[0] = r0_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_5534310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_5534310:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x553431eull); c->r[3] = r3_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x60ull), R(3));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_5534330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_5534330:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x553433eull); c->r[3] = r3_; c->r[4] = r4_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x68ull), R(3));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_5534350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_5534350:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(9)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffccull), R(14));
    R(7) = R(9);
    ST64((R(0)+0xffffffffffffffd4ull), R(14));
    R(6) = R(8);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(14));
    R(5) = R(1);
    ST8((R(0)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(0)+0x8ull), R(2));
    R(4) -= 8; ST64(R(4), 0x553438cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST64((R(0)+0x60ull), R(3));
    R(3) = LD64((R(5)+0x38ull));
    R(4) -= 8; ST64(R(4), 0x5534399ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST64((R(0)+0x68ull), R(3));
    R(4) -= 8; ST64(R(4), 0x55343a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LD64((R(7)+0x38ull));
    R(2) = (R(4)+0x40ull);
    R(9) = LD64((R(7)+0x10ull));
    R(8) = LD64((R(7)+0x8ull));
    ST8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(LD32((R(9))));
    R(4) -= 8; ST64(R(4), 0x55343c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_5533bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST8((R(4)+0x38ull), (uint64_t)(uint8_t)R(14));
    R(0) = (R(4)+0x40ull);
    ST64((R(4)+0x30ull), R(14));
    R(2) = (R(4)+0x80ull);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    R(9) = R(7);
    R(8) = R(6);
    ST64((R(4)+0x20ull), R(0));
    R(1) = R(5);
    R(4) -= 8; ST64(R(4), 0x55343f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_55321c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(4) = R(11);
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_5534410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_5534410:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534463; }
    goto L_553441a;
L_553441a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_5534443; }
    goto L_553441f;
L_553441f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_5534436; }
    goto L_5534424;
L_5534424:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534492; }
    goto L_5534429;
L_5534429:
    R(4) -= 8; ST64(R(4), 0x553442eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_55334d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_5534436:
    R(4) -= 8; ST64(R(4), 0x553443bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_55334b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_5534443:
    R(4) -= 8; ST64(R(4), 0x5534448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_5533480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534453; }
    goto L_553444c;
L_553444c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_5534453:
    { uint64_t a_ = LD32(0x5538158ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x5538158ull, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_5534463:
    R(0) = (uint32_t)(LD32(0x5538158ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_5534476; }
    goto L_553446d;
L_553446d:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_5534476:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST32(0x5538158ull, (uint64_t)(uint32_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; ST64(R(4), 0x5534489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_55334e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_5534492;
L_5534492:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_55344a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_55344a0:
    ST64((R(4)+0x8ull), R(3));
    ST64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_55344c1; }
    goto L_55344bc;
L_55344bc:
    R(4) -= 8; ST64(R(4), 0x55344c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_5534be0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_55344c1;
L_55344c1:
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(3) = LD64((R(4)+0x30ull));
    R(6) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_5534410(c); return;
}

void F_55344f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_55344f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    ST32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(2)));
    R(0) = R(1);
    R(4) -= 8; ST64(R(4), 0x553450eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_5534600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; ST64(R(4), 0x5534510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; ST64(R(4), 0x5534515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_5534630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = LD64((R(4)+0x38ull));
    R(2) = LD64((R(2)));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; ST64(R(4), 0x553452bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_5534600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_5534540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_5534540:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    ST32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(2)));
    R(0) = R(1);
    R(4) -= 8; ST64(R(4), 0x553455eull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; F_5534600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; ST64(R(4), 0x5534560ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; ST64(R(4), 0x5534565ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; F_5534630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_5534570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_5534570:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    R(2) = LD64((R(4)+0x38ull));
    R(2) = LD64((R(2)));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; ST64(R(4), 0x5534591ull); c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_5534600(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_55345a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_55345a0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    ST64((R(4)+0x40ull), R(8));
    ST32((R(4)+0x48ull), (uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(1);
    R(4) -= 8; ST64(R(4), 0x55345c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_5534600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; ST64(R(4), 0x55345caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(4) -= 8; ST64(R(4), 0x55345cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_5534630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(4)+0x38ull));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; ST64(R(4), 0x55345e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_5534600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_5534600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_5534600:
    ST64((R(4)+0x8ull), R(1));
    ST64((R(4)+0x18ull), R(2));
    ST32((R(4)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(9) = 0x19930520ull;
    c->r[9] = r9_; TAIL F_5534620(c); return;
}

void F_5534620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_5534620:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_5534630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_5534630:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_5534640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_5534640:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x55360a0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534662; }
    goto L_5534658;
L_5534658:
    R(2) = (uint32_t)(0x18ull);
    R(4) -= 8; ST64(R(4), 0x5534662ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_5534670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_5534662;
L_5534662:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_5534670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_5534670:
    rt_xfl = rt_flags(&F); TAIL F_5534ca0(c); return;
}

void F_5534680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_5534680:
    R(1) = (uint32_t)(0x2ull);
    c->r[1] = r1_; rt_trap(c, 0x5534685ull, "int"); return;
}

void F_5534690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_5534690:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(9)+0x38ull));
    R(1) = R(2);
    R(2) = R(9);
    R(4) -= 8; ST64(R(4), 0x55346a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_55346b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_55346b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_55346b0:
    ST64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55346db; }
    goto L_55346c6;
L_55346c6:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x4ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_55346de;
L_55346db:
    R(10) = R(7);
    goto L_55346de;
L_55346de:
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(4)+0x30ull), R(3));
    ST64((R(4)+0x38ull), R(5));
    R(8) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(8), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8))));
    R(1) = (uint32_t)(LD8((R(8)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_5534710; }
    goto L_5534703;
L_5534703:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553471b; }
    goto L_5534708;
L_5534708:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_553480d;
L_5534710:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_5534723; }
    goto L_553471b;
L_553471b:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5534811;
L_5534723:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_553475c; }
    goto L_553473a;
L_553473a:
    goto L_5534740;
L_5534740:
    R(0) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534756; }
    goto L_553474f;
L_553474f:
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_5534756;
L_5534756:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5534740; }
    goto L_553475c;
L_553475c:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534811; }
    goto L_5534768;
L_5534768:
    R(5) = 0x5530000ull;
    goto L_5534770;
L_5534770:
    R(0) = (uint32_t)(LD8((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5534794; }
    goto L_553477b;
L_553477b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5534794; }
    goto L_5534786;
L_5534786:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_55347b8; }
    goto L_5534794;
L_5534794:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534808; }
    goto L_5534798;
L_5534798:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_55347c7; }
    goto L_553479c;
L_553479c:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_55347c0; }
    goto L_55347aa;
L_55347aa:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_55347c0; }
    goto L_55347b8;
L_55347b8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534839; }
    goto L_55347be;
L_55347be:
    goto L_55347c7;
L_55347c0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_5534839; }
    goto L_55347c7;
L_55347c7:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(0)+R(5)+0x4854ull)));
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0x4840ull)));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x55347deull: goto L_55347de;
    case 0x55347e5ull: goto L_55347e5;
    case 0x55347ecull: goto L_55347ec;
    case 0x55347f3ull: goto L_55347f3;
    case 0x5534839ull: goto L_5534839;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_55347de:
    R(0) = (uint32_t)(0x1ull);
    goto L_55347f8;
L_55347e5:
    R(0) = (uint32_t)(0x2ull);
    goto L_55347f8;
L_55347ec:
    R(0) = (uint32_t)(0x3ull);
    goto L_55347f8;
L_55347f3:
    R(0) = (uint32_t)(0x5ull);
    goto L_55347f8;
L_55347f8:
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_5534770; }
    goto L_5534806;
L_5534806:
    goto L_5534811;
L_5534808:
    R(9) = (uint32_t)(LD8((R(8)+0x1ull)));
    goto L_553480d;
L_553480d:
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_5534811;
L_5534811:
    R(1) = (R(9)+R(7));
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+R(10))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(5) = LD64((R(4)+0x38ull));
    R(3) = LD64((R(4)+0x30ull));
    R(6) = LD64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_5534910(c); return;
L_5534839:
    R(4) -= 8; ST64(R(4), 0x553483eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_5534680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x553483eull, "int3"); return;
}

void F_5534880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_5534880:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(9)+0x38ull));
    R(6) = R(2);
    R(14) = R(8);
    R(5) = R(1);
    R(2) = R(9);
    R(1) = R(6);
    R(7) = R(9);
    R(3) = (uint32_t)(LD32((R(10))));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (R(3)+0x4ull);
    R(4) -= 8; ST64(R(4), 0x55348b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_55346b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD8((R(5)+0x4ull)), b_ = 0x66ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55348e2; }
    goto L_55348c7;
L_55348c7:
    R(9) = R(7);
    R(8) = R(14);
    R(2) = R(6);
    R(1) = R(5);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_5534cab(c); return;
L_55348e2:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_5534910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4];
L_5534910:
    { uint64_t a_ = R(1), b_ = LD64(0x5538040ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534929; }
    goto L_5534919;
L_5534919:
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    unsigned k_ = n_ % 64; r_ = ROL64(a_, k_);
    rt_rotflags(&F, r_, 64, 1);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0xffffull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534925; }
    goto L_5534924;
L_5534924:
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; return;
L_5534925:
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    unsigned k_ = n_ % 64; r_ = ROR64(a_, k_);
    rt_rotflags(&F, r_, 64, 0);
    R(1) = r_;
    } }
    goto L_5534929;
L_5534929:
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[4] = r4_; TAIL F_5534680(c); return;
}

void F_5534930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_5534930:
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x38ull), R(3));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x6c65746eull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x49656e69ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x756e6547ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(0x0ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_NE(&F)) { goto L_55349cb; }
    goto L_553496d;
L_553496d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfff3ff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64(0x5538090ull, 0x8000ull);
    ST64(0x5538098ull, 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106c0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55349b7; }
    goto L_553498f;
L_553498f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20660ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55349b7; }
    goto L_5534996;
L_5534996:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20670ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_55349b7; }
    goto L_553499d;
L_553499d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffcf9b0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_55349cb; }
    goto L_55349a7;
L_55349a7:
    R(1) = 0x100010001ull;
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(R(0)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_55349cb; }
    goto L_55349b7;
L_55349b7:
    R(8) = (uint32_t)(LD32(0x553815cull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32(0x553815cull, (uint64_t)(uint32_t)R(8));
    goto L_55349d2;
L_55349cb:
    R(8) = (uint32_t)(LD32(0x553815cull));
    goto L_55349d2;
L_55349d2:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x40ull), R(5));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5534a3d; }
    goto L_55349e5;
L_55349e5:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x7ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x9ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534a04; }
    goto L_55349f9;
L_55349f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32(0x553815cull, (uint64_t)(uint32_t)R(8));
    goto L_5534a04;
L_5534a04:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5534a18; }
    goto L_5534a09;
L_5534a09:
    R(0) = (uint32_t)(0x7ull);
    R(1) = (uint32_t)(0x1ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_5534a18;
L_5534a18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x24ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5534a2a; }
    goto L_5534a1e;
L_5534a1e:
    R(0) = (uint32_t)(0x24ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_5534a2a;
L_5534a2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x29ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_5534a42; }
    goto L_5534a30;
L_5534a30:
    R(0) = (uint32_t)(0x29ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_5534a42;
L_5534a3d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_5534a42;
L_5534a42:
    R(0) = LD64(0x55380a0ull);
    R(3) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32(0x5538088ull, 0x1ull);
    ST32(0x553808cull, 0x2ull);
    ST64(0x55380a0ull, R(0));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x14ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534a92; }
    goto L_5534a73;
L_5534a73:
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffefull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32(0x5538088ull, 0x2ull);
    ST64(0x55380a0ull, R(0));
    ST32(0x553808cull, 0x6ull);
    goto L_5534a92;
L_5534a92:
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534bc8; }
    goto L_5534a9c;
L_5534a9c:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_xgetbv(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(4)+0x30ull), R(2));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1cull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534ba4; }
    goto L_5534ab7;
L_5534ab7:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534ba4; }
    goto L_5534ac6;
L_5534ac6:
    R(0) = (uint32_t)(LD32(0x553808cull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32(0x5538088ull, 0x3ull);
    ST32(0x553808cull, (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534b4a; }
    goto L_5534ae5;
L_5534ae5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32(0x5538088ull, 0x5ull);
    ST32(0x553808cull, (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xd0030000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LD64(0x55380a0ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffdull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64(0x55380a0ull, R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xd0030000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534b51; }
    goto L_5534b1a;
L_5534b1a:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534b4a; }
    goto L_5534b25;
L_5534b25:
    R(0) = LD64(0x55380a0ull);
    { uint64_t a_ = LD32(0x553808cull), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32(0x553808cull, r_);
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffdbull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32(0x5538088ull, 0x6ull);
    ST64(0x55380a0ull, R(0));
    goto L_5534b51;
L_5534b4a:
    R(0) = LD64(0x55380a0ull);
    goto L_5534b51;
L_5534b51:
    { uint64_t v_ = (uint64_t)(uint32_t)R(5); unsigned n_ = (unsigned)(0x17ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534b63; }
    goto L_5534b57;
L_5534b57:
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x18ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ & ~(1ull << n_);
    }
    ST64(0x55380a0ull, R(0));
    goto L_5534b63;
L_5534b63:
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x13ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534ba4; }
    goto L_5534b6a;
L_5534b6a:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534ba4; }
    goto L_5534b75;
L_5534b75:
    R(1) = LD64(0x55380a0ull);
    { uint64_t a_ = R(1), b_ = 0xfffffffffeffffd0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    ST32(0x5538160ull, (uint64_t)(uint32_t)R(0));
    ST64(0x55380a0ull, R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_5534ba4; }
    goto L_5534b99;
L_5534b99:
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffbfull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64(0x55380a0ull, R(1));
    goto L_5534ba4;
L_5534ba4:
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x15ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534bc8; }
    goto L_5534bab;
L_5534bab:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534bc8; }
    goto L_5534bb1;
L_5534bb1:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x13ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_5534bc8; }
    goto L_5534bbd;
L_5534bbd:
    { uint64_t a_ = LD64(0x55380a0ull), b_ = 0xffffffffffffff7full, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64(0x55380a0ull, r_);
    }
    goto L_5534bc8;
L_5534bc8:
    R(5) = LD64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_5534be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_5534be0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x5538040ull);
    R(3) = 0x2b992ddfa232ull;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534c0c; }
    goto L_5534bfc;
L_5534bfc:
    R(0) = (~R(0)) & ~0ull;
    ST64(0x5538080ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_5534c0c:
    R(1) = (R(4)+0x40ull);
    ST64((R(4)+0x40ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535008ull); R(4) -= 8; ST64(R(4), 0x5534c20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = LD64((R(4)+0x40ull));
    ST64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535010ull); R(4) -= 8; ST64(R(4), 0x5534c30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(4)+0x20ull), r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535018ull); R(4) -= 8; ST64(R(4), 0x5534c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x48ull);
    { uint64_t a_ = LD64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(4)+0x20ull), r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535020ull); R(4) -= 8; ST64(R(4), 0x5534c4full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = LD64((R(4)+0x48ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = LD64((R(4)+0x20ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0xffffffffffffull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x2b992ddfa233ull;
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(0);
    }
    ST64(0x5538040ull, R(1));
    R(1) = (~R(1)) & ~0ull;
    ST64(0x5538080ull, R(1));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_5534ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_5534ca0:
    goto L_5534ca5;
L_5534ca5:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350c8ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534cab(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_5534cab:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535098ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534cb1(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_5534cb1:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350a0ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534cb7(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_5534cb7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350a8ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534cbd(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_5534cbd:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535090ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_5534cd0:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535088ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_5534cf0:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64;
L_5534d10:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x5535110ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_5534d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5];
L_5534d20:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    ST64((R(5)+0x30ull), R(1));
    { uint64_t a_ = LD8((R(5)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534da1; }
    goto L_5534d34;
L_5534d34:
    R(0) = LD64((R(5)+0x30ull));
    R(1) = LD64((R(0)));
    ST64((R(5)+0x28ull), R(1));
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534da1; }
    goto L_5534d4b;
L_5534d4b:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534da1; }
    goto L_5534d55;
L_5534d55:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534d7c; }
    goto L_5534d62;
L_5534d62:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x19930521ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534d7c; }
    goto L_5534d6f;
L_5534d6f:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x19930522ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534da1; }
    goto L_5534d7c;
L_5534d7c:
    R(4) -= 8; ST64(R(4), 0x5534d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(5)+0x28ull));
    ST64((R(0)+0x20ull), R(1));
    R(0) = LD64((R(5)+0x30ull));
    R(3) = LD64((R(0)+0x8ull));
    R(4) -= 8; ST64(R(4), 0x5534d96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(0)+0x28ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x55350d8ull); R(4) -= 8; ST64(R(4), 0x5534da0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_5534da1;
L_5534da1:
    ST32((R(5)+0x20ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(5)+0x20ull)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_5534dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_5534dc0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(4) -= 8; ST64(R(4), 0x5534dceull); c->r[4] = r4_; c->r[5] = r5_; F_5533660(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST32((R(0)), 0xfffffffeull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_5534de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9];
L_5534de0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(9) = (R(5)+0x20ull);
    R(8) = (uint32_t)(LD32((R(5)+0xf0ull)));
    R(2) = LD64((R(5)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x5534dfdull); c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; F_55328b0(c); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_5534e05(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5];
L_5534e05:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(1) = LD64((R(5)+0x48ull));
    R(4) -= 8; ST64(R(4), 0x5534e18ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5534270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(5)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534e63; }
    goto L_5534e1e;
L_5534e1e:
    R(3) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(3))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534e63; }
    goto L_5534e2a;
L_5534e2a:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534e63; }
    goto L_5534e30;
L_5534e30:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534e4b; }
    goto L_5534e39;
L_5534e39:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930521ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534e4b; }
    goto L_5534e42;
L_5534e42:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930522ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_5534e63; }
    goto L_5534e4b;
L_5534e4b:
    R(1) = LD64((R(3)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x5534e54ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5531080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_5534e63; }
    goto L_5534e58;
L_5534e58:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x5534e62ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5531000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_5534e63;
L_5534e63:
    R(4) -= 8; ST64(R(4), 0x5534e68ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(5)+0x78ull));
    ST64((R(0)+0x20ull), R(1));
    R(4) -= 8; ST64(R(4), 0x5534e75ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(5)+0x80ull));
    ST64((R(0)+0x28ull), R(1));
    R(4) -= 8; ST64(R(4), 0x5534e85ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (uint32_t)(LD32((R(5)+0x30ull)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_5534ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_5534ea0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(4) -= 8; ST64(R(4), 0x5534eaeull); c->r[4] = r4_; c->r[5] = r5_; F_55310f0(c); r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_5534eb6(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_5534eb6:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(4) -= 8; ST64(R(4), 0x5534ec4ull); c->r[4] = r4_; c->r[5] = r5_; F_5533820(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_5534ed2; }
    goto L_5534eca;
L_5534eca:
    R(4) -= 8; ST64(R(4), 0x5534ecfull); c->r[4] = r4_; c->r[5] = r5_; F_5533820(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    goto L_5534ed2;
L_5534ed2:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_5534ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_5534ee0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    ST64((R(5)+0x48ull), R(1));
    R(4) -= 8; ST64(R(4), 0x5534ef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x80ull));
    ST64((R(0)+0x70ull), R(1));
    R(7) = LD64((R(5)+0x98ull));
    R(3) = LD64((R(7)+0x8ull));
    R(4) -= 8; ST64(R(4), 0x5534f0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(0)+0x60ull), R(3));
    R(0) = LD64((R(5)+0x48ull));
    R(1) = LD64((R(0)));
    R(3) = LD64((R(1)+0x38ull));
    R(4) -= 8; ST64(R(4), 0x5534f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(0)+0x68ull), R(3));
    R(4) -= 8; ST64(R(4), 0x5534f2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5533660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(5)+0xb8ull)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x48ull));
    ST8((R(4)+0x38ull), 0x1ull);
    ST64((R(4)+0x30ull), 0x0ull);
    ST32((R(4)+0x28ull), 0x0ull);
    R(0) = LD64((R(5)+0xa0ull));
    ST64((R(4)+0x20ull), R(0));
    R(9) = R(7);
    R(8) = LD64((R(5)+0x90ull));
    R(2) = LD64((R(5)+0x88ull));
    R(1) = LD64((R(1)));
    R(4) -= 8; ST64(R(4), 0x5534f73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_55321c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(4) -= 8; ST64(R(4), 0x5534f78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_5533820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(0)+0x70ull), 0x0ull);
    ST32((R(5)+0x40ull), 0x1ull);
    ST32((R(5)+0x44ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(5)+0x44ull)));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}
