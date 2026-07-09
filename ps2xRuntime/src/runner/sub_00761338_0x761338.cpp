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

// Function: sub_00761338
// Address: 0x761338 - 0x761380
void sub_00761338_0x761338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00761338_0x761338");
#endif

    ctx->pc = 0x761338u;

    // 0x761338: 0xc4820020  lwc1        $f2, 0x20($a0)
    ctx->pc = 0x761338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x76133c: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x76133cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761340: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x761340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761344: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x761344u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x761348: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x761348u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x76134c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x76134cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x761350: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x761350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x761354: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x761354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761358: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x761358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76135c: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x76135cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x761360: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x761360u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x761364: 0xe4ac0008  swc1        $f12, 0x8($a1)
    ctx->pc = 0x761364u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x761368: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x761368u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x76136c: 0x0  nop
    ctx->pc = 0x76136cu;
    // NOP
    // 0x761370: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x761370u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x761374: 0x3e00008  jr          $ra
    ctx->pc = 0x761374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761374u;
        // 0x761378: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76137Cu;
    // 0x76137c: 0x0  nop
    ctx->pc = 0x76137cu;
    // NOP
}
