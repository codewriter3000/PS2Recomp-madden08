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

// Function: FUN_0025bc00
// Address: 0x25bc00 - 0x25bc30
void FUN_0025bc00_0x25bc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025bc00_0x25bc00");
#endif

    ctx->pc = 0x25bc00u;

    // 0x25bc00: 0xc781e7e0  lwc1        $f1, -0x1820($gp)
    ctx->pc = 0x25bc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294961120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25bc04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x25bc04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25bc08: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x25bc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x25bc0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x25bc0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25bc10: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x25bc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x25bc14: 0xc4400d6c  lwc1        $f0, 0xD6C($v0)
    ctx->pc = 0x25bc14u;
    { uint32_t bits = FAST_READ32(0x940D6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25bc18: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x25bc18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x25bc1c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x25bc1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x25bc20: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25bc20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x25bc24: 0xe781e808  swc1        $f1, -0x17F8($gp)
    ctx->pc = 0x25bc24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294961160), bits); }
    // 0x25bc28: 0x3e00008  jr          $ra
    ctx->pc = 0x25BC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BC30u;
}
