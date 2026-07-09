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

// Function: FUN_00683880
// Address: 0x683880 - 0x6838a8
void FUN_00683880_0x683880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683880_0x683880");
#endif

    ctx->pc = 0x683880u;

    // 0x683880: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x683880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x683884: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x683884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x683888: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x683888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x68388c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x68388cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x683890: 0xaf82a69c  sw          $v0, -0x5964($gp)
    ctx->pc = 0x683890u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944412), GPR_U32(ctx, 2));
    // 0x683894: 0xaf85a6a0  sw          $a1, -0x5960($gp)
    ctx->pc = 0x683894u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944416), GPR_U32(ctx, 5));
    // 0x683898: 0xaf83a6a4  sw          $v1, -0x595C($gp)
    ctx->pc = 0x683898u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944420), GPR_U32(ctx, 3));
    // 0x68389c: 0xaf84a6a8  sw          $a0, -0x5958($gp)
    ctx->pc = 0x68389cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944424), GPR_U32(ctx, 4));
    // 0x6838a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6838A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6838A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6838A0u;
        // 0x6838a4: 0xaf85a698  sw          $a1, -0x5968($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944408), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6838A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6838A8u;
}
