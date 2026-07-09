#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_007F05B8
// Address: 0x7f05b8 - 0x7f07a0
void sub_007F05B8_0x7f05b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F05B8_0x7f05b8");
#endif

    switch (ctx->pc) {
        case 0x7f0658u: goto label_7f0658;
        case 0x7f06a8u: goto label_7f06a8;
        case 0x7f06d0u: goto label_7f06d0;
        case 0x7f0708u: goto label_7f0708;
        case 0x7f0760u: goto label_7f0760;
        default: break;
    }

    ctx->pc = 0x7f05b8u;

    // 0x7f05b8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7f05b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7f05bc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7f05bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f05c0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7f05c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7f05c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7f05c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f05c8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7f05c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7f05cc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7f05ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f05d0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7f05d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7f05d4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7f05d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7f05d8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7f05d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f05dc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7f05dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7f05e0: 0x1217c2  srl         $v0, $s2, 31
    ctx->pc = 0x7f05e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x7f05e4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7f05e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7f05e8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7f05e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7f05ec: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7f05ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7f05f0: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x7f05f0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
    // 0x7f05f4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7f05f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7f05f8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7f05f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f05fc: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x7f05fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x7f0600: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f0600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f0604: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x7f0604u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x7f0608: 0x2450b950  addiu       $s0, $v0, -0x46B0
    ctx->pc = 0x7f0608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949200));
    // 0x7f060c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x7f060cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x7f0610: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7f0610u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0614: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7f0614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7f0618: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7f0618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f061c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f061cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7f0620: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7f0620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0624: 0x26130008  addiu       $s3, $s0, 0x8
    ctx->pc = 0x7f0624u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7f0628: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7f0628u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f062c: 0xc6e20004  lwc1        $f2, 0x4($s7)
    ctx->pc = 0x7f062cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f0630: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x7f0630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f0634: 0xc6e00008  lwc1        $f0, 0x8($s7)
    ctx->pc = 0x7f0634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0638: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x7f0638u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x7f063c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7f063cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7f0640: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x7f0640u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7f0644: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f0644u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7f0648: 0x46020583  div.s       $f22, $f0, $f2
    ctx->pc = 0x7f0648u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[22] = ctx->f[0] / ctx->f[2];
    // 0x7f064c: 0x46020d43  div.s       $f21, $f1, $f2
    ctx->pc = 0x7f064cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[21] = ctx->f[1] / ctx->f[2];
    // 0x7f0650: 0xc1fc0e4  jal         func_7F0390
    ctx->pc = 0x7F0650u;
    SET_GPR_U32(ctx, 31, 0x7F0658u);
    ctx->pc = 0x7F0654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0650u;
    // 0x7f0654: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0390u, 0x7F0650u, 0x7F0658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0658u;
label_7f0658:
    // 0x7f0658: 0x2642fffe  addiu       $v0, $s2, -0x2
    ctx->pc = 0x7f0658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x7f065c: 0x1250c0  sll         $t2, $s2, 3
    ctx->pc = 0x7f065cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7f0660: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7f0660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7f0664: 0x1502821  addu        $a1, $t2, $s0
    ctx->pc = 0x7f0664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x7f0668: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x7f0668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7f066c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x7f066cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7f0670: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7f0670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0674: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7f0674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f0678: 0x1445021  addu        $t2, $t2, $a0
    ctx->pc = 0x7f0678u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x7f067c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7f067cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0680: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x7f0680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x7f0684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f0684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0688: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7f0688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f068c: 0x26c70008  addiu       $a3, $s6, 0x8
    ctx->pc = 0x7f068cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x7f0690: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7f0690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0694: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7f0694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0698: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f0698u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f069c: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x7f069cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x7f06a0: 0xc1fc11e  jal         func_7F0478
    ctx->pc = 0x7F06A0u;
    SET_GPR_U32(ctx, 31, 0x7F06A8u);
    ctx->pc = 0x7F06A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F06A0u;
    // 0x7f06a4: 0xc6ec0000  lwc1        $f12, 0x0($s7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0478u, 0x7F06A0u, 0x7F06A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F06A8u;
label_7f06a8:
    // 0x7f06a8: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x7f06a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7f06ac: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x7f06acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7f06b0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7F06B0u;
    {
        const bool branch_taken_0x7f06b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F06B0u;
        // 0x7f06b4: 0xc6f40000  lwc1        $f20, 0x0($s7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f06b0) {
            ctx->pc = 0x7F0728u;
            goto label_7f0728;
        }
    }
    ctx->pc = 0x7F06B8u;
    // 0x7f06b8: 0xafb10014  sw          $s1, 0x14($sp)
    ctx->pc = 0x7f06b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
    // 0x7f06bc: 0x26140010  addiu       $s4, $s0, 0x10
    ctx->pc = 0x7f06bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7f06c0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7f06c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7f06c4: 0x26d10018  addiu       $s1, $s6, 0x18
    ctx->pc = 0x7f06c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x7f06c8: 0x26d00010  addiu       $s0, $s6, 0x10
    ctx->pc = 0x7f06c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x7f06cc: 0x0  nop
    ctx->pc = 0x7f06ccu;
    // NOP
label_7f06d0:
    // 0x7f06d0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f06d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7f06d4: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x7f06d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7f06d8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F06D8u;
    {
        const bool branch_taken_0x7f06d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f06d8) {
            ctx->pc = 0x7F06DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F06D8u;
            // 0x7f06dc: 0x4616a500  add.s       $f20, $f20, $f22 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F06E4u;
            goto label_7f06e4;
        }
    }
    ctx->pc = 0x7F06E0u;
    // 0x7f06e0: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x7f06e0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
label_7f06e4:
    // 0x7f06e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f06e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f06e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7f06e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f06ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7f06ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f06f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7f06f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f06f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7f06f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7f06f8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7f06f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f06fc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7f06fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f0700: 0xc1fc11e  jal         func_7F0478
    ctx->pc = 0x7F0700u;
    SET_GPR_U32(ctx, 31, 0x7F0708u);
    ctx->pc = 0x7F0704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0700u;
    // 0x7f0704: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0478u, 0x7F0700u, 0x7F0708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0708u;
label_7f0708:
    // 0x7f0708: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x7f0708u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x7f070c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7f070cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f0710: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x7f0710u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x7f0714: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7f0714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7f0718: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f0718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7f071c: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x7f071cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7f0720: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7F0720u;
    {
        const bool branch_taken_0x7f0720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F0724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0720u;
        // 0x7f0724: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0720) {
            ctx->pc = 0x7F06D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f06d0;
        }
    }
    ctx->pc = 0x7F0728u;
label_7f0728:
    // 0x7f0728: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7f0728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7f072c: 0x1e38c0  sll         $a3, $fp, 3
    ctx->pc = 0x7f072cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x7f0730: 0x2484b948  addiu       $a0, $a0, -0x46B8
    ctx->pc = 0x7f0730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949192));
    // 0x7f0734: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x7f0734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7f0738: 0xc6ec0008  lwc1        $f12, 0x8($s7)
    ctx->pc = 0x7f0738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f073c: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7f073cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7f0740: 0x24e60008  addiu       $a2, $a3, 0x8
    ctx->pc = 0x7f0740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x7f0744: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x7f0744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7f0748: 0x2c73821  addu        $a3, $s6, $a3
    ctx->pc = 0x7f0748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 7)));
    // 0x7f074c: 0x2c63021  addu        $a2, $s6, $a2
    ctx->pc = 0x7f074cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x7f0750: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x7f0750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f0754: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7f0754u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0758: 0xc1fc11e  jal         func_7F0478
    ctx->pc = 0x7F0758u;
    SET_GPR_U32(ctx, 31, 0x7F0760u);
    ctx->pc = 0x7F075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0758u;
    // 0x7f075c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0478u, 0x7F0758u, 0x7F0760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0760u;
label_7f0760:
    // 0x7f0760: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7f0760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7f0764: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7f0764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7f0768: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7f0768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7f076c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7f076cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7f0770: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7f0770u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7f0774: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7f0774u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f0778: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7f0778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f077c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7f077cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f0780: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7f0780u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f0784: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f0784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f0788: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x7f0788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7f078c: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x7f078cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7f0790: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x7f0790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f0794: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0794u;
        // 0x7f0798: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F079Cu;
    // 0x7f079c: 0x0  nop
    ctx->pc = 0x7f079cu;
    // NOP
}
