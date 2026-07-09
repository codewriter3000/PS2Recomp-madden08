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

// Function: sub_007F3840
// Address: 0x7f3840 - 0x7f3870
void sub_007F3840_0x7f3840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3840_0x7f3840");
#endif

    ctx->pc = 0x7f3840u;

    // 0x7f3840: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7f3840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3844: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3848: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7f3848u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7f384c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7f384cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3850: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f3850u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f3854: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3854u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f3858: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f385c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7f385cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7f3860: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7f3860u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7f3864: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3864u;
        // 0x7f3868: 0xe4820004  swc1        $f2, 0x4($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F386Cu;
    // 0x7f386c: 0x0  nop
    ctx->pc = 0x7f386cu;
    // NOP
}
