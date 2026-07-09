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

// Function: sub_0048DC20
// Address: 0x48dc20 - 0x48dc60
void sub_0048DC20_0x48dc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048DC20_0x48dc20");
#endif

    switch (ctx->pc) {
        case 0x48dc38u: goto label_48dc38;
        default: break;
    }

    ctx->pc = 0x48dc20u;

    // 0x48dc20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x48dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48dc24: 0x3c020049  lui         $v0, 0x49
    ctx->pc = 0x48dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)73 << 16));
    // 0x48dc28: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x48dc28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x48dc2c: 0x2442dbe8  addiu       $v0, $v0, -0x2418
    ctx->pc = 0x48dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958056));
    // 0x48dc30: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x48dc30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x48dc34: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x48dc34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_48dc38:
    // 0x48dc38: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x48dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x48dc3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x48dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x48dc40: 0x0  nop
    ctx->pc = 0x48dc40u;
    // NOP
    // 0x48dc44: 0x0  nop
    ctx->pc = 0x48dc44u;
    // NOP
    // 0x48dc48: 0x0  nop
    ctx->pc = 0x48dc48u;
    // NOP
    // 0x48dc4c: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x48DC4Cu;
    {
        const bool branch_taken_0x48dc4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DC4Cu;
        // 0x48dc50: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dc4c) {
            ctx->pc = 0x48DC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48dc38;
        }
    }
    ctx->pc = 0x48DC54u;
    // 0x48dc54: 0x3e00008  jr          $ra
    ctx->pc = 0x48DC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DC5Cu;
    // 0x48dc5c: 0x0  nop
    ctx->pc = 0x48dc5cu;
    // NOP
}
