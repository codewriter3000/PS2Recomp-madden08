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

// Function: FUN_0059e838
// Address: 0x59e838 - 0x59e870
void FUN_0059e838_0x59e838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059e838_0x59e838");
#endif

    switch (ctx->pc) {
        case 0x59e848u: goto label_59e848;
        default: break;
    }

    ctx->pc = 0x59e838u;

    // 0x59e838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e840: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E840u;
    SET_GPR_U32(ctx, 31, 0x59E848u);
    ctx->pc = 0x59E844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E840u;
    // 0x59e844: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E840u, 0x59E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E848u;
label_59e848:
    // 0x59e848: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59e848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59e84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59e850: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x59e850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x59e854: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x59e854u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e858: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x59e858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x59e85c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x59e85cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x59e860: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x59e860u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e864: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x59e864u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e868: 0x3e00008  jr          $ra
    ctx->pc = 0x59E868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E868u;
        // 0x59e86c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E870u;
}
