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

// Function: FUN_006b47e0
// Address: 0x6b47e0 - 0x6b4808
void FUN_006b47e0_0x6b47e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b47e0_0x6b47e0");
#endif

    ctx->pc = 0x6b47e0u;

    // 0x6b47e0: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b47e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b47e4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6b47e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b47e8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6b47e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b47ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B47ECu;
    {
        const bool branch_taken_0x6b47ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B47ECu;
        // 0x6b47f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b47ec) {
            ctx->pc = 0x6B4800u;
            goto label_6b4800;
        }
    }
    ctx->pc = 0x6B47F4u;
    // 0x6b47f4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6b47f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b47f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6b47f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b47fc: 0x9045002a  lbu         $a1, 0x2A($v0)
    ctx->pc = 0x6b47fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
label_6b4800:
    // 0x6b4800: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4800u;
        // 0x6b4804: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4808u;
}
