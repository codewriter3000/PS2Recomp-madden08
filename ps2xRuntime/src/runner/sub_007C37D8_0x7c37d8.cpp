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

// Function: sub_007C37D8
// Address: 0x7c37d8 - 0x7c3818
void sub_007C37D8_0x7c37d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C37D8_0x7c37d8");
#endif

    switch (ctx->pc) {
        case 0x7c3808u: goto label_7c3808;
        default: break;
    }

    ctx->pc = 0x7c37d8u;

    // 0x7c37d8: 0xc7808090  lwc1        $f0, -0x7F70($gp)
    ctx->pc = 0x7c37d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c37dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c37dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c37e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c37e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c37e4: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x7c37e4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7c37e8: 0x46006124  .word       0x46006124                   # cvt.w.s     $f4, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c37e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7c37ec: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7c37ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7c37f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7c37f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c37f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7c37f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7c37f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c37f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7c37fc: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7c37fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7c3800: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x7C3800u;
    SET_GPR_U32(ctx, 31, 0x7C3808u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x7C3800u, 0x7C3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3808u;
label_7c3808:
    // 0x7c3808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c380c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C380Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C380Cu;
        // 0x7c3810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C380Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3814u;
    // 0x7c3814: 0x0  nop
    ctx->pc = 0x7c3814u;
    // NOP
}
