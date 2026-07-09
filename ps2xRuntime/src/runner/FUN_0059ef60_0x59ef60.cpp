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

// Function: FUN_0059ef60
// Address: 0x59ef60 - 0x59ef8c
void FUN_0059ef60_0x59ef60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059ef60_0x59ef60");
#endif

    switch (ctx->pc) {
        case 0x59ef70u: goto label_59ef70;
        default: break;
    }

    ctx->pc = 0x59ef60u;

    // 0x59ef60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59ef64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ef64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ef68: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EF68u;
    SET_GPR_U32(ctx, 31, 0x59EF70u);
    ctx->pc = 0x59EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EF68u;
    // 0x59ef6c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EF68u, 0x59EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EF70u;
label_59ef70:
    // 0x59ef70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x59ef70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x59ef74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ef74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ef78: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x59ef78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x59ef7c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x59ef7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x59ef80: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x59ef80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x59ef84: 0x3e00008  jr          $ra
    ctx->pc = 0x59EF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EF84u;
        // 0x59ef88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EF8Cu;
}
