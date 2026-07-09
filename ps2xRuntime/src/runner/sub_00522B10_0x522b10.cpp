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

// Function: sub_00522B10
// Address: 0x522b10 - 0x522b30
void sub_00522B10_0x522b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00522B10_0x522b10");
#endif

    ctx->pc = 0x522b10u;

    // 0x522b10: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x522b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522b14: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x522b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522b18: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x522b18u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x522b1c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x522b1cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x522b20: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x522b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x522b24: 0x3e00008  jr          $ra
    ctx->pc = 0x522B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522B24u;
        // 0x522b28: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522B2Cu;
    // 0x522b2c: 0x0  nop
    ctx->pc = 0x522b2cu;
    // NOP
}
