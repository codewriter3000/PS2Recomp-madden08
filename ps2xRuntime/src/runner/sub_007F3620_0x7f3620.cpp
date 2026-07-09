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

// Function: sub_007F3620
// Address: 0x7f3620 - 0x7f3648
void sub_007F3620_0x7f3620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3620_0x7f3620");
#endif

    ctx->pc = 0x7f3620u;

    // 0x7f3620: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3624: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7f3624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3628: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7f3628u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7f362c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7f362cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3630: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x7f3630u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x7f3634: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7f3634u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f3638: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x7f3638u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x7f363c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F363Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F363Cu;
        // 0x7f3640: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F363Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3644u;
    // 0x7f3644: 0x0  nop
    ctx->pc = 0x7f3644u;
    // NOP
}
