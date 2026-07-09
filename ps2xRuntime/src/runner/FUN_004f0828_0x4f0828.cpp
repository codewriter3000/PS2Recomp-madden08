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

// Function: FUN_004f0828
// Address: 0x4f0828 - 0x4f0bd0
void FUN_004f0828_0x4f0828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f0828_0x4f0828");
#endif

    switch (ctx->pc) {
        case 0x4f0874u: goto label_4f0874;
        case 0x4f0880u: goto label_4f0880;
        case 0x4f088cu: goto label_4f088c;
        case 0x4f089cu: goto label_4f089c;
        case 0x4f08b0u: goto label_4f08b0;
        case 0x4f08b8u: goto label_4f08b8;
        case 0x4f08f4u: goto label_4f08f4;
        case 0x4f0960u: goto label_4f0960;
        case 0x4f0970u: goto label_4f0970;
        case 0x4f09c0u: goto label_4f09c0;
        case 0x4f09d0u: goto label_4f09d0;
        case 0x4f0ae0u: goto label_4f0ae0;
        case 0x4f0b50u: goto label_4f0b50;
        case 0x4f0b80u: goto label_4f0b80;
        default: break;
    }

    ctx->pc = 0x4f0828u;

    // 0x4f0828: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4f0828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4f082c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x4f082cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x4f0830: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4f0830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4f0834: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4f0834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4f0838: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f0838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f083c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4f083cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4f0840: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4f0840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0844: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4f0844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4f0848: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f0848u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f084c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4f084cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4f0850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f0850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0854: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x4f0854u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4f0858: 0x7a403  sra         $s4, $a3, 16
    ctx->pc = 0x4f0858u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 7), 16));
    // 0x4f085c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4f085cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4f0860: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x4f0860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4f0864: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4f0864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4f0868: 0xe7b700b8  swc1        $f23, 0xB8($sp)
    ctx->pc = 0x4f0868u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4f086c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F086Cu;
    SET_GPR_U32(ctx, 31, 0x4F0874u);
    ctx->pc = 0x4F0870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F086Cu;
    // 0x4f0870: 0xe7b500a8  swc1        $f21, 0xA8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F086Cu, 0x4F0874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0874u;
label_4f0874:
    // 0x4f0874: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4f0874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f0878: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F0878u;
    SET_GPR_U32(ctx, 31, 0x4F0880u);
    ctx->pc = 0x4F087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0878u;
    // 0x4f087c: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F0878u, 0x4F0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0880u;
label_4f0880:
    // 0x4f0880: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f0880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0884: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F0884u;
    SET_GPR_U32(ctx, 31, 0x4F088Cu);
    ctx->pc = 0x4F0888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0884u;
    // 0x4f0888: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F0884u, 0x4F088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F088Cu;
label_4f088c:
    // 0x4f088c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4f088cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x4f0890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f0890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0894: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F0894u;
    SET_GPR_U32(ctx, 31, 0x4F089Cu);
    ctx->pc = 0x4F0898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0894u;
    // 0x4f0898: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F0894u, 0x4F089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F089Cu;
label_4f089c:
    // 0x4f089c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f089cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f08a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f08a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f08a4: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4f08a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f08a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F08A8u;
    SET_GPR_U32(ctx, 31, 0x4F08B0u);
    ctx->pc = 0x4F08ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F08A8u;
    // 0x4f08ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F08A8u, 0x4F08B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F08B0u;
label_4f08b0:
    // 0x4f08b0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F08B0u;
    SET_GPR_U32(ctx, 31, 0x4F08B8u);
    ctx->pc = 0x4F08B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F08B0u;
    // 0x4f08b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F08B0u, 0x4F08B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F08B8u;
label_4f08b8:
    // 0x4f08b8: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4f08b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4f08bc: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4f08bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4f08c0: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x4F08C0u;
    {
        const bool branch_taken_0x4f08c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F08C0u;
        // 0x4f08c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f08c0) {
            ctx->pc = 0x4F0BA0u;
            goto label_4f0ba0;
        }
    }
    ctx->pc = 0x4F08C8u;
    // 0x4f08c8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4f08c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4f08cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f08ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f08d0: 0x0  nop
    ctx->pc = 0x4f08d0u;
    // NOP
    // 0x4f08d4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4f08d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f08d8: 0x0  nop
    ctx->pc = 0x4f08d8u;
    // NOP
    // 0x4f08dc: 0x450000b0  bc1f        . + 4 + (0xB0 << 2)
    ctx->pc = 0x4F08DCu;
    {
        const bool branch_taken_0x4f08dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F08DCu;
        // 0x4f08e0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f08dc) {
            ctx->pc = 0x4F0BA0u;
            goto label_4f0ba0;
        }
    }
    ctx->pc = 0x4F08E4u;
    // 0x4f08e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4f08e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f08e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f08e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f08ec: 0xc18baac  jal         func_62EAB0
    ctx->pc = 0x4F08ECu;
    SET_GPR_U32(ctx, 31, 0x4F08F4u);
    ctx->pc = 0x4F08F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F08ECu;
    // 0x4f08f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EAB0u, 0x4F08ECu, 0x4F08F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F08F4u;
label_4f08f4:
    // 0x4f08f4: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4f08f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4f08f8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4f08f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4f08fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f08fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0900: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x4f0900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x4f0904: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f0904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f0908: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x4f0908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x4f090c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4f090cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4f0910: 0x46150081  sub.s       $f2, $f0, $f21
    ctx->pc = 0x4f0910u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x4f0914: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4f0914u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0918: 0x0  nop
    ctx->pc = 0x4f0918u;
    // NOP
    // 0x4f091c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F091Cu;
    {
        const bool branch_taken_0x4f091c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f091c) {
            ctx->pc = 0x4F0934u;
            goto label_4f0934;
        }
    }
    ctx->pc = 0x4F0924u;
    // 0x4f0924: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f0924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f0928: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4f0928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4f092c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4F092Cu;
    {
        const bool branch_taken_0x4f092c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F092Cu;
        // 0x4f0930: 0x4600b5c6  mov.s       $f23, $f22 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f092c) {
            ctx->pc = 0x4F0954u;
            goto label_4f0954;
        }
    }
    ctx->pc = 0x4F0934u;
label_4f0934:
    // 0x4f0934: 0x3c013d82  lui         $at, 0x3D82
    ctx->pc = 0x4f0934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15746 << 16));
    // 0x4f0938: 0x3421b931  ori         $at, $at, 0xB931
    ctx->pc = 0x4f0938u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47409);
    // 0x4f093c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f093cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f0940: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f0940u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0944: 0x460115c2  mul.s       $f23, $f2, $f1
    ctx->pc = 0x4f0944u;
    ctx->f[23] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4f0948: 0x4600bd86  mov.s       $f22, $f23
    ctx->pc = 0x4f0948u;
    ctx->f[22] = FPU_MOV_S(ctx->f[23]);
    // 0x4f094c: 0x4600bde8  max.s       $f23, $f23, $f0
    ctx->pc = 0x4f094cu;
    ctx->f[23] = std::max(ctx->f[23], ctx->f[0]);
    // 0x4f0950: 0x4600b5a8  max.s       $f22, $f22, $f0
    ctx->pc = 0x4f0950u;
    ctx->f[22] = std::max(ctx->f[22], ctx->f[0]);
label_4f0954:
    // 0x4f0954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f0954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0958: 0xc18ba9a  jal         func_62EA68
    ctx->pc = 0x4F0958u;
    SET_GPR_U32(ctx, 31, 0x4F0960u);
    ctx->pc = 0x4F095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0958u;
    // 0x4f095c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EA68u, 0x4F0958u, 0x4F0960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0960u;
label_4f0960:
    // 0x4f0960: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f0960u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f0964: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f0964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0968: 0xc18ba9a  jal         func_62EA68
    ctx->pc = 0x4F0968u;
    SET_GPR_U32(ctx, 31, 0x4F0970u);
    ctx->pc = 0x4F096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0968u;
    // 0x4f096c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EA68u, 0x4F0968u, 0x4F0970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0970u;
label_4f0970:
    // 0x4f0970: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x4f0970u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4f0974: 0x3c01c170  lui         $at, 0xC170
    ctx->pc = 0x4f0974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49520 << 16));
    // 0x4f0978: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f0978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f097c: 0x0  nop
    ctx->pc = 0x4f097cu;
    // NOP
    // 0x4f0980: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4f0980u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0984: 0x0  nop
    ctx->pc = 0x4f0984u;
    // NOP
    // 0x4f0988: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4F0988u;
    {
        const bool branch_taken_0x4f0988 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f0988) {
            ctx->pc = 0x4F098Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0988u;
            // 0x4f098c: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F09A0u;
            goto label_4f09a0;
        }
    }
    ctx->pc = 0x4F0990u;
    // 0x4f0990: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4f0990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4f0994: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f0994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0998: 0x0  nop
    ctx->pc = 0x4f0998u;
    // NOP
    // 0x4f099c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4f099cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_4f09a0:
    // 0x4f09a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4f09a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4f09a4: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x4f09a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
    // 0x4f09a8: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4f09a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4f09ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f09acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f09b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f09b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f09b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4f09b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f09b8: 0xc18ba9a  jal         func_62EA68
    ctx->pc = 0x4F09B8u;
    SET_GPR_U32(ctx, 31, 0x4F09C0u);
    ctx->pc = 0x4F09BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F09B8u;
    // 0x4f09bc: 0x46010542  mul.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EA68u, 0x4F09B8u, 0x4F09C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F09C0u;
label_4f09c0:
    // 0x4f09c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f09c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f09c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f09c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f09c8: 0xc18ba9a  jal         func_62EA68
    ctx->pc = 0x4F09C8u;
    SET_GPR_U32(ctx, 31, 0x4F09D0u);
    ctx->pc = 0x4F09CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F09C8u;
    // 0x4f09cc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EA68u, 0x4F09C8u, 0x4F09D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F09D0u;
label_4f09d0:
    // 0x4f09d0: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x4f09d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4f09d4: 0x3c01c170  lui         $at, 0xC170
    ctx->pc = 0x4f09d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49520 << 16));
    // 0x4f09d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f09d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f09dc: 0x0  nop
    ctx->pc = 0x4f09dcu;
    // NOP
    // 0x4f09e0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4f09e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f09e4: 0x0  nop
    ctx->pc = 0x4f09e4u;
    // NOP
    // 0x4f09e8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4F09E8u;
    {
        const bool branch_taken_0x4f09e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f09e8) {
            ctx->pc = 0x4F09ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F09E8u;
            // 0x4f09ec: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0A00u;
            goto label_4f0a00;
        }
    }
    ctx->pc = 0x4F09F0u;
    // 0x4f09f0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4f09f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4f09f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f09f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f09f8: 0x0  nop
    ctx->pc = 0x4f09f8u;
    // NOP
    // 0x4f09fc: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4f09fcu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_4f0a00:
    // 0x4f0a00: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x4f0a00u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x4f0a04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4f0a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4f0a08: 0x8c422730  lw          $v0, 0x2730($v0)
    ctx->pc = 0x4f0a08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912730u));
    // 0x4f0a0c: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x4f0a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
    // 0x4f0a10: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4f0a10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4f0a14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f0a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0a18: 0x4616ad42  mul.s       $f21, $f21, $f22
    ctx->pc = 0x4f0a18u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    // 0x4f0a1c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4f0a1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f0a20: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x4f0a20u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4f0a24: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F0A24u;
    {
        const bool branch_taken_0x4f0a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0A24u;
        // 0x4f0a28: 0x4617a502  mul.s       $f20, $f20, $f23 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0a24) {
            ctx->pc = 0x4F0A8Cu;
            goto label_4f0a8c;
        }
    }
    ctx->pc = 0x4F0A2Cu;
    // 0x4f0a2c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4f0a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4f0a30: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4f0a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f0a34: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f0a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f0a38: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F0A38u;
    {
        const bool branch_taken_0x4f0a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f0a38) {
            ctx->pc = 0x4F0A54u;
            goto label_4f0a54;
        }
    }
    ctx->pc = 0x4F0A40u;
    // 0x4f0a40: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f0a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f0a44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f0a44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0a48: 0x0  nop
    ctx->pc = 0x4f0a48u;
    // NOP
    // 0x4f0a4c: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x4f0a4cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x4f0a50: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4f0a50u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4f0a54:
    // 0x4f0a54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f0a54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0a58: 0x0  nop
    ctx->pc = 0x4f0a58u;
    // NOP
    // 0x4f0a5c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f0a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0a60: 0x0  nop
    ctx->pc = 0x4f0a60u;
    // NOP
    // 0x4f0a64: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F0A64u;
    {
        const bool branch_taken_0x4f0a64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f0a64) {
            ctx->pc = 0x4F0A74u;
            goto label_4f0a74;
        }
    }
    ctx->pc = 0x4F0A6Cu;
    // 0x4f0a6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F0A6Cu;
    {
        const bool branch_taken_0x4f0a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0A6Cu;
        // 0x4f0a70: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0a6c) {
            ctx->pc = 0x4F0A84u;
            goto label_4f0a84;
        }
    }
    ctx->pc = 0x4F0A74u;
label_4f0a74:
    // 0x4f0a74: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4f0a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4f0a78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f0a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0a7c: 0x0  nop
    ctx->pc = 0x4f0a7cu;
    // NOP
    // 0x4f0a80: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4f0a80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4f0a84:
    // 0x4f0a84: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4F0A84u;
    {
        const bool branch_taken_0x4f0a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0A84u;
        // 0x4f0a88: 0x4615ad40  add.s       $f21, $f21, $f21 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0a84) {
            ctx->pc = 0x4F0AD4u;
            goto label_4f0ad4;
        }
    }
    ctx->pc = 0x4F0A8Cu;
label_4f0a8c:
    // 0x4f0a8c: 0x2a82000d  slti        $v0, $s4, 0xD
    ctx->pc = 0x4f0a8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x4f0a90: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F0A90u;
    {
        const bool branch_taken_0x4f0a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0A90u;
        // 0x4f0a94: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0a90) {
            ctx->pc = 0x4F0AD8u;
            goto label_4f0ad8;
        }
    }
    ctx->pc = 0x4F0A98u;
    // 0x4f0a98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f0a98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0a9c: 0x0  nop
    ctx->pc = 0x4f0a9cu;
    // NOP
    // 0x4f0aa0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f0aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0aa4: 0x3c01bfc0  lui         $at, 0xBFC0
    ctx->pc = 0x4f0aa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49088 << 16));
    // 0x4f0aa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f0aa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0aac: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4F0AACu;
    {
        const bool branch_taken_0x4f0aac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f0aac) {
            ctx->pc = 0x4F0AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0AACu;
            // 0x4f0ab0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0AC4u;
            goto label_4f0ac4;
        }
    }
    ctx->pc = 0x4F0AB4u;
    // 0x4f0ab4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4f0ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4f0ab8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f0ab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0abc: 0x0  nop
    ctx->pc = 0x4f0abcu;
    // NOP
    // 0x4f0ac0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4f0ac0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4f0ac4:
    // 0x4f0ac4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4f0ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4f0ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f0ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0acc: 0x0  nop
    ctx->pc = 0x4f0accu;
    // NOP
    // 0x4f0ad0: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x4f0ad0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_4f0ad4:
    // 0x4f0ad4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4f0ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4f0ad8:
    // 0x4f0ad8: 0xc13bf76  jal         func_4EFDD8
    ctx->pc = 0x4F0AD8u;
    SET_GPR_U32(ctx, 31, 0x4F0AE0u);
    ctx->pc = 0x4F0ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0AD8u;
    // 0x4f0adc: 0x27a50034  addiu       $a1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EFDD8u, 0x4F0AD8u, 0x4F0AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0AE0u;
label_4f0ae0:
    // 0x4f0ae0: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x4f0ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f0ae4: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4f0ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f0ae8: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x4f0ae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x4f0aec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4f0aecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0af0: 0x0  nop
    ctx->pc = 0x4f0af0u;
    // NOP
    // 0x4f0af4: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4F0AF4u;
    {
        const bool branch_taken_0x4f0af4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f0af4) {
            ctx->pc = 0x4F0AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0AF4u;
            // 0x4f0af8: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0B14u;
            goto label_4f0b14;
        }
    }
    ctx->pc = 0x4F0AFCu;
    // 0x4f0afc: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4f0afcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0b00: 0x0  nop
    ctx->pc = 0x4f0b00u;
    // NOP
    // 0x4f0b04: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4F0B04u;
    {
        const bool branch_taken_0x4f0b04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f0b04) {
            ctx->pc = 0x4F0B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0B04u;
            // 0x4f0b08: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0B14u;
            goto label_4f0b14;
        }
    }
    ctx->pc = 0x4F0B0Cu;
    // 0x4f0b0c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4F0B0Cu;
    {
        const bool branch_taken_0x4f0b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0B0Cu;
        // 0x4f0b10: 0x46011501  sub.s       $f20, $f2, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0b0c) {
            ctx->pc = 0x4F0B40u;
            goto label_4f0b40;
        }
    }
    ctx->pc = 0x4F0B14u;
label_4f0b14:
    // 0x4f0b14: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4f0b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f0b18: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f0b18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0b1c: 0x0  nop
    ctx->pc = 0x4f0b1cu;
    // NOP
    // 0x4f0b20: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4F0B20u;
    {
        const bool branch_taken_0x4f0b20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f0b20) {
            ctx->pc = 0x4F0B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0B20u;
            // 0x4f0b24: 0xe7b50000  swc1        $f21, 0x0($sp) (Delay Slot)
            { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0B44u;
            goto label_4f0b44;
        }
    }
    ctx->pc = 0x4F0B28u;
    // 0x4f0b28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f0b28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f0b2c: 0x0  nop
    ctx->pc = 0x4f0b2cu;
    // NOP
    // 0x4f0b30: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f0b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0b34: 0x0  nop
    ctx->pc = 0x4f0b34u;
    // NOP
    // 0x4f0b38: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F0B38u;
    {
        const bool branch_taken_0x4f0b38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f0b38) {
            ctx->pc = 0x4F0B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F0B38u;
            // 0x4f0b3c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F0B40u;
            goto label_4f0b40;
        }
    }
    ctx->pc = 0x4F0B40u;
label_4f0b40:
    // 0x4f0b40: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x4f0b40u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4f0b44:
    // 0x4f0b44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f0b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0b48: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F0B48u;
    SET_GPR_U32(ctx, 31, 0x4F0B50u);
    ctx->pc = 0x4F0B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0B48u;
    // 0x4f0b4c: 0xe7b40004  swc1        $f20, 0x4($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F0B48u, 0x4F0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0B50u;
label_4f0b50:
    // 0x4f0b50: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f0b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f0b54: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f0b54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f0b58: 0x0  nop
    ctx->pc = 0x4f0b58u;
    // NOP
    // 0x4f0b5c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x4f0b5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0b60: 0x0  nop
    ctx->pc = 0x4f0b60u;
    // NOP
    // 0x4f0b64: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F0B64u;
    {
        const bool branch_taken_0x4f0b64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0B64u;
        // 0x4f0b68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0b64) {
            ctx->pc = 0x4F0B80u;
            goto label_4f0b80;
        }
    }
    ctx->pc = 0x4F0B6Cu;
    // 0x4f0b6c: 0x0  nop
    ctx->pc = 0x4f0b6cu;
    // NOP
    // 0x4f0b70: 0x0  nop
    ctx->pc = 0x4f0b70u;
    // NOP
    // 0x4f0b74: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x4f0b74u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x4f0b78: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4F0B78u;
    SET_GPR_U32(ctx, 31, 0x4F0B80u);
    ctx->pc = 0x4F0B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0B78u;
    // 0x4f0b7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4F0B78u, 0x4F0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0B80u;
label_4f0b80:
    // 0x4f0b80: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4f0b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f0b84: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x4f0b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f0b88: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4f0b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f0b8c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4f0b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f0b90: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f0b90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f0b94: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x4f0b94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x4f0b98: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f0b98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f0b9c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4f0b9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4f0ba0:
    // 0x4f0ba0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4f0ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f0ba4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4f0ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f0ba8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4f0ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f0bac: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4f0bacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f0bb0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4f0bb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f0bb4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4f0bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f0bb8: 0xc7b700b8  lwc1        $f23, 0xB8($sp)
    ctx->pc = 0x4f0bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f0bbc: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x4f0bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f0bc0: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4f0bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f0bc4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4f0bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f0bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0BC8u;
        // 0x4f0bcc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0BD0u;
}
