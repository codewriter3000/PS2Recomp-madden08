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

// Function: FUN_007d2c68
// Address: 0x7d2c68 - 0x7d2ca0
void FUN_007d2c68_0x7d2c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2c68_0x7d2c68");
#endif

    ctx->pc = 0x7d2c68u;

    // 0x7d2c68: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7d2c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2c6c: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x7d2c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7d2c70: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7d2c70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7d2c74: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x7d2c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d2c78: 0x460318c2  mul.s       $f3, $f3, $f3
    ctx->pc = 0x7d2c78u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x7d2c7c: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x7d2c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2c80: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x7d2c80u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7d2c84: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7d2c84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7d2c88: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7d2c88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7d2c8c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7d2c8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7d2c90: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7d2c90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7d2c94: 0x46000004  c1          0x4
    ctx->pc = 0x7d2c94u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x7d2c98: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2CA0u;
}
