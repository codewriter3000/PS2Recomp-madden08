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

// Function: FUN_00499a80
// Address: 0x499a80 - 0x499ad0
void FUN_00499a80_0x499a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00499a80_0x499a80");
#endif

    switch (ctx->pc) {
        case 0x499ac4u: goto label_499ac4;
        default: break;
    }

    ctx->pc = 0x499a80u;

    // 0x499a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x499a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x499a84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x499a84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x499a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x499a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x499a8c: 0xc4810478  lwc1        $f1, 0x478($a0)
    ctx->pc = 0x499a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x499a90: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x499a90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x499a94: 0x0  nop
    ctx->pc = 0x499a94u;
    // NOP
    // 0x499a98: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x499A98u;
    {
        const bool branch_taken_0x499a98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x499A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499A98u;
        // 0x499a9c: 0x24830478  addiu       $v1, $a0, 0x478 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499a98) {
            ctx->pc = 0x499AC4u;
            goto label_499ac4;
        }
    }
    ctx->pc = 0x499AA0u;
    // 0x499aa0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x499aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x499aa4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x499aa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x499aa8: 0xe4800478  swc1        $f0, 0x478($a0)
    ctx->pc = 0x499aa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 1144), bits); }
    // 0x499aac: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x499aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x499ab0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x499ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x499ab4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x499AB4u;
    {
        const bool branch_taken_0x499ab4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x499AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499AB4u;
        // 0x499ab8: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499ab4) {
            ctx->pc = 0x499AC4u;
            goto label_499ac4;
        }
    }
    ctx->pc = 0x499ABCu;
    // 0x499abc: 0xc12668e  jal         func_499A38
    ctx->pc = 0x499ABCu;
    SET_GPR_U32(ctx, 31, 0x499AC4u);
    ctx->pc = 0x499A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499A38u, 0x499ABCu, 0x499AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499AC4u;
label_499ac4:
    // 0x499ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x499ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x499ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x499AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499AC8u;
        // 0x499acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499AD0u;
}
