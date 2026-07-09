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

// Function: sub_0048FF40
// Address: 0x48ff40 - 0x48ff80
void sub_0048FF40_0x48ff40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048FF40_0x48ff40");
#endif

    ctx->pc = 0x48ff40u;

    // 0x48ff40: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x48ff40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48ff44: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x48ff44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48ff48: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x48ff48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48ff4c: 0x0  nop
    ctx->pc = 0x48ff4cu;
    // NOP
    // 0x48ff50: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x48FF50u;
    {
        const bool branch_taken_0x48ff50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48ff50) {
            ctx->pc = 0x48FF74u;
            goto label_48ff74;
        }
    }
    ctx->pc = 0x48FF58u;
    // 0x48ff58: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x48ff58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48ff5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x48ff5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48ff60: 0x0  nop
    ctx->pc = 0x48ff60u;
    // NOP
    // 0x48ff64: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x48FF64u;
    {
        const bool branch_taken_0x48ff64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48ff64) {
            ctx->pc = 0x48FF74u;
            goto label_48ff74;
        }
    }
    ctx->pc = 0x48FF6Cu;
    // 0x48ff6c: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x48ff6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x48ff70: 0xe4810030  swc1        $f1, 0x30($a0)
    ctx->pc = 0x48ff70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
label_48ff74:
    // 0x48ff74: 0x3e00008  jr          $ra
    ctx->pc = 0x48FF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FF7Cu;
    // 0x48ff7c: 0x0  nop
    ctx->pc = 0x48ff7cu;
    // NOP
}
