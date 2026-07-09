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

// Function: FUN_007f35b8
// Address: 0x7f35b8 - 0x7f35d8
void FUN_007f35b8_0x7f35b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f35b8_0x7f35b8");
#endif

    ctx->pc = 0x7f35b8u;

    // 0x7f35b8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7f35b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f35bc: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7f35bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f35c0: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7f35c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7f35c4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7f35c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f35c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f35c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f35cc: 0x46000004  c1          0x4
    ctx->pc = 0x7f35ccu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x7f35d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F35D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F35D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F35D8u;
}
