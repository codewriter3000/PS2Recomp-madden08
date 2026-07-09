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

// Function: FUN_005b7838
// Address: 0x5b7838 - 0x5b798c
void FUN_005b7838_0x5b7838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b7838_0x5b7838");
#endif

    switch (ctx->pc) {
        case 0x5b787cu: goto label_5b787c;
        case 0x5b78a4u: goto label_5b78a4;
        case 0x5b78ecu: goto label_5b78ec;
        case 0x5b7954u: goto label_5b7954;
        case 0x5b7968u: goto label_5b7968;
        default: break;
    }

    ctx->pc = 0x5b7838u;

    // 0x5b7838: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b7838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b783c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b783cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5b7840: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b7844: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b7844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7848: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b7848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b784c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b784cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5b7850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b7854: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5b7854u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5b7858: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5b7858u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5b785c: 0x92420229  lbu         $v0, 0x229($s2)
    ctx->pc = 0x5b785cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 553)));
    // 0x5b7860: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5B7860u;
    {
        const bool branch_taken_0x5b7860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7860u;
        // 0x5b7864: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7860) {
            ctx->pc = 0x5B796Cu;
            goto label_5b796c;
        }
    }
    ctx->pc = 0x5B7868u;
    // 0x5b7868: 0x26530208  addiu       $s3, $s2, 0x208
    ctx->pc = 0x5b7868u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x5b786c: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x5b786cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5b7870: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x5b7870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5b7874: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B7874u;
    SET_GPR_U32(ctx, 31, 0x5B787Cu);
    ctx->pc = 0x5B7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7874u;
    // 0x5b7878: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7874u, 0x5B787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B787Cu;
label_5b787c:
    // 0x5b787c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b787cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7880: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7884: 0x18800027  blez        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5B7884u;
    {
        const bool branch_taken_0x5b7884 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7884u;
        // 0x5b7888: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7884) {
            ctx->pc = 0x5B7924u;
            goto label_5b7924;
        }
    }
    ctx->pc = 0x5B788Cu;
    // 0x5b788c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b788cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b7890: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b7890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5b7894: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B7894u;
    {
        const bool branch_taken_0x5b7894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b7894) {
            ctx->pc = 0x5B78ACu;
            goto label_5b78ac;
        }
    }
    ctx->pc = 0x5B789Cu;
    // 0x5b789c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B789Cu;
    SET_GPR_U32(ctx, 31, 0x5B78A4u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B789Cu, 0x5B78A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B78A4u;
label_5b78a4:
    // 0x5b78a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B78A4u;
    {
        const bool branch_taken_0x5b78a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B78A4u;
        // 0x5b78a8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b78a4) {
            ctx->pc = 0x5B78B4u;
            goto label_5b78b4;
        }
    }
    ctx->pc = 0x5B78ACu;
label_5b78ac:
    // 0x5b78ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b78acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b78b0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b78b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_5b78b4:
    // 0x5b78b4: 0xc6220024  lwc1        $f2, 0x24($s1)
    ctx->pc = 0x5b78b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b78b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b78b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b78bc: 0x0  nop
    ctx->pc = 0x5b78bcu;
    // NOP
    // 0x5b78c0: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x5b78c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b78c4: 0x0  nop
    ctx->pc = 0x5b78c4u;
    // NOP
    // 0x5b78c8: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x5B78C8u;
    {
        const bool branch_taken_0x5b78c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b78c8) {
            ctx->pc = 0x5B78CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B78C8u;
            // 0x5b78cc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7904u;
            goto label_5b7904;
        }
    }
    ctx->pc = 0x5B78D0u;
    // 0x5b78d0: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x5b78d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b78d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b78d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b78d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b78d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b78dc: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x5b78dcu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[2];
    // 0x5b78e0: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x5b78e0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5b78e4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B78E4u;
    SET_GPR_U32(ctx, 31, 0x5B78ECu);
    ctx->pc = 0x5B78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B78E4u;
    // 0x5b78e8: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B78E4u, 0x5B78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B78ECu;
label_5b78ec:
    // 0x5b78ec: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B78ECu;
    {
        const bool branch_taken_0x5b78ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b78ec) {
            ctx->pc = 0x5B78F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B78ECu;
            // 0x5b78f0: 0x4614a802  mul.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7908u;
            goto label_5b7908;
        }
    }
    ctx->pc = 0x5B78F4u;
    // 0x5b78f4: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x5b78f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x5b78f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b78f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b78fc: 0x0  nop
    ctx->pc = 0x5b78fcu;
    // NOP
    // 0x5b7900: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5b7900u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_5b7904:
    // 0x5b7904: 0x4614a802  mul.s       $f0, $f21, $f20
    ctx->pc = 0x5b7904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_5b7908:
    // 0x5b7908: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b7908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5b790c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b790cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b7910: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7914: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7918: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b7918u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b791c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b791cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b7920: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x5b7920u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_5b7924:
    // 0x5b7924: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7928: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5b7928u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b792c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b792cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x5b7930: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x5b7930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b7934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7938: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x5b7938u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x5b793c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b793cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7940: 0x34e78e38  ori         $a3, $a3, 0x8E38
    ctx->pc = 0x5b7940u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
    // 0x5b7944: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7944u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b7948: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x5b7948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x5b794c: 0xc16ddd8  jal         func_5B7760
    ctx->pc = 0x5B794Cu;
    SET_GPR_U32(ctx, 31, 0x5B7954u);
    ctx->pc = 0x5B7950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B794Cu;
    // 0x5b7950: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7760u, 0x5B794Cu, 0x5B7954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7954u;
label_5b7954:
    // 0x5b7954: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7958: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x5b7958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x5b795c: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b795cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b7960: 0xc123ec8  jal         func_48FB20
    ctx->pc = 0x5B7960u;
    SET_GPR_U32(ctx, 31, 0x5B7968u);
    ctx->pc = 0x5B7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7960u;
    // 0x5b7964: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7960u, 0x5B7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7968u;
label_5b7968:
    // 0x5b7968: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b7968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b796c:
    // 0x5b796c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b796cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b7970: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b7970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b7974: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b7974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b7978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b797c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5b797cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b7980: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5b7980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b7984: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7984u;
        // 0x5b7988: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B798Cu;
}
