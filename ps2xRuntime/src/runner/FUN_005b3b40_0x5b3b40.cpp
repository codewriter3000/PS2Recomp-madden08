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

// Function: FUN_005b3b40
// Address: 0x5b3b40 - 0x5b3b60
void FUN_005b3b40_0x5b3b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3b40_0x5b3b40");
#endif

    switch (ctx->pc) {
        case 0x5b3b54u: goto label_5b3b54;
        default: break;
    }

    ctx->pc = 0x5b3b40u;

    // 0x5b3b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b3b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b3b44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b3b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b3b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b3b4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B3B4Cu;
    SET_GPR_U32(ctx, 31, 0x5B3B54u);
    ctx->pc = 0x5B3B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3B4Cu;
    // 0x5b3b50: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B3B4Cu, 0x5B3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3B54u;
label_5b3b54:
    // 0x5b3b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b3b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b3b58: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3B58u;
        // 0x5b3b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3B60u;
}
