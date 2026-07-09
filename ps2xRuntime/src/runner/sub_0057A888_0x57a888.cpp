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

// Function: sub_0057A888
// Address: 0x57a888 - 0x57a8a0
void sub_0057A888_0x57a888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A888_0x57a888");
#endif

    ctx->pc = 0x57a888u;

    // 0x57a888: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x57a888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x57a88c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x57a88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x57a890: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x57a890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x57a894: 0x3e00008  jr          $ra
    ctx->pc = 0x57A894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A894u;
        // 0x57a898: 0xac8500b4  sw          $a1, 0xB4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A89Cu;
    // 0x57a89c: 0x0  nop
    ctx->pc = 0x57a89cu;
    // NOP
}
