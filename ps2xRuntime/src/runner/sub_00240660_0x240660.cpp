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

// Function: sub_00240660
// Address: 0x240660 - 0x240678
void sub_00240660_0x240660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240660_0x240660");
#endif

    ctx->pc = 0x240660u;

    // 0x240660: 0x8f83e0b4  lw          $v1, -0x1F4C($gp)
    ctx->pc = 0x240660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x240664: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x240664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240668: 0x386303ff  xori        $v1, $v1, 0x3FF
    ctx->pc = 0x240668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1023);
    // 0x24066c: 0x3e00008  jr          $ra
    ctx->pc = 0x24066Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24066Cu;
        // 0x240670: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24066Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240674u;
    // 0x240674: 0x0  nop
    ctx->pc = 0x240674u;
    // NOP
}
