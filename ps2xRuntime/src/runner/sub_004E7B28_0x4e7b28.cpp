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

// Function: sub_004E7B28
// Address: 0x4e7b28 - 0x4e7b40
void sub_004E7B28_0x4e7b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E7B28_0x4e7b28");
#endif

    ctx->pc = 0x4e7b28u;

    // 0x4e7b28: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x4e7b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7b2c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x4e7b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x4e7b30: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x4e7b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7b34: 0x3e00008  jr          $ra
    ctx->pc = 0x4E7B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7B34u;
        // 0x4e7b38: 0xe4c10004  swc1        $f1, 0x4($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E7B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E7B3Cu;
    // 0x4e7b3c: 0x0  nop
    ctx->pc = 0x4e7b3cu;
    // NOP
}
