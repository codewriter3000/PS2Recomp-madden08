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

// Function: sub_0047AFC8
// Address: 0x47afc8 - 0x47afe0
void sub_0047AFC8_0x47afc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047AFC8_0x47afc8");
#endif

    ctx->pc = 0x47afc8u;

    // 0x47afc8: 0x8c8205ec  lw          $v0, 0x5EC($a0)
    ctx->pc = 0x47afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1516)));
    // 0x47afcc: 0x8c8305e8  lw          $v1, 0x5E8($a0)
    ctx->pc = 0x47afccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1512)));
    // 0x47afd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47afd4: 0x3e00008  jr          $ra
    ctx->pc = 0x47AFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AFD4u;
        // 0x47afd8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47AFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47AFDCu;
    // 0x47afdc: 0x0  nop
    ctx->pc = 0x47afdcu;
    // NOP
}
