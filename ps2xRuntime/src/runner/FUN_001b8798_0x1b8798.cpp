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

// Function: FUN_001b8798
// Address: 0x1b8798 - 0x1b89e0
void FUN_001b8798_0x1b8798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b8798_0x1b8798");
#endif

    switch (ctx->pc) {
        case 0x1b87d0u: goto label_1b87d0;
        case 0x1b8864u: goto label_1b8864;
        case 0x1b8884u: goto label_1b8884;
        case 0x1b88ccu: goto label_1b88cc;
        case 0x1b88e4u: goto label_1b88e4;
        case 0x1b8914u: goto label_1b8914;
        case 0x1b894cu: goto label_1b894c;
        case 0x1b8960u: goto label_1b8960;
        case 0x1b89a8u: goto label_1b89a8;
        case 0x1b89c0u: goto label_1b89c0;
        default: break;
    }

    ctx->pc = 0x1b8798u;

    // 0x1b8798: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b8798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b879c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1b879cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1b87a0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b87a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b87a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b87a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b87a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b87a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87ac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b87acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87b0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b87b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b87b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1b87b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1b87b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b87b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1b87bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1b87c0: 0x24a58d00  addiu       $a1, $a1, -0x7300
    ctx->pc = 0x1b87c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937856));
    // 0x1b87c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b87c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b87c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B87C8u;
    SET_GPR_U32(ctx, 31, 0x1B87D0u);
    ctx->pc = 0x1B87CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B87C8u;
    // 0x1b87cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B87C8u, 0x1B87D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B87D0u;
label_1b87d0:
    // 0x1b87d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b87d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87d4: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B87D4u;
    {
        const bool branch_taken_0x1b87d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87D4u;
        // 0x1b87d8: 0x2622ffce  addiu       $v0, $s1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87d4) {
            ctx->pc = 0x1B8824u;
            goto label_1b8824;
        }
    }
    ctx->pc = 0x1B87DCu;
    // 0x1b87dc: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1b87dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1b87e0: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B87E0u;
    {
        const bool branch_taken_0x1b87e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b87e0) {
            ctx->pc = 0x1B87E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B87E0u;
            // 0x1b87e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8824u;
            goto label_1b8824;
        }
    }
    ctx->pc = 0x1B87E8u;
    // 0x1b87e8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1b87e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b87ec: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B87ECu;
    {
        const bool branch_taken_0x1b87ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87ECu;
        // 0x1b87f0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87ec) {
            ctx->pc = 0x1B8824u;
            goto label_1b8824;
        }
    }
    ctx->pc = 0x1B87F4u;
    // 0x1b87f4: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1b87f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b87f8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1b87f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1b87fc: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1b87fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1b8800: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1b8800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8804: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B8804u;
    {
        const bool branch_taken_0x1b8804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8804) {
            ctx->pc = 0x1B8808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8804u;
            // 0x1b8808: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B880Cu;
            goto label_1b880c;
        }
    }
    ctx->pc = 0x1B880Cu;
label_1b880c:
    // 0x1b880c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1b880cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1b8810: 0x1812  mflo        $v1
    ctx->pc = 0x1b8810u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1b8814: 0x2c630022  sltiu       $v1, $v1, 0x22
    ctx->pc = 0x1b8814u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x1b8818: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8818u;
    {
        const bool branch_taken_0x1b8818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8818u;
        // 0x1b881c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8818) {
            ctx->pc = 0x1B8824u;
            goto label_1b8824;
        }
    }
    ctx->pc = 0x1B8820u;
    // 0x1b8820: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1b8820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8824:
    // 0x1b8824: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b8824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b8828: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b8828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b882c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b882cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b8830: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b8830u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b8834: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b8834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b8838: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B8838u;
    {
        const bool branch_taken_0x1b8838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8838u;
        // 0x1b883c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8838) {
            ctx->pc = 0x1B8868u;
            goto label_1b8868;
        }
    }
    ctx->pc = 0x1B8840u;
    // 0x1b8840: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8848: 0x24a5e280  addiu       $a1, $a1, -0x1D80
    ctx->pc = 0x1b8848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959744));
    // 0x1b884c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b884cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8850: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b8850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8854: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1b8854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8858: 0x240902ee  addiu       $t1, $zero, 0x2EE
    ctx->pc = 0x1b8858u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x1b885c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B885Cu;
    SET_GPR_U32(ctx, 31, 0x1B8864u);
    ctx->pc = 0x1B8860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B885Cu;
    // 0x1b8860: 0x240a0449  addiu       $t2, $zero, 0x449 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1097));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B885Cu, 0x1B8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8864u;
label_1b8864:
    // 0x1b8864: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8868:
    // 0x1b8868: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b8868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b886c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B886Cu;
    {
        const bool branch_taken_0x1b886c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B886Cu;
        // 0x1b8870: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b886c) {
            ctx->pc = 0x1B8888u;
            goto label_1b8888;
        }
    }
    ctx->pc = 0x1B8874u;
    // 0x1b8874: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b8874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8878: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b8878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b887c: 0xc0697d6  jal         func_1A5F58
    ctx->pc = 0x1B887Cu;
    SET_GPR_U32(ctx, 31, 0x1B8884u);
    ctx->pc = 0x1B8880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B887Cu;
    // 0x1b8880: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F58u, 0x1B887Cu, 0x1B8884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8884u;
label_1b8884:
    // 0x1b8884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8888:
    // 0x1b8888: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8888u;
    {
        const bool branch_taken_0x1b8888 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8888u;
        // 0x1b888c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8888) {
            ctx->pc = 0x1B88ACu;
            goto label_1b88ac;
        }
    }
    ctx->pc = 0x1B8890u;
    // 0x1b8890: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b8890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b8894: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8894u;
    {
        const bool branch_taken_0x1b8894 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8894u;
        // 0x1b8898: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8894) {
            ctx->pc = 0x1B88ACu;
            goto label_1b88ac;
        }
    }
    ctx->pc = 0x1B889Cu;
    // 0x1b889c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B889Cu;
    {
        const bool branch_taken_0x1b889c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B88A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B889Cu;
        // 0x1b88a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b889c) {
            ctx->pc = 0x1B88ACu;
            goto label_1b88ac;
        }
    }
    ctx->pc = 0x1B88A4u;
    // 0x1b88a4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B88A4u;
    {
        const bool branch_taken_0x1b88a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B88A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88A4u;
        // 0x1b88a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88a4) {
            ctx->pc = 0x1B88B4u;
            goto label_1b88b4;
        }
    }
    ctx->pc = 0x1B88ACu;
label_1b88ac:
    // 0x1b88ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b88acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b88b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b88b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b88b4:
    // 0x1b88b4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B88B4u;
    {
        const bool branch_taken_0x1b88b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B88B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88B4u;
        // 0x1b88b8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88b4) {
            ctx->pc = 0x1B88D4u;
            goto label_1b88d4;
        }
    }
    ctx->pc = 0x1B88BCu;
    // 0x1b88bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B88BCu;
    {
        const bool branch_taken_0x1b88bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88BCu;
        // 0x1b88c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88bc) {
            ctx->pc = 0x1B88E4u;
            goto label_1b88e4;
        }
    }
    ctx->pc = 0x1B88C4u;
    // 0x1b88c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B88C4u;
    SET_GPR_U32(ctx, 31, 0x1B88CCu);
    ctx->pc = 0x1B88C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B88C4u;
    // 0x1b88c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B88C4u, 0x1B88CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88CCu;
label_1b88cc:
    // 0x1b88cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B88CCu;
    {
        const bool branch_taken_0x1b88cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B88D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88CCu;
        // 0x1b88d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88cc) {
            ctx->pc = 0x1B88E4u;
            goto label_1b88e4;
        }
    }
    ctx->pc = 0x1B88D4u;
label_1b88d4:
    // 0x1b88d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B88D4u;
    {
        const bool branch_taken_0x1b88d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b88d4) {
            ctx->pc = 0x1B88E4u;
            goto label_1b88e4;
        }
    }
    ctx->pc = 0x1B88DCu;
    // 0x1b88dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B88DCu;
    SET_GPR_U32(ctx, 31, 0x1B88E4u);
    ctx->pc = 0x1B88E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B88DCu;
    // 0x1b88e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B88DCu, 0x1B88E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88E4u;
label_1b88e4:
    // 0x1b88e4: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B88E4u;
    {
        const bool branch_taken_0x1b88e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88E4u;
        // 0x1b88e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88e4) {
            ctx->pc = 0x1B89C4u;
            goto label_1b89c4;
        }
    }
    ctx->pc = 0x1B88ECu;
    // 0x1b88ec: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x1b88ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b88f0: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b88f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b88f4: 0x11220032  beq         $t1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B88F4u;
    {
        const bool branch_taken_0x1b88f4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88F4u;
        // 0x1b88f8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88f4) {
            ctx->pc = 0x1B89C0u;
            goto label_1b89c0;
        }
    }
    ctx->pc = 0x1B88FCu;
    // 0x1b88fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b88fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8900: 0x24a5e2f8  addiu       $a1, $a1, -0x1D08
    ctx->pc = 0x1b8900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959864));
    // 0x1b8904: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1b8904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b8908: 0x240704ec  addiu       $a3, $zero, 0x4EC
    ctx->pc = 0x1b8908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1260));
    // 0x1b890c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B890Cu;
    SET_GPR_U32(ctx, 31, 0x1B8914u);
    ctx->pc = 0x1B8910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B890Cu;
    // 0x1b8910: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B890Cu, 0x1B8914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8914u;
label_1b8914:
    // 0x1b8914: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b8914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1b8918: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b891c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b891cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b8920: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b8920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b8924: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1b8924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1b8928: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b8928u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b892c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B892Cu;
    {
        const bool branch_taken_0x1b892c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B892Cu;
        // 0x1b8930: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b892c) {
            ctx->pc = 0x1B8964u;
            goto label_1b8964;
        }
    }
    ctx->pc = 0x1B8934u;
    // 0x1b8934: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8938: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b8938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b893c: 0x24a5e350  addiu       $a1, $a1, -0x1CB0
    ctx->pc = 0x1b893cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959952));
    // 0x1b8940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8944: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8944u;
    SET_GPR_U32(ctx, 31, 0x1B894Cu);
    ctx->pc = 0x1B8948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8944u;
    // 0x1b8948: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8944u, 0x1B894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B894Cu;
label_1b894c:
    // 0x1b894c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b894cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8950: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8950u;
    {
        const bool branch_taken_0x1b8950 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8950) {
            ctx->pc = 0x1B8964u;
            goto label_1b8964;
        }
    }
    ctx->pc = 0x1B8958u;
    // 0x1b8958: 0xc07420c  jal         func_1D0830
    ctx->pc = 0x1B8958u;
    SET_GPR_U32(ctx, 31, 0x1B8960u);
    ctx->pc = 0x1B895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8958u;
    // 0x1b895c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0830u, 0x1B8958u, 0x1B8960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8960u;
label_1b8960:
    // 0x1b8960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8964:
    // 0x1b8964: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8964u;
    {
        const bool branch_taken_0x1b8964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8964u;
        // 0x1b8968: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8964) {
            ctx->pc = 0x1B8988u;
            goto label_1b8988;
        }
    }
    ctx->pc = 0x1B896Cu;
    // 0x1b896c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b896cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b8970: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8970u;
    {
        const bool branch_taken_0x1b8970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8970u;
        // 0x1b8974: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8970) {
            ctx->pc = 0x1B8988u;
            goto label_1b8988;
        }
    }
    ctx->pc = 0x1B8978u;
    // 0x1b8978: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8978u;
    {
        const bool branch_taken_0x1b8978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8978u;
        // 0x1b897c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8978) {
            ctx->pc = 0x1B8988u;
            goto label_1b8988;
        }
    }
    ctx->pc = 0x1B8980u;
    // 0x1b8980: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8980u;
    {
        const bool branch_taken_0x1b8980 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8980u;
        // 0x1b8984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8980) {
            ctx->pc = 0x1B8990u;
            goto label_1b8990;
        }
    }
    ctx->pc = 0x1B8988u;
label_1b8988:
    // 0x1b8988: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b8988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b898c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b898cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8990:
    // 0x1b8990: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8990u;
    {
        const bool branch_taken_0x1b8990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8990u;
        // 0x1b8994: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8990) {
            ctx->pc = 0x1B89B0u;
            goto label_1b89b0;
        }
    }
    ctx->pc = 0x1B8998u;
    // 0x1b8998: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8998u;
    {
        const bool branch_taken_0x1b8998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8998u;
        // 0x1b899c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8998) {
            ctx->pc = 0x1B89C0u;
            goto label_1b89c0;
        }
    }
    ctx->pc = 0x1B89A0u;
    // 0x1b89a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B89A0u;
    SET_GPR_U32(ctx, 31, 0x1B89A8u);
    ctx->pc = 0x1B89A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B89A0u;
    // 0x1b89a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B89A0u, 0x1B89A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89A8u;
label_1b89a8:
    // 0x1b89a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B89A8u;
    {
        const bool branch_taken_0x1b89a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B89ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89A8u;
        // 0x1b89ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89a8) {
            ctx->pc = 0x1B89C0u;
            goto label_1b89c0;
        }
    }
    ctx->pc = 0x1B89B0u;
label_1b89b0:
    // 0x1b89b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B89B0u;
    {
        const bool branch_taken_0x1b89b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B89B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89B0u;
        // 0x1b89b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89b0) {
            ctx->pc = 0x1B89C4u;
            goto label_1b89c4;
        }
    }
    ctx->pc = 0x1B89B8u;
    // 0x1b89b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B89B8u;
    SET_GPR_U32(ctx, 31, 0x1B89C0u);
    ctx->pc = 0x1B89BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B89B8u;
    // 0x1b89bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B89B8u, 0x1B89C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89C0u;
label_1b89c0:
    // 0x1b89c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b89c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b89c4:
    // 0x1b89c4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1b89c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b89c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1b89c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b89cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1b89ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b89d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b89d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b89d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b89d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b89d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B89D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B89DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89D8u;
        // 0x1b89dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B89D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B89E0u;
}
