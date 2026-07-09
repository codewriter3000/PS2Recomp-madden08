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

// Function: sub_004992C0
// Address: 0x4992c0 - 0x4992d8
void sub_004992C0_0x4992c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004992C0_0x4992c0");
#endif

    ctx->pc = 0x4992c0u;

    // 0x4992c0: 0xc7808a50  lwc1        $f0, -0x75B0($gp)
    ctx->pc = 0x4992c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4992c4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x4992c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x4992c8: 0xc7818a54  lwc1        $f1, -0x75AC($gp)
    ctx->pc = 0x4992c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4992cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4992CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4992D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4992CCu;
        // 0x4992d0: 0xe4a10000  swc1        $f1, 0x0($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4992CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4992D4u;
    // 0x4992d4: 0x0  nop
    ctx->pc = 0x4992d4u;
    // NOP
}
