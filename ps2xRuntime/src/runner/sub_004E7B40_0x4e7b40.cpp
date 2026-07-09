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

// Function: sub_004E7B40
// Address: 0x4e7b40 - 0x4e7b58
void sub_004E7B40_0x4e7b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E7B40_0x4e7b40");
#endif

    ctx->pc = 0x4e7b40u;

    // 0x4e7b40: 0xc48001d8  lwc1        $f0, 0x1D8($a0)
    ctx->pc = 0x4e7b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7b44: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x4e7b44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x4e7b48: 0xc48101dc  lwc1        $f1, 0x1DC($a0)
    ctx->pc = 0x4e7b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E7B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7B4Cu;
        // 0x4e7b50: 0xe4c10004  swc1        $f1, 0x4($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E7B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E7B54u;
    // 0x4e7b54: 0x0  nop
    ctx->pc = 0x4e7b54u;
    // NOP
}
