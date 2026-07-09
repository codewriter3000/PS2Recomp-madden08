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

// Function: sub_007D1F70
// Address: 0x7d1f70 - 0x7d1f90
void sub_007D1F70_0x7d1f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1F70_0x7d1f70");
#endif

    ctx->pc = 0x7d1f70u;

    // 0x7d1f70: 0x8f82598c  lw          $v0, 0x598C($gp)
    ctx->pc = 0x7d1f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
    // 0x7d1f74: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7d1f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7d1f78: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x7d1f78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x7d1f7c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7d1f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7d1f80: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7d1f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7d1f84: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1F84u;
        // 0x7d1f88: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1F8Cu;
    // 0x7d1f8c: 0x0  nop
    ctx->pc = 0x7d1f8cu;
    // NOP
}
