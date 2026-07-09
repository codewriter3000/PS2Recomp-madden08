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

// Function: sub_006DD2D0
// Address: 0x6dd2d0 - 0x6dd588
void sub_006DD2D0_0x6dd2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DD2D0_0x6dd2d0");
#endif

    switch (ctx->pc) {
        case 0x6dd320u: goto label_6dd320;
        case 0x6dd338u: goto label_6dd338;
        case 0x6dd358u: goto label_6dd358;
        case 0x6dd3b0u: goto label_6dd3b0;
        case 0x6dd3c8u: goto label_6dd3c8;
        case 0x6dd3e0u: goto label_6dd3e0;
        case 0x6dd3f8u: goto label_6dd3f8;
        case 0x6dd410u: goto label_6dd410;
        case 0x6dd428u: goto label_6dd428;
        case 0x6dd440u: goto label_6dd440;
        case 0x6dd458u: goto label_6dd458;
        case 0x6dd470u: goto label_6dd470;
        case 0x6dd488u: goto label_6dd488;
        case 0x6dd4bcu: goto label_6dd4bc;
        case 0x6dd4e8u: goto label_6dd4e8;
        case 0x6dd51cu: goto label_6dd51c;
        case 0x6dd55cu: goto label_6dd55c;
        default: break;
    }

    ctx->pc = 0x6dd2d0u;

    // 0x6dd2d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x6dd2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x6dd2d4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x6dd2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x6dd2d8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x6dd2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x6dd2dc: 0x3c103b9a  lui         $s0, 0x3B9A
    ctx->pc = 0x6dd2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15258 << 16));
    // 0x6dd2e0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x6dd2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x6dd2e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6dd2e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd2e8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x6dd2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x6dd2ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6dd2ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd2f0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x6dd2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x6dd2f4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6dd2f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd2f8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x6dd2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x6dd2fc: 0x3610ca00  ori         $s0, $s0, 0xCA00
    ctx->pc = 0x6dd2fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)51712);
    // 0x6dd300: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x6dd300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x6dd304: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6dd304u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd308: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6dd308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6dd30c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6dd30cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd310: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6dd314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd318: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DD318u;
    SET_GPR_U32(ctx, 31, 0x6DD320u);
    ctx->pc = 0x6DD31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD318u;
    // 0x6dd31c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DD318u, 0x6DD320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD320u;
label_6dd320:
    // 0x6dd320: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DD320u;
    {
        const bool branch_taken_0x6dd320 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x6DD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD320u;
        // 0x6dd324: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd320) {
            ctx->pc = 0x6DD338u;
            goto label_6dd338;
        }
    }
    ctx->pc = 0x6DD328u;
    // 0x6dd328: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd32c: 0x24a599d8  addiu       $a1, $a1, -0x6628
    ctx->pc = 0x6dd32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941144));
    // 0x6dd330: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD330u;
    SET_GPR_U32(ctx, 31, 0x6DD338u);
    ctx->pc = 0x6DD334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD330u;
    // 0x6dd334: 0x118823  negu        $s1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD330u, 0x6DD338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD338u;
label_6dd338:
    // 0x6dd338: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD338u;
    {
        const bool branch_taken_0x6dd338 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD338u;
        // 0x6dd33c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd338) {
            ctx->pc = 0x6DD348u;
            goto label_6dd348;
        }
    }
    ctx->pc = 0x6DD340u;
    // 0x6dd340: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6dd340u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dd344: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x6dd344u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_6dd348:
    // 0x6dd348: 0x16600081  bnez        $s3, . + 4 + (0x81 << 2)
    ctx->pc = 0x6DD348u;
    {
        const bool branch_taken_0x6dd348 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DD34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD348u;
        // 0x6dd34c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd348) {
            ctx->pc = 0x6DD550u;
            goto label_6dd550;
        }
    }
    ctx->pc = 0x6DD350u;
    // 0x6dd350: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x6dd350u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x6dd354: 0x0  nop
    ctx->pc = 0x6dd354u;
    // NOP
label_6dd358:
    // 0x6dd358: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD358u;
    {
        const bool branch_taken_0x6dd358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd358) {
            ctx->pc = 0x6DD35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD358u;
            // 0x6dd35c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD360u;
            goto label_6dd360;
        }
    }
    ctx->pc = 0x6DD360u;
label_6dd360:
    // 0x6dd360: 0x1812  mflo        $v1
    ctx->pc = 0x6dd360u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6dd364: 0x1010  mfhi        $v0
    ctx->pc = 0x6dd364u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x6dd368: 0x1051005a  beq         $v0, $s1, . + 4 + (0x5A << 2)
    ctx->pc = 0x6DD368u;
    {
        const bool branch_taken_0x6dd368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x6DD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD368u;
        // 0x6dd36c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd368) {
            ctx->pc = 0x6DD4D4u;
            goto label_6dd4d4;
        }
    }
    ctx->pc = 0x6DD370u;
    // 0x6dd370: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD370u;
    {
        const bool branch_taken_0x6dd370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd370) {
            ctx->pc = 0x6DD374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD370u;
            // 0x6dd374: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD378u;
            goto label_6dd378;
        }
    }
    ctx->pc = 0x6DD378u;
label_6dd378:
    // 0x6dd378: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x6dd378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6dd37c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6DD37Cu;
    {
        const bool branch_taken_0x6dd37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD37Cu;
        // 0x6dd380: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd37c) {
            ctx->pc = 0x6DD488u;
            goto label_6dd488;
        }
    }
    ctx->pc = 0x6DD384u;
    // 0x6dd384: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dd384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6dd388: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x6dd388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6dd38c: 0x2442b770  addiu       $v0, $v0, -0x4890
    ctx->pc = 0x6dd38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948720));
    // 0x6dd390: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6dd390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6dd394: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6dd394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6dd398: 0x800008  jr          $a0
    ctx->pc = 0x6DD398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DD3A0u: goto label_6dd3a0;
            case 0x6DD3B8u: goto label_6dd3b8;
            case 0x6DD3D0u: goto label_6dd3d0;
            case 0x6DD3E8u: goto label_6dd3e8;
            case 0x6DD400u: goto label_6dd400;
            case 0x6DD418u: goto label_6dd418;
            case 0x6DD430u: goto label_6dd430;
            case 0x6DD448u: goto label_6dd448;
            case 0x6DD460u: goto label_6dd460;
            case 0x6DD478u: goto label_6dd478;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD398u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DD3A0u;
label_6dd3a0:
    // 0x6dd3a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd3a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd3a8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD3A8u;
    SET_GPR_U32(ctx, 31, 0x6DD3B0u);
    ctx->pc = 0x6DD3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD3A8u;
    // 0x6dd3ac: 0x24a599e0  addiu       $a1, $a1, -0x6620 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD3A8u, 0x6DD3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD3B0u;
label_6dd3b0:
    // 0x6dd3b0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6DD3B0u;
    {
        const bool branch_taken_0x6dd3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD3B0u;
        // 0x6dd3b4: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd3b0) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD3B8u;
label_6dd3b8:
    // 0x6dd3b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd3bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd3c0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD3C0u;
    SET_GPR_U32(ctx, 31, 0x6DD3C8u);
    ctx->pc = 0x6DD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD3C0u;
    // 0x6dd3c4: 0x24a599e8  addiu       $a1, $a1, -0x6618 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD3C0u, 0x6DD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD3C8u;
label_6dd3c8:
    // 0x6dd3c8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6DD3C8u;
    {
        const bool branch_taken_0x6dd3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD3C8u;
        // 0x6dd3cc: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd3c8) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD3D0u;
label_6dd3d0:
    // 0x6dd3d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd3d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd3d8: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD3D8u;
    SET_GPR_U32(ctx, 31, 0x6DD3E0u);
    ctx->pc = 0x6DD3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD3D8u;
    // 0x6dd3dc: 0x24a599f0  addiu       $a1, $a1, -0x6610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD3D8u, 0x6DD3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD3E0u;
label_6dd3e0:
    // 0x6dd3e0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6DD3E0u;
    {
        const bool branch_taken_0x6dd3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD3E0u;
        // 0x6dd3e4: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd3e0) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD3E8u;
label_6dd3e8:
    // 0x6dd3e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd3ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd3f0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD3F0u;
    SET_GPR_U32(ctx, 31, 0x6DD3F8u);
    ctx->pc = 0x6DD3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD3F0u;
    // 0x6dd3f4: 0x24a599f8  addiu       $a1, $a1, -0x6608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD3F0u, 0x6DD3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD3F8u;
label_6dd3f8:
    // 0x6dd3f8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6DD3F8u;
    {
        const bool branch_taken_0x6dd3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD3F8u;
        // 0x6dd3fc: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd3f8) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD400u;
label_6dd400:
    // 0x6dd400: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd404: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd408: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD408u;
    SET_GPR_U32(ctx, 31, 0x6DD410u);
    ctx->pc = 0x6DD40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD408u;
    // 0x6dd40c: 0x24a59a00  addiu       $a1, $a1, -0x6600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD408u, 0x6DD410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD410u;
label_6dd410:
    // 0x6dd410: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6DD410u;
    {
        const bool branch_taken_0x6dd410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD410u;
        // 0x6dd414: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd410) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD418u;
label_6dd418:
    // 0x6dd418: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd41c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd420: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD420u;
    SET_GPR_U32(ctx, 31, 0x6DD428u);
    ctx->pc = 0x6DD424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD420u;
    // 0x6dd424: 0x24a59a08  addiu       $a1, $a1, -0x65F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD420u, 0x6DD428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD428u;
label_6dd428:
    // 0x6dd428: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6DD428u;
    {
        const bool branch_taken_0x6dd428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD428u;
        // 0x6dd42c: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd428) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD430u;
label_6dd430:
    // 0x6dd430: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd434: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd438: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD438u;
    SET_GPR_U32(ctx, 31, 0x6DD440u);
    ctx->pc = 0x6DD43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD438u;
    // 0x6dd43c: 0x24a59a10  addiu       $a1, $a1, -0x65F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD438u, 0x6DD440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD440u;
label_6dd440:
    // 0x6dd440: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6DD440u;
    {
        const bool branch_taken_0x6dd440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD440u;
        // 0x6dd444: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd440) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD448u;
label_6dd448:
    // 0x6dd448: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd44c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd450: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD450u;
    SET_GPR_U32(ctx, 31, 0x6DD458u);
    ctx->pc = 0x6DD454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD450u;
    // 0x6dd454: 0x24a59a18  addiu       $a1, $a1, -0x65E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD450u, 0x6DD458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD458u;
label_6dd458:
    // 0x6dd458: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6DD458u;
    {
        const bool branch_taken_0x6dd458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD458u;
        // 0x6dd45c: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd458) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD460u;
label_6dd460:
    // 0x6dd460: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd464: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd468: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD468u;
    SET_GPR_U32(ctx, 31, 0x6DD470u);
    ctx->pc = 0x6DD46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD468u;
    // 0x6dd46c: 0x24a59a20  addiu       $a1, $a1, -0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD468u, 0x6DD470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD470u;
label_6dd470:
    // 0x6dd470: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD470u;
    {
        const bool branch_taken_0x6dd470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD470u;
        // 0x6dd474: 0x3c023b9a  lui         $v0, 0x3B9A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd470) {
            ctx->pc = 0x6DD48Cu;
            goto label_6dd48c;
        }
    }
    ctx->pc = 0x6DD478u;
label_6dd478:
    // 0x6dd478: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd47c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd480: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD480u;
    SET_GPR_U32(ctx, 31, 0x6DD488u);
    ctx->pc = 0x6DD484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD480u;
    // 0x6dd484: 0x24a59a28  addiu       $a1, $a1, -0x65D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD480u, 0x6DD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD488u;
label_6dd488:
    // 0x6dd488: 0x3c023b9a  lui         $v0, 0x3B9A
    ctx->pc = 0x6dd488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15258 << 16));
label_6dd48c:
    // 0x6dd48c: 0x3442ca00  ori         $v0, $v0, 0xCA00
    ctx->pc = 0x6dd48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51712);
    // 0x6dd490: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD490u;
    {
        const bool branch_taken_0x6dd490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DD494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD490u;
        // 0x6dd494: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd490) {
            ctx->pc = 0x6DD4ACu;
            goto label_6dd4ac;
        }
    }
    ctx->pc = 0x6DD498u;
    // 0x6dd498: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x6dd498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x6dd49c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD49Cu;
    {
        const bool branch_taken_0x6dd49c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DD4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD49Cu;
        // 0x6dd4a0: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd49c) {
            ctx->pc = 0x6DD4ACu;
            goto label_6dd4ac;
        }
    }
    ctx->pc = 0x6DD4A4u;
    // 0x6dd4a4: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD4A4u;
    {
        const bool branch_taken_0x6dd4a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DD4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD4A4u;
        // 0x6dd4a8: 0x2501018  mult        $v0, $s2, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd4a4) {
            ctx->pc = 0x6DD4C0u;
            goto label_6dd4c0;
        }
    }
    ctx->pc = 0x6DD4ACu;
label_6dd4ac:
    // 0x6dd4ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd4b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd4b4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD4B4u;
    SET_GPR_U32(ctx, 31, 0x6DD4BCu);
    ctx->pc = 0x6DD4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD4B4u;
    // 0x6dd4b8: 0x24a59a30  addiu       $a1, $a1, -0x65D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD4B4u, 0x6DD4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD4BCu;
label_6dd4bc:
    // 0x6dd4bc: 0x2501018  mult        $v0, $s2, $s0
    ctx->pc = 0x6dd4bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6dd4c0:
    // 0x6dd4c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6dd4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dd4c4: 0x12030018  beq         $s0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x6DD4C4u;
    {
        const bool branch_taken_0x6dd4c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD4C4u;
        // 0x6dd4c8: 0x2228823  subu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd4c4) {
            ctx->pc = 0x6DD528u;
            goto label_6dd528;
        }
    }
    ctx->pc = 0x6DD4CCu;
    // 0x6dd4cc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6DD4CCu;
    {
        const bool branch_taken_0x6dd4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD4CCu;
        // 0x6dd4d0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd4cc) {
            ctx->pc = 0x6DD530u;
            goto label_6dd530;
        }
    }
    ctx->pc = 0x6DD4D4u;
label_6dd4d4:
    // 0x6dd4d4: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x6DD4D4u;
    {
        const bool branch_taken_0x6dd4d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD4D4u;
        // 0x6dd4d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd4d4) {
            ctx->pc = 0x6DD51Cu;
            goto label_6dd51c;
        }
    }
    ctx->pc = 0x6DD4DCu;
    // 0x6dd4dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd4e0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD4E0u;
    SET_GPR_U32(ctx, 31, 0x6DD4E8u);
    ctx->pc = 0x6DD4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD4E0u;
    // 0x6dd4e4: 0x24a599e0  addiu       $a1, $a1, -0x6620 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD4E0u, 0x6DD4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD4E8u;
label_6dd4e8:
    // 0x6dd4e8: 0x3c033b9a  lui         $v1, 0x3B9A
    ctx->pc = 0x6dd4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15258 << 16));
    // 0x6dd4ec: 0x3463ca00  ori         $v1, $v1, 0xCA00
    ctx->pc = 0x6dd4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51712);
    // 0x6dd4f0: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD4F0u;
    {
        const bool branch_taken_0x6dd4f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6DD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD4F0u;
        // 0x6dd4f4: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd4f0) {
            ctx->pc = 0x6DD50Cu;
            goto label_6dd50c;
        }
    }
    ctx->pc = 0x6DD4F8u;
    // 0x6dd4f8: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x6dd4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x6dd4fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD4FCu;
    {
        const bool branch_taken_0x6dd4fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD4FCu;
        // 0x6dd500: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd4fc) {
            ctx->pc = 0x6DD50Cu;
            goto label_6dd50c;
        }
    }
    ctx->pc = 0x6DD504u;
    // 0x6dd504: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD504u;
    {
        const bool branch_taken_0x6dd504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD504u;
        // 0x6dd508: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd504) {
            ctx->pc = 0x6DD520u;
            goto label_6dd520;
        }
    }
    ctx->pc = 0x6DD50Cu;
label_6dd50c:
    // 0x6dd50c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dd50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dd510: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd514: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6DD514u;
    SET_GPR_U32(ctx, 31, 0x6DD51Cu);
    ctx->pc = 0x6DD518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD514u;
    // 0x6dd518: 0x24a59a30  addiu       $a1, $a1, -0x65D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6DD514u, 0x6DD51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD51Cu;
label_6dd51c:
    // 0x6dd51c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dd51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6dd520:
    // 0x6dd520: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DD520u;
    {
        const bool branch_taken_0x6dd520 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DD524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD520u;
        // 0x6dd524: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd520) {
            ctx->pc = 0x6DD530u;
            goto label_6dd530;
        }
    }
    ctx->pc = 0x6DD528u;
label_6dd528:
    // 0x6dd528: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD528u;
    {
        const bool branch_taken_0x6dd528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD528u;
        // 0x6dd52c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd528) {
            ctx->pc = 0x6DD544u;
            goto label_6dd544;
        }
    }
    ctx->pc = 0x6DD530u;
label_6dd530:
    // 0x6dd530: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x6dd530u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x6dd534: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD534u;
    {
        const bool branch_taken_0x6dd534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd534) {
            ctx->pc = 0x6DD538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD534u;
            // 0x6dd538: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD53Cu;
            goto label_6dd53c;
        }
    }
    ctx->pc = 0x6DD53Cu;
label_6dd53c:
    // 0x6dd53c: 0x1812  mflo        $v1
    ctx->pc = 0x6dd53cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6dd540: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x6dd540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6dd544:
    // 0x6dd544: 0x5260ff84  beql        $s3, $zero, . + 4 + (-0x7C << 2)
    ctx->pc = 0x6DD544u;
    {
        const bool branch_taken_0x6dd544 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd544) {
            ctx->pc = 0x6DD548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD544u;
            // 0x6dd548: 0x230001b  divu        $zero, $s1, $s0 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dd358;
        }
    }
    ctx->pc = 0x6DD54Cu;
    // 0x6dd54c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6dd54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6dd550:
    // 0x6dd550: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6dd550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd554: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DD554u;
    SET_GPR_U32(ctx, 31, 0x6DD55Cu);
    ctx->pc = 0x6DD558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD554u;
    // 0x6dd558: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DD554u, 0x6DD55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD55Cu;
label_6dd55c:
    // 0x6dd55c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x6dd55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6dd560: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x6dd560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6dd564: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x6dd564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6dd568: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x6dd568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6dd56c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x6dd56cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6dd570: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x6dd570u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6dd574: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x6dd574u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6dd578: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6dd578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6dd57c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DD57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD57Cu;
        // 0x6dd580: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DD584u;
    // 0x6dd584: 0x0  nop
    ctx->pc = 0x6dd584u;
    // NOP
}
