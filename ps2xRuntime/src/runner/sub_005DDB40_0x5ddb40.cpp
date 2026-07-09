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

// Function: sub_005DDB40
// Address: 0x5ddb40 - 0x5ddb78
void sub_005DDB40_0x5ddb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDB40_0x5ddb40");
#endif

    switch (ctx->pc) {
        case 0x5ddb50u: goto label_5ddb50;
        default: break;
    }

    ctx->pc = 0x5ddb40u;

    // 0x5ddb40: 0xaf8099fc  sw          $zero, -0x6604($gp)
    ctx->pc = 0x5ddb40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941180), GPR_U32(ctx, 0));
    // 0x5ddb44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ddb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddb48: 0x27859a00  addiu       $a1, $gp, -0x6600
    ctx->pc = 0x5ddb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941184));
    // 0x5ddb4c: 0x0  nop
    ctx->pc = 0x5ddb4cu;
    // NOP
label_5ddb50:
    // 0x5ddb50: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5ddb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5ddb54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5ddb54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5ddb58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5ddb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5ddb5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x5ddb5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ddb60: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x5ddb60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ddb64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5DDB64u;
    {
        const bool branch_taken_0x5ddb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DDB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDB64u;
        // 0x5ddb68: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddb64) {
            ctx->pc = 0x5DDB50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ddb50;
        }
    }
    ctx->pc = 0x5DDB6Cu;
    // 0x5ddb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DDB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDB74u;
    // 0x5ddb74: 0x0  nop
    ctx->pc = 0x5ddb74u;
    // NOP
}
