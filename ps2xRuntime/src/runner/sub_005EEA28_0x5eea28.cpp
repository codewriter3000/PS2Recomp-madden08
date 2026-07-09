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

// Function: sub_005EEA28
// Address: 0x5eea28 - 0x5eeb00
void sub_005EEA28_0x5eea28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EEA28_0x5eea28");
#endif

    switch (ctx->pc) {
        case 0x5eea50u: goto label_5eea50;
        case 0x5eea58u: goto label_5eea58;
        case 0x5eea6cu: goto label_5eea6c;
        case 0x5eea74u: goto label_5eea74;
        case 0x5eea80u: goto label_5eea80;
        case 0x5eea9cu: goto label_5eea9c;
        case 0x5eeaacu: goto label_5eeaac;
        case 0x5eeabcu: goto label_5eeabc;
        case 0x5eeaccu: goto label_5eeacc;
        default: break;
    }

    ctx->pc = 0x5eea28u;

    // 0x5eea28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5eea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5eea2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5eea2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5eea30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5eea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5eea34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5eea34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5eea38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5eea38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eea3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eea3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eea40: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x5eea40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x5eea44: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5EEA44u;
    {
        const bool branch_taken_0x5eea44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEA44u;
        // 0x5eea48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eea44) {
            ctx->pc = 0x5EEAE4u;
            goto label_5eeae4;
        }
    }
    ctx->pc = 0x5EEA4Cu;
    // 0x5eea4c: 0x0  nop
    ctx->pc = 0x5eea4cu;
    // NOP
label_5eea50:
    // 0x5eea50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EEA50u;
    SET_GPR_U32(ctx, 31, 0x5EEA58u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EEA50u, 0x5EEA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEA58u;
label_5eea58:
    // 0x5eea58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5eea58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eea5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eea5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eea60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5eea60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eea64: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5EEA64u;
    SET_GPR_U32(ctx, 31, 0x5EEA6Cu);
    ctx->pc = 0x5EEA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEA64u;
    // 0x5eea68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5EEA64u, 0x5EEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEA6Cu;
label_5eea6c:
    // 0x5eea6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EEA6Cu;
    SET_GPR_U32(ctx, 31, 0x5EEA74u);
    ctx->pc = 0x5EEA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEA6Cu;
    // 0x5eea70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EEA6Cu, 0x5EEA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEA74u;
label_5eea74:
    // 0x5eea74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eea74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eea78: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EEA78u;
    SET_GPR_U32(ctx, 31, 0x5EEA80u);
    ctx->pc = 0x5EEA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEA78u;
    // 0x5eea7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EEA78u, 0x5EEA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEA80u;
label_5eea80:
    // 0x5eea80: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5eea80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5eea84: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5eea84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5eea88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5eea88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5eea8c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EEA8Cu;
    {
        const bool branch_taken_0x5eea8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eea8c) {
            ctx->pc = 0x5EEAB4u;
            goto label_5eeab4;
        }
    }
    ctx->pc = 0x5EEA94u;
    // 0x5eea94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EEA94u;
    SET_GPR_U32(ctx, 31, 0x5EEA9Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EEA94u, 0x5EEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEA9Cu;
label_5eea9c:
    // 0x5eea9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eea9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeaa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5eeaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeaa4: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x5EEAA4u;
    SET_GPR_U32(ctx, 31, 0x5EEAACu);
    ctx->pc = 0x5EEAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEAA4u;
    // 0x5eeaa8: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x5EEAA4u, 0x5EEAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEAACu;
label_5eeaac:
    // 0x5eeaac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EEAACu;
    {
        const bool branch_taken_0x5eeaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEAACu;
        // 0x5eeab0: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eeaac) {
            ctx->pc = 0x5EEAD0u;
            goto label_5eead0;
        }
    }
    ctx->pc = 0x5EEAB4u;
label_5eeab4:
    // 0x5eeab4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EEAB4u;
    SET_GPR_U32(ctx, 31, 0x5EEABCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EEAB4u, 0x5EEABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEABCu;
label_5eeabc:
    // 0x5eeabc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eeabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeac0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5eeac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eeac4: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x5EEAC4u;
    SET_GPR_U32(ctx, 31, 0x5EEACCu);
    ctx->pc = 0x5EEAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEAC4u;
    // 0x5eeac8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x5EEAC4u, 0x5EEACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEACCu;
label_5eeacc:
    // 0x5eeacc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5eeaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5eead0:
    // 0x5eead0: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x5eead0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x5eead4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x5eead4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5eead8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5eead8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5eeadc: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x5EEADCu;
    {
        const bool branch_taken_0x5eeadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eeadc) {
            ctx->pc = 0x5EEA50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eea50;
        }
    }
    ctx->pc = 0x5EEAE4u;
label_5eeae4:
    // 0x5eeae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5eeae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5eeae8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5eeae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eeaec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5eeaecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5eeaf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eeaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eeaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x5EEAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EEAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEAF4u;
        // 0x5eeaf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EEAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EEAFCu;
    // 0x5eeafc: 0x0  nop
    ctx->pc = 0x5eeafcu;
    // NOP
}
