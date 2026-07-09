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

// Function: sub_005BA9A0
// Address: 0x5ba9a0 - 0x5ba9c0
void sub_005BA9A0_0x5ba9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA9A0_0x5ba9a0");
#endif

    ctx->pc = 0x5ba9a0u;

    // 0x5ba9a0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ba9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5ba9a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5ba9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5ba9a8: 0x2442e390  addiu       $v0, $v0, -0x1C70
    ctx->pc = 0x5ba9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
    // 0x5ba9ac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5ba9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5ba9b0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5ba9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ba9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA9B4u;
        // 0x5ba9b8: 0x9062011f  lbu         $v0, 0x11F($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 287)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA9BCu;
    // 0x5ba9bc: 0x0  nop
    ctx->pc = 0x5ba9bcu;
    // NOP
}
