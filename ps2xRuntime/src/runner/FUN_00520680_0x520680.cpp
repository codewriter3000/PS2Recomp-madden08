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

// Function: FUN_00520680
// Address: 0x520680 - 0x5206a8
void FUN_00520680_0x520680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520680_0x520680");
#endif

    ctx->pc = 0x520680u;

    // 0x520680: 0xc481009c  lwc1        $f1, 0x9C($a0)
    ctx->pc = 0x520680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x520684: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x520684u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x520688: 0x0  nop
    ctx->pc = 0x520688u;
    // NOP
    // 0x52068c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x52068cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x520690: 0x0  nop
    ctx->pc = 0x520690u;
    // NOP
    // 0x520694: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x520694u;
    {
        const bool branch_taken_0x520694 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x520698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520694u;
        // 0x520698: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520694) {
            ctx->pc = 0x5206A0u;
            goto label_5206a0;
        }
    }
    ctx->pc = 0x52069Cu;
    // 0x52069c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x52069cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5206a0:
    // 0x5206a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5206A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5206A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5206A8u;
}
