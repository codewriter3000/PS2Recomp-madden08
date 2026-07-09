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

// Function: sub_00682250
// Address: 0x682250 - 0x682268
void sub_00682250_0x682250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682250_0x682250");
#endif

    ctx->pc = 0x682250u;

    // 0x682250: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x682250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x682254: 0xaf84a644  sw          $a0, -0x59BC($gp)
    ctx->pc = 0x682254u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944324), GPR_U32(ctx, 4));
    // 0x682258: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x682258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68225c: 0x3e00008  jr          $ra
    ctx->pc = 0x68225Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68225Cu;
        // 0x682260: 0xaf82517c  sw          $v0, 0x517C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20860), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68225Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682264u;
    // 0x682264: 0x0  nop
    ctx->pc = 0x682264u;
    // NOP
}
