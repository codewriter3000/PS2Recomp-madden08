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

// Function: FUN_0057e700
// Address: 0x57e700 - 0x57e720
void FUN_0057e700_0x57e700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057e700_0x57e700");
#endif

    switch (ctx->pc) {
        case 0x57e714u: goto label_57e714;
        default: break;
    }

    ctx->pc = 0x57e700u;

    // 0x57e700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57e700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57e704: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57e704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57e708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e70c: 0xc15f99a  jal         func_57E668
    ctx->pc = 0x57E70Cu;
    SET_GPR_U32(ctx, 31, 0x57E714u);
    ctx->pc = 0x57E710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E70Cu;
    // 0x57e710: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E668u, 0x57E70Cu, 0x57E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E714u;
label_57e714:
    // 0x57e714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e718: 0x3e00008  jr          $ra
    ctx->pc = 0x57E718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E718u;
        // 0x57e71c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E720u;
}
