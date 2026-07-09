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

// Function: FUN_0035a450
// Address: 0x35a450 - 0x35a46c
void FUN_0035a450_0x35a450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a450_0x35a450");
#endif

    switch (ctx->pc) {
        case 0x35a460u: goto label_35a460;
        default: break;
    }

    ctx->pc = 0x35a450u;

    // 0x35a450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35a450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35a454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35a458: 0xc0d690c  jal         func_35A430
    ctx->pc = 0x35A458u;
    SET_GPR_U32(ctx, 31, 0x35A460u);
    ctx->pc = 0x35A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A458u;
    // 0x35a45c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A430u, 0x35A458u, 0x35A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A460u;
label_35a460:
    // 0x35a460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35a464: 0x3e00008  jr          $ra
    ctx->pc = 0x35A464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A464u;
        // 0x35a468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A46Cu;
}
