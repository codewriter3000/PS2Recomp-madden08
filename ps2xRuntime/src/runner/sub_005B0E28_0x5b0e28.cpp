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

// Function: sub_005B0E28
// Address: 0x5b0e28 - 0x5b0e48
void sub_005B0E28_0x5b0e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0E28_0x5b0e28");
#endif

    ctx->pc = 0x5b0e28u;

    // 0x5b0e28: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5b0e28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5b0e2c: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x5b0e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x5b0e30: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b0e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b0e34: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5b0e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b0e38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5b0e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5b0e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0E3Cu;
        // 0x5b0e40: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0E44u;
    // 0x5b0e44: 0x0  nop
    ctx->pc = 0x5b0e44u;
    // NOP
}
