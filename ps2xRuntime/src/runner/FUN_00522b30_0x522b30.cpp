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

// Function: FUN_00522b30
// Address: 0x522b30 - 0x522b50
void FUN_00522b30_0x522b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522b30_0x522b30");
#endif

    ctx->pc = 0x522b30u;

    // 0x522b30: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x522b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x522b34: 0x3c05ff80  lui         $a1, 0xFF80
    ctx->pc = 0x522b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65408 << 16));
    // 0x522b38: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x522b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x522b3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x522b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x522b40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x522b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x522b44: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x522b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x522b48: 0x3e00008  jr          $ra
    ctx->pc = 0x522B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522B48u;
        // 0x522b4c: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522B50u;
}
