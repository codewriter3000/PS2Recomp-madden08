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

// Function: sub_00781BA0
// Address: 0x781ba0 - 0x781bd8
void sub_00781BA0_0x781ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781BA0_0x781ba0");
#endif

    ctx->pc = 0x781ba0u;

    // 0x781ba0: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x781ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781ba4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x781ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781ba8: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x781ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x781bac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x781bacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x781bb0: 0xc4830008  lwc1        $f3, 0x8($a0)
    ctx->pc = 0x781bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x781bb4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x781bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x781bb8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x781bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781bbc: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x781bbcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x781bc0: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x781bc0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x781bc4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x781bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781bc8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x781bc8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x781bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x781BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781BCCu;
        // 0x781bd0: 0xe4830008  swc1        $f3, 0x8($a0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781BD4u;
    // 0x781bd4: 0x0  nop
    ctx->pc = 0x781bd4u;
    // NOP
}
