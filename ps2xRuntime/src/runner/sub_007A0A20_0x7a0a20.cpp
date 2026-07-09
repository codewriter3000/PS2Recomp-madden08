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

// Function: sub_007A0A20
// Address: 0x7a0a20 - 0x7a0a48
void sub_007A0A20_0x7a0a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0A20_0x7a0a20");
#endif

    ctx->pc = 0x7a0a20u;

    // 0x7a0a20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0a24: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a0a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a0a28: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7a0a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7a0a2c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7a0a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7a0a30: 0xac40c560  sw          $zero, -0x3AA0($v0)
    ctx->pc = 0x7a0a30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88C560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C560u, _value); } while (0);
    // 0x7a0a34: 0xac60c568  sw          $zero, -0x3A98($v1)
    ctx->pc = 0x7a0a34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88C568u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C568u, _value); } while (0);
    // 0x7a0a38: 0xac80c56c  sw          $zero, -0x3A94($a0)
    ctx->pc = 0x7a0a38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88C56Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C56Cu, _value); } while (0);
    // 0x7a0a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0A3Cu;
        // 0x7a0a40: 0xaca0c564  sw          $zero, -0x3A9C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294952292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0A44u;
    // 0x7a0a44: 0x0  nop
    ctx->pc = 0x7a0a44u;
    // NOP
}
