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

// Function: sub_00596950
// Address: 0x596950 - 0x5969a0
void sub_00596950_0x596950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596950_0x596950");
#endif

    ctx->pc = 0x596950u;

    // 0x596950: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x596950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596954: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x596954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x596958: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x596958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59695c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x59695cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x596960: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x596960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x596964: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x596964u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x596968: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x596968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59696c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x59696cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596970: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x596970u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x596974: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x596974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x596978: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x596978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59697c: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x59697cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x596980: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x596980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596984: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x596984u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x596988: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x596988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x59698c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59698cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x596990: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x596990u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x596994: 0x3e00008  jr          $ra
    ctx->pc = 0x596994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59699Cu;
    // 0x59699c: 0x0  nop
    ctx->pc = 0x59699cu;
    // NOP
}
