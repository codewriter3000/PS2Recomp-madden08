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

// Function: FUN_00792d30
// Address: 0x792d30 - 0x792d60
void FUN_00792d30_0x792d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792d30_0x792d30");
#endif

    ctx->pc = 0x792d30u;

    // 0x792d30: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x792d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x792d34: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x792d34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x792d38: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x792d38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x792d3c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x792d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x792d40: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x792D40u;
    {
        const bool branch_taken_0x792d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x792d40) {
            ctx->pc = 0x792D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792D40u;
            // 0x792d44: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792D4Cu;
            goto label_792d4c;
        }
    }
    ctx->pc = 0x792D48u;
    // 0x792d48: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x792d48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_792d4c:
    // 0x792d4c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x792d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x792d50: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x792d50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x792d54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x792d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x792d58: 0x3e00008  jr          $ra
    ctx->pc = 0x792D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792D58u;
        // 0x792d5c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792D60u;
}
