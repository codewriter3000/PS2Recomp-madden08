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

// Function: sub_004963E0
// Address: 0x4963e0 - 0x496550
void sub_004963E0_0x4963e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004963E0_0x4963e0");
#endif

    switch (ctx->pc) {
        case 0x49649cu: goto label_49649c;
        case 0x4964acu: goto label_4964ac;
        case 0x4964c0u: goto label_4964c0;
        case 0x4964d0u: goto label_4964d0;
        case 0x496500u: goto label_496500;
        case 0x496524u: goto label_496524;
        default: break;
    }

    ctx->pc = 0x4963e0u;

    // 0x4963e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4963e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4963e4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x4963e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4963e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4963e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4963ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4963ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4963f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4963f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4963f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4963f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4963f8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4963f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4963fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4963fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x496400: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x496400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x496404: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x496404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x496408: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x496408u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49640c: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x49640Cu;
    {
        const bool branch_taken_0x49640c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49640Cu;
        // 0x496410: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49640c) {
            ctx->pc = 0x4964ECu;
            goto label_4964ec;
        }
    }
    ctx->pc = 0x496414u;
    // 0x496414: 0x28620025  slti        $v0, $v1, 0x25
    ctx->pc = 0x496414u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x496418: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x496418u;
    {
        const bool branch_taken_0x496418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496418u;
        // 0x49641c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496418) {
            ctx->pc = 0x496454u;
            goto label_496454;
        }
    }
    ctx->pc = 0x496420u;
    // 0x496420: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x496420u;
    {
        const bool branch_taken_0x496420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496420u;
        // 0x496424: 0x28620012  slti        $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x496420) {
            ctx->pc = 0x4964ECu;
            goto label_4964ec;
        }
    }
    ctx->pc = 0x496428u;
    // 0x496428: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x496428u;
    {
        const bool branch_taken_0x496428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496428u;
        // 0x49642c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496428) {
            ctx->pc = 0x496440u;
            goto label_496440;
        }
    }
    ctx->pc = 0x496430u;
    // 0x496430: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x496430u;
    {
        const bool branch_taken_0x496430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496430u;
        // 0x496434: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496430) {
            ctx->pc = 0x4964A4u;
            goto label_4964a4;
        }
    }
    ctx->pc = 0x496438u;
    // 0x496438: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x496438u;
    {
        const bool branch_taken_0x496438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x496438) {
            ctx->pc = 0x4964C8u;
            goto label_4964c8;
        }
    }
    ctx->pc = 0x496440u;
label_496440:
    // 0x496440: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x496440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x496444: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x496444u;
    {
        const bool branch_taken_0x496444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496444u;
        // 0x496448: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496444) {
            ctx->pc = 0x4964ECu;
            goto label_4964ec;
        }
    }
    ctx->pc = 0x49644Cu;
    // 0x49644c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x49644Cu;
    {
        const bool branch_taken_0x49644c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49644c) {
            ctx->pc = 0x4964C8u;
            goto label_4964c8;
        }
    }
    ctx->pc = 0x496454u;
label_496454:
    // 0x496454: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x496454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x496458: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x496458u;
    {
        const bool branch_taken_0x496458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496458u;
        // 0x49645c: 0x2862003a  slti        $v0, $v1, 0x3A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)58) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x496458) {
            ctx->pc = 0x496494u;
            goto label_496494;
        }
    }
    ctx->pc = 0x496460u;
    // 0x496460: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x496460u;
    {
        const bool branch_taken_0x496460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496460u;
        // 0x496464: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496460) {
            ctx->pc = 0x496478u;
            goto label_496478;
        }
    }
    ctx->pc = 0x496468u;
    // 0x496468: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x496468u;
    {
        const bool branch_taken_0x496468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496468u;
        // 0x49646c: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496468) {
            ctx->pc = 0x4964ECu;
            goto label_4964ec;
        }
    }
    ctx->pc = 0x496470u;
    // 0x496470: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x496470u;
    {
        const bool branch_taken_0x496470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x496470) {
            ctx->pc = 0x4964C8u;
            goto label_4964c8;
        }
    }
    ctx->pc = 0x496478u;
label_496478:
    // 0x496478: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x496478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x49647c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x49647Cu;
    {
        const bool branch_taken_0x49647c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49647Cu;
        // 0x496480: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49647c) {
            ctx->pc = 0x4964ECu;
            goto label_4964ec;
        }
    }
    ctx->pc = 0x496484u;
    // 0x496484: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x496484u;
    {
        const bool branch_taken_0x496484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496484u;
        // 0x496488: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496484) {
            ctx->pc = 0x4964B8u;
            goto label_4964b8;
        }
    }
    ctx->pc = 0x49648Cu;
    // 0x49648c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x49648Cu;
    {
        const bool branch_taken_0x49648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49648c) {
            ctx->pc = 0x4964C8u;
            goto label_4964c8;
        }
    }
    ctx->pc = 0x496494u;
label_496494:
    // 0x496494: 0xc12f5d6  jal         func_4BD758
    ctx->pc = 0x496494u;
    SET_GPR_U32(ctx, 31, 0x49649Cu);
    ctx->pc = 0x496498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496494u;
    // 0x496498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BD758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BD758u, 0x496494u, 0x49649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49649Cu;
label_49649c:
    // 0x49649c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x49649Cu;
    {
        const bool branch_taken_0x49649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4964A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49649Cu;
        // 0x4964a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49649c) {
            ctx->pc = 0x49651Cu;
            goto label_49651c;
        }
    }
    ctx->pc = 0x4964A4u;
label_4964a4:
    // 0x4964a4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4964A4u;
    SET_GPR_U32(ctx, 31, 0x4964ACu);
    ctx->pc = 0x4964A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4964A4u;
    // 0x4964a8: 0x26040260  addiu       $a0, $s0, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4964A4u, 0x4964ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4964ACu;
label_4964ac:
    // 0x4964ac: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x4964acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x4964b0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4964B0u;
    {
        const bool branch_taken_0x4964b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4964B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4964B0u;
        // 0x4964b4: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4964b0) {
            ctx->pc = 0x49651Cu;
            goto label_49651c;
        }
    }
    ctx->pc = 0x4964B8u;
label_4964b8:
    // 0x4964b8: 0xc133dc4  jal         func_4CF710
    ctx->pc = 0x4964B8u;
    SET_GPR_U32(ctx, 31, 0x4964C0u);
    ctx->pc = 0x4964BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4964B8u;
    // 0x4964bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF710u, 0x4964B8u, 0x4964C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4964C0u;
label_4964c0:
    // 0x4964c0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4964C0u;
    {
        const bool branch_taken_0x4964c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4964C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4964C0u;
        // 0x4964c4: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4964c0) {
            ctx->pc = 0x49651Cu;
            goto label_49651c;
        }
    }
    ctx->pc = 0x4964C8u;
label_4964c8:
    // 0x4964c8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4964C8u;
    SET_GPR_U32(ctx, 31, 0x4964D0u);
    ctx->pc = 0x4964CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4964C8u;
    // 0x4964cc: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4964C8u, 0x4964D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4964D0u;
label_4964d0:
    // 0x4964d0: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4964d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4964d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4964d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4964d8: 0x0  nop
    ctx->pc = 0x4964d8u;
    // NOP
    // 0x4964dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4964dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4964e0: 0x0  nop
    ctx->pc = 0x4964e0u;
    // NOP
    // 0x4964e4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4964E4u;
    {
        const bool branch_taken_0x4964e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4964E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4964E4u;
        // 0x4964e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4964e4) {
            ctx->pc = 0x4964F4u;
            goto label_4964f4;
        }
    }
    ctx->pc = 0x4964ECu;
label_4964ec:
    // 0x4964ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4964ECu;
    {
        const bool branch_taken_0x4964ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4964F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4964ECu;
        // 0x4964f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4964ec) {
            ctx->pc = 0x49651Cu;
            goto label_49651c;
        }
    }
    ctx->pc = 0x4964F4u;
label_4964f4:
    // 0x4964f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4964f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4964f8: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x4964F8u;
    SET_GPR_U32(ctx, 31, 0x496500u);
    ctx->pc = 0x4964FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4964F8u;
    // 0x4964fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x4964F8u, 0x496500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496500u;
label_496500:
    // 0x496500: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x496500u;
    {
        const bool branch_taken_0x496500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x496504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496500u;
        // 0x496504: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496500) {
            ctx->pc = 0x49651Cu;
            goto label_49651c;
        }
    }
    ctx->pc = 0x496508u;
    // 0x496508: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x496508u;
    {
        const bool branch_taken_0x496508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x496508) {
            ctx->pc = 0x49651Cu;
            goto label_49651c;
        }
    }
    ctx->pc = 0x496510u;
    // 0x496510: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x496510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x496514: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x496514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x496518: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x496518u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_49651c:
    // 0x49651c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49651Cu;
    SET_GPR_U32(ctx, 31, 0x496524u);
    ctx->pc = 0x496520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49651Cu;
    // 0x496520: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49651Cu, 0x496524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496524u;
label_496524:
    // 0x496524: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x496524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x496528: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x496528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49652c: 0x3842009b  xori        $v0, $v0, 0x9B
    ctx->pc = 0x49652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)155);
    // 0x496530: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x496530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x496534: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x496534u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x496538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x496538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49653c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49653cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496540: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x496540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x496544: 0x3e00008  jr          $ra
    ctx->pc = 0x496544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x496548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496544u;
        // 0x496548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x496544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49654Cu;
    // 0x49654c: 0x0  nop
    ctx->pc = 0x49654cu;
    // NOP
}
