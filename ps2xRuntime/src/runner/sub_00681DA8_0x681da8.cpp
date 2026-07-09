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

// Function: sub_00681DA8
// Address: 0x681da8 - 0x681e18
void sub_00681DA8_0x681da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681DA8_0x681da8");
#endif

    ctx->pc = 0x681da8u;

    // 0x681da8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x681da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x681dac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x681dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x681db0: 0x0  nop
    ctx->pc = 0x681db0u;
    // NOP
    // 0x681db4: 0x46036034  c.lt.s      $f12, $f3
    ctx->pc = 0x681db4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681db8: 0x0  nop
    ctx->pc = 0x681db8u;
    // NOP
    // 0x681dbc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x681DBCu;
    {
        const bool branch_taken_0x681dbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x681dbc) {
            ctx->pc = 0x681DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x681DBCu;
            // 0x681dc0: 0x46036041  sub.s       $f1, $f12, $f3 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x681DDCu;
            goto label_681ddc;
        }
    }
    ctx->pc = 0x681DC4u;
    // 0x681dc4: 0x46036302  mul.s       $f12, $f12, $f3
    ctx->pc = 0x681dc4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x681dc8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x681dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x681dcc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x681dccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x681dd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681dd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681dd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x681DD4u;
    {
        const bool branch_taken_0x681dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681DD4u;
        // 0x681dd8: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681dd4) {
            ctx->pc = 0x681E08u;
            goto label_681e08;
        }
    }
    ctx->pc = 0x681DDCu;
label_681ddc:
    // 0x681ddc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x681ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x681de0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x681de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x681de4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681de8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x681de8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x681dec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x681decu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x681df0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x681df0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x681df4: 0x0  nop
    ctx->pc = 0x681df4u;
    // NOP
    // 0x681df8: 0x0  nop
    ctx->pc = 0x681df8u;
    // NOP
    // 0x681dfc: 0x46010044  c1          0x10044
    ctx->pc = 0x681dfcu;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x681e00: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x681e00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x681e04: 0x46030b00  add.s       $f12, $f1, $f3
    ctx->pc = 0x681e04u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
label_681e08:
    // 0x681e08: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x681E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681E0Cu;
        // 0x681e10: 0xe44c000c  swc1        $f12, 0xC($v0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681E14u;
    // 0x681e14: 0x0  nop
    ctx->pc = 0x681e14u;
    // NOP
}
