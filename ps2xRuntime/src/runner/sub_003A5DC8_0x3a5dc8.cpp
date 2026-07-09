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

// Function: sub_003A5DC8
// Address: 0x3a5dc8 - 0x3a5e08
void sub_003A5DC8_0x3a5dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5DC8_0x3a5dc8");
#endif

    switch (ctx->pc) {
        case 0x3a5de0u: goto label_3a5de0;
        default: break;
    }

    ctx->pc = 0x3a5dc8u;

    // 0x3a5dc8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5dcc: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x3a5dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3a5dd0: 0x2442f3c8  addiu       $v0, $v0, -0xC38
    ctx->pc = 0x3a5dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964168));
    // 0x3a5dd4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3a5dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a5dd8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3a5dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3a5ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3a5ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a5de0:
    // 0x3a5de0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x3a5de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x3a5de4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3a5de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3a5de8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3a5de8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3a5dec: 0x0  nop
    ctx->pc = 0x3a5decu;
    // NOP
    // 0x3a5df0: 0x0  nop
    ctx->pc = 0x3a5df0u;
    // NOP
    // 0x3a5df4: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3A5DF4u;
    {
        const bool branch_taken_0x3a5df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x3A5DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5DF4u;
        // 0x3a5df8: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5df4) {
            ctx->pc = 0x3A5DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a5de0;
        }
    }
    ctx->pc = 0x3A5DFCu;
    // 0x3a5dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5DFCu;
        // 0x3a5e00: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5E04u;
    // 0x3a5e04: 0x0  nop
    ctx->pc = 0x3a5e04u;
    // NOP
}
