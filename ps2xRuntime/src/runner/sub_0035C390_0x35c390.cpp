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

// Function: sub_0035C390
// Address: 0x35c390 - 0x35c3b0
void sub_0035C390_0x35c390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035C390_0x35c390");
#endif

    ctx->pc = 0x35c390u;

    // 0x35c390: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35c390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35c394: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x35c394u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x35c398: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35c398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35c39c: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x35c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x35c3a0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x35c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x35c3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x35C3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C3A4u;
        // 0x35c3a8: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C3ACu;
    // 0x35c3ac: 0x0  nop
    ctx->pc = 0x35c3acu;
    // NOP
}
