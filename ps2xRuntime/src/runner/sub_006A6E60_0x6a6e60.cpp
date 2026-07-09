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

// Function: sub_006A6E60
// Address: 0x6a6e60 - 0x6a6e78
void sub_006A6E60_0x6a6e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6E60_0x6a6e60");
#endif

    ctx->pc = 0x6a6e60u;

    // 0x6a6e60: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6a6e60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6a6e64: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x6a6e64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x6a6e68: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6a6e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6a6e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6E6Cu;
        // 0x6a6e70: 0x94820006  lhu         $v0, 0x6($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6E74u;
    // 0x6a6e74: 0x0  nop
    ctx->pc = 0x6a6e74u;
    // NOP
}
