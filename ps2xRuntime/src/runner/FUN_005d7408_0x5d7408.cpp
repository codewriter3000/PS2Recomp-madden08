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

// Function: FUN_005d7408
// Address: 0x5d7408 - 0x5d7428
void FUN_005d7408_0x5d7408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d7408_0x5d7408");
#endif

    switch (ctx->pc) {
        case 0x5d741cu: goto label_5d741c;
        default: break;
    }

    ctx->pc = 0x5d7408u;

    // 0x5d7408: 0x8f8599b8  lw          $a1, -0x6648($gp)
    ctx->pc = 0x5d7408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d740c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d740cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d7410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7414: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D7414u;
    SET_GPR_U32(ctx, 31, 0x5D741Cu);
    ctx->pc = 0x5D7418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7414u;
    // 0x5d7418: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D7414u, 0x5D741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D741Cu;
label_5d741c:
    // 0x5d741c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d741cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7420: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7420u;
        // 0x5d7424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7428u;
}
