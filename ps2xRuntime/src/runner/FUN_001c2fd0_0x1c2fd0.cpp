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

// Function: FUN_001c2fd0
// Address: 0x1c2fd0 - 0x1c2ff8
void FUN_001c2fd0_0x1c2fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2fd0_0x1c2fd0");
#endif

    ctx->pc = 0x1c2fd0u;

    // 0x1c2fd0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C2FD0u;
    {
        const bool branch_taken_0x1c2fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2fd0) {
            ctx->pc = 0x1C2FF0u;
            goto label_1c2ff0;
        }
    }
    ctx->pc = 0x1C2FD8u;
    // 0x1c2fd8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1c2fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c2fdc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2fe0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c2fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c2fe4: 0xac222e00  sw          $v0, 0x2E00($at)
    ctx->pc = 0x1c2fe4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E00u, _value); } while (0);
    // 0x1c2fe8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c2fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c2fec: 0xac232dfc  sw          $v1, 0x2DFC($at)
    ctx->pc = 0x1c2fecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912DFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DFCu, _value); } while (0);
label_1c2ff0:
    // 0x1c2ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2FF0u;
        // 0x1c2ff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2FF8u;
}
