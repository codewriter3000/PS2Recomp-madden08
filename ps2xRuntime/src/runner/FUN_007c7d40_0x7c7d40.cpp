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

// Function: FUN_007c7d40
// Address: 0x7c7d40 - 0x7c7d90
void FUN_007c7d40_0x7c7d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c7d40_0x7c7d40");
#endif

    switch (ctx->pc) {
        case 0x7c7d58u: goto label_7c7d58;
        default: break;
    }

    ctx->pc = 0x7c7d40u;

    // 0x7c7d40: 0x8f831c74  lw          $v1, 0x1C74($gp)
    ctx->pc = 0x7c7d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
    // 0x7c7d44: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7C7D44u;
    {
        const bool branch_taken_0x7c7d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c7d44) {
            ctx->pc = 0x7C7D88u;
            goto label_7c7d88;
        }
    }
    ctx->pc = 0x7C7D4Cu;
    // 0x7c7d4c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7c7d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7c7d50: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c7d50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c7d54: 0x0  nop
    ctx->pc = 0x7c7d54u;
    // NOP
label_7c7d58:
    // 0x7c7d58: 0x50850005  beql        $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C7D58u;
    {
        const bool branch_taken_0x7c7d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x7c7d58) {
            ctx->pc = 0x7C7D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7D58u;
            // 0x7c7d5c: 0x8c620090  lw          $v0, 0x90($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7D70u;
            goto label_7c7d70;
        }
    }
    ctx->pc = 0x7C7D60u;
    // 0x7c7d60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c7d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c7d64: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C7D64u;
    {
        const bool branch_taken_0x7c7d64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c7d64) {
            ctx->pc = 0x7C7D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7D64u;
            // 0x7c7d68: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7D80u;
            goto label_7c7d80;
        }
    }
    ctx->pc = 0x7C7D6Cu;
    // 0x7c7d6c: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x7c7d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
label_7c7d70:
    // 0x7c7d70: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C7D70u;
    {
        const bool branch_taken_0x7c7d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7D70u;
        // 0x7c7d74: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7d70) {
            ctx->pc = 0x7C7D7Cu;
            goto label_7c7d7c;
        }
    }
    ctx->pc = 0x7C7D78u;
    // 0x7c7d78: 0xac620090  sw          $v0, 0x90($v1)
    ctx->pc = 0x7c7d78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 144), GPR_U32(ctx, 2));
label_7c7d7c:
    // 0x7c7d7c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x7c7d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7c7d80:
    // 0x7c7d80: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7C7D80u;
    {
        const bool branch_taken_0x7c7d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7d80) {
            ctx->pc = 0x7C7D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7d58;
        }
    }
    ctx->pc = 0x7C7D88u;
label_7c7d88:
    // 0x7c7d88: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7D90u;
}
