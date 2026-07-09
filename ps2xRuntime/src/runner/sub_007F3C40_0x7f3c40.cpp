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

// Function: sub_007F3C40
// Address: 0x7f3c40 - 0x7f3c78
void sub_007F3C40_0x7f3c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3C40_0x7f3c40");
#endif

    ctx->pc = 0x7f3c40u;

    // 0x7f3c40: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7f3c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3c44: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7f3c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3c48: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7f3c48u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7f3c4c: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7f3c4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f3c50: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7f3c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3c54: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3c58: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7f3c58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7f3c5c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7f3c5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7f3c60: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x7f3c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3c64: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7f3c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3c68: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7f3c68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7f3c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3C6Cu;
        // 0x7f3c70: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3C74u;
    // 0x7f3c74: 0x0  nop
    ctx->pc = 0x7f3c74u;
    // NOP
}
