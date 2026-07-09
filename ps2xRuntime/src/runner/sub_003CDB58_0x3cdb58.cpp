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

// Function: sub_003CDB58
// Address: 0x3cdb58 - 0x3cdb70
void sub_003CDB58_0x3cdb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CDB58_0x3cdb58");
#endif

    ctx->pc = 0x3cdb58u;

    // 0x3cdb58: 0x8c83017c  lw          $v1, 0x17C($a0)
    ctx->pc = 0x3cdb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 380)));
    // 0x3cdb5c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x3cdb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3cdb60: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x3cdb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x3cdb64: 0x3e00008  jr          $ra
    ctx->pc = 0x3CDB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDB64u;
        // 0x3cdb68: 0x8c62007c  lw          $v0, 0x7C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDB6Cu;
    // 0x3cdb6c: 0x0  nop
    ctx->pc = 0x3cdb6cu;
    // NOP
}
