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

// Function: sub_00634C28
// Address: 0x634c28 - 0x634c50
void sub_00634C28_0x634c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634C28_0x634c28");
#endif

    switch (ctx->pc) {
        case 0x634c38u: goto label_634c38;
        case 0x634c40u: goto label_634c40;
        default: break;
    }

    ctx->pc = 0x634c28u;

    // 0x634c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x634c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x634c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x634c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x634c30: 0xc18d03e  jal         func_6340F8
    ctx->pc = 0x634C30u;
    SET_GPR_U32(ctx, 31, 0x634C38u);
    ctx->pc = 0x6340F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6340F8u, 0x634C30u, 0x634C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634C38u;
label_634c38:
    // 0x634c38: 0xc18cfba  jal         func_633EE8
    ctx->pc = 0x634C38u;
    SET_GPR_U32(ctx, 31, 0x634C40u);
    ctx->pc = 0x633EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633EE8u, 0x634C38u, 0x634C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634C40u;
label_634c40:
    // 0x634c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x634c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634c44: 0x3e00008  jr          $ra
    ctx->pc = 0x634C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634C44u;
        // 0x634c48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634C4Cu;
    // 0x634c4c: 0x0  nop
    ctx->pc = 0x634c4cu;
    // NOP
}
