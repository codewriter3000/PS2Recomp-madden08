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

// Function: sub_007F35D8
// Address: 0x7f35d8 - 0x7f3608
void sub_007F35D8_0x7f35d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F35D8_0x7f35d8");
#endif

    ctx->pc = 0x7f35d8u;

    // 0x7f35d8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7f35d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f35dc: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7f35dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f35e0: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7f35e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f35e4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x7f35e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f35e8: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x7f35e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7f35ec: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7f35ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7f35f0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7f35f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7f35f4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f35f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f35f8: 0x46000004  c1          0x4
    ctx->pc = 0x7f35f8u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x7f35fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F35FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F35FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3604u;
    // 0x7f3604: 0x0  nop
    ctx->pc = 0x7f3604u;
    // NOP
}
