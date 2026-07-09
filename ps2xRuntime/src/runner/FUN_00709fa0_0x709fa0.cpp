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

// Function: FUN_00709fa0
// Address: 0x709fa0 - 0x709fc8
void FUN_00709fa0_0x709fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709fa0_0x709fa0");
#endif

    switch (ctx->pc) {
        case 0x709fbcu: goto label_709fbc;
        default: break;
    }

    ctx->pc = 0x709fa0u;

    // 0x709fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709fa4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709fac: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x709facu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709fb0: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x709fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x709fb4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709FB4u;
    SET_GPR_U32(ctx, 31, 0x709FBCu);
    ctx->pc = 0x709FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709FB4u;
    // 0x709fb8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709FB4u, 0x709FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709FBCu;
label_709fbc:
    // 0x709fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x709FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709FC0u;
        // 0x709fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709FC8u;
}
