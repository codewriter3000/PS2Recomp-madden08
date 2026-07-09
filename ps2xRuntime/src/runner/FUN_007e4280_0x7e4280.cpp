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

// Function: FUN_007e4280
// Address: 0x7e4280 - 0x7e42a0
void FUN_007e4280_0x7e4280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e4280_0x7e4280");
#endif

    ctx->pc = 0x7e4280u;

    // 0x7e4280: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x7e4280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x7e4284: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7e4284u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7e4288: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e4288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e428c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x7e428cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x7e4290: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x7e4290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x7e4294: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e4294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e4298: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4298u;
        // 0x7e429c: 0xac830054  sw          $v1, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E42A0u;
}
