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

// Function: FUN_0021b858
// Address: 0x21b858 - 0x21b964
void FUN_0021b858_0x21b858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021b858_0x21b858");
#endif

    switch (ctx->pc) {
        case 0x21b858u: goto label_21b858;
        case 0x21b85cu: goto label_21b85c;
        case 0x21b860u: goto label_21b860;
        case 0x21b864u: goto label_21b864;
        case 0x21b868u: goto label_21b868;
        case 0x21b86cu: goto label_21b86c;
        case 0x21b870u: goto label_21b870;
        case 0x21b874u: goto label_21b874;
        case 0x21b878u: goto label_21b878;
        case 0x21b87cu: goto label_21b87c;
        case 0x21b880u: goto label_21b880;
        case 0x21b884u: goto label_21b884;
        case 0x21b888u: goto label_21b888;
        case 0x21b88cu: goto label_21b88c;
        case 0x21b890u: goto label_21b890;
        case 0x21b894u: goto label_21b894;
        case 0x21b898u: goto label_21b898;
        case 0x21b89cu: goto label_21b89c;
        case 0x21b8a0u: goto label_21b8a0;
        case 0x21b8a4u: goto label_21b8a4;
        case 0x21b8a8u: goto label_21b8a8;
        case 0x21b8acu: goto label_21b8ac;
        case 0x21b8b0u: goto label_21b8b0;
        case 0x21b8b4u: goto label_21b8b4;
        case 0x21b8b8u: goto label_21b8b8;
        case 0x21b8bcu: goto label_21b8bc;
        case 0x21b8c0u: goto label_21b8c0;
        case 0x21b8c4u: goto label_21b8c4;
        case 0x21b8c8u: goto label_21b8c8;
        case 0x21b8ccu: goto label_21b8cc;
        case 0x21b8d0u: goto label_21b8d0;
        case 0x21b8d4u: goto label_21b8d4;
        case 0x21b8d8u: goto label_21b8d8;
        case 0x21b8dcu: goto label_21b8dc;
        case 0x21b8e0u: goto label_21b8e0;
        case 0x21b8e4u: goto label_21b8e4;
        case 0x21b8e8u: goto label_21b8e8;
        case 0x21b8ecu: goto label_21b8ec;
        case 0x21b8f0u: goto label_21b8f0;
        case 0x21b8f4u: goto label_21b8f4;
        case 0x21b8f8u: goto label_21b8f8;
        case 0x21b8fcu: goto label_21b8fc;
        case 0x21b900u: goto label_21b900;
        case 0x21b904u: goto label_21b904;
        case 0x21b908u: goto label_21b908;
        case 0x21b90cu: goto label_21b90c;
        case 0x21b910u: goto label_21b910;
        case 0x21b914u: goto label_21b914;
        case 0x21b918u: goto label_21b918;
        case 0x21b91cu: goto label_21b91c;
        case 0x21b920u: goto label_21b920;
        case 0x21b924u: goto label_21b924;
        case 0x21b928u: goto label_21b928;
        case 0x21b92cu: goto label_21b92c;
        case 0x21b930u: goto label_21b930;
        case 0x21b934u: goto label_21b934;
        case 0x21b938u: goto label_21b938;
        case 0x21b93cu: goto label_21b93c;
        case 0x21b940u: goto label_21b940;
        case 0x21b944u: goto label_21b944;
        case 0x21b948u: goto label_21b948;
        case 0x21b94cu: goto label_21b94c;
        case 0x21b950u: goto label_21b950;
        case 0x21b954u: goto label_21b954;
        case 0x21b958u: goto label_21b958;
        case 0x21b95cu: goto label_21b95c;
        case 0x21b960u: goto label_21b960;
        default: break;
    }

    ctx->pc = 0x21b858u;

label_21b858:
    // 0x21b858: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21b858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_21b85c:
    // 0x21b85c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b85cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b860:
    // 0x21b860: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21b860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_21b864:
    // 0x21b864: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21b864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_21b868:
    // 0x21b868: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_21b86c:
    // 0x21b86c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21b86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_21b870:
    // 0x21b870: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21b870u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21b874:
    // 0x21b874: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b878:
    // 0x21b878: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21b878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_21b87c:
    // 0x21b87c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b880:
    // 0x21b880: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21b880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_21b884:
    // 0x21b884: 0x24a5f7f0  addiu       $a1, $a1, -0x810
    ctx->pc = 0x21b884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965232));
label_21b888:
    // 0x21b888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_21b88c:
    // 0x21b88c: 0xc1ff91c  jal         func_7FE470
label_21b890:
    if (ctx->pc == 0x21B890u) {
        ctx->pc = 0x21B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B88Cu;
        // 0x21b890: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B894u;
        goto label_21b894;
    }
    ctx->pc = 0x21B88Cu;
    SET_GPR_U32(ctx, 31, 0x21B894u);
    ctx->pc = 0x21B890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B88Cu;
    // 0x21b890: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B88Cu, 0x21B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B894u;
label_21b894:
    // 0x21b894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b898:
    // 0x21b898: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
label_21b89c:
    if (ctx->pc == 0x21B89Cu) {
        ctx->pc = 0x21B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B898u;
        // 0x21b89c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8A0u;
        goto label_21b8a0;
    }
    ctx->pc = 0x21B898u;
    {
        const bool branch_taken_0x21b898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B898u;
        // 0x21b89c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b898) {
            ctx->pc = 0x21B938u;
            goto label_21b938;
        }
    }
    ctx->pc = 0x21B8A0u;
label_21b8a0:
    // 0x21b8a0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x21b8a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_21b8a4:
    // 0x21b8a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_21b8a8:
    if (ctx->pc == 0x21B8A8u) {
        ctx->pc = 0x21B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8A4u;
        // 0x21b8a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8ACu;
        goto label_21b8ac;
    }
    ctx->pc = 0x21B8A4u;
    {
        const bool branch_taken_0x21b8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8A4u;
        // 0x21b8a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8a4) {
            ctx->pc = 0x21B8C0u;
            goto label_21b8c0;
        }
    }
    ctx->pc = 0x21B8ACu;
label_21b8ac:
    // 0x21b8ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21b8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b8b0:
    // 0x21b8b0: 0x220f809  jalr        $s1
label_21b8b4:
    if (ctx->pc == 0x21B8B4u) {
        ctx->pc = 0x21B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8B0u;
        // 0x21b8b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8B8u;
        goto label_21b8b8;
    }
    ctx->pc = 0x21B8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B8B8u);
        ctx->pc = 0x21B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8B0u;
        // 0x21b8b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B8B0u, 0x21B8B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B8B8u;
label_21b8b8:
    // 0x21b8b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21b8b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8bc:
    // 0x21b8bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b8c0:
    // 0x21b8c0: 0x16420013  bne         $s2, $v0, . + 4 + (0x13 << 2)
label_21b8c4:
    if (ctx->pc == 0x21B8C4u) {
        ctx->pc = 0x21B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8C0u;
        // 0x21b8c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8C8u;
        goto label_21b8c8;
    }
    ctx->pc = 0x21B8C0u;
    {
        const bool branch_taken_0x21b8c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8C0u;
        // 0x21b8c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8c0) {
            ctx->pc = 0x21B910u;
            goto label_21b910;
        }
    }
    ctx->pc = 0x21B8C8u;
label_21b8c8:
    // 0x21b8c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b8cc:
    // 0x21b8cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21b8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8d0:
    // 0x21b8d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21b8d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8d4:
    // 0x21b8d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21b8d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b8d8:
    // 0x21b8d8: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x21b8d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_21b8dc:
    // 0x21b8dc: 0xc191200  jal         func_644800
label_21b8e0:
    if (ctx->pc == 0x21B8E0u) {
        ctx->pc = 0x21B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8DCu;
        // 0x21b8e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8E4u;
        goto label_21b8e4;
    }
    ctx->pc = 0x21B8DCu;
    SET_GPR_U32(ctx, 31, 0x21B8E4u);
    ctx->pc = 0x21B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8DCu;
    // 0x21b8e0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x21B8DCu, 0x21B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8E4u;
label_21b8e4:
    // 0x21b8e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b8e8:
    // 0x21b8e8: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_21b8ec:
    if (ctx->pc == 0x21B8ECu) {
        ctx->pc = 0x21B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8E8u;
        // 0x21b8ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B8F0u;
        goto label_21b8f0;
    }
    ctx->pc = 0x21B8E8u;
    {
        const bool branch_taken_0x21b8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8E8u;
        // 0x21b8ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8e8) {
            ctx->pc = 0x21B93Cu;
            goto label_21b93c;
        }
    }
    ctx->pc = 0x21B8F0u;
label_21b8f0:
    // 0x21b8f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_21b8f4:
    // 0x21b8f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21b8f8:
    // 0x21b8f8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_21b8fc:
    if (ctx->pc == 0x21B8FCu) {
        ctx->pc = 0x21B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8F8u;
        // 0x21b8fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B900u;
        goto label_21b900;
    }
    ctx->pc = 0x21B8F8u;
    {
        const bool branch_taken_0x21b8f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x21B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8F8u;
        // 0x21b8fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8f8) {
            ctx->pc = 0x21B910u;
            goto label_21b910;
        }
    }
    ctx->pc = 0x21B900u;
label_21b900:
    // 0x21b900: 0x220f809  jalr        $s1
label_21b904:
    if (ctx->pc == 0x21B904u) {
        ctx->pc = 0x21B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B900u;
        // 0x21b904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B908u;
        goto label_21b908;
    }
    ctx->pc = 0x21B900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B908u);
        ctx->pc = 0x21B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B900u;
        // 0x21b904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B900u, 0x21B908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B908u;
label_21b908:
    // 0x21b908: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21b908u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b90c:
    // 0x21b90c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b910:
    // 0x21b910: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_21b914:
    if (ctx->pc == 0x21B914u) {
        ctx->pc = 0x21B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B910u;
        // 0x21b914: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B918u;
        goto label_21b918;
    }
    ctx->pc = 0x21B910u;
    {
        const bool branch_taken_0x21b910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B910u;
        // 0x21b914: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b910) {
            ctx->pc = 0x21B93Cu;
            goto label_21b93c;
        }
    }
    ctx->pc = 0x21B918u;
label_21b918:
    // 0x21b918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b91c:
    // 0x21b91c: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
label_21b920:
    if (ctx->pc == 0x21B920u) {
        ctx->pc = 0x21B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B91Cu;
        // 0x21b920: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B924u;
        goto label_21b924;
    }
    ctx->pc = 0x21B91Cu;
    {
        const bool branch_taken_0x21b91c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B91Cu;
        // 0x21b920: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b91c) {
            ctx->pc = 0x21B948u;
            goto label_21b948;
        }
    }
    ctx->pc = 0x21B924u;
label_21b924:
    // 0x21b924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b928:
    // 0x21b928: 0x220f809  jalr        $s1
label_21b92c:
    if (ctx->pc == 0x21B92Cu) {
        ctx->pc = 0x21B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B928u;
        // 0x21b92c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B930u;
        goto label_21b930;
    }
    ctx->pc = 0x21B928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B930u);
        ctx->pc = 0x21B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B928u;
        // 0x21b92c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B928u, 0x21B930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B930u;
label_21b930:
    // 0x21b930: 0x10000005  b           . + 4 + (0x5 << 2)
label_21b934:
    if (ctx->pc == 0x21B934u) {
        ctx->pc = 0x21B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B930u;
        // 0x21b934: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B938u;
        goto label_21b938;
    }
    ctx->pc = 0x21B930u;
    {
        const bool branch_taken_0x21b930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B930u;
        // 0x21b934: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b930) {
            ctx->pc = 0x21B948u;
            goto label_21b948;
        }
    }
    ctx->pc = 0x21B938u;
label_21b938:
    // 0x21b938: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21b938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_21b93c:
    // 0x21b93c: 0x220f809  jalr        $s1
label_21b940:
    if (ctx->pc == 0x21B940u) {
        ctx->pc = 0x21B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B93Cu;
        // 0x21b940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B944u;
        goto label_21b944;
    }
    ctx->pc = 0x21B93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x21B944u);
        ctx->pc = 0x21B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B93Cu;
        // 0x21b940: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B93Cu, 0x21B944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B944u;
label_21b944:
    // 0x21b944: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21b948:
    // 0x21b948: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21b948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21b94c:
    // 0x21b94c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21b94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21b950:
    // 0x21b950: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21b950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21b954:
    // 0x21b954: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21b954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21b958:
    // 0x21b958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21b95c:
    // 0x21b95c: 0x3e00008  jr          $ra
label_21b960:
    if (ctx->pc == 0x21B960u) {
        ctx->pc = 0x21B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B95Cu;
        // 0x21b960: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B964u;
        goto label_fallthrough_0x21b95c;
    }
    ctx->pc = 0x21B95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B95Cu;
        // 0x21b960: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x21b95c:
    ctx->pc = 0x21B964u;
}
