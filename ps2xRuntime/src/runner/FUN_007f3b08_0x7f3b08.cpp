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

// Function: FUN_007f3b08
// Address: 0x7f3b08 - 0x7f3b50
void FUN_007f3b08_0x7f3b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3b08_0x7f3b08");
#endif

    ctx->pc = 0x7f3b08u;

    // 0x7f3b08: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x7f3b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f3b0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f3b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3b10: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x7f3b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f3b14: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7f3b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f3b18: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x7f3b18u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x7f3b1c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7f3b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f3b20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7f3b20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7f3b24: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x7f3b24u;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x7f3b28: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x7f3b28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3b2c: 0x0  nop
    ctx->pc = 0x7f3b2cu;
    // NOP
    // 0x7f3b30: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7F3B30u;
    {
        const bool branch_taken_0x7f3b30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3B30u;
        // 0x7f3b34: 0x46000845  abs.s       $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ABS_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3b30) {
            ctx->pc = 0x7F3B48u;
            goto label_7f3b48;
        }
    }
    ctx->pc = 0x7F3B38u;
    // 0x7f3b38: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x7f3b38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f3b3c: 0x0  nop
    ctx->pc = 0x7f3b3cu;
    // NOP
    // 0x7f3b40: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7F3B40u;
    {
        const bool branch_taken_0x7f3b40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f3b40) {
            ctx->pc = 0x7F3B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3B40u;
            // 0x7f3b44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3B48u;
            goto label_7f3b48;
        }
    }
    ctx->pc = 0x7F3B48u;
label_7f3b48:
    // 0x7f3b48: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3B50u;
}
