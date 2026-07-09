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

// Function: sub_003DF788
// Address: 0x3df788 - 0x3df8d8
void sub_003DF788_0x3df788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DF788_0x3df788");
#endif

    switch (ctx->pc) {
        case 0x3df7b4u: goto label_3df7b4;
        case 0x3df7e4u: goto label_3df7e4;
        case 0x3df854u: goto label_3df854;
        case 0x3df880u: goto label_3df880;
        case 0x3df8b4u: goto label_3df8b4;
        default: break;
    }

    ctx->pc = 0x3df788u;

    // 0x3df788: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3df788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3df78c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3df78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3df790: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3df790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3df794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3df794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df798: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3df798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3df79c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3df79cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df7a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3df7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3df7a4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3df7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df7a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3df7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3df7ac: 0xc0f7d70  jal         func_3DF5C0
    ctx->pc = 0x3DF7ACu;
    SET_GPR_U32(ctx, 31, 0x3DF7B4u);
    ctx->pc = 0x3DF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF7ACu;
    // 0x3df7b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF5C0u, 0x3DF7ACu, 0x3DF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF7B4u;
label_3df7b4:
    // 0x3df7b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3df7b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df7b8: 0x660003e  bltz        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x3DF7B8u;
    {
        const bool branch_taken_0x3df7b8 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x3DF7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF7B8u;
        // 0x3df7bc: 0x270102a  slt         $v0, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df7b8) {
            ctx->pc = 0x3DF8B4u;
            goto label_3df8b4;
        }
    }
    ctx->pc = 0x3DF7C0u;
    // 0x3df7c0: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DF7C0u;
    {
        const bool branch_taken_0x3df7c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF7C0u;
        // 0x3df7c4: 0x262800b  movn        $s0, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df7c0) {
            ctx->pc = 0x3DF7E4u;
            goto label_3df7e4;
        }
    }
    ctx->pc = 0x3DF7C8u;
    // 0x3df7c8: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x3df7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3df7cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3df7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df7d0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3df7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df7d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3df7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df7d8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3df7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3df7dc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3DF7DCu;
    SET_GPR_U32(ctx, 31, 0x3DF7E4u);
    ctx->pc = 0x3DF7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF7DCu;
    // 0x3df7e0: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3DF7DCu, 0x3DF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF7E4u;
label_3df7e4:
    // 0x3df7e4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3df7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df7e8: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x3df7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x3df7ec: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x3df7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x3df7f0: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x3df7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x3df7f4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3df7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df7f8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3df7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df7fc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x3df7fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3df800: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x3DF800u;
    {
        const bool branch_taken_0x3df800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF800u;
        // 0x3df804: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df800) {
            ctx->pc = 0x3DF8B8u;
            goto label_3df8b8;
        }
    }
    ctx->pc = 0x3DF808u;
    // 0x3df808: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3df808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3df80c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x3DF80Cu;
    {
        const bool branch_taken_0x3df80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DF810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF80Cu;
        // 0x3df810: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df80c) {
            ctx->pc = 0x3DF8B8u;
            goto label_3df8b8;
        }
    }
    ctx->pc = 0x3DF814u;
    // 0x3df814: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3df814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3df818: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3df818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df81c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3df81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3df820: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x3DF820u;
    {
        const bool branch_taken_0x3df820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF820u;
        // 0x3df824: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df820) {
            ctx->pc = 0x3DF8B8u;
            goto label_3df8b8;
        }
    }
    ctx->pc = 0x3DF828u;
    // 0x3df828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3df828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3df82c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x3df82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x3df830: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3df830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df834: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3DF834u;
    {
        const bool branch_taken_0x3df834 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3DF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF834u;
        // 0x3df838: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df834) {
            ctx->pc = 0x3DF864u;
            goto label_3df864;
        }
    }
    ctx->pc = 0x3DF83Cu;
    // 0x3df83c: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x3df83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3df840: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x3df840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3df844: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3df844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df848: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3df848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3df84c: 0xc208032  jal         func_8200C8
    ctx->pc = 0x3DF84Cu;
    SET_GPR_U32(ctx, 31, 0x3DF854u);
    ctx->pc = 0x3DF850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF84Cu;
    // 0x3df850: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8200C8u, 0x3DF84Cu, 0x3DF854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF854u;
label_3df854:
    // 0x3df854: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3df854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x3df858: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3df858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3df85c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x3df85cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x3df860: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df860u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_3df864:
    // 0x3df864: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df868: 0x26104a50  addiu       $s0, $s0, 0x4A50
    ctx->pc = 0x3df868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19024));
    // 0x3df86c: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3df86cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3df870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df874: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3df874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3df878: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF878u;
    SET_GPR_U32(ctx, 31, 0x3DF880u);
    ctx->pc = 0x3DF87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF878u;
    // 0x3df87c: 0x34c66376  ori         $a2, $a2, 0x6376 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25462);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF878u, 0x3DF880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF880u;
label_3df880:
    // 0x3df880: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x3df880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x3df884: 0x8e2b001c  lw          $t3, 0x1C($s1)
    ctx->pc = 0x3df884u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3df888: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3df888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3df88c: 0x2463f5a0  addiu       $v1, $v1, -0xA60
    ctx->pc = 0x3df88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964640));
    // 0x3df890: 0x8e2a0020  lw          $t2, 0x20($s1)
    ctx->pc = 0x3df890u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3df894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df898: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3df898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3df89c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3df89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df8a0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x3df8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x3df8a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3df8a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df8a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3df8a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df8ac: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF8ACu;
    SET_GPR_U32(ctx, 31, 0x3DF8B4u);
    ctx->pc = 0x3DF8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF8ACu;
    // 0x3df8b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF8ACu, 0x3DF8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF8B4u;
label_3df8b4:
    // 0x3df8b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3df8b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3df8b8:
    // 0x3df8b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3df8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3df8bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3df8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3df8c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3df8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df8c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3df8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df8c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF8CCu;
        // 0x3df8d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF8D4u;
    // 0x3df8d4: 0x0  nop
    ctx->pc = 0x3df8d4u;
    // NOP
}
