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

// Function: sub_007D2D80
// Address: 0x7d2d80 - 0x7d2dc8
void sub_007D2D80_0x7d2d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2D80_0x7d2d80");
#endif

    ctx->pc = 0x7d2d80u;

    // 0x7d2d80: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7d2d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2d84: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7d2d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2d88: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7d2d88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7d2d8c: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7d2d8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7d2d90: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7d2d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2d94: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7d2d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2d98: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7d2d98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7d2d9c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7d2d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7d2da0: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7d2da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2da4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x7d2da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2da8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7d2da8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7d2dac: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7d2dacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7d2db0: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x7d2db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2db4: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    ctx->pc = 0x7d2db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2db8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7d2db8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7d2dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2DBCu;
        // 0x7d2dc0: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2DC4u;
    // 0x7d2dc4: 0x0  nop
    ctx->pc = 0x7d2dc4u;
    // NOP
}
