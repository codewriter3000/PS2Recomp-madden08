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

// Function: FUN_0042bb50
// Address: 0x42bb50 - 0x42bbec
void FUN_0042bb50_0x42bb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042bb50_0x42bb50");
#endif

    switch (ctx->pc) {
        case 0x42bb70u: goto label_42bb70;
        case 0x42bb80u: goto label_42bb80;
        case 0x42bb8cu: goto label_42bb8c;
        case 0x42bb94u: goto label_42bb94;
        case 0x42bbb0u: goto label_42bbb0;
        case 0x42bbb8u: goto label_42bbb8;
        case 0x42bbc8u: goto label_42bbc8;
        case 0x42bbd8u: goto label_42bbd8;
        default: break;
    }

    ctx->pc = 0x42bb50u;

    // 0x42bb50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42bb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42bb54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42bb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42bb58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42bb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42bb5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42bb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42bb60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42bb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bb64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42bb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42bb68: 0x24513bc8  addiu       $s1, $v0, 0x3BC8
    ctx->pc = 0x42bb68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42bb6c: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x42bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943C68u));
label_42bb70:
    // 0x42bb70: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42BB70u;
    {
        const bool branch_taken_0x42bb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x42bb70) {
            ctx->pc = 0x42BB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BB70u;
            // 0x42bb74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BB98u;
            goto label_42bb98;
        }
    }
    ctx->pc = 0x42BB78u;
    // 0x42bb78: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42BB78u;
    SET_GPR_U32(ctx, 31, 0x42BB80u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42BB78u, 0x42BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB80u;
label_42bb80:
    // 0x42bb80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42bb84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42BB84u;
    SET_GPR_U32(ctx, 31, 0x42BB8Cu);
    ctx->pc = 0x42BB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BB84u;
    // 0x42bb88: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42BB84u, 0x42BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB8Cu;
label_42bb8c:
    // 0x42bb8c: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42BB8Cu;
    SET_GPR_U32(ctx, 31, 0x42BB94u);
    ctx->pc = 0x42BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BB8Cu;
    // 0x42bb90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42BB8Cu, 0x42BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BB94u;
label_42bb94:
    // 0x42bb94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x42bb94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_42bb98:
    // 0x42bb98: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42bb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42bb9c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x42BB9Cu;
    {
        const bool branch_taken_0x42bb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42bb9c) {
            ctx->pc = 0x42BBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42BB9Cu;
            // 0x42bba0: 0x8e2200a0  lw          $v0, 0xA0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42BB70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42bb70;
        }
    }
    ctx->pc = 0x42BBA4u;
    // 0x42bba4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42bba8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42BBA8u;
    SET_GPR_U32(ctx, 31, 0x42BBB0u);
    ctx->pc = 0x42BBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BBA8u;
    // 0x42bbac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42BBA8u, 0x42BBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBB0u;
label_42bbb0:
    // 0x42bbb0: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42BBB0u;
    SET_GPR_U32(ctx, 31, 0x42BBB8u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42BBB0u, 0x42BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBB8u;
label_42bbb8:
    // 0x42bbb8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42BBB8u;
    {
        const bool branch_taken_0x42bbb8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42bbb8) {
            ctx->pc = 0x42BBD0u;
            goto label_42bbd0;
        }
    }
    ctx->pc = 0x42BBC0u;
    // 0x42bbc0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42BBC0u;
    SET_GPR_U32(ctx, 31, 0x42BBC8u);
    ctx->pc = 0x42BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BBC0u;
    // 0x42bbc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42BBC0u, 0x42BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBC8u;
label_42bbc8:
    // 0x42bbc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42BBC8u;
    {
        const bool branch_taken_0x42bbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BBC8u;
        // 0x42bbcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42bbc8) {
            ctx->pc = 0x42BBDCu;
            goto label_42bbdc;
        }
    }
    ctx->pc = 0x42BBD0u;
label_42bbd0:
    // 0x42bbd0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42BBD0u;
    SET_GPR_U32(ctx, 31, 0x42BBD8u);
    ctx->pc = 0x42BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BBD0u;
    // 0x42bbd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42BBD0u, 0x42BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BBD8u;
label_42bbd8:
    // 0x42bbd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42bbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42bbdc:
    // 0x42bbdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42bbdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42bbe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42bbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42bbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x42BBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BBE4u;
        // 0x42bbe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BBECu;
}
