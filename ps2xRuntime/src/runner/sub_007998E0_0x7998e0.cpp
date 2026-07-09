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

// Function: sub_007998E0
// Address: 0x7998e0 - 0x799918
void sub_007998E0_0x7998e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007998E0_0x7998e0");
#endif

    ctx->pc = 0x7998e0u;

    // 0x7998e0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7998e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7998e4: 0x8c4362b0  lw          $v1, 0x62B0($v0)
    ctx->pc = 0x7998e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9462B0u));
    // 0x7998e8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7998E8u;
    {
        const bool branch_taken_0x7998e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7998e8) {
            ctx->pc = 0x79990Cu;
            goto label_79990c;
        }
    }
    ctx->pc = 0x7998F0u;
    // 0x7998f0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7998f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7998f4: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x7998f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x7998f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7998f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7998fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7998fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x799900: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x799900u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x799904: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x799904u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x799908: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x799908u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_79990c:
    // 0x79990c: 0x3e00008  jr          $ra
    ctx->pc = 0x79990Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79990Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799914u;
    // 0x799914: 0x0  nop
    ctx->pc = 0x799914u;
    // NOP
}
