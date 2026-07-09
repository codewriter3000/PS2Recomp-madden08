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

// Function: FUN_00681008
// Address: 0x681008 - 0x681038
void FUN_00681008_0x681008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00681008_0x681008");
#endif

    ctx->pc = 0x681008u;

    // 0x681008: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68100c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x68100cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x681010: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681014: 0xc441005c  lwc1        $f1, 0x5C($v0)
    ctx->pc = 0x681014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x681018: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x681018u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68101c: 0x0  nop
    ctx->pc = 0x68101cu;
    // NOP
    // 0x681020: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x681020u;
    {
        const bool branch_taken_0x681020 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x681020) {
            ctx->pc = 0x681030u;
            goto label_681030;
        }
    }
    ctx->pc = 0x681028u;
    // 0x681028: 0x3e00008  jr          $ra
    ctx->pc = 0x681028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681028u;
        // 0x68102c: 0xc440000c  lwc1        $f0, 0xC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681030u;
label_681030:
    // 0x681030: 0x3e00008  jr          $ra
    ctx->pc = 0x681030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681030u;
        // 0x681034: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681038u;
}
