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

// Function: sub_00779E60
// Address: 0x779e60 - 0x779e88
void sub_00779E60_0x779e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779E60_0x779e60");
#endif

    ctx->pc = 0x779e60u;

    // 0x779e60: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x779e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x779e64: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x779e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x779e68: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x779e68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x779e6c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x779e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x779e70: 0x460d1082  mul.s       $f2, $f2, $f13
    ctx->pc = 0x779e70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[13]);
    // 0x779e74: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x779e74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x779e78: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x779e78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x779e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x779E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779E7Cu;
        // 0x779e80: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779E84u;
    // 0x779e84: 0x0  nop
    ctx->pc = 0x779e84u;
    // NOP
}
