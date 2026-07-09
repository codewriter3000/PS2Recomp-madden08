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

// Function: FUN_005913d0
// Address: 0x5913d0 - 0x591674
void FUN_005913d0_0x5913d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005913d0_0x5913d0");
#endif

    switch (ctx->pc) {
        case 0x591434u: goto label_591434;
        case 0x59143cu: goto label_59143c;
        case 0x591444u: goto label_591444;
        case 0x59144cu: goto label_59144c;
        case 0x59149cu: goto label_59149c;
        case 0x5914a4u: goto label_5914a4;
        case 0x5914d4u: goto label_5914d4;
        case 0x5914f4u: goto label_5914f4;
        case 0x591504u: goto label_591504;
        case 0x59150cu: goto label_59150c;
        case 0x591514u: goto label_591514;
        case 0x59151cu: goto label_59151c;
        case 0x591524u: goto label_591524;
        case 0x591540u: goto label_591540;
        case 0x591548u: goto label_591548;
        case 0x59155cu: goto label_59155c;
        case 0x5915a4u: goto label_5915a4;
        case 0x5915c0u: goto label_5915c0;
        case 0x5915e0u: goto label_5915e0;
        case 0x591600u: goto label_591600;
        case 0x591608u: goto label_591608;
        case 0x591610u: goto label_591610;
        case 0x591618u: goto label_591618;
        case 0x591624u: goto label_591624;
        case 0x591634u: goto label_591634;
        case 0x59163cu: goto label_59163c;
        case 0x591644u: goto label_591644;
        default: break;
    }

    ctx->pc = 0x5913d0u;

    // 0x5913d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5913d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5913d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5913d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5913d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5913d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5913dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5913dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5913e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5913e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5913e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5913e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5913e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5913e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5913ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5913ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5913f0: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x5913f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5913f4: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5913f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5913f8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5913f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5913fc: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x5913fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x591400: 0x50400091  beql        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x591400u;
    {
        const bool branch_taken_0x591400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591400) {
            ctx->pc = 0x591404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591400u;
            // 0x591404: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591648u;
            goto label_591648;
        }
    }
    ctx->pc = 0x591408u;
    // 0x591408: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x591408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x59140c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x59140cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x591410: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x591410u;
    {
        const bool branch_taken_0x591410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591410u;
        // 0x591414: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591410) {
            ctx->pc = 0x591644u;
            goto label_591644;
        }
    }
    ctx->pc = 0x591418u;
    // 0x591418: 0x92030030  lbu         $v1, 0x30($s0)
    ctx->pc = 0x591418u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x59141c: 0x24428fc8  addiu       $v0, $v0, -0x7038
    ctx->pc = 0x59141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938568));
    // 0x591420: 0x26120040  addiu       $s2, $s0, 0x40
    ctx->pc = 0x591420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x591424: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x591424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x591428: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x591428u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59142c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x59142Cu;
    SET_GPR_U32(ctx, 31, 0x591434u);
    ctx->pc = 0x591430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59142Cu;
    // 0x591430: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x59142Cu, 0x591434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591434u;
label_591434:
    // 0x591434: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x591434u;
    SET_GPR_U32(ctx, 31, 0x59143Cu);
    ctx->pc = 0x591438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591434u;
    // 0x591438: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x591434u, 0x59143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59143Cu;
label_59143c:
    // 0x59143c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x59143Cu;
    SET_GPR_U32(ctx, 31, 0x591444u);
    ctx->pc = 0x591440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59143Cu;
    // 0x591440: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x59143Cu, 0x591444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591444u;
label_591444:
    // 0x591444: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x591444u;
    SET_GPR_U32(ctx, 31, 0x59144Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x591444u, 0x59144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59144Cu;
label_59144c:
    // 0x59144c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x59144cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x591450: 0x24020083  addiu       $v0, $zero, 0x83
    ctx->pc = 0x591450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x591454: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x591454u;
    {
        const bool branch_taken_0x591454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x591458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591454u;
        // 0x591458: 0x2c620084  sltiu       $v0, $v1, 0x84 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)132) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x591454) {
            ctx->pc = 0x5914DCu;
            goto label_5914dc;
        }
    }
    ctx->pc = 0x59145Cu;
    // 0x59145c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59145Cu;
    {
        const bool branch_taken_0x59145c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59145Cu;
        // 0x591460: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59145c) {
            ctx->pc = 0x591474u;
            goto label_591474;
        }
    }
    ctx->pc = 0x591464u;
    // 0x591464: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x591464u;
    {
        const bool branch_taken_0x591464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x591468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591464u;
        // 0x591468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591464) {
            ctx->pc = 0x591488u;
            goto label_591488;
        }
    }
    ctx->pc = 0x59146Cu;
    // 0x59146c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x59146Cu;
    {
        const bool branch_taken_0x59146c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59146c) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x591474u;
label_591474:
    // 0x591474: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x591474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x591478: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x591478u;
    {
        const bool branch_taken_0x591478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591478u;
        // 0x59147c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591478) {
            ctx->pc = 0x59152Cu;
            goto label_59152c;
        }
    }
    ctx->pc = 0x591480u;
    // 0x591480: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x591480u;
    {
        const bool branch_taken_0x591480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x591480) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x591488u;
label_591488:
    // 0x591488: 0x938296ac  lbu         $v0, -0x6954($gp)
    ctx->pc = 0x591488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940332)));
    // 0x59148c: 0x5040004f  beql        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x59148Cu;
    {
        const bool branch_taken_0x59148c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59148c) {
            ctx->pc = 0x591490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59148Cu;
            // 0x591490: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5915CCu;
            goto label_5915cc;
        }
    }
    ctx->pc = 0x591494u;
    // 0x591494: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x591494u;
    SET_GPR_U32(ctx, 31, 0x59149Cu);
    ctx->pc = 0x591498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591494u;
    // 0x591498: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x591494u, 0x59149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59149Cu;
label_59149c:
    // 0x59149c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59149Cu;
    SET_GPR_U32(ctx, 31, 0x5914A4u);
    ctx->pc = 0x5914A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59149Cu;
    // 0x5914a0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59149Cu, 0x5914A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5914A4u;
label_5914a4:
    // 0x5914a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5914a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5914a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5914a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5914ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5914acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5914b0: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5914b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5914b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5914b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5914b8: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x5914b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5914bc: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x5914bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5914c0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x5914c0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x5914c4: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x5914c4u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x5914c8: 0xc62f000c  lwc1        $f15, 0xC($s1)
    ctx->pc = 0x5914c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x5914cc: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x5914CCu;
    SET_GPR_U32(ctx, 31, 0x5914D4u);
    ctx->pc = 0x5914D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5914CCu;
    // 0x5914d0: 0x46007382  mul.s       $f14, $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x5914CCu, 0x5914D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5914D4u;
label_5914d4:
    // 0x5914d4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x5914D4u;
    {
        const bool branch_taken_0x5914d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5914D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5914D4u;
        // 0x5914d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5914d4) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x5914DCu;
label_5914dc:
    // 0x5914dc: 0x938296ad  lbu         $v0, -0x6953($gp)
    ctx->pc = 0x5914dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940333)));
    // 0x5914e0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5914E0u;
    {
        const bool branch_taken_0x5914e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5914E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5914E0u;
        // 0x5914e4: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5914e0) {
            ctx->pc = 0x5915C8u;
            goto label_5915c8;
        }
    }
    ctx->pc = 0x5914E8u;
    // 0x5914e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5914e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5914ec: 0xc164a72  jal         func_5929C8
    ctx->pc = 0x5914ECu;
    SET_GPR_U32(ctx, 31, 0x5914F4u);
    ctx->pc = 0x5914F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5914ECu;
    // 0x5914f0: 0x26060014  addiu       $a2, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5929C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5929C8u, 0x5914ECu, 0x5914F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5914F4u;
label_5914f4:
    // 0x5914f4: 0x14540035  bne         $v0, $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x5914F4u;
    {
        const bool branch_taken_0x5914f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x5914F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5914F4u;
        // 0x5914f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5914f4) {
            ctx->pc = 0x5915CCu;
            goto label_5915cc;
        }
    }
    ctx->pc = 0x5914FCu;
    // 0x5914fc: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x5914FCu;
    SET_GPR_U32(ctx, 31, 0x591504u);
    ctx->pc = 0x591500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5914FCu;
    // 0x591500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x5914FCu, 0x591504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591504u;
label_591504:
    // 0x591504: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x591504u;
    SET_GPR_U32(ctx, 31, 0x59150Cu);
    ctx->pc = 0x591508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591504u;
    // 0x591508: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x591504u, 0x59150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59150Cu;
label_59150c:
    // 0x59150c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59150Cu;
    SET_GPR_U32(ctx, 31, 0x591514u);
    ctx->pc = 0x591510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59150Cu;
    // 0x591510: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59150Cu, 0x591514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591514u;
label_591514:
    // 0x591514: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x591514u;
    SET_GPR_U32(ctx, 31, 0x59151Cu);
    ctx->pc = 0x591518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591514u;
    // 0x591518: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x591514u, 0x59151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59151Cu;
label_59151c:
    // 0x59151c: 0xc164b38  jal         func_592CE0
    ctx->pc = 0x59151Cu;
    SET_GPR_U32(ctx, 31, 0x591524u);
    ctx->pc = 0x591520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59151Cu;
    // 0x591520: 0x92040030  lbu         $a0, 0x30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592CE0u, 0x59151Cu, 0x591524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591524u;
label_591524:
    // 0x591524: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x591524u;
    {
        const bool branch_taken_0x591524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591524u;
        // 0x591528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591524) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x59152Cu;
label_59152c:
    // 0x59152c: 0x938296ad  lbu         $v0, -0x6953($gp)
    ctx->pc = 0x59152cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940333)));
    // 0x591530: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x591530u;
    {
        const bool branch_taken_0x591530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591530) {
            ctx->pc = 0x591534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591530u;
            // 0x591534: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5915CCu;
            goto label_5915cc;
        }
    }
    ctx->pc = 0x591538u;
    // 0x591538: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x591538u;
    SET_GPR_U32(ctx, 31, 0x591540u);
    ctx->pc = 0x59153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591538u;
    // 0x59153c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x591538u, 0x591540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591540u;
label_591540:
    // 0x591540: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x591540u;
    SET_GPR_U32(ctx, 31, 0x591548u);
    ctx->pc = 0x591544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591540u;
    // 0x591544: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x591540u, 0x591548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591548u;
label_591548:
    // 0x591548: 0xc60c001c  lwc1        $f12, 0x1C($s0)
    ctx->pc = 0x591548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x59154c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59154cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x591550: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x591550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x591554: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x591554u;
    SET_GPR_U32(ctx, 31, 0x59155Cu);
    ctx->pc = 0x591558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591554u;
    // 0x591558: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x591554u, 0x59155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59155Cu;
label_59155c:
    // 0x59155c: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x59155cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x591560: 0xc6340000  lwc1        $f20, 0x0($s1)
    ctx->pc = 0x591560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x591564: 0xc6350004  lwc1        $f21, 0x4($s1)
    ctx->pc = 0x591564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x591568: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x591568u;
    {
        const bool branch_taken_0x591568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591568u;
        // 0x59156c: 0xc6360008  lwc1        $f22, 0x8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x591568) {
            ctx->pc = 0x591598u;
            goto label_591598;
        }
    }
    ctx->pc = 0x591570u;
    // 0x591570: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x591570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x591574: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x591574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x591578: 0x3c013ff0  lui         $at, 0x3FF0
    ctx->pc = 0x591578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16368 << 16));
    // 0x59157c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59157cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591580: 0x4601b582  mul.s       $f22, $f22, $f1
    ctx->pc = 0x591580u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x591584: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x591584u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x591588: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x591588u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x59158c: 0x4600b5a9  min.s       $f22, $f22, $f0
    ctx->pc = 0x59158cu;
    ctx->f[22] = std::min(ctx->f[22], ctx->f[0]);
    // 0x591590: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x591590u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x591594: 0x4600ad69  min.s       $f21, $f21, $f0
    ctx->pc = 0x591594u;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
label_591598:
    // 0x591598: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x591598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59159c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59159Cu;
    SET_GPR_U32(ctx, 31, 0x5915A4u);
    ctx->pc = 0x5915A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59159Cu;
    // 0x5915a0: 0x2405100a  addiu       $a1, $zero, 0x100A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59159Cu, 0x5915A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5915A4u;
label_5915a4:
    // 0x5915a4: 0xc62f000c  lwc1        $f15, 0xC($s1)
    ctx->pc = 0x5915a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x5915a8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5915a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5915ac: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5915acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5915b0: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x5915b0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x5915b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5915b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5915b8: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x5915B8u;
    SET_GPR_U32(ctx, 31, 0x5915C0u);
    ctx->pc = 0x5915BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5915B8u;
    // 0x5915bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x5915B8u, 0x5915C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5915C0u;
label_5915c0:
    // 0x5915c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5915C0u;
    {
        const bool branch_taken_0x5915c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5915C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5915C0u;
        // 0x5915c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5915c0) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x5915C8u;
label_5915c8:
    // 0x5915c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5915c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5915cc:
    // 0x5915cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5915ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5915d0:
    // 0x5915d0: 0x16820016  bne         $s4, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5915D0u;
    {
        const bool branch_taken_0x5915d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5915D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5915D0u;
        // 0x5915d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5915d0) {
            ctx->pc = 0x59162Cu;
            goto label_59162c;
        }
    }
    ctx->pc = 0x5915D8u;
    // 0x5915d8: 0xc206010  jal         func_818040
    ctx->pc = 0x5915D8u;
    SET_GPR_U32(ctx, 31, 0x5915E0u);
    ctx->pc = 0x5915DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5915D8u;
    // 0x5915dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x5915D8u, 0x5915E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5915E0u;
label_5915e0:
    // 0x5915e0: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x5915e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5915e4: 0x24020083  addiu       $v0, $zero, 0x83
    ctx->pc = 0x5915e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x5915e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5915E8u;
    {
        const bool branch_taken_0x5915e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5915ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5915E8u;
        // 0x5915ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5915e8) {
            ctx->pc = 0x591600u;
            goto label_591600;
        }
    }
    ctx->pc = 0x5915F0u;
    // 0x5915f0: 0x3c0141b0  lui         $at, 0x41B0
    ctx->pc = 0x5915f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16816 << 16));
    // 0x5915f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5915f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5915f8: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x5915F8u;
    SET_GPR_U32(ctx, 31, 0x591600u);
    ctx->pc = 0x5915FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5915F8u;
    // 0x5915fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x5915F8u, 0x591600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591600u;
label_591600:
    // 0x591600: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x591600u;
    SET_GPR_U32(ctx, 31, 0x591608u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x591600u, 0x591608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591608u;
label_591608:
    // 0x591608: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x591608u;
    SET_GPR_U32(ctx, 31, 0x591610u);
    ctx->pc = 0x59160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591608u;
    // 0x59160c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x591608u, 0x591610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591610u;
label_591610:
    // 0x591610: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x591610u;
    SET_GPR_U32(ctx, 31, 0x591618u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x591610u, 0x591618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591618u;
label_591618:
    // 0x591618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x591618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59161c: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x59161Cu;
    SET_GPR_U32(ctx, 31, 0x591624u);
    ctx->pc = 0x591620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59161Cu;
    // 0x591620: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x59161Cu, 0x591624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591624u;
label_591624:
    // 0x591624: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x591624u;
    {
        const bool branch_taken_0x591624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591624u;
        // 0x591628: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591624) {
            ctx->pc = 0x591648u;
            goto label_591648;
        }
    }
    ctx->pc = 0x59162Cu;
label_59162c:
    // 0x59162c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x59162Cu;
    SET_GPR_U32(ctx, 31, 0x591634u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x59162Cu, 0x591634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591634u;
label_591634:
    // 0x591634: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x591634u;
    SET_GPR_U32(ctx, 31, 0x59163Cu);
    ctx->pc = 0x591638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591634u;
    // 0x591638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x591634u, 0x59163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59163Cu;
label_59163c:
    // 0x59163c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x59163Cu;
    SET_GPR_U32(ctx, 31, 0x591644u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x59163Cu, 0x591644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591644u;
label_591644:
    // 0x591644: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x591644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_591648:
    // 0x591648: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x591648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59164c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x59164cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x591650: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x591650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x591654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x591654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591658: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x591658u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59165c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59165cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591660: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x591660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x591664: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x591664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x591668: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x591668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59166c: 0x3e00008  jr          $ra
    ctx->pc = 0x59166Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59166Cu;
        // 0x591670: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59166Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591674u;
}
