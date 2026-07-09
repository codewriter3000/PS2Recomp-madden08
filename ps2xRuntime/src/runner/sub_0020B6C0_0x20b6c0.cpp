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

// Function: sub_0020B6C0
// Address: 0x20b6c0 - 0x20b790
void sub_0020B6C0_0x20b6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B6C0_0x20b6c0");
#endif

    switch (ctx->pc) {
        case 0x20b6d4u: goto label_20b6d4;
        case 0x20b6dcu: goto label_20b6dc;
        case 0x20b6f8u: goto label_20b6f8;
        case 0x20b71cu: goto label_20b71c;
        case 0x20b724u: goto label_20b724;
        case 0x20b734u: goto label_20b734;
        case 0x20b73cu: goto label_20b73c;
        case 0x20b74cu: goto label_20b74c;
        case 0x20b754u: goto label_20b754;
        case 0x20b770u: goto label_20b770;
        case 0x20b778u: goto label_20b778;
        default: break;
    }

    ctx->pc = 0x20b6c0u;

    // 0x20b6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20b6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20b6c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x20b6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x20b6c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20b6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20b6cc: 0xc194992  jal         func_652648
    ctx->pc = 0x20B6CCu;
    SET_GPR_U32(ctx, 31, 0x20B6D4u);
    ctx->pc = 0x652648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652648u, 0x20B6CCu, 0x20B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B6D4u;
label_20b6d4:
    // 0x20b6d4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20B6D4u;
    SET_GPR_U32(ctx, 31, 0x20B6DCu);
    ctx->pc = 0x20B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B6D4u;
    // 0x20b6d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20B6D4u, 0x20B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B6DCu;
label_20b6dc:
    // 0x20b6dc: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x20B6DCu;
    {
        const bool branch_taken_0x20b6dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B6DCu;
        // 0x20b6e0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b6dc) {
            ctx->pc = 0x20B778u;
            goto label_20b778;
        }
    }
    ctx->pc = 0x20B6E4u;
    // 0x20b6e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b6e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b6ec: 0x24a584a0  addiu       $a1, $a1, -0x7B60
    ctx->pc = 0x20b6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935712));
    // 0x20b6f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B6F0u;
    SET_GPR_U32(ctx, 31, 0x20B6F8u);
    ctx->pc = 0x20B6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B6F0u;
    // 0x20b6f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B6F0u, 0x20B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B6F8u;
label_20b6f8:
    // 0x20b6f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b6f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b6fc: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x20B6FCu;
    {
        const bool branch_taken_0x20b6fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B6FCu;
        // 0x20b700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b6fc) {
            ctx->pc = 0x20B77Cu;
            goto label_20b77c;
        }
    }
    ctx->pc = 0x20B704u;
    // 0x20b704: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20b704u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b708: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20b708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b70c: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x20B70Cu;
    {
        const bool branch_taken_0x20b70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B70Cu;
        // 0x20b710: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b70c) {
            ctx->pc = 0x20B77Cu;
            goto label_20b77c;
        }
    }
    ctx->pc = 0x20B714u;
    // 0x20b714: 0xc194918  jal         func_652460
    ctx->pc = 0x20B714u;
    SET_GPR_U32(ctx, 31, 0x20B71Cu);
    ctx->pc = 0x652460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652460u, 0x20B714u, 0x20B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B71Cu;
label_20b71c:
    // 0x20b71c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20B71Cu;
    SET_GPR_U32(ctx, 31, 0x20B724u);
    ctx->pc = 0x20B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B71Cu;
    // 0x20b720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20B71Cu, 0x20B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B724u;
label_20b724:
    // 0x20b724: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x20B724u;
    {
        const bool branch_taken_0x20b724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B724u;
        // 0x20b728: 0x8f82d8f4  lw          $v0, -0x270C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b724) {
            ctx->pc = 0x20B758u;
            goto label_20b758;
        }
    }
    ctx->pc = 0x20B72Cu;
    // 0x20b72c: 0xc194a18  jal         func_652860
    ctx->pc = 0x20B72Cu;
    SET_GPR_U32(ctx, 31, 0x20B734u);
    ctx->pc = 0x652860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652860u, 0x20B72Cu, 0x20B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B734u;
label_20b734:
    // 0x20b734: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20B734u;
    SET_GPR_U32(ctx, 31, 0x20B73Cu);
    ctx->pc = 0x20B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B734u;
    // 0x20b738: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20B734u, 0x20B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B73Cu;
label_20b73c:
    // 0x20b73c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20B73Cu;
    {
        const bool branch_taken_0x20b73c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B73Cu;
        // 0x20b740: 0x8f82d8f4  lw          $v0, -0x270C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b73c) {
            ctx->pc = 0x20B758u;
            goto label_20b758;
        }
    }
    ctx->pc = 0x20B744u;
    // 0x20b744: 0xc082016  jal         func_208058
    ctx->pc = 0x20B744u;
    SET_GPR_U32(ctx, 31, 0x20B74Cu);
    ctx->pc = 0x208058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208058u, 0x20B744u, 0x20B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B74Cu;
label_20b74c:
    // 0x20b74c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20B74Cu;
    SET_GPR_U32(ctx, 31, 0x20B754u);
    ctx->pc = 0x20B750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B74Cu;
    // 0x20b750: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20B74Cu, 0x20B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B754u;
label_20b754:
    // 0x20b754: 0x8f82d8f4  lw          $v0, -0x270C($gp)
    ctx->pc = 0x20b754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
label_20b758:
    // 0x20b758: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x20b758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20b75c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x20b75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x20b760: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20B760u;
    {
        const bool branch_taken_0x20b760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B760u;
        // 0x20b764: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b760) {
            ctx->pc = 0x20B77Cu;
            goto label_20b77c;
        }
    }
    ctx->pc = 0x20B768u;
    // 0x20b768: 0xc08213e  jal         func_2084F8
    ctx->pc = 0x20B768u;
    SET_GPR_U32(ctx, 31, 0x20B770u);
    ctx->pc = 0x2084F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2084F8u, 0x20B768u, 0x20B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B770u;
label_20b770:
    // 0x20b770: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20B770u;
    SET_GPR_U32(ctx, 31, 0x20B778u);
    ctx->pc = 0x20B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B770u;
    // 0x20b774: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20B770u, 0x20B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B778u;
label_20b778:
    // 0x20b778: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20b778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20b77c:
    // 0x20b77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20b77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b780: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20b780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b784: 0x3e00008  jr          $ra
    ctx->pc = 0x20B784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B784u;
        // 0x20b788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B78Cu;
    // 0x20b78c: 0x0  nop
    ctx->pc = 0x20b78cu;
    // NOP
}
