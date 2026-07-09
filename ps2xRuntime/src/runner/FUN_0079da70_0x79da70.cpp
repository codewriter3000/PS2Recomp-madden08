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

// Function: FUN_0079da70
// Address: 0x79da70 - 0x79da98
void FUN_0079da70_0x79da70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079da70_0x79da70");
#endif

    switch (ctx->pc) {
        case 0x79da8cu: goto label_79da8c;
        default: break;
    }

    ctx->pc = 0x79da70u;

    // 0x79da70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79da70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79da74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79da74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79da78: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79da78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x79da7c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79DA7Cu;
    {
        const bool branch_taken_0x79da7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA7Cu;
        // 0x79da80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79da7c) {
            ctx->pc = 0x79DA90u;
            goto label_79da90;
        }
    }
    ctx->pc = 0x79DA84u;
    // 0x79da84: 0xc1e7dce  jal         func_79F738
    ctx->pc = 0x79DA84u;
    SET_GPR_U32(ctx, 31, 0x79DA8Cu);
    ctx->pc = 0x79F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F738u, 0x79DA84u, 0x79DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DA8Cu;
label_79da8c:
    // 0x79da8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79da8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79da90:
    // 0x79da90: 0x3e00008  jr          $ra
    ctx->pc = 0x79DA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DA90u;
        // 0x79da94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DA98u;
}
