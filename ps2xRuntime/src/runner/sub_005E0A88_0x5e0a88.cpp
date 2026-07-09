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

// Function: sub_005E0A88
// Address: 0x5e0a88 - 0x5e0aa0
void sub_005E0A88_0x5e0a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0A88_0x5e0a88");
#endif

    ctx->pc = 0x5e0a88u;

    // 0x5e0a88: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0A8Cu;
        // 0x5e0a90: 0xc4400004  lwc1        $f0, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0A94u;
    // 0x5e0a94: 0x0  nop
    ctx->pc = 0x5e0a94u;
    // NOP
    // 0x5e0a98: 0xc44000b0  lwc1        $f0, 0xB0($v0)
    ctx->pc = 0x5e0a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e0a9c: 0x0  nop
    ctx->pc = 0x5e0a9cu;
    // NOP
}
