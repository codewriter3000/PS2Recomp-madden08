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

// Function: FUN_005a97e0
// Address: 0x5a97e0 - 0x5a9980
void FUN_005a97e0_0x5a97e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a97e0_0x5a97e0");
#endif

    switch (ctx->pc) {
        case 0x5a9838u: goto label_5a9838;
        case 0x5a9848u: goto label_5a9848;
        case 0x5a9858u: goto label_5a9858;
        case 0x5a9864u: goto label_5a9864;
        case 0x5a987cu: goto label_5a987c;
        case 0x5a98ccu: goto label_5a98cc;
        case 0x5a990cu: goto label_5a990c;
        default: break;
    }

    ctx->pc = 0x5a97e0u;

    // 0x5a97e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a97e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a97e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a97e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a97e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a97e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a97ec: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a97ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a97f0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5a97f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a97f4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a97f8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a97f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a97fc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5a97fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a9800: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a9800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a9804: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a9804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a9808: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5a9808u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a980c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a980cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a9810: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5a9810u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a9814: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a9814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a9818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a9818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a981c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a9820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a9820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a9824: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x5a9824u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a9828: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a9828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a982c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5a982cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9830: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A9830u;
    SET_GPR_U32(ctx, 31, 0x5A9838u);
    ctx->pc = 0x5A9834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9830u;
    // 0x5a9834: 0x24520030  addiu       $s2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A9830u, 0x5A9838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9838u;
label_5a9838:
    // 0x5a9838: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A9838u;
    {
        const bool branch_taken_0x5a9838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9838u;
        // 0x5a983c: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9838) {
            ctx->pc = 0x5A9890u;
            goto label_5a9890;
        }
    }
    ctx->pc = 0x5A9840u;
    // 0x5a9840: 0xc1af9aa  jal         func_6BE6A8
    ctx->pc = 0x5A9840u;
    SET_GPR_U32(ctx, 31, 0x5A9848u);
    ctx->pc = 0x6BE6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE6A8u, 0x5A9840u, 0x5A9848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9848u;
label_5a9848:
    // 0x5a9848: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5A9848u;
    {
        const bool branch_taken_0x5a9848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9848u;
        // 0x5a984c: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9848) {
            ctx->pc = 0x5A9890u;
            goto label_5a9890;
        }
    }
    ctx->pc = 0x5A9850u;
    // 0x5a9850: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A9850u;
    {
        const bool branch_taken_0x5a9850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9850u;
        // 0x5a9854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9850) {
            ctx->pc = 0x5A9870u;
            goto label_5a9870;
        }
    }
    ctx->pc = 0x5A9858u;
label_5a9858:
    // 0x5a9858: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a9858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a985c: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x5A985Cu;
    SET_GPR_U32(ctx, 31, 0x5A9864u);
    ctx->pc = 0x5A9860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A985Cu;
    // 0x5a9860: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x5A985Cu, 0x5A9864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9864u;
label_5a9864:
    // 0x5a9864: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5a9864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a9868: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5a9868u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5a986c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a986cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a9870:
    // 0x5a9870: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a9870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9874: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A9874u;
    SET_GPR_U32(ctx, 31, 0x5A987Cu);
    ctx->pc = 0x5A9878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9874u;
    // 0x5a9878: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A9874u, 0x5A987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A987Cu;
label_5a987c:
    // 0x5a987c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A987Cu;
    {
        const bool branch_taken_0x5a987c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A987Cu;
        // 0x5a9880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a987c) {
            ctx->pc = 0x5A9858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a9858;
        }
    }
    ctx->pc = 0x5A9884u;
    // 0x5a9884: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x5a9884u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5a9888: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5a9888u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a988c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a988cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_5a9890:
    // 0x5a9890: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a9890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a9894: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a9894u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9898: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a9898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a989c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5a989cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a98a0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a98a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a98a4: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x5a98a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x5a98a8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5a98a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a98ac: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A98ACu;
    {
        const bool branch_taken_0x5a98ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a98ac) {
            ctx->pc = 0x5A98B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A98ACu;
            // 0x5a98b0: 0x9482001c  lhu         $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A98BCu;
            goto label_5a98bc;
        }
    }
    ctx->pc = 0x5A98B4u;
    // 0x5a98b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A98B4u;
    {
        const bool branch_taken_0x5a98b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A98B4u;
        // 0x5a98b8: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a98b4) {
            ctx->pc = 0x5A98C4u;
            goto label_5a98c4;
        }
    }
    ctx->pc = 0x5A98BCu;
label_5a98bc:
    // 0x5a98bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5a98bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5a98c0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x5a98c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_5a98c4:
    // 0x5a98c4: 0xc16a0fa  jal         func_5A83E8
    ctx->pc = 0x5A98C4u;
    SET_GPR_U32(ctx, 31, 0x5A98CCu);
    ctx->pc = 0x5A98C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A98C4u;
    // 0x5a98c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A83E8u, 0x5A98C4u, 0x5A98CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A98CCu;
label_5a98cc:
    // 0x5a98cc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a98ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a98d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a98d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a98d4: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a98d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a98d8: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a98d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a98dc: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5a98dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a98e0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a98e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a98e4: 0x9482001e  lhu         $v0, 0x1E($a0)
    ctx->pc = 0x5a98e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x5a98e8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x5a98e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a98ec: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A98ECu;
    {
        const bool branch_taken_0x5a98ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a98ec) {
            ctx->pc = 0x5A98F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A98ECu;
            // 0x5a98f0: 0x9482001e  lhu         $v0, 0x1E($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A98FCu;
            goto label_5a98fc;
        }
    }
    ctx->pc = 0x5A98F4u;
    // 0x5a98f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A98F4u;
    {
        const bool branch_taken_0x5a98f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A98F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A98F4u;
        // 0x5a98f8: 0xae530004  sw          $s3, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a98f4) {
            ctx->pc = 0x5A9904u;
            goto label_5a9904;
        }
    }
    ctx->pc = 0x5A98FCu;
label_5a98fc:
    // 0x5a98fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5a98fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5a9900: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x5a9900u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_5a9904:
    // 0x5a9904: 0xc16a132  jal         func_5A84C8
    ctx->pc = 0x5A9904u;
    SET_GPR_U32(ctx, 31, 0x5A990Cu);
    ctx->pc = 0x5A9908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9904u;
    // 0x5a9908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A84C8u, 0x5A9904u, 0x5A990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A990Cu;
label_5a990c:
    // 0x5a990c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a990cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a9910: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a9910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a9914: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a9914u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9918: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a9918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a991c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5a991cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a9920: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x5a9920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a9924: 0x94620020  lhu         $v0, 0x20($v1)
    ctx->pc = 0x5a9924u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x5a9928: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x5a9928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a992c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A992Cu;
    {
        const bool branch_taken_0x5a992c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a992c) {
            ctx->pc = 0x5A9930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A992Cu;
            // 0x5a9930: 0x94620020  lhu         $v0, 0x20($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A993Cu;
            goto label_5a993c;
        }
    }
    ctx->pc = 0x5A9934u;
    // 0x5a9934: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A9934u;
    {
        const bool branch_taken_0x5a9934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9934u;
        // 0x5a9938: 0xae540008  sw          $s4, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9934) {
            ctx->pc = 0x5A9944u;
            goto label_5a9944;
        }
    }
    ctx->pc = 0x5A993Cu;
label_5a993c:
    // 0x5a993c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5a993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5a9940: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x5a9940u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_5a9944:
    // 0x5a9944: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x5a9944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5a9948: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5a9948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a994c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A994Cu;
    {
        const bool branch_taken_0x5a994c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a994c) {
            ctx->pc = 0x5A9950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A994Cu;
            // 0x5a9950: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A9954u;
            goto label_5a9954;
        }
    }
    ctx->pc = 0x5A9954u;
label_5a9954:
    // 0x5a9954: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x5a9954u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5a9958: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a9958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a995c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a995cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a9960: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a9960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a9964: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a9964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a9968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a9968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a996c: 0x1012  mflo        $v0
    ctx->pc = 0x5a996cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5a9970: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x5a9970u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x5a9974: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a9974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a9978: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9978u;
        // 0x5a997c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9980u;
}
