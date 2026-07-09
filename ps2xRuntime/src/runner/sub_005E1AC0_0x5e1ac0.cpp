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

// Function: sub_005E1AC0
// Address: 0x5e1ac0 - 0x5e1ae0
void sub_005E1AC0_0x5e1ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E1AC0_0x5e1ac0");
#endif

    ctx->pc = 0x5e1ac0u;

    // 0x5e1ac0: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x5e1ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5e1ac4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5e1ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5e1ac8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x5e1ac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5e1acc: 0x24425b30  addiu       $v0, $v0, 0x5B30
    ctx->pc = 0x5e1accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23344));
    // 0x5e1ad0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5e1ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5e1ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1AD4u;
        // 0x5e1ad8: 0x94820032  lhu         $v0, 0x32($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1ADCu;
    // 0x5e1adc: 0x0  nop
    ctx->pc = 0x5e1adcu;
    // NOP
}
