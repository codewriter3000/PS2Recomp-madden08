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

// Function: FUN_007f3870
// Address: 0x7f3870 - 0x7f38b0
void FUN_007f3870_0x7f3870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3870_0x7f3870");
#endif

    ctx->pc = 0x7f3870u;

    // 0x7f3870: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7f3870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3874: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3878: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7f3878u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7f387c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7f387cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3880: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x7f3880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3884: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f3884u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f3888: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3888u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f388c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f388cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3890: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7f3890u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7f3894: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7f3894u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7f3898: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x7f3898u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7f389c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7f389cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f38a0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7f38a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7f38a4: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x7f38a4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x7f38a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F38A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F38A8u;
        // 0x7f38ac: 0xe4830008  swc1        $f3, 0x8($a0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F38A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F38B0u;
}
