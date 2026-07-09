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

// Function: sub_007F3E58
// Address: 0x7f3e58 - 0x7f3e90
void sub_007F3E58_0x7f3e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3E58_0x7f3e58");
#endif

    ctx->pc = 0x7f3e58u;

    // 0x7f3e58: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7f3e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3e5c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7f3e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3e60: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x7f3e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3e64: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7f3e64u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7f3e68: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x7f3e68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7f3e6c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f3e6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f3e70: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3e70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f3e74: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3e78: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7f3e78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7f3e7c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7f3e7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7f3e80: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7f3e80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7f3e84: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3E84u;
        // 0x7f3e88: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3E8Cu;
    // 0x7f3e8c: 0x0  nop
    ctx->pc = 0x7f3e8cu;
    // NOP
}
