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

// Function: FUN_004cfa78
// Address: 0x4cfa78 - 0x4cfaa8
void FUN_004cfa78_0x4cfa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cfa78_0x4cfa78");
#endif

    ctx->pc = 0x4cfa78u;

    // 0x4cfa78: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CFA78u;
    {
        const bool branch_taken_0x4cfa78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfa78) {
            ctx->pc = 0x4CFAA0u;
            goto label_4cfaa0;
        }
    }
    ctx->pc = 0x4CFA80u;
    // 0x4cfa80: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CFA80u;
    {
        const bool branch_taken_0x4cfa80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfa80) {
            ctx->pc = 0x4CFAA0u;
            goto label_4cfaa0;
        }
    }
    ctx->pc = 0x4CFA88u;
    // 0x4cfa88: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CFA88u;
    {
        const bool branch_taken_0x4cfa88 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfa88) {
            ctx->pc = 0x4CFAA0u;
            goto label_4cfaa0;
        }
    }
    ctx->pc = 0x4CFA90u;
    // 0x4cfa90: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x4cfa90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfa94: 0xc48101b0  lwc1        $f1, 0x1B0($a0)
    ctx->pc = 0x4cfa94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfa98: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfa98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cfa9c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x4cfa9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_4cfaa0:
    // 0x4cfaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x4CFAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CFAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CFAA8u;
}
