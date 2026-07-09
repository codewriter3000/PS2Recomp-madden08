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

// Function: FUN_0048ee58
// Address: 0x48ee58 - 0x48eed0
void FUN_0048ee58_0x48ee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048ee58_0x48ee58");
#endif

    switch (ctx->pc) {
        case 0x48ee88u: goto label_48ee88;
        case 0x48ee9cu: goto label_48ee9c;
        case 0x48eeb0u: goto label_48eeb0;
        case 0x48eeb8u: goto label_48eeb8;
        default: break;
    }

    ctx->pc = 0x48ee58u;

    // 0x48ee58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48ee5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48ee60: 0x8c4226c8  lw          $v0, 0x26C8($v0)
    ctx->pc = 0x48ee60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9126C8u));
    // 0x48ee64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48ee64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48ee68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ee6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48ee6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48ee70: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x48ee70u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48ee74: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x48EE74u;
    {
        const bool branch_taken_0x48ee74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EE74u;
        // 0x48ee78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ee74) {
            ctx->pc = 0x48EEA8u;
            goto label_48eea8;
        }
    }
    ctx->pc = 0x48EE7Cu;
    // 0x48ee7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48ee80: 0x8c4226c8  lw          $v0, 0x26C8($v0)
    ctx->pc = 0x48ee80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9126C8u));
    // 0x48ee84: 0x0  nop
    ctx->pc = 0x48ee84u;
    // NOP
label_48ee88:
    // 0x48ee88: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x48ee88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x48ee8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x48ee8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x48ee90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x48ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x48ee94: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x48EE94u;
    SET_GPR_U32(ctx, 31, 0x48EE9Cu);
    ctx->pc = 0x48EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EE94u;
    // 0x48ee98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x48EE94u, 0x48EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EE9Cu;
label_48ee9c:
    // 0x48ee9c: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x48ee9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x48eea0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x48EEA0u;
    {
        const bool branch_taken_0x48eea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x48EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EEA0u;
        // 0x48eea4: 0x8f824f58  lw          $v0, 0x4F58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48eea0) {
            ctx->pc = 0x48EE88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48ee88;
        }
    }
    ctx->pc = 0x48EEA8u;
label_48eea8:
    // 0x48eea8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x48EEA8u;
    SET_GPR_U32(ctx, 31, 0x48EEB0u);
    ctx->pc = 0x48EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EEA8u;
    // 0x48eeac: 0x8f844f58  lw          $a0, 0x4F58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x48EEA8u, 0x48EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EEB0u;
label_48eeb0:
    // 0x48eeb0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x48EEB0u;
    SET_GPR_U32(ctx, 31, 0x48EEB8u);
    ctx->pc = 0x48EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EEB0u;
    // 0x48eeb4: 0x8f844f5c  lw          $a0, 0x4F5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20316)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x48EEB0u, 0x48EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EEB8u;
label_48eeb8:
    // 0x48eeb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48eeb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48eebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48eebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48eec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48eec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48eec4: 0xa38089e8  sb          $zero, -0x7618($gp)
    ctx->pc = 0x48eec4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 0));
    // 0x48eec8: 0x3e00008  jr          $ra
    ctx->pc = 0x48EEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EEC8u;
        // 0x48eecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48EEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48EED0u;
}
