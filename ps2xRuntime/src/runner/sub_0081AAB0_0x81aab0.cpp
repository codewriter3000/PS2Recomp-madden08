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

// Function: sub_0081AAB0
// Address: 0x81aab0 - 0x81aad0
void sub_0081AAB0_0x81aab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081AAB0_0x81aab0");
#endif

    ctx->pc = 0x81aab0u;

    // 0x81aab0: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81aab4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x81aab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x81aab8: 0x8c62e4b0  lw          $v0, -0x1B50($v1)
    ctx->pc = 0x81aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960304)));
    // 0x81aabc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x81aabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x81aac0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x81aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81aac4: 0x3e00008  jr          $ra
    ctx->pc = 0x81AAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AAC4u;
        // 0x81aac8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AACCu;
    // 0x81aacc: 0x0  nop
    ctx->pc = 0x81aaccu;
    // NOP
}
