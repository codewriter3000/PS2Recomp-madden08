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

// Function: sub_007D2D30
// Address: 0x7d2d30 - 0x7d2d80
void sub_007D2D30_0x7d2d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2D30_0x7d2d30");
#endif

    ctx->pc = 0x7d2d30u;

    // 0x7d2d30: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7d2d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2d34: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x7d2d34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7d2d38: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7d2d38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7d2d3c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7d2d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2d40: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7d2d40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7d2d44: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7d2d44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7d2d48: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x7d2d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2d4c: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x7d2d4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7d2d50: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7d2d50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7d2d54: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x7d2d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2d58: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7d2d58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7d2d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2D5Cu;
        // 0x7d2d60: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2D64u;
    // 0x7d2d64: 0x0  nop
    ctx->pc = 0x7d2d64u;
    // NOP
    // 0x7d2d68: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7d2d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7d2d6c: 0x0  nop
    ctx->pc = 0x7d2d6cu;
    // NOP
    // 0x7d2d70: 0x0  nop
    ctx->pc = 0x7d2d70u;
    // NOP
    // 0x7d2d74: 0x0  nop
    ctx->pc = 0x7d2d74u;
    // NOP
    // 0x7d2d78: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7d2d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7d2d7c: 0x0  nop
    ctx->pc = 0x7d2d7cu;
    // NOP
}
