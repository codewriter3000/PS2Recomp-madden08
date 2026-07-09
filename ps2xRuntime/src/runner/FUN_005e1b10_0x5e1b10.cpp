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

// Function: FUN_005e1b10
// Address: 0x5e1b10 - 0x5e1b48
void FUN_005e1b10_0x5e1b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1b10_0x5e1b10");
#endif

    switch (ctx->pc) {
        case 0x5e1b20u: goto label_5e1b20;
        default: break;
    }

    ctx->pc = 0x5e1b10u;

    // 0x5e1b10: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5e1b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5e1b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e1b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1b18: 0x24425b30  addiu       $v0, $v0, 0x5B30
    ctx->pc = 0x5e1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23344));
    // 0x5e1b1c: 0x24430032  addiu       $v1, $v0, 0x32
    ctx->pc = 0x5e1b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
label_5e1b20:
    // 0x5e1b20: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x5e1b20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5e1b24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5e1b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5e1b28: 0x2c82003f  sltiu       $v0, $a0, 0x3F
    ctx->pc = 0x5e1b28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x5e1b2c: 0x0  nop
    ctx->pc = 0x5e1b2cu;
    // NOP
    // 0x5e1b30: 0x0  nop
    ctx->pc = 0x5e1b30u;
    // NOP
    // 0x5e1b34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5E1B34u;
    {
        const bool branch_taken_0x5e1b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1B34u;
        // 0x5e1b38: 0x24630034  addiu       $v1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1b34) {
            ctx->pc = 0x5E1B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e1b20;
        }
    }
    ctx->pc = 0x5E1B3Cu;
    // 0x5e1b3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5e1b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e1b40: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1B40u;
        // 0x5e1b44: 0xa3829a28  sb          $v0, -0x65D8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941224), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1B48u;
}
