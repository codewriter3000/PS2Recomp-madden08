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

// Function: sub_00565E98
// Address: 0x565e98 - 0x565eb0
void sub_00565E98_0x565e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00565E98_0x565e98");
#endif

    ctx->pc = 0x565e98u;

    // 0x565e98: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x565e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x565e9c: 0x27829198  addiu       $v0, $gp, -0x6E68
    ctx->pc = 0x565e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939032));
    // 0x565ea0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x565ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x565ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x565EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565EA4u;
        // 0x565ea8: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565EACu;
    // 0x565eac: 0x0  nop
    ctx->pc = 0x565eacu;
    // NOP
}
