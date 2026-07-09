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

// Function: sub_007A2330
// Address: 0x7a2330 - 0x7a2348
void sub_007A2330_0x7a2330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2330_0x7a2330");
#endif

    ctx->pc = 0x7a2330u;

    // 0x7a2330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a2330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a2334: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a2334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a2338: 0xac44c548  sw          $a0, -0x3AB8($v0)
    ctx->pc = 0x7a2338u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C548u, _value); } while (0);
    // 0x7a233c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A233Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A233Cu;
        // 0x7a2340: 0xac65c54c  sw          $a1, -0x3AB4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294952268), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A233Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2344u;
    // 0x7a2344: 0x0  nop
    ctx->pc = 0x7a2344u;
    // NOP
}
