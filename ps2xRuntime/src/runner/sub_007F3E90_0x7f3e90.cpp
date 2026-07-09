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

// Function: sub_007F3E90
// Address: 0x7f3e90 - 0x7f3ee0
void sub_007F3E90_0x7f3e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3E90_0x7f3e90");
#endif

    ctx->pc = 0x7f3e90u;

    // 0x7f3e90: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7f3e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3e94: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7f3e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3e98: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x7f3e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3e9c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7f3e9cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7f3ea0: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x7f3ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3ea4: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x7f3ea4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7f3ea8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f3ea8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f3eac: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3eacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f3eb0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3eb4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7f3eb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7f3eb8: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7f3eb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7f3ebc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7f3ebcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7f3ec0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7f3ec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7f3ec4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x7f3ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3ec8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x7f3ec8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x7f3ecc: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x7f3eccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7f3ed0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x7f3ed0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x7f3ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3ED4u;
        // 0x7f3ed8: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3EDCu;
    // 0x7f3edc: 0x0  nop
    ctx->pc = 0x7f3edcu;
    // NOP
}
