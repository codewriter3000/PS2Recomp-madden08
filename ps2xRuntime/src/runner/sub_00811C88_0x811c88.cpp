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

// Function: sub_00811C88
// Address: 0x811c88 - 0x811cb0
void sub_00811C88_0x811c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811C88_0x811c88");
#endif

    ctx->pc = 0x811c88u;

    // 0x811c88: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x811c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x811c8c: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x811c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x811c90: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x811c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x811c94: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x811c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x811c98: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x811c98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x811c9c: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x811c9cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x811ca0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x811ca0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x811ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x811CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811CA4u;
        // 0x811ca8: 0x46000005  abs.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811CACu;
    // 0x811cac: 0x0  nop
    ctx->pc = 0x811cacu;
    // NOP
}
