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

// Function: sub_005236D0
// Address: 0x5236d0 - 0x523728
void sub_005236D0_0x5236d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005236D0_0x5236d0");
#endif

    ctx->pc = 0x5236d0u;

    // 0x5236d0: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5236D0u;
    {
        const bool branch_taken_0x5236d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5236d0) {
            ctx->pc = 0x52371Cu;
            goto label_52371c;
        }
    }
    ctx->pc = 0x5236D8u;
    // 0x5236d8: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x5236d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x5236dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5236dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5236e0: 0xc4820044  lwc1        $f2, 0x44($a0)
    ctx->pc = 0x5236e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5236e4: 0xc4840040  lwc1        $f4, 0x40($a0)
    ctx->pc = 0x5236e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5236e8: 0xc485003c  lwc1        $f5, 0x3C($a0)
    ctx->pc = 0x5236e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5236ec: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x5236ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5236f0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x5236f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5236f4: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x5236f4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x5236f8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5236f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5236fc: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x5236fcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x523700: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x523700u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x523704: 0xe4820044  swc1        $f2, 0x44($a0)
    ctx->pc = 0x523704u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
    // 0x523708: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x523708u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52370c: 0xe4840040  swc1        $f4, 0x40($a0)
    ctx->pc = 0x52370cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x523710: 0xe485003c  swc1        $f5, 0x3C($a0)
    ctx->pc = 0x523710u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x523714: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x523714u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x523718: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x523718u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_52371c:
    // 0x52371c: 0x3e00008  jr          $ra
    ctx->pc = 0x52371Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52371Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523724u;
    // 0x523724: 0x0  nop
    ctx->pc = 0x523724u;
    // NOP
}
