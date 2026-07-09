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

// Function: FUN_0070a540
// Address: 0x70a540 - 0x70a558
void FUN_0070a540_0x70a540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070a540_0x70a540");
#endif

    ctx->pc = 0x70a540u;

    // 0x70a540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70a540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70a544: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x70a544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70a548: 0xaf82cad4  sw          $v0, -0x352C($gp)
    ctx->pc = 0x70a548u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953684), GPR_U32(ctx, 2));
    // 0x70a54c: 0xaf83cad0  sw          $v1, -0x3530($gp)
    ctx->pc = 0x70a54cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953680), GPR_U32(ctx, 3));
    // 0x70a550: 0x3e00008  jr          $ra
    ctx->pc = 0x70A550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A550u;
        // 0x70a554: 0xaf80cad8  sw          $zero, -0x3528($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A558u;
}
