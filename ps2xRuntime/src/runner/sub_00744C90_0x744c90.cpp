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

// Function: sub_00744C90
// Address: 0x744c90 - 0x744ca8
void sub_00744C90_0x744c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744C90_0x744c90");
#endif

    ctx->pc = 0x744c90u;

    // 0x744c90: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x744c90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x744c94: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x744c94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x744c98: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x744c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x744c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x744C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744C9Cu;
        // 0x744ca0: 0x8c820804  lw          $v0, 0x804($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2052)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744CA4u;
    // 0x744ca4: 0x0  nop
    ctx->pc = 0x744ca4u;
    // NOP
}
