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

// Function: FUN_00819768
// Address: 0x819768 - 0x819790
void FUN_00819768_0x819768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819768_0x819768");
#endif

    switch (ctx->pc) {
        case 0x819784u: goto label_819784;
        default: break;
    }

    ctx->pc = 0x819768u;

    // 0x819768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x819768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81976c: 0x3c060082  lui         $a2, 0x82
    ctx->pc = 0x81976cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)130 << 16));
    // 0x819770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819774: 0x24c69618  addiu       $a2, $a2, -0x69E8
    ctx->pc = 0x819774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940184));
    // 0x819778: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x819778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81977c: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x81977Cu;
    SET_GPR_U32(ctx, 31, 0x819784u);
    ctx->pc = 0x819780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81977Cu;
    // 0x819780: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x81977Cu, 0x819784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819784u;
label_819784:
    // 0x819784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819788: 0x3e00008  jr          $ra
    ctx->pc = 0x819788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819788u;
        // 0x81978c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819790u;
}
