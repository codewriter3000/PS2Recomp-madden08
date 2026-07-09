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

// Function: FUN_00524560
// Address: 0x524560 - 0x524588
void FUN_00524560_0x524560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524560_0x524560");
#endif

    switch (ctx->pc) {
        case 0x52457cu: goto label_52457c;
        default: break;
    }

    ctx->pc = 0x524560u;

    // 0x524560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x524560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x524564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524568: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x524568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x52456c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52456Cu;
    {
        const bool branch_taken_0x52456c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52456Cu;
        // 0x524570: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52456c) {
            ctx->pc = 0x524580u;
            goto label_524580;
        }
    }
    ctx->pc = 0x524574u;
    // 0x524574: 0xc148f62  jal         func_523D88
    ctx->pc = 0x524574u;
    SET_GPR_U32(ctx, 31, 0x52457Cu);
    ctx->pc = 0x523D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523D88u, 0x524574u, 0x52457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52457Cu;
label_52457c:
    // 0x52457c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52457cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_524580:
    // 0x524580: 0x3e00008  jr          $ra
    ctx->pc = 0x524580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524580u;
        // 0x524584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524588u;
}
