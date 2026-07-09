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

// Function: sub_007EBC20
// Address: 0x7ebc20 - 0x7ebc48
void sub_007EBC20_0x7ebc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EBC20_0x7ebc20");
#endif

    ctx->pc = 0x7ebc20u;

    // 0x7ebc20: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7ebc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ebc24: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x7ebc24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7ebc28: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7ebc28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7ebc2c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x7ebc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7ebc30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ebc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ebc34: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7ebc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7ebc38: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7ebc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7ebc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EBC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBC3Cu;
        // 0x7ebc40: 0xac470004  sw          $a3, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EBC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EBC44u;
    // 0x7ebc44: 0x0  nop
    ctx->pc = 0x7ebc44u;
    // NOP
}
