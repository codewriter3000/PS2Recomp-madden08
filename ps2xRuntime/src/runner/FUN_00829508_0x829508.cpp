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

// Function: FUN_00829508
// Address: 0x829508 - 0x82952c
void FUN_00829508_0x829508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00829508_0x829508");
#endif

    switch (ctx->pc) {
        case 0x82951cu: goto label_82951c;
        default: break;
    }

    ctx->pc = 0x829508u;

    // 0x829508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x829508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x82950c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x82950cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x829510: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x829510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x829514: 0xc211c00  jal         func_847000
    ctx->pc = 0x829514u;
    SET_GPR_U32(ctx, 31, 0x82951Cu);
    ctx->pc = 0x829518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829514u;
    // 0x829518: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847000u, 0x829514u, 0x82951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82951Cu;
label_82951c:
    // 0x82951c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x82951cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x829520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x829520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x829524: 0x3e00008  jr          $ra
    ctx->pc = 0x829524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829524u;
        // 0x829528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82952Cu;
}
