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

// Function: FUN_001f4778
// Address: 0x1f4778 - 0x1f48d0
void FUN_001f4778_0x1f4778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f4778_0x1f4778");
#endif

    switch (ctx->pc) {
        case 0x1f479cu: goto label_1f479c;
        case 0x1f47d0u: goto label_1f47d0;
        case 0x1f47f0u: goto label_1f47f0;
        case 0x1f4804u: goto label_1f4804;
        case 0x1f4818u: goto label_1f4818;
        case 0x1f482cu: goto label_1f482c;
        case 0x1f484cu: goto label_1f484c;
        case 0x1f489cu: goto label_1f489c;
        case 0x1f48b4u: goto label_1f48b4;
        default: break;
    }

    ctx->pc = 0x1f4778u;

    // 0x1f4778: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f4778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f477c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f477cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4780: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f4780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4784: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f4784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f4788: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f4788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f478c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f478cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f4790: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f4790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f4794: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F4794u;
    SET_GPR_U32(ctx, 31, 0x1F479Cu);
    ctx->pc = 0x1F4798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4794u;
    // 0x1f4798: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F4794u, 0x1F479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F479Cu;
label_1f479c:
    // 0x1f479c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x1f479cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f47a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f47a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f47a4: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f47a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f47a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f47ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f47acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f47b0: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x1f47b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x1f47b4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f47b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f47b8: 0x24a50860  addiu       $a1, $a1, 0x860
    ctx->pc = 0x1f47b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2144));
    // 0x1f47bc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1f47bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1f47c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f47c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f47c4: 0x240603f1  addiu       $a2, $zero, 0x3F1
    ctx->pc = 0x1f47c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f47c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F47C8u;
    SET_GPR_U32(ctx, 31, 0x1F47D0u);
    ctx->pc = 0x1F47CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47C8u;
    // 0x1f47cc: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F47C8u, 0x1F47D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47D0u;
label_1f47d0:
    // 0x1f47d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F47D0u;
    {
        const bool branch_taken_0x1f47d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F47D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F47D0u;
        // 0x1f47d4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f47d0) {
            ctx->pc = 0x1F47F4u;
            goto label_1f47f4;
        }
    }
    ctx->pc = 0x1F47D8u;
    // 0x1f47d8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f47d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f47dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f47dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f47e0: 0x24a50890  addiu       $a1, $a1, 0x890
    ctx->pc = 0x1f47e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2192));
    // 0x1f47e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f47e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f47e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F47E8u;
    SET_GPR_U32(ctx, 31, 0x1F47F0u);
    ctx->pc = 0x1F47ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47E8u;
    // 0x1f47ec: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F47E8u, 0x1F47F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47F0u;
label_1f47f0:
    // 0x1f47f0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f47f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f47f4:
    // 0x1f47f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f47f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f47f8: 0x24a508c8  addiu       $a1, $a1, 0x8C8
    ctx->pc = 0x1f47f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2248));
    // 0x1f47fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F47FCu;
    SET_GPR_U32(ctx, 31, 0x1F4804u);
    ctx->pc = 0x1F4800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47FCu;
    // 0x1f4800: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F47FCu, 0x1F4804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4804u;
label_1f4804:
    // 0x1f4804: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4808: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F4808u;
    {
        const bool branch_taken_0x1f4808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4808u;
        // 0x1f480c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4808) {
            ctx->pc = 0x1F4858u;
            goto label_1f4858;
        }
    }
    ctx->pc = 0x1F4810u;
    // 0x1f4810: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f4810u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f4814: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1f4814u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_1f4818:
    // 0x1f4818: 0x264508f8  addiu       $a1, $s2, 0x8F8
    ctx->pc = 0x1f4818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2296));
    // 0x1f481c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f481cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4820: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f4820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f4824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4824u;
    SET_GPR_U32(ctx, 31, 0x1F482Cu);
    ctx->pc = 0x1F4828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4824u;
    // 0x1f4828: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4824u, 0x1F482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F482Cu;
label_1f482c:
    // 0x1f482c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f482cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4830: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4830u;
    {
        const bool branch_taken_0x1f4830 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4830u;
        // 0x1f4834: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4830) {
            ctx->pc = 0x1F4858u;
            goto label_1f4858;
        }
    }
    ctx->pc = 0x1F4838u;
    // 0x1f4838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f483c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1f483cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4840: 0x26250928  addiu       $a1, $s1, 0x928
    ctx->pc = 0x1f4840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2344));
    // 0x1f4844: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4844u;
    SET_GPR_U32(ctx, 31, 0x1F484Cu);
    ctx->pc = 0x1F4848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4844u;
    // 0x1f4848: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4844u, 0x1F484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F484Cu;
label_1f484c:
    // 0x1f484c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f484cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4850: 0x1200fff1  beqz        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1F4850u;
    {
        const bool branch_taken_0x1f4850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4850u;
        // 0x1f4854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4850) {
            ctx->pc = 0x1F4818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f4818;
        }
    }
    ctx->pc = 0x1F4858u;
label_1f4858:
    // 0x1f4858: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4858u;
    {
        const bool branch_taken_0x1f4858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4858u;
        // 0x1f485c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4858) {
            ctx->pc = 0x1F487Cu;
            goto label_1f487c;
        }
    }
    ctx->pc = 0x1F4860u;
    // 0x1f4860: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f4860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4864: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4864u;
    {
        const bool branch_taken_0x1f4864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4864u;
        // 0x1f4868: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4864) {
            ctx->pc = 0x1F487Cu;
            goto label_1f487c;
        }
    }
    ctx->pc = 0x1F486Cu;
    // 0x1f486c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F486Cu;
    {
        const bool branch_taken_0x1f486c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F486Cu;
        // 0x1f4870: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f486c) {
            ctx->pc = 0x1F487Cu;
            goto label_1f487c;
        }
    }
    ctx->pc = 0x1F4874u;
    // 0x1f4874: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4874u;
    {
        const bool branch_taken_0x1f4874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4874u;
        // 0x1f4878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4874) {
            ctx->pc = 0x1F4884u;
            goto label_1f4884;
        }
    }
    ctx->pc = 0x1F487Cu;
label_1f487c:
    // 0x1f487c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f487cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4884:
    // 0x1f4884: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4884u;
    {
        const bool branch_taken_0x1f4884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4884u;
        // 0x1f4888: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4884) {
            ctx->pc = 0x1F48A4u;
            goto label_1f48a4;
        }
    }
    ctx->pc = 0x1F488Cu;
    // 0x1f488c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F488Cu;
    {
        const bool branch_taken_0x1f488c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F488Cu;
        // 0x1f4890: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f488c) {
            ctx->pc = 0x1F48B4u;
            goto label_1f48b4;
        }
    }
    ctx->pc = 0x1F4894u;
    // 0x1f4894: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4894u;
    SET_GPR_U32(ctx, 31, 0x1F489Cu);
    ctx->pc = 0x1F4898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4894u;
    // 0x1f4898: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4894u, 0x1F489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F489Cu;
label_1f489c:
    // 0x1f489c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F489Cu;
    {
        const bool branch_taken_0x1f489c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F489Cu;
        // 0x1f48a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f489c) {
            ctx->pc = 0x1F48B4u;
            goto label_1f48b4;
        }
    }
    ctx->pc = 0x1F48A4u;
label_1f48a4:
    // 0x1f48a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F48A4u;
    {
        const bool branch_taken_0x1f48a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F48A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48A4u;
        // 0x1f48a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f48a4) {
            ctx->pc = 0x1F48B8u;
            goto label_1f48b8;
        }
    }
    ctx->pc = 0x1F48ACu;
    // 0x1f48ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F48ACu;
    SET_GPR_U32(ctx, 31, 0x1F48B4u);
    ctx->pc = 0x1F48B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F48ACu;
    // 0x1f48b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F48ACu, 0x1F48B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F48B4u;
label_1f48b4:
    // 0x1f48b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f48b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f48b8:
    // 0x1f48b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f48b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f48bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f48bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f48c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f48c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f48c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f48c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f48c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F48C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F48CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F48C8u;
        // 0x1f48cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F48C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F48D0u;
}
