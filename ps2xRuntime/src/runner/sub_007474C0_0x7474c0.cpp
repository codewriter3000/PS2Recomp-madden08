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

// Function: sub_007474C0
// Address: 0x7474c0 - 0x7474d0
void sub_007474C0_0x7474c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007474C0_0x7474c0");
#endif

    ctx->pc = 0x7474c0u;

    // 0x7474c0: 0xac86028c  sw          $a2, 0x28C($a0)
    ctx->pc = 0x7474c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 652), GPR_U32(ctx, 6));
    // 0x7474c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7474C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7474C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7474C4u;
        // 0x7474c8: 0xac850288  sw          $a1, 0x288($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 648), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7474C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7474CCu;
    // 0x7474cc: 0x0  nop
    ctx->pc = 0x7474ccu;
    // NOP
}
