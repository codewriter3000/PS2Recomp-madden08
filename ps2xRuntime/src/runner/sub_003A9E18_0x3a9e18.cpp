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

// Function: sub_003A9E18
// Address: 0x3a9e18 - 0x3a9e58
void sub_003A9E18_0x3a9e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9E18_0x3a9e18");
#endif

    switch (ctx->pc) {
        case 0x3a9e30u: goto label_3a9e30;
        default: break;
    }

    ctx->pc = 0x3a9e18u;

    // 0x3a9e18: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9e1c: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x3a9e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3a9e20: 0x244209b0  addiu       $v0, $v0, 0x9B0
    ctx->pc = 0x3a9e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2480));
    // 0x3a9e24: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3a9e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a9e28: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3a9e28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3a9e2c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x3a9e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3a9e30:
    // 0x3a9e30: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x3a9e30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x3a9e34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3a9e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3a9e38: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3a9e38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3a9e3c: 0x0  nop
    ctx->pc = 0x3a9e3cu;
    // NOP
    // 0x3a9e40: 0x0  nop
    ctx->pc = 0x3a9e40u;
    // NOP
    // 0x3a9e44: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3A9E44u;
    {
        const bool branch_taken_0x3a9e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x3A9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9E44u;
        // 0x3a9e48: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9e44) {
            ctx->pc = 0x3A9E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a9e30;
        }
    }
    ctx->pc = 0x3A9E4Cu;
    // 0x3a9e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9E4Cu;
        // 0x3a9e50: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9E54u;
    // 0x3a9e54: 0x0  nop
    ctx->pc = 0x3a9e54u;
    // NOP
}
