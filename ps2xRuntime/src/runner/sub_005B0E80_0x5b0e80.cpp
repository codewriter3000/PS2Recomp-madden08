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

// Function: sub_005B0E80
// Address: 0x5b0e80 - 0x5b0ed8
void sub_005B0E80_0x5b0e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0E80_0x5b0e80");
#endif

    ctx->pc = 0x5b0e80u;

    // 0x5b0e80: 0x8c820074  lw          $v0, 0x74($a0)
    ctx->pc = 0x5b0e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x5b0e84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b0e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0e88: 0xa0830072  sb          $v1, 0x72($a0)
    ctx->pc = 0x5b0e88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 114), (uint8_t)GPR_U32(ctx, 3));
    // 0x5b0e8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5b0e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5b0e90: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5b0e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5b0e94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b0e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b0e98: 0xac820074  sw          $v0, 0x74($a0)
    ctx->pc = 0x5b0e98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 2));
    // 0x5b0e9c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x5b0e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b0ea0: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x5b0ea0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x5b0ea4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b0ea4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0ea8: 0x0  nop
    ctx->pc = 0x5b0ea8u;
    // NOP
    // 0x5b0eac: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5B0EACu;
    {
        const bool branch_taken_0x5b0eac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0eac) {
            ctx->pc = 0x5B0ECCu;
            goto label_5b0ecc;
        }
    }
    ctx->pc = 0x5B0EB4u;
    // 0x5b0eb4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b0eb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b0eb8: 0x0  nop
    ctx->pc = 0x5b0eb8u;
    // NOP
    // 0x5b0ebc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5b0ebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0ec0: 0x0  nop
    ctx->pc = 0x5b0ec0u;
    // NOP
    // 0x5b0ec4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0EC4u;
    {
        const bool branch_taken_0x5b0ec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0ec4) {
            ctx->pc = 0x5B0EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0EC4u;
            // 0x5b0ec8: 0xa0830073  sb          $v1, 0x73($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 115), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0ECCu;
            goto label_5b0ecc;
        }
    }
    ctx->pc = 0x5B0ECCu;
label_5b0ecc:
    // 0x5b0ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0ED4u;
    // 0x5b0ed4: 0x0  nop
    ctx->pc = 0x5b0ed4u;
    // NOP
}
