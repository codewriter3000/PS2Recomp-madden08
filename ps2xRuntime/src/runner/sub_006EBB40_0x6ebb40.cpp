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

// Function: sub_006EBB40
// Address: 0x6ebb40 - 0x6ebb58
void sub_006EBB40_0x6ebb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EBB40_0x6ebb40");
#endif

    ctx->pc = 0x6ebb40u;

    // 0x6ebb40: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6ebb40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6ebb44: 0x90625778  lbu         $v0, 0x5778($v1)
    ctx->pc = 0x6ebb44u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x935778u));
    // 0x6ebb48: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6ebb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6ebb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBB4Cu;
        // 0x6ebb50: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBB54u;
    // 0x6ebb54: 0x0  nop
    ctx->pc = 0x6ebb54u;
    // NOP
}
