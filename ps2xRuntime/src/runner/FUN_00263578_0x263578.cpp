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

// Function: FUN_00263578
// Address: 0x263578 - 0x263598
void FUN_00263578_0x263578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263578_0x263578");
#endif

    ctx->pc = 0x263578u;

    // 0x263578: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x263578u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26357c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x26357cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x263580: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x263580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x263584: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x263584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x263588: 0x24429fb8  addiu       $v0, $v0, -0x6048
    ctx->pc = 0x263588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942648));
    // 0x26358c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x26358cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x263590: 0x3e00008  jr          $ra
    ctx->pc = 0x263590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263590u;
        // 0x263594: 0x84a20000  lh          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263598u;
}
