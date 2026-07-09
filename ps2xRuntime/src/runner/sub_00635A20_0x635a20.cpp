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

// Function: sub_00635A20
// Address: 0x635a20 - 0x635a50
void sub_00635A20_0x635a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00635A20_0x635a20");
#endif

    switch (ctx->pc) {
        case 0x635a28u: goto label_635a28;
        default: break;
    }

    ctx->pc = 0x635a20u;

    // 0x635a20: 0x8f839ec4  lw          $v1, -0x613C($gp)
    ctx->pc = 0x635a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
    // 0x635a24: 0x0  nop
    ctx->pc = 0x635a24u;
    // NOP
label_635a28:
    // 0x635a28: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x635A28u;
    {
        const bool branch_taken_0x635a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x635a28) {
            ctx->pc = 0x635A44u;
            goto label_635a44;
        }
    }
    ctx->pc = 0x635A30u;
    // 0x635a30: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x635a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x635a34: 0x0  nop
    ctx->pc = 0x635a34u;
    // NOP
    // 0x635a38: 0x0  nop
    ctx->pc = 0x635a38u;
    // NOP
    // 0x635a3c: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x635A3Cu;
    {
        const bool branch_taken_0x635a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x635a3c) {
            ctx->pc = 0x635A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635A3Cu;
            // 0x635a40: 0x8c6300b4  lw          $v1, 0xB4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x635A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635a28;
        }
    }
    ctx->pc = 0x635A44u;
label_635a44:
    // 0x635a44: 0x3e00008  jr          $ra
    ctx->pc = 0x635A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635A44u;
        // 0x635a48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x635A4Cu;
    // 0x635a4c: 0x0  nop
    ctx->pc = 0x635a4cu;
    // NOP
}
