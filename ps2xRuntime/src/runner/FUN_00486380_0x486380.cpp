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

// Function: FUN_00486380
// Address: 0x486380 - 0x4863a0
void FUN_00486380_0x486380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486380_0x486380");
#endif

    switch (ctx->pc) {
        case 0x486390u: goto label_486390;
        default: break;
    }

    ctx->pc = 0x486380u;

    // 0x486380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486388: 0xc18a77c  jal         func_629DF0
    ctx->pc = 0x486388u;
    SET_GPR_U32(ctx, 31, 0x486390u);
    ctx->pc = 0x48638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486388u;
    // 0x48638c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x629DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629DF0u, 0x486388u, 0x486390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486390u;
label_486390:
    // 0x486390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486398: 0x3e00008  jr          $ra
    ctx->pc = 0x486398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486398u;
        // 0x48639c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4863A0u;
}
