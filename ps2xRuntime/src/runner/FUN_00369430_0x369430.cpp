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

// Function: FUN_00369430
// Address: 0x369430 - 0x36945c
void FUN_00369430_0x369430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369430_0x369430");
#endif

    switch (ctx->pc) {
        case 0x369440u: goto label_369440;
        default: break;
    }

    ctx->pc = 0x369430u;

    // 0x369430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369438: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x369438u;
    SET_GPR_U32(ctx, 31, 0x369440u);
    ctx->pc = 0x36943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369438u;
    // 0x36943c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369438u, 0x369440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369440u;
label_369440:
    // 0x369440: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x369440u;
    {
        const bool branch_taken_0x369440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369440u;
        // 0x369444: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369440) {
            ctx->pc = 0x36944Cu;
            goto label_36944c;
        }
    }
    ctx->pc = 0x369448u;
    // 0x369448: 0x8c4301b4  lw          $v1, 0x1B4($v0)
    ctx->pc = 0x369448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 436)));
label_36944c:
    // 0x36944c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36944cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369450: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x369450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369454: 0x3e00008  jr          $ra
    ctx->pc = 0x369454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369454u;
        // 0x369458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36945Cu;
}
