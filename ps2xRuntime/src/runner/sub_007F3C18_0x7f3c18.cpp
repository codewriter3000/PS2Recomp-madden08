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

// Function: sub_007F3C18
// Address: 0x7f3c18 - 0x7f3c40
void sub_007F3C18_0x7f3c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3C18_0x7f3c18");
#endif

    ctx->pc = 0x7f3c18u;

    // 0x7f3c18: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7f3c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3c1c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7f3c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3c20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7f3c20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7f3c24: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3c24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f3c28: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3c2c: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7f3c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3c30: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7f3c30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7f3c34: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3C34u;
        // 0x7f3c38: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3C3Cu;
    // 0x7f3c3c: 0x0  nop
    ctx->pc = 0x7f3c3cu;
    // NOP
}
