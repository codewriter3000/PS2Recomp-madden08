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

// Function: FUN_00484350
// Address: 0x484350 - 0x484370
void FUN_00484350_0x484350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484350_0x484350");
#endif

    switch (ctx->pc) {
        case 0x484360u: goto label_484360;
        default: break;
    }

    ctx->pc = 0x484350u;

    // 0x484350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484358: 0xc12e686  jal         func_4B9A18
    ctx->pc = 0x484358u;
    SET_GPR_U32(ctx, 31, 0x484360u);
    ctx->pc = 0x4B9A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9A18u, 0x484358u, 0x484360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484360u;
label_484360:
    // 0x484360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484368: 0x3e00008  jr          $ra
    ctx->pc = 0x484368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484368u;
        // 0x48436c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484370u;
}
