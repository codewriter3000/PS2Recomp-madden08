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

// Function: sub_0048F168
// Address: 0x48f168 - 0x48f190
void sub_0048F168_0x48f168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048F168_0x48f168");
#endif

    ctx->pc = 0x48f168u;

    // 0x48f168: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x48f168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x48f16c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x48f16cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x48f170: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x48f170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x48f174: 0xac830030  sw          $v1, 0x30($a0)
    ctx->pc = 0x48f174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
    // 0x48f178: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x48f178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x48f17c: 0xac820034  sw          $v0, 0x34($a0)
    ctx->pc = 0x48f17cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
    // 0x48f180: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x48f180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x48f184: 0x3e00008  jr          $ra
    ctx->pc = 0x48F184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F184u;
        // 0x48f188: 0xac830038  sw          $v1, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F18Cu;
    // 0x48f18c: 0x0  nop
    ctx->pc = 0x48f18cu;
    // NOP
}
