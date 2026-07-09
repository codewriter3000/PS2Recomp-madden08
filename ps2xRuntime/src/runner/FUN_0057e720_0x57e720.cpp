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

// Function: FUN_0057e720
// Address: 0x57e720 - 0x57e740
void FUN_0057e720_0x57e720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057e720_0x57e720");
#endif

    switch (ctx->pc) {
        case 0x57e734u: goto label_57e734;
        default: break;
    }

    ctx->pc = 0x57e720u;

    // 0x57e720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57e720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57e724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57e724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e72c: 0xc15f99a  jal         func_57E668
    ctx->pc = 0x57E72Cu;
    SET_GPR_U32(ctx, 31, 0x57E734u);
    ctx->pc = 0x57E730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E72Cu;
    // 0x57e730: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E668u, 0x57E72Cu, 0x57E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E734u;
label_57e734:
    // 0x57e734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e738: 0x3e00008  jr          $ra
    ctx->pc = 0x57E738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E738u;
        // 0x57e73c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E740u;
}
