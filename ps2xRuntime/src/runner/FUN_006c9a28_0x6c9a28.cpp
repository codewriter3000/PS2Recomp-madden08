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

// Function: FUN_006c9a28
// Address: 0x6c9a28 - 0x6c9a48
void FUN_006c9a28_0x6c9a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9a28_0x6c9a28");
#endif

    switch (ctx->pc) {
        case 0x6c9a38u: goto label_6c9a38;
        default: break;
    }

    ctx->pc = 0x6c9a28u;

    // 0x6c9a28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c9a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c9a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c9a30: 0xc1b2702  jal         func_6C9C08
    ctx->pc = 0x6C9A30u;
    SET_GPR_U32(ctx, 31, 0x6C9A38u);
    ctx->pc = 0x6C9C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C08u, 0x6C9A30u, 0x6C9A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9A38u;
label_6c9a38:
    // 0x6c9a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9a3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c9a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9a40: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A40u;
        // 0x6c9a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9A48u;
}
