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

// Function: FUN_003d7838
// Address: 0x3d7838 - 0x3d7ad4
void FUN_003d7838_0x3d7838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7838_0x3d7838");
#endif

    switch (ctx->pc) {
        case 0x3d7874u: goto label_3d7874;
        case 0x3d788cu: goto label_3d788c;
        case 0x3d78a0u: goto label_3d78a0;
        case 0x3d78b8u: goto label_3d78b8;
        case 0x3d78c8u: goto label_3d78c8;
        case 0x3d78d8u: goto label_3d78d8;
        case 0x3d78ecu: goto label_3d78ec;
        case 0x3d7918u: goto label_3d7918;
        case 0x3d792cu: goto label_3d792c;
        case 0x3d7940u: goto label_3d7940;
        case 0x3d7950u: goto label_3d7950;
        case 0x3d7960u: goto label_3d7960;
        case 0x3d7990u: goto label_3d7990;
        case 0x3d79a0u: goto label_3d79a0;
        case 0x3d79b4u: goto label_3d79b4;
        case 0x3d79d4u: goto label_3d79d4;
        case 0x3d79ecu: goto label_3d79ec;
        case 0x3d79f8u: goto label_3d79f8;
        case 0x3d7a0cu: goto label_3d7a0c;
        case 0x3d7a20u: goto label_3d7a20;
        case 0x3d7a40u: goto label_3d7a40;
        case 0x3d7a60u: goto label_3d7a60;
        case 0x3d7a70u: goto label_3d7a70;
        case 0x3d7a7cu: goto label_3d7a7c;
        case 0x3d7a94u: goto label_3d7a94;
        case 0x3d7aa8u: goto label_3d7aa8;
        default: break;
    }

    ctx->pc = 0x3d7838u;

    // 0x3d7838: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3d7838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3d783c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3d783cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3d7840: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3d7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3d7844: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d7844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7848: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3d7848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3d784c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3d784cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7850: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3d7850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3d7854: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x3d7854u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7858: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3d7858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3d785c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3d785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3d7860: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3d7860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3d7864: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3d7864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3d7868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d786c: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D786Cu;
    SET_GPR_U32(ctx, 31, 0x3D7874u);
    ctx->pc = 0x3D7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D786Cu;
    // 0x3d7870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D786Cu, 0x3D7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7874u;
label_3d7874:
    // 0x3d7874: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7874u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7878: 0x1280008c  beqz        $s4, . + 4 + (0x8C << 2)
    ctx->pc = 0x3D7878u;
    {
        const bool branch_taken_0x3d7878 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7878u;
        // 0x3d787c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7878) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D7880u;
    // 0x3d7880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7884: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D7884u;
    SET_GPR_U32(ctx, 31, 0x3D788Cu);
    ctx->pc = 0x3D7888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7884u;
    // 0x3d7888: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D7884u, 0x3D788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D788Cu;
label_3d788c:
    // 0x3d788c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d788cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7890: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3d7890u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7894: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d7894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d7898: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7898u;
    SET_GPR_U32(ctx, 31, 0x3D78A0u);
    ctx->pc = 0x3D789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7898u;
    // 0x3d789c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7898u, 0x3D78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78A0u;
label_3d78a0:
    // 0x3d78a0: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x3D78A0u;
    {
        const bool branch_taken_0x3d78a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D78A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D78A0u;
        // 0x3d78a4: 0x24040130  addiu       $a0, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d78a0) {
            ctx->pc = 0x3D79DCu;
            goto label_3d79dc;
        }
    }
    ctx->pc = 0x3D78A8u;
    // 0x3d78a8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d78a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d78ac: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d78acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d78b0: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D78B0u;
    SET_GPR_U32(ctx, 31, 0x3D78B8u);
    ctx->pc = 0x3D78B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78B0u;
    // 0x3d78b4: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D78B0u, 0x3D78B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78B8u;
label_3d78b8:
    // 0x3d78b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d78b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d78bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78c0: 0xc0f666a  jal         func_3D99A8
    ctx->pc = 0x3D78C0u;
    SET_GPR_U32(ctx, 31, 0x3D78C8u);
    ctx->pc = 0x3D78C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78C0u;
    // 0x3d78c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D99A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D99A8u, 0x3D78C0u, 0x3D78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78C8u;
label_3d78c8:
    // 0x3d78c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d78c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d78ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78d0: 0xc0f63c6  jal         func_3D8F18
    ctx->pc = 0x3D78D0u;
    SET_GPR_U32(ctx, 31, 0x3D78D8u);
    ctx->pc = 0x3D78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78D0u;
    // 0x3d78d4: 0x26060024  addiu       $a2, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8F18u, 0x3D78D0u, 0x3D78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78D8u;
label_3d78d8:
    // 0x3d78d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d78d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78dc: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x3D78DCu;
    {
        const bool branch_taken_0x3d78dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D78DCu;
        // 0x3d78e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d78dc) {
            ctx->pc = 0x3D7968u;
            goto label_3d7968;
        }
    }
    ctx->pc = 0x3D78E4u;
    // 0x3d78e4: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D78E4u;
    SET_GPR_U32(ctx, 31, 0x3D78ECu);
    ctx->pc = 0x3D78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D78E4u;
    // 0x3d78e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D78E4u, 0x3D78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D78ECu;
label_3d78ec:
    // 0x3d78ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d78ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d78f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d78f4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3D78F4u;
    {
        const bool branch_taken_0x3d78f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d78f4) {
            ctx->pc = 0x3D78F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D78F4u;
            // 0x3d78f8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D7924u;
            goto label_3d7924;
        }
    }
    ctx->pc = 0x3D78FCu;
    // 0x3d78fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3d78fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d7900: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D7900u;
    {
        const bool branch_taken_0x3d7900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7900u;
        // 0x3d7904: 0x3c056c61  lui         $a1, 0x6C61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7900) {
            ctx->pc = 0x3D7920u;
            goto label_3d7920;
        }
    }
    ctx->pc = 0x3D7908u;
    // 0x3d7908: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7908u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d790c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d790cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7910: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7910u;
    SET_GPR_U32(ctx, 31, 0x3D7918u);
    ctx->pc = 0x3D7914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7910u;
    // 0x3d7914: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7910u, 0x3D7918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7918u;
label_3d7918:
    // 0x3d7918: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x3D7918u;
    {
        const bool branch_taken_0x3d7918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7918u;
        // 0x3d791c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7918) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D7920u;
label_3d7920:
    // 0x3d7920: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3d7920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3d7924:
    // 0x3d7924: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7924u;
    SET_GPR_U32(ctx, 31, 0x3D792Cu);
    ctx->pc = 0x3D7928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7924u;
    // 0x3d7928: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7924u, 0x3D792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D792Cu;
label_3d792c:
    // 0x3d792c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d792cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7930: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7934: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7938: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7938u;
    SET_GPR_U32(ctx, 31, 0x3D7940u);
    ctx->pc = 0x3D793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7938u;
    // 0x3d793c: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7938u, 0x3D7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7940u;
label_3d7940:
    // 0x3d7940: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d7940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7944: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d7944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7948: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D7948u;
    SET_GPR_U32(ctx, 31, 0x3D7950u);
    ctx->pc = 0x3D794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7948u;
    // 0x3d794c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D7948u, 0x3D7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7950u;
label_3d7950:
    // 0x3d7950: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7954: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7958: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7958u;
    SET_GPR_U32(ctx, 31, 0x3D7960u);
    ctx->pc = 0x3D795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7958u;
    // 0x3d795c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7958u, 0x3D7960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7960u;
label_3d7960:
    // 0x3d7960: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3D7960u;
    {
        const bool branch_taken_0x3d7960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7960u;
        // 0x3d7964: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7960) {
            ctx->pc = 0x3D79A4u;
            goto label_3d79a4;
        }
    }
    ctx->pc = 0x3D7968u;
label_3d7968:
    // 0x3d7968: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d7968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d796c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D796Cu;
    {
        const bool branch_taken_0x3d796c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d796c) {
            ctx->pc = 0x3D7988u;
            goto label_3d7988;
        }
    }
    ctx->pc = 0x3D7974u;
    // 0x3d7974: 0x8e621f18  lw          $v0, 0x1F18($s3)
    ctx->pc = 0x3d7974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7960)));
    // 0x3d7978: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3d7978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3d797c: 0xae621f18  sw          $v0, 0x1F18($s3)
    ctx->pc = 0x3d797cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 7960), GPR_U32(ctx, 2));
    // 0x3d7980: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d7980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d7984: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d7984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3d7988:
    // 0x3d7988: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7988u;
    SET_GPR_U32(ctx, 31, 0x3D7990u);
    ctx->pc = 0x3D798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7988u;
    // 0x3d798c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7988u, 0x3D7990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7990u;
label_3d7990:
    // 0x3d7990: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3d7990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d7994: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7998: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7998u;
    SET_GPR_U32(ctx, 31, 0x3D79A0u);
    ctx->pc = 0x3D799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7998u;
    // 0x3d799c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7998u, 0x3D79A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79A0u;
label_3d79a0:
    // 0x3d79a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3d79a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d79a4:
    // 0x3d79a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d79a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d79a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79ac: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D79ACu;
    SET_GPR_U32(ctx, 31, 0x3D79B4u);
    ctx->pc = 0x3D79B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79ACu;
    // 0x3d79b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D79ACu, 0x3D79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79B4u;
label_3d79b4:
    // 0x3d79b4: 0x3c072b72  lui         $a3, 0x2B72
    ctx->pc = 0x3d79b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)11122 << 16));
    // 0x3d79b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d79b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79bc: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x3d79bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79c0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x3d79c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d79c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79c8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d79c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d79cc: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D79CCu;
    SET_GPR_U32(ctx, 31, 0x3D79D4u);
    ctx->pc = 0x3D79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79CCu;
    // 0x3d79d0: 0x34e76f6d  ori         $a3, $a3, 0x6F6D (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28525);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D79CCu, 0x3D79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79D4u;
label_3d79d4:
    // 0x3d79d4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3D79D4u;
    {
        const bool branch_taken_0x3d79d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D79D4u;
        // 0x3d79d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d79d4) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D79DCu;
label_3d79dc:
    // 0x3d79dc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d79dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d79e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3d79e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79e4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D79E4u;
    SET_GPR_U32(ctx, 31, 0x3D79ECu);
    ctx->pc = 0x3D79E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79E4u;
    // 0x3d79e8: 0x24a50248  addiu       $a1, $a1, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D79E4u, 0x3D79ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79ECu;
label_3d79ec:
    // 0x3d79ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d79ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79f0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D79F0u;
    SET_GPR_U32(ctx, 31, 0x3D79F8u);
    ctx->pc = 0x3D79F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D79F0u;
    // 0x3d79f4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D79F0u, 0x3D79F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D79F8u;
label_3d79f8:
    // 0x3d79f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d79f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d79fc: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x3D79FCu;
    {
        const bool branch_taken_0x3d79fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D79FCu;
        // 0x3d7a00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d79fc) {
            ctx->pc = 0x3D7AA8u;
            goto label_3d7aa8;
        }
    }
    ctx->pc = 0x3D7A04u;
    // 0x3d7a04: 0xc0f6cea  jal         func_3DB3A8
    ctx->pc = 0x3D7A04u;
    SET_GPR_U32(ctx, 31, 0x3D7A0Cu);
    ctx->pc = 0x3D7A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A04u;
    // 0x3d7a08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB3A8u, 0x3D7A04u, 0x3D7A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A0Cu;
label_3d7a0c:
    // 0x3d7a0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7a0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a10: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x3D7A10u;
    {
        const bool branch_taken_0x3d7a10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7A10u;
        // 0x3d7a14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7a10) {
            ctx->pc = 0x3D7AA8u;
            goto label_3d7aa8;
        }
    }
    ctx->pc = 0x3D7A18u;
    // 0x3d7a18: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7A18u;
    SET_GPR_U32(ctx, 31, 0x3D7A20u);
    ctx->pc = 0x3D7A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A18u;
    // 0x3d7a1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7A18u, 0x3D7A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A20u;
label_3d7a20:
    // 0x3d7a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a24: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3d7a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3d7a28: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3d7a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3d7a2c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3D7A2Cu;
    {
        const bool branch_taken_0x3d7a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7A2Cu;
        // 0x3d7a30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7a2c) {
            ctx->pc = 0x3D7A68u;
            goto label_3d7a68;
        }
    }
    ctx->pc = 0x3D7A34u;
    // 0x3d7a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d7a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a38: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7A38u;
    SET_GPR_U32(ctx, 31, 0x3D7A40u);
    ctx->pc = 0x3D7A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A38u;
    // 0x3d7a3c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7A38u, 0x3D7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A40u;
label_3d7a40:
    // 0x3d7a40: 0x8e631f18  lw          $v1, 0x1F18($s3)
    ctx->pc = 0x3d7a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 7960)));
    // 0x3d7a44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3d7a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3d7a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3d7a50: 0xae631f18  sw          $v1, 0x1F18($s3)
    ctx->pc = 0x3d7a50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 7960), GPR_U32(ctx, 3));
    // 0x3d7a54: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3d7a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a58: 0xc0f6cb0  jal         func_3DB2C0
    ctx->pc = 0x3D7A58u;
    SET_GPR_U32(ctx, 31, 0x3D7A60u);
    ctx->pc = 0x3D7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A58u;
    // 0x3d7a5c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB2C0u, 0x3D7A58u, 0x3D7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A60u;
label_3d7a60:
    // 0x3d7a60: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3D7A60u;
    {
        const bool branch_taken_0x3d7a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7A60u;
        // 0x3d7a64: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7a60) {
            ctx->pc = 0x3D7AACu;
            goto label_3d7aac;
        }
    }
    ctx->pc = 0x3D7A68u;
label_3d7a68:
    // 0x3d7a68: 0xc0f6d00  jal         func_3DB400
    ctx->pc = 0x3D7A68u;
    SET_GPR_U32(ctx, 31, 0x3D7A70u);
    ctx->pc = 0x3D7A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A68u;
    // 0x3d7a6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB400u, 0x3D7A68u, 0x3D7A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A70u;
label_3d7a70:
    // 0x3d7a70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d7a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a74: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D7A74u;
    SET_GPR_U32(ctx, 31, 0x3D7A7Cu);
    ctx->pc = 0x3D7A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A74u;
    // 0x3d7a78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D7A74u, 0x3D7A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A7Cu;
label_3d7a7c:
    // 0x3d7a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d7a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7a8c: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7A8Cu;
    SET_GPR_U32(ctx, 31, 0x3D7A94u);
    ctx->pc = 0x3D7A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7A8Cu;
    // 0x3d7a90: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7A8Cu, 0x3D7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7A94u;
label_3d7a94:
    // 0x3d7a94: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7a98: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3d7a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3d7a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7aa0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7AA0u;
    SET_GPR_U32(ctx, 31, 0x3D7AA8u);
    ctx->pc = 0x3D7AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7AA0u;
    // 0x3d7aa4: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7AA0u, 0x3D7AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7AA8u;
label_3d7aa8:
    // 0x3d7aa8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3d7aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3d7aac:
    // 0x3d7aac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3d7aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d7ab0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3d7ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d7ab4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3d7ab4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d7ab8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3d7ab8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7abc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3d7abcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7ac0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3d7ac0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7ac4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3d7ac4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7acc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7ACCu;
        // 0x3d7ad0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7AD4u;
}
