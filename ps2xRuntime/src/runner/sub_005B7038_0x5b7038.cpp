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

// Function: sub_005B7038
// Address: 0x5b7038 - 0x5b7058
void sub_005B7038_0x5b7038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B7038_0x5b7038");
#endif

    ctx->pc = 0x5b7038u;

    // 0x5b7038: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x5b7038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5b703c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5b703cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b7040: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5b7040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5b7044: 0x8f8298b0  lw          $v0, -0x6750($gp)
    ctx->pc = 0x5b7044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b7048: 0x2484018c  addiu       $a0, $a0, 0x18C
    ctx->pc = 0x5b7048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    // 0x5b704c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B704Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B704Cu;
        // 0x5b7050: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B704Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7054u;
    // 0x5b7054: 0x0  nop
    ctx->pc = 0x5b7054u;
    // NOP
}
