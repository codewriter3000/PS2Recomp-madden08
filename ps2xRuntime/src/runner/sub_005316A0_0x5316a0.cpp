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

// Function: sub_005316A0
// Address: 0x5316a0 - 0x5316d8
void sub_005316A0_0x5316a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005316A0_0x5316a0");
#endif

    ctx->pc = 0x5316a0u;

    // 0x5316a0: 0xc4810f58  lwc1        $f1, 0xF58($a0)
    ctx->pc = 0x5316a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5316a4: 0xc4820f5c  lwc1        $f2, 0xF5C($a0)
    ctx->pc = 0x5316a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5316a8: 0xc4830f80  lwc1        $f3, 0xF80($a0)
    ctx->pc = 0x5316a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5316ac: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5316acu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5316b0: 0xc4800f84  lwc1        $f0, 0xF84($a0)
    ctx->pc = 0x5316b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 3972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5316b4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x5316b4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x5316b8: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x5316b8u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x5316bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5316bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5316c0: 0xe4810f58  swc1        $f1, 0xF58($a0)
    ctx->pc = 0x5316c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 3928), bits); }
    // 0x5316c4: 0xe4820f5c  swc1        $f2, 0xF5C($a0)
    ctx->pc = 0x5316c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 3932), bits); }
    // 0x5316c8: 0xe4830f80  swc1        $f3, 0xF80($a0)
    ctx->pc = 0x5316c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 3968), bits); }
    // 0x5316cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5316CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5316D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5316CCu;
        // 0x5316d0: 0xe4800f84  swc1        $f0, 0xF84($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 3972), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5316CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5316D4u;
    // 0x5316d4: 0x0  nop
    ctx->pc = 0x5316d4u;
    // NOP
}
