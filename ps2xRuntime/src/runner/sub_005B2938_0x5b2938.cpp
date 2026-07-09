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

// Function: sub_005B2938
// Address: 0x5b2938 - 0x5b2950
void sub_005B2938_0x5b2938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B2938_0x5b2938");
#endif

    ctx->pc = 0x5b2938u;

    // 0x5b2938: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b2938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b293c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x5b293cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b2940: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b2940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b2944: 0x3e00008  jr          $ra
    ctx->pc = 0x5B2944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B2948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2944u;
        // 0x5b2948: 0x84820050  lh          $v0, 0x50($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B294Cu;
    // 0x5b294c: 0x0  nop
    ctx->pc = 0x5b294cu;
    // NOP
}
