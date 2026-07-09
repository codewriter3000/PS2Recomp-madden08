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

// Function: sub_0054FDC8
// Address: 0x54fdc8 - 0x54fe00
void sub_0054FDC8_0x54fdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054FDC8_0x54fdc8");
#endif

    ctx->pc = 0x54fdc8u;

    // 0x54fdc8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x54fdc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54fdcc: 0x3c0143a7  lui         $at, 0x43A7
    ctx->pc = 0x54fdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17319 << 16));
    // 0x54fdd0: 0x3421b3ad  ori         $at, $at, 0xB3AD
    ctx->pc = 0x54fdd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45997);
    // 0x54fdd4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x54fdd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x54fdd8: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x54fdd8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x54fddc: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x54fddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54fde0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x54fde0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x54fde4: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x54fde4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x54fde8: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x54fde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x54fdec: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x54fdecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x54fdf0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x54fdf0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x54fdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x54FDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FDF4u;
        // 0x54fdf8: 0xe4820008  swc1        $f2, 0x8($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FDFCu;
    // 0x54fdfc: 0x0  nop
    ctx->pc = 0x54fdfcu;
    // NOP
}
