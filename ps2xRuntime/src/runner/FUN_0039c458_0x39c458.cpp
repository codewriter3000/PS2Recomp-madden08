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

// Function: FUN_0039c458
// Address: 0x39c458 - 0x39c47c
void FUN_0039c458_0x39c458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c458_0x39c458");
#endif

    switch (ctx->pc) {
        case 0x39c468u: goto label_39c468;
        case 0x39c470u: goto label_39c470;
        default: break;
    }

    ctx->pc = 0x39c458u;

    // 0x39c458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39c460: 0xc0e94c2  jal         func_3A5308
    ctx->pc = 0x39C460u;
    SET_GPR_U32(ctx, 31, 0x39C468u);
    ctx->pc = 0x39C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C460u;
    // 0x39c464: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5308u, 0x39C460u, 0x39C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C468u;
label_39c468:
    // 0x39c468: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C468u;
    SET_GPR_U32(ctx, 31, 0x39C470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C468u, 0x39C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C470u;
label_39c470:
    // 0x39c470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c474: 0x3e00008  jr          $ra
    ctx->pc = 0x39C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C474u;
        // 0x39c478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C47Cu;
}
