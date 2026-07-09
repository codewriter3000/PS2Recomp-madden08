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

// Function: sub_007943A0
// Address: 0x7943a0 - 0x7943c8
void sub_007943A0_0x7943a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007943A0_0x7943a0");
#endif

    ctx->pc = 0x7943a0u;

    // 0x7943a0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7943a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7943a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7943a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7943a8: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x7943a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x7943ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7943acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7943b0: 0x8c430304  lw          $v1, 0x304($v0)
    ctx->pc = 0x7943b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x7943b4: 0x8c640048  lw          $a0, 0x48($v1)
    ctx->pc = 0x7943b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x7943b8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x7943b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x7943bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7943BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7943C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7943BCu;
        // 0x7943c0: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7943BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7943C4u;
    // 0x7943c4: 0x0  nop
    ctx->pc = 0x7943c4u;
    // NOP
}
