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

// Function: FUN_00785b78
// Address: 0x785b78 - 0x785bc0
void FUN_00785b78_0x785b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00785b78_0x785b78");
#endif

    switch (ctx->pc) {
        case 0x785b90u: goto label_785b90;
        default: break;
    }

    ctx->pc = 0x785b78u;

    // 0x785b78: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x785b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x785b7c: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x785B7Cu;
    {
        const bool branch_taken_0x785b7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x785B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785B7Cu;
        // 0x785b80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785b7c) {
            ctx->pc = 0x785BB8u;
            goto label_785bb8;
        }
    }
    ctx->pc = 0x785B84u;
    // 0x785b84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x785B84u;
    {
        const bool branch_taken_0x785b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x785B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785B84u;
        // 0x785b88: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785b84) {
            ctx->pc = 0x785B98u;
            goto label_785b98;
        }
    }
    ctx->pc = 0x785B8Cu;
    // 0x785b8c: 0x0  nop
    ctx->pc = 0x785b8cu;
    // NOP
label_785b90:
    // 0x785b90: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x785b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785b94: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x785b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_785b98:
    // 0x785b98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x785B98u;
    {
        const bool branch_taken_0x785b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785B98u;
        // 0x785b9c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785b98) {
            ctx->pc = 0x785BA8u;
            goto label_785ba8;
        }
    }
    ctx->pc = 0x785BA0u;
    // 0x785ba0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x785ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x785ba4: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x785ba4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_785ba8:
    // 0x785ba8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x785ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x785bac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x785bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x785bb0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x785BB0u;
    {
        const bool branch_taken_0x785bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x785BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785BB0u;
        // 0x785bb4: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785bb0) {
            ctx->pc = 0x785B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785b90;
        }
    }
    ctx->pc = 0x785BB8u;
label_785bb8:
    // 0x785bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x785BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785BB8u;
        // 0x785bbc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785BC0u;
}
