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

// Function: FUN_0074fa08
// Address: 0x74fa08 - 0x74fa20
void FUN_0074fa08_0x74fa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074fa08_0x74fa08");
#endif

    ctx->pc = 0x74fa08u;

    // 0x74fa08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x74fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x74fa0c: 0x2443a120  addiu       $v1, $v0, -0x5EE0
    ctx->pc = 0x74fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943008));
    // 0x74fa10: 0xac40a120  sw          $zero, -0x5EE0($v0)
    ctx->pc = 0x74fa10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93A120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93A120u, _value); } while (0);
    // 0x74fa14: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x74fa14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93A128u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93A128u, _value); } while (0);
    // 0x74fa18: 0x3e00008  jr          $ra
    ctx->pc = 0x74FA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FA18u;
        // 0x74fa1c: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FA20u;
}
