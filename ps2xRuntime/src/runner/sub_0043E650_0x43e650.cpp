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

// Function: sub_0043E650
// Address: 0x43e650 - 0x43e670
void sub_0043E650_0x43e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043E650_0x43e650");
#endif

    ctx->pc = 0x43e650u;

    // 0x43e650: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x43e650u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43e654: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x43e654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x43e658: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43e658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43e65c: 0x46006328  max.s       $f12, $f12, $f0
    ctx->pc = 0x43e65cu;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
    // 0x43e660: 0x46016329  min.s       $f12, $f12, $f1
    ctx->pc = 0x43e660u;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[1]);
    // 0x43e664: 0x3e00008  jr          $ra
    ctx->pc = 0x43E664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E664u;
        // 0x43e668: 0xe78c0df8  swc1        $f12, 0xDF8($gp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 3576), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E66Cu;
    // 0x43e66c: 0x0  nop
    ctx->pc = 0x43e66cu;
    // NOP
}
