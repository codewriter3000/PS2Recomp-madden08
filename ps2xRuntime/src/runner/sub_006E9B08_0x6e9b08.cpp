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

// Function: sub_006E9B08
// Address: 0x6e9b08 - 0x6e9b18
void sub_006E9B08_0x6e9b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9B08_0x6e9b08");
#endif

    ctx->pc = 0x6e9b08u;

    // 0x6e9b08: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B08u;
        // 0x6e9b0c: 0xc780c640  lwc1        $f0, -0x39C0($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294952512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9B10u;
    // 0x6e9b10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6e9b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e9b14: 0x0  nop
    ctx->pc = 0x6e9b14u;
    // NOP
}
