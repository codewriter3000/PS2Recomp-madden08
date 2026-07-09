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

// Function: FUN_00246b58
// Address: 0x246b58 - 0x246ba0
void FUN_00246b58_0x246b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00246b58_0x246b58");
#endif

    switch (ctx->pc) {
        case 0x246b70u: goto label_246b70;
        default: break;
    }

    ctx->pc = 0x246b58u;

    // 0x246b58: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x246b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x246b5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x246b5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246b60: 0x2446fba8  addiu       $a2, $v0, -0x458
    ctx->pc = 0x246b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966184));
    // 0x246b64: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x246b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x246b68: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x246b68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x246b6c: 0x0  nop
    ctx->pc = 0x246b6cu;
    // NOP
label_246b70:
    // 0x246b70: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x246b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x246b74: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x246B74u;
    {
        const bool branch_taken_0x246b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x246B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B74u;
        // 0x246b78: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b74) {
            ctx->pc = 0x246B84u;
            goto label_246b84;
        }
    }
    ctx->pc = 0x246B7Cu;
    // 0x246b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x246B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B7Cu;
        // 0x246b80: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246B84u;
label_246b84:
    // 0x246b84: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x246b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x246b88: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x246b88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x246b8c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x246b8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x246b90: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x246B90u;
    {
        const bool branch_taken_0x246b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x246B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B90u;
        // 0x246b94: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b90) {
            ctx->pc = 0x246B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_246b70;
        }
    }
    ctx->pc = 0x246B98u;
    // 0x246b98: 0x3e00008  jr          $ra
    ctx->pc = 0x246B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B98u;
        // 0x246b9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246BA0u;
}
