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

// Function: FUN_006fbca8
// Address: 0x6fbca8 - 0x6fbcc4
void FUN_006fbca8_0x6fbca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fbca8_0x6fbca8");
#endif

    switch (ctx->pc) {
        case 0x6fbcb8u: goto label_6fbcb8;
        default: break;
    }

    ctx->pc = 0x6fbca8u;

    // 0x6fbca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbcac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbcb0: 0xc1bef78  jal         func_6FBDE0
    ctx->pc = 0x6FBCB0u;
    SET_GPR_U32(ctx, 31, 0x6FBCB8u);
    ctx->pc = 0x6FBDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FBDE0u, 0x6FBCB0u, 0x6FBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBCB8u;
label_6fbcb8:
    // 0x6fbcb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBCBCu;
        // 0x6fbcc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBCC4u;
}
