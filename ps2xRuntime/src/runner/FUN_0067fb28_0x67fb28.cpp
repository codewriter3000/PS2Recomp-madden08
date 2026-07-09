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

// Function: FUN_0067fb28
// Address: 0x67fb28 - 0x67fb50
void FUN_0067fb28_0x67fb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067fb28_0x67fb28");
#endif

    switch (ctx->pc) {
        case 0x67fb38u: goto label_67fb38;
        default: break;
    }

    ctx->pc = 0x67fb28u;

    // 0x67fb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67fb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67fb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67fb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67fb30: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x67FB30u;
    SET_GPR_U32(ctx, 31, 0x67FB38u);
    ctx->pc = 0x67FB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FB30u;
    // 0x67fb34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x67FB30u, 0x67FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FB38u;
label_67fb38:
    // 0x67fb38: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x67fb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67fb3c: 0x384300ff  xori        $v1, $v0, 0xFF
    ctx->pc = 0x67fb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x67fb40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67fb44: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x67fb44u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x67fb48: 0x3e00008  jr          $ra
    ctx->pc = 0x67FB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FB48u;
        // 0x67fb4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FB50u;
}
