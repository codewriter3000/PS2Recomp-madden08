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

// Function: sub_008151E0
// Address: 0x8151e0 - 0x815218
void sub_008151E0_0x8151e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008151E0_0x8151e0");
#endif

    ctx->pc = 0x8151e0u;

    // 0x8151e0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x8151e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8151e4: 0xc4820018  lwc1        $f2, 0x18($a0)
    ctx->pc = 0x8151e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8151e8: 0xc4830028  lwc1        $f3, 0x28($a0)
    ctx->pc = 0x8151e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8151ec: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x8151ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x8151f0: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x8151f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8151f4: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x8151f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x8151f8: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x8151f8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x8151fc: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x8151fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x815200: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x815200u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x815204: 0xe4820018  swc1        $f2, 0x18($a0)
    ctx->pc = 0x815204u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x815208: 0xe4830028  swc1        $f3, 0x28($a0)
    ctx->pc = 0x815208u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x81520c: 0x3e00008  jr          $ra
    ctx->pc = 0x81520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81520Cu;
        // 0x815210: 0xe4800038  swc1        $f0, 0x38($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81520Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815214u;
    // 0x815214: 0x0  nop
    ctx->pc = 0x815214u;
    // NOP
}
