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

// Function: sub_0046AC78
// Address: 0x46ac78 - 0x46ad08
void sub_0046AC78_0x46ac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046AC78_0x46ac78");
#endif

    ctx->pc = 0x46ac78u;

    // 0x46ac78: 0x46006005  abs.s       $f0, $f12
    ctx->pc = 0x46ac78u;
    ctx->f[0] = FPU_ABS_S(ctx->f[12]);
    // 0x46ac7c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x46ac7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x46ac80: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x46ac80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x46ac84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46ac84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46ac88: 0x0  nop
    ctx->pc = 0x46ac88u;
    // NOP
    // 0x46ac8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x46ac8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46ac90: 0x0  nop
    ctx->pc = 0x46ac90u;
    // NOP
    // 0x46ac94: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x46AC94u;
    {
        const bool branch_taken_0x46ac94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x46ac94) {
            ctx->pc = 0x46ACA0u;
            goto label_46aca0;
        }
    }
    ctx->pc = 0x46AC9Cu;
    // 0x46ac9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x46ac9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_46aca0:
    // 0x46aca0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x46aca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46aca4: 0x0  nop
    ctx->pc = 0x46aca4u;
    // NOP
    // 0x46aca8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x46aca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46acac: 0x0  nop
    ctx->pc = 0x46acacu;
    // NOP
    // 0x46acb0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x46ACB0u;
    {
        const bool branch_taken_0x46acb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x46acb0) {
            ctx->pc = 0x46ACCCu;
            goto label_46accc;
        }
    }
    ctx->pc = 0x46ACB8u;
    // 0x46acb8: 0x3c01be12  lui         $at, 0xBE12
    ctx->pc = 0x46acb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48658 << 16));
    // 0x46acbc: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x46acbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x46acc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46acc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46acc4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x46ACC4u;
    {
        const bool branch_taken_0x46acc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ACC4u;
        // 0x46acc8: 0x46006329  min.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46acc4) {
            ctx->pc = 0x46ACF0u;
            goto label_46acf0;
        }
    }
    ctx->pc = 0x46ACCCu;
label_46accc:
    // 0x46accc: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x46acccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46acd0: 0x0  nop
    ctx->pc = 0x46acd0u;
    // NOP
    // 0x46acd4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x46ACD4u;
    {
        const bool branch_taken_0x46acd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x46acd4) {
            ctx->pc = 0x46ACF0u;
            goto label_46acf0;
        }
    }
    ctx->pc = 0x46ACDCu;
    // 0x46acdc: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x46acdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x46ace0: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x46ace0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x46ace4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46ace4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46ace8: 0x0  nop
    ctx->pc = 0x46ace8u;
    // NOP
    // 0x46acec: 0x46006328  max.s       $f12, $f12, $f0
    ctx->pc = 0x46acecu;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
label_46acf0:
    // 0x46acf0: 0x3e00008  jr          $ra
    ctx->pc = 0x46ACF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ACF0u;
        // 0x46acf4: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46ACF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46ACF8u;
    // 0x46acf8: 0x0  nop
    ctx->pc = 0x46acf8u;
    // NOP
    // 0x46acfc: 0x0  nop
    ctx->pc = 0x46acfcu;
    // NOP
    // 0x46ad00: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x46ad00u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x46ad04: 0x0  nop
    ctx->pc = 0x46ad04u;
    // NOP
}
