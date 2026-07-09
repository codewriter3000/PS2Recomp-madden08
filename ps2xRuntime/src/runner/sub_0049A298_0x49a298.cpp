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

// Function: sub_0049A298
// Address: 0x49a298 - 0x49a2b0
void sub_0049A298_0x49a298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A298_0x49a298");
#endif

    ctx->pc = 0x49a298u;

    // 0x49a298: 0x27828a80  addiu       $v0, $gp, -0x7580
    ctx->pc = 0x49a298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937216));
    // 0x49a29c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x49a29cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x49a2a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x49a2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x49a2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x49A2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A2A4u;
        // 0x49a2a8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A2ACu;
    // 0x49a2ac: 0x0  nop
    ctx->pc = 0x49a2acu;
    // NOP
}
