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

// Function: FUN_0043d880
// Address: 0x43d880 - 0x43d8a8
void FUN_0043d880_0x43d880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d880_0x43d880");
#endif

    ctx->pc = 0x43d880u;

    // 0x43d880: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d884: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x43d884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43d888: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x43d888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43d88c: 0xac460014  sw          $a2, 0x14($v0)
    ctx->pc = 0x43d88cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 6));
    // 0x43d890: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x43d890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x43d894: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x43d894u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
    // 0x43d898: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x43d898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x43d89c: 0xac440040  sw          $a0, 0x40($v0)
    ctx->pc = 0x43d89cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 4));
    // 0x43d8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x43D8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D8A0u;
        // 0x43d8a4: 0xac400038  sw          $zero, 0x38($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D8A8u;
}
