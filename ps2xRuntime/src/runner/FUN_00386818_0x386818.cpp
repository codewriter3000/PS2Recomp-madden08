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

// Function: FUN_00386818
// Address: 0x386818 - 0x386838
void FUN_00386818_0x386818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386818_0x386818");
#endif

    ctx->pc = 0x386818u;

    // 0x386818: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x386818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x38681c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x38681cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x386820: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x386820u;
    {
        const bool branch_taken_0x386820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x386824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386820u;
        // 0x386824: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386820) {
            ctx->pc = 0x386830u;
            goto label_386830;
        }
    }
    ctx->pc = 0x386828u;
    // 0x386828: 0x3e00008  jr          $ra
    ctx->pc = 0x386828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386828u;
        // 0x38682c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386830u;
label_386830:
    // 0x386830: 0x3e00008  jr          $ra
    ctx->pc = 0x386830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386830u;
        // 0x386834: 0x24420b88  addiu       $v0, $v0, 0xB88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2952));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386838u;
}
