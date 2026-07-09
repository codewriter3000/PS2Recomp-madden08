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

// Function: sub_006D8810
// Address: 0x6d8810 - 0x6d8910
void sub_006D8810_0x6d8810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8810_0x6d8810");
#endif

    switch (ctx->pc) {
        case 0x6d8844u: goto label_6d8844;
        case 0x6d884cu: goto label_6d884c;
        case 0x6d8858u: goto label_6d8858;
        case 0x6d8860u: goto label_6d8860;
        case 0x6d8878u: goto label_6d8878;
        case 0x6d8898u: goto label_6d8898;
        case 0x6d88a0u: goto label_6d88a0;
        case 0x6d88bcu: goto label_6d88bc;
        case 0x6d88ccu: goto label_6d88cc;
        case 0x6d88d4u: goto label_6d88d4;
        case 0x6d88f0u: goto label_6d88f0;
        default: break;
    }

    ctx->pc = 0x6d8810u;

    // 0x6d8810: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d8810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d8814: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8814u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8818: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d8818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d881c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d881cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d8820: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d8820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d8824: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d8824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8828: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6d8828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6d882c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d882cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8830: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d8830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d8834: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6d8834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8838: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d8838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d883c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D883Cu;
    SET_GPR_U32(ctx, 31, 0x6D8844u);
    ctx->pc = 0x6D8840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D883Cu;
    // 0x6d8840: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D883Cu, 0x6D8844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8844u;
label_6d8844:
    // 0x6d8844: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D8844u;
    SET_GPR_U32(ctx, 31, 0x6D884Cu);
    ctx->pc = 0x6D8848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8844u;
    // 0x6d8848: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D8844u, 0x6D884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D884Cu;
label_6d884c:
    // 0x6d884c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d884cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8850: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D8850u;
    SET_GPR_U32(ctx, 31, 0x6D8858u);
    ctx->pc = 0x6D8854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8850u;
    // 0x6d8854: 0x2610b0e8  addiu       $s0, $s0, -0x4F18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D8850u, 0x6D8858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8858u;
label_6d8858:
    // 0x6d8858: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8858u;
    SET_GPR_U32(ctx, 31, 0x6D8860u);
    ctx->pc = 0x6D885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8858u;
    // 0x6d885c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8858u, 0x6D8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8860u;
label_6d8860:
    // 0x6d8860: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d8860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8864: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d8864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d8868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d886c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6d886cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8870: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8870u;
    SET_GPR_U32(ctx, 31, 0x6D8878u);
    ctx->pc = 0x6D8874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8870u;
    // 0x6d8874: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8870u, 0x6D8878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8878u;
label_6d8878:
    // 0x6d8878: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x6D8878u;
    {
        const bool branch_taken_0x6d8878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d8878) {
            ctx->pc = 0x6D887Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8878u;
            // 0x6d887c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D88F4u;
            goto label_6d88f4;
        }
    }
    ctx->pc = 0x6D8880u;
    // 0x6d8880: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d8880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8884: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6D8884u;
    {
        const bool branch_taken_0x6d8884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d8884) {
            ctx->pc = 0x6D8888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8884u;
            // 0x6d8888: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D88C4u;
            goto label_6d88c4;
        }
    }
    ctx->pc = 0x6D888Cu;
    // 0x6d888c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d888cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8890: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D8890u;
    SET_GPR_U32(ctx, 31, 0x6D8898u);
    ctx->pc = 0x6D8894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8890u;
    // 0x6d8894: 0x2610b128  addiu       $s0, $s0, -0x4ED8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D8890u, 0x6D8898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8898u;
label_6d8898:
    // 0x6d8898: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8898u;
    SET_GPR_U32(ctx, 31, 0x6D88A0u);
    ctx->pc = 0x6D889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8898u;
    // 0x6d889c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8898u, 0x6D88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D88A0u;
label_6d88a0:
    // 0x6d88a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d88a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d88a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d88a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88ac: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6d88acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88b0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6d88b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D88B4u;
    SET_GPR_U32(ctx, 31, 0x6D88BCu);
    ctx->pc = 0x6D88B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D88B4u;
    // 0x6d88b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D88B4u, 0x6D88BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D88BCu;
label_6d88bc:
    // 0x6d88bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6D88BCu;
    {
        const bool branch_taken_0x6d88bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D88BCu;
        // 0x6d88c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d88bc) {
            ctx->pc = 0x6D88F4u;
            goto label_6d88f4;
        }
    }
    ctx->pc = 0x6D88C4u;
label_6d88c4:
    // 0x6d88c4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D88C4u;
    SET_GPR_U32(ctx, 31, 0x6D88CCu);
    ctx->pc = 0x6D88C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D88C4u;
    // 0x6d88c8: 0x2610b158  addiu       $s0, $s0, -0x4EA8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D88C4u, 0x6D88CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D88CCu;
label_6d88cc:
    // 0x6d88cc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D88CCu;
    SET_GPR_U32(ctx, 31, 0x6D88D4u);
    ctx->pc = 0x6D88D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D88CCu;
    // 0x6d88d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D88CCu, 0x6D88D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D88D4u;
label_6d88d4:
    // 0x6d88d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d88d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d88d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d88dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88e0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d88e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88e4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d88e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d88e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D88E8u;
    SET_GPR_U32(ctx, 31, 0x6D88F0u);
    ctx->pc = 0x6D88ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D88E8u;
    // 0x6d88ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D88E8u, 0x6D88F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D88F0u;
label_6d88f0:
    // 0x6d88f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d88f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6d88f4:
    // 0x6d88f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d88f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d88f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d88f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d88fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6d88fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d8900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8904: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8904u;
        // 0x6d8908: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D890Cu;
    // 0x6d890c: 0x0  nop
    ctx->pc = 0x6d890cu;
    // NOP
}
