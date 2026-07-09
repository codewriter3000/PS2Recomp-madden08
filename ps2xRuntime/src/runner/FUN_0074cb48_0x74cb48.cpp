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

// Function: FUN_0074cb48
// Address: 0x74cb48 - 0x74cbf8
void FUN_0074cb48_0x74cb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074cb48_0x74cb48");
#endif

    switch (ctx->pc) {
        case 0x74cb60u: goto label_74cb60;
        case 0x74cb68u: goto label_74cb68;
        case 0x74cb70u: goto label_74cb70;
        case 0x74cb94u: goto label_74cb94;
        case 0x74cb9cu: goto label_74cb9c;
        case 0x74cba4u: goto label_74cba4;
        case 0x74cbb0u: goto label_74cbb0;
        case 0x74cbb8u: goto label_74cbb8;
        case 0x74cbc0u: goto label_74cbc0;
        case 0x74cbc8u: goto label_74cbc8;
        case 0x74cbdcu: goto label_74cbdc;
        case 0x74cbe4u: goto label_74cbe4;
        default: break;
    }

    ctx->pc = 0x74cb48u;

    // 0x74cb48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x74cb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x74cb4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x74cb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74cb50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x74cb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x74cb54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74cb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74cb58: 0xc2049d8  jal         func_812760
    ctx->pc = 0x74CB58u;
    SET_GPR_U32(ctx, 31, 0x74CB60u);
    ctx->pc = 0x74CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CB58u;
    // 0x74cb5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812760u, 0x74CB58u, 0x74CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CB60u;
label_74cb60:
    // 0x74cb60: 0xc1db97e  jal         func_76E5F8
    ctx->pc = 0x74CB60u;
    SET_GPR_U32(ctx, 31, 0x74CB68u);
    ctx->pc = 0x76E5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76E5F8u, 0x74CB60u, 0x74CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CB68u;
label_74cb68:
    // 0x74cb68: 0xc11b12c  jal         func_46C4B0
    ctx->pc = 0x74CB68u;
    SET_GPR_U32(ctx, 31, 0x74CB70u);
    ctx->pc = 0x74CB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CB68u;
    // 0x74cb6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C4B0u, 0x74CB68u, 0x74CB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CB70u;
label_74cb70:
    // 0x74cb70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74cb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cb74: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x74cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x74cb78: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x74CB78u;
    {
        const bool branch_taken_0x74cb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74cb78) {
            ctx->pc = 0x74CB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74CB78u;
            // 0x74cb7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74CBC8u;
            goto label_74cbc8;
        }
    }
    ctx->pc = 0x74CB80u;
    // 0x74cb80: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x74cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x74cb84: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x74CB84u;
    {
        const bool branch_taken_0x74cb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CB84u;
        // 0x74cb88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74cb84) {
            ctx->pc = 0x74CBC8u;
            goto label_74cbc8;
        }
    }
    ctx->pc = 0x74CB8Cu;
    // 0x74cb8c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x74CB8Cu;
    SET_GPR_U32(ctx, 31, 0x74CB94u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x74CB8Cu, 0x74CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CB94u;
label_74cb94:
    // 0x74cb94: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x74CB94u;
    SET_GPR_U32(ctx, 31, 0x74CB9Cu);
    ctx->pc = 0x74CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CB94u;
    // 0x74cb98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x74CB94u, 0x74CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CB9Cu;
label_74cb9c:
    // 0x74cb9c: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x74CB9Cu;
    SET_GPR_U32(ctx, 31, 0x74CBA4u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x74CB9Cu, 0x74CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CBA4u;
label_74cba4:
    // 0x74cba4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x74cba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x74cba8: 0xc148c90  jal         func_523240
    ctx->pc = 0x74CBA8u;
    SET_GPR_U32(ctx, 31, 0x74CBB0u);
    ctx->pc = 0x74CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CBA8u;
    // 0x74cbac: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523240u, 0x74CBA8u, 0x74CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CBB0u;
label_74cbb0:
    // 0x74cbb0: 0xc1fd298  jal         func_7F4A60
    ctx->pc = 0x74CBB0u;
    SET_GPR_U32(ctx, 31, 0x74CBB8u);
    ctx->pc = 0x74CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CBB0u;
    // 0x74cbb4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A60u, 0x74CBB0u, 0x74CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CBB8u;
label_74cbb8:
    // 0x74cbb8: 0xc1fd3ea  jal         func_7F4FA8
    ctx->pc = 0x74CBB8u;
    SET_GPR_U32(ctx, 31, 0x74CBC0u);
    ctx->pc = 0x74CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CBB8u;
    // 0x74cbbc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4FA8u, 0x74CBB8u, 0x74CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CBC0u;
label_74cbc0:
    // 0x74cbc0: 0xc2049f6  jal         func_8127D8
    ctx->pc = 0x74CBC0u;
    SET_GPR_U32(ctx, 31, 0x74CBC8u);
    ctx->pc = 0x8127D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8127D8u, 0x74CBC0u, 0x74CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CBC8u;
label_74cbc8:
    // 0x74cbc8: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x74cbc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x74cbcc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x74CBCCu;
    {
        const bool branch_taken_0x74cbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74cbcc) {
            ctx->pc = 0x74CB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74cb68;
        }
    }
    ctx->pc = 0x74CBD4u;
    // 0x74cbd4: 0xc204a3a  jal         func_8128E8
    ctx->pc = 0x74CBD4u;
    SET_GPR_U32(ctx, 31, 0x74CBDCu);
    ctx->pc = 0x8128E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8128E8u, 0x74CBD4u, 0x74CBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CBDCu;
label_74cbdc:
    // 0x74cbdc: 0xc1dbff8  jal         func_76FFE0
    ctx->pc = 0x74CBDCu;
    SET_GPR_U32(ctx, 31, 0x74CBE4u);
    ctx->pc = 0x74CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CBDCu;
    // 0x74cbe0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFE0u, 0x74CBDCu, 0x74CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CBE4u;
label_74cbe4:
    // 0x74cbe4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74cbe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74cbe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74cbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74cbec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74cbecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74cbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x74CBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CBF0u;
        // 0x74cbf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CBF8u;
}
