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

// Function: FUN_00485520
// Address: 0x485520 - 0x485540
void FUN_00485520_0x485520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485520_0x485520");
#endif

    switch (ctx->pc) {
        case 0x485530u: goto label_485530;
        default: break;
    }

    ctx->pc = 0x485520u;

    // 0x485520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x485524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485528: 0xc1547dc  jal         func_551F70
    ctx->pc = 0x485528u;
    SET_GPR_U32(ctx, 31, 0x485530u);
    ctx->pc = 0x551F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551F70u, 0x485528u, 0x485530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485530u;
label_485530:
    // 0x485530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485538: 0x3e00008  jr          $ra
    ctx->pc = 0x485538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485538u;
        // 0x48553c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485540u;
}
