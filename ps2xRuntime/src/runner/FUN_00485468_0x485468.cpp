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

// Function: FUN_00485468
// Address: 0x485468 - 0x485488
void FUN_00485468_0x485468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485468_0x485468");
#endif

    switch (ctx->pc) {
        case 0x485478u: goto label_485478;
        default: break;
    }

    ctx->pc = 0x485468u;

    // 0x485468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48546c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48546cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485470: 0xc170196  jal         func_5C0658
    ctx->pc = 0x485470u;
    SET_GPR_U32(ctx, 31, 0x485478u);
    ctx->pc = 0x5C0658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0658u, 0x485470u, 0x485478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485478u;
label_485478:
    // 0x485478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48547c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485480: 0x3e00008  jr          $ra
    ctx->pc = 0x485480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485480u;
        // 0x485484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485488u;
}
