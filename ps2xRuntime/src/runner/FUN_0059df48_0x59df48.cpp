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

// Function: FUN_0059df48
// Address: 0x59df48 - 0x59df78
void FUN_0059df48_0x59df48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059df48_0x59df48");
#endif

    switch (ctx->pc) {
        case 0x59df58u: goto label_59df58;
        default: break;
    }

    ctx->pc = 0x59df48u;

    // 0x59df48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59df48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59df4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59df4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59df50: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DF50u;
    SET_GPR_U32(ctx, 31, 0x59DF58u);
    ctx->pc = 0x59DF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DF50u;
    // 0x59df54: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DF50u, 0x59DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DF58u;
label_59df58:
    // 0x59df58: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x59df58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x59df5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x59df5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59df60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59df60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59df64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x59df64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x59df68: 0xa0440005  sb          $a0, 0x5($v0)
    ctx->pc = 0x59df68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x59df6c: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x59df6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x59df70: 0x3e00008  jr          $ra
    ctx->pc = 0x59DF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DF70u;
        // 0x59df74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DF78u;
}
