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

// Function: FUN_002b6500
// Address: 0x2b6500 - 0x2b6530
void FUN_002b6500_0x2b6500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6500_0x2b6500");
#endif

    switch (ctx->pc) {
        case 0x2b6514u: goto label_2b6514;
        case 0x2b6524u: goto label_2b6524;
        default: break;
    }

    ctx->pc = 0x2b6500u;

    // 0x2b6500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b6504: 0x278402f8  addiu       $a0, $gp, 0x2F8
    ctx->pc = 0x2b6504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 760));
    // 0x2b6508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b650c: 0xc080862  jal         func_202188
    ctx->pc = 0x2B650Cu;
    SET_GPR_U32(ctx, 31, 0x2B6514u);
    ctx->pc = 0x202188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202188u, 0x2B650Cu, 0x2B6514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6514u;
label_2b6514:
    // 0x2b6514: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6514u;
    {
        const bool branch_taken_0x2b6514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6514u;
        // 0x2b6518: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6514) {
            ctx->pc = 0x2B6528u;
            goto label_2b6528;
        }
    }
    ctx->pc = 0x2B651Cu;
    // 0x2b651c: 0xc0ad922  jal         func_2B6488
    ctx->pc = 0x2B651Cu;
    SET_GPR_U32(ctx, 31, 0x2B6524u);
    ctx->pc = 0x2B6488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6488u, 0x2B651Cu, 0x2B6524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6524u;
label_2b6524:
    // 0x2b6524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b6528:
    // 0x2b6528: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6528u;
        // 0x2b652c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6530u;
}
