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

// Function: sub_005BA9D8
// Address: 0x5ba9d8 - 0x5ba9f8
void sub_005BA9D8_0x5ba9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA9D8_0x5ba9d8");
#endif

    ctx->pc = 0x5ba9d8u;

    // 0x5ba9d8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ba9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5ba9dc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5ba9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5ba9e0: 0x2442e390  addiu       $v0, $v0, -0x1C70
    ctx->pc = 0x5ba9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
    // 0x5ba9e4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5ba9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5ba9e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ba9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ba9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA9ECu;
        // 0x5ba9f0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA9F4u;
    // 0x5ba9f4: 0x0  nop
    ctx->pc = 0x5ba9f4u;
    // NOP
}
