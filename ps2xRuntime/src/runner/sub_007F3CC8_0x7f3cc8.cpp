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

// Function: sub_007F3CC8
// Address: 0x7f3cc8 - 0x7f3d48
void sub_007F3CC8_0x7f3cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3CC8_0x7f3cc8");
#endif

    ctx->pc = 0x7f3cc8u;

    // 0x7f3cc8: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x7f3cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3ccc: 0xc4840004  lwc1        $f4, 0x4($a0)
    ctx->pc = 0x7f3cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f3cd0: 0xc4a90000  lwc1        $f9, 0x0($a1)
    ctx->pc = 0x7f3cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7f3cd4: 0x46031842  mul.s       $f1, $f3, $f3
    ctx->pc = 0x7f3cd4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x7f3cd8: 0xc4aa0004  lwc1        $f10, 0x4($a1)
    ctx->pc = 0x7f3cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x7f3cdc: 0x460421c2  mul.s       $f7, $f4, $f4
    ctx->pc = 0x7f3cdcu;
    ctx->f[7] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x7f3ce0: 0x46094882  mul.s       $f2, $f9, $f9
    ctx->pc = 0x7f3ce0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[9]);
    // 0x7f3ce4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7f3ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3ce8: 0x460a52c2  mul.s       $f11, $f10, $f10
    ctx->pc = 0x7f3ce8u;
    ctx->f[11] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
    // 0x7f3cec: 0xc4a60008  lwc1        $f6, 0x8($a1)
    ctx->pc = 0x7f3cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7f3cf0: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x7f3cf0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x7f3cf4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f3cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f3cf8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7f3cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7f3cfc: 0x460001c2  mul.s       $f7, $f0, $f0
    ctx->pc = 0x7f3cfcu;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7f3d00: 0x460b1080  add.s       $f2, $f2, $f11
    ctx->pc = 0x7f3d00u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[11]);
    // 0x7f3d04: 0x46063202  mul.s       $f8, $f6, $f6
    ctx->pc = 0x7f3d04u;
    ctx->f[8] = FPU_MUL_S(ctx->f[6], ctx->f[6]);
    // 0x7f3d08: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x7f3d08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x7f3d0c: 0x460918c2  mul.s       $f3, $f3, $f9
    ctx->pc = 0x7f3d0cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[9]);
    // 0x7f3d10: 0x46081080  add.s       $f2, $f2, $f8
    ctx->pc = 0x7f3d10u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[8]);
    // 0x7f3d14: 0x46010044  c1          0x10044
    ctx->pc = 0x7f3d14u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x7f3d18: 0x460a2102  mul.s       $f4, $f4, $f10
    ctx->pc = 0x7f3d18u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[10]);
    // 0x7f3d1c: 0x46020084  c1          0x20084
    ctx->pc = 0x7f3d1cu;
    ctx->f[2] = FPU_SQRT_S(ctx->f[0]);
    // 0x7f3d20: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x7f3d20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x7f3d24: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7f3d24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7f3d28: 0x46012943  div.s       $f5, $f5, $f1
    ctx->pc = 0x7f3d28u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[5] = ctx->f[5] / ctx->f[1];
    // 0x7f3d2c: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x7f3d2cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x7f3d30: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x7f3d30u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x7f3d34: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x7f3d34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x7f3d38: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x7f3d38u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x7f3d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3D3Cu;
        // 0x7f3d40: 0x46001800  add.s       $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3D44u;
    // 0x7f3d44: 0x0  nop
    ctx->pc = 0x7f3d44u;
    // NOP
}
