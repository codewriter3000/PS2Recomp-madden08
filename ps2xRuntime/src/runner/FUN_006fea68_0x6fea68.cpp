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

// Function: FUN_006fea68
// Address: 0x6fea68 - 0x6fea8c
void FUN_006fea68_0x6fea68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fea68_0x6fea68");
#endif

    switch (ctx->pc) {
        case 0x6fea7cu: goto label_6fea7c;
        default: break;
    }

    ctx->pc = 0x6fea68u;

    // 0x6fea68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fea68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fea6c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fea70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fea70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fea74: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FEA74u;
    SET_GPR_U32(ctx, 31, 0x6FEA7Cu);
    ctx->pc = 0x6FEA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEA74u;
    // 0x6fea78: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FEA74u, 0x6FEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEA7Cu;
label_6fea7c:
    // 0x6fea7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fea7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fea80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fea80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fea84: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEA84u;
        // 0x6fea88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEA8Cu;
}
