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

// Function: sub_005867F8
// Address: 0x5867f8 - 0x586888
void sub_005867F8_0x5867f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005867F8_0x5867f8");
#endif

    switch (ctx->pc) {
        case 0x58683cu: goto label_58683c;
        case 0x586844u: goto label_586844;
        case 0x58684cu: goto label_58684c;
        case 0x586854u: goto label_586854;
        case 0x58685cu: goto label_58685c;
        case 0x586870u: goto label_586870;
        default: break;
    }

    ctx->pc = 0x5867f8u;

    // 0x5867f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5867f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5867fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5867fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x586800: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x586800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x586804: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x586804u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x586808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x586808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58680c: 0x2630d868  addiu       $s0, $s1, -0x2798
    ctx->pc = 0x58680cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957160));
    // 0x586810: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x586810u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91D86Cu));
    // 0x586814: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x586814u;
    {
        const bool branch_taken_0x586814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x586818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586814u;
        // 0x586818: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586814) {
            ctx->pc = 0x586870u;
            goto label_586870;
        }
    }
    ctx->pc = 0x58681Cu;
    // 0x58681c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x58681Cu;
    {
        const bool branch_taken_0x58681c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x586820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58681Cu;
        // 0x586820: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58681c) {
            ctx->pc = 0x586870u;
            goto label_586870;
        }
    }
    ctx->pc = 0x586824u;
    // 0x586824: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x586824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x586828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x586828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58682c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58682Cu;
    {
        const bool branch_taken_0x58682c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x58682c) {
            ctx->pc = 0x58683Cu;
            goto label_58683c;
        }
    }
    ctx->pc = 0x586834u;
    // 0x586834: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x586834u;
    SET_GPR_U32(ctx, 31, 0x58683Cu);
    ctx->pc = 0x586838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586834u;
    // 0x586838: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x586834u, 0x58683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58683Cu;
label_58683c:
    // 0x58683c: 0xc1619dc  jal         func_586770
    ctx->pc = 0x58683Cu;
    SET_GPR_U32(ctx, 31, 0x586844u);
    ctx->pc = 0x586770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586770u, 0x58683Cu, 0x586844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586844u;
label_586844:
    // 0x586844: 0xc205000  jal         func_814000
    ctx->pc = 0x586844u;
    SET_GPR_U32(ctx, 31, 0x58684Cu);
    ctx->pc = 0x586848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586844u;
    // 0x586848: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x586844u, 0x58684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58684Cu;
label_58684c:
    // 0x58684c: 0xc16183c  jal         func_5860F0
    ctx->pc = 0x58684Cu;
    SET_GPR_U32(ctx, 31, 0x586854u);
    ctx->pc = 0x586850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58684Cu;
    // 0x586850: 0x8e24d868  lw          $a0, -0x2798($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294957160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F0u, 0x58684Cu, 0x586854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586854u;
label_586854:
    // 0x586854: 0xc161754  jal         func_585D50
    ctx->pc = 0x586854u;
    SET_GPR_U32(ctx, 31, 0x58685Cu);
    ctx->pc = 0x586858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586854u;
    // 0x586858: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D50u, 0x586854u, 0x58685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58685Cu;
label_58685c:
    // 0x58685c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58685cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586860: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x586860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x586864: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x586864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586868: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x586868u;
    SET_GPR_U32(ctx, 31, 0x586870u);
    ctx->pc = 0x58686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586868u;
    // 0x58686c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x586868u, 0x586870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586870u;
label_586870:
    // 0x586870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x586870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x586874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x586874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x586878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58687c: 0x3e00008  jr          $ra
    ctx->pc = 0x58687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58687Cu;
        // 0x586880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58687Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586884u;
    // 0x586884: 0x0  nop
    ctx->pc = 0x586884u;
    // NOP
}
