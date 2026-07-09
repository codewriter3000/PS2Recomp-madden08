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

// Function: FUN_0047b8c8
// Address: 0x47b8c8 - 0x47b8f0
void FUN_0047b8c8_0x47b8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b8c8_0x47b8c8");
#endif

    ctx->pc = 0x47b8c8u;

    // 0x47b8c8: 0xc4810f88  lwc1        $f1, 0xF88($a0)
    ctx->pc = 0x47b8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47b8cc: 0xc4800f84  lwc1        $f0, 0xF84($a0)
    ctx->pc = 0x47b8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b8d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x47b8d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47b8d4: 0x0  nop
    ctx->pc = 0x47b8d4u;
    // NOP
    // 0x47b8d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x47B8D8u;
    {
        const bool branch_taken_0x47b8d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47b8d8) {
            ctx->pc = 0x47B8E8u;
            goto label_47b8e8;
        }
    }
    ctx->pc = 0x47B8E0u;
    // 0x47b8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x47B8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B8E0u;
        // 0x47b8e4: 0xe4800030  swc1        $f0, 0x30($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B8E8u;
label_47b8e8:
    // 0x47b8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x47B8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B8E8u;
        // 0x47b8ec: 0xe4810030  swc1        $f1, 0x30($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B8F0u;
}
