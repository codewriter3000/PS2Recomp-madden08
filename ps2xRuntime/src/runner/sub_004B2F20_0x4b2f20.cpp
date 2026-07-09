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

// Function: sub_004B2F20
// Address: 0x4b2f20 - 0x4b2f38
void sub_004B2F20_0x4b2f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B2F20_0x4b2f20");
#endif

    ctx->pc = 0x4b2f20u;

    // 0x4b2f20: 0x460d6341  sub.s       $f13, $f12, $f13
    ctx->pc = 0x4b2f20u;
    ctx->f[13] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
    // 0x4b2f24: 0x0  nop
    ctx->pc = 0x4b2f24u;
    // NOP
    // 0x4b2f28: 0x460c6b43  div.s       $f13, $f13, $f12
    ctx->pc = 0x4b2f28u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = copysignf(INFINITY, ctx->f[13] * 0.0f); } else ctx->f[13] = ctx->f[13] / ctx->f[12];
    // 0x4b2f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2F2Cu;
        // 0x4b2f30: 0xe48d0004  swc1        $f13, 0x4($a0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2F34u;
    // 0x4b2f34: 0x0  nop
    ctx->pc = 0x4b2f34u;
    // NOP
}
