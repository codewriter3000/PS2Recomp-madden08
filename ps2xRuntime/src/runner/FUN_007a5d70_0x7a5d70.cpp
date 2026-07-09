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

// Function: FUN_007a5d70
// Address: 0x7a5d70 - 0x7a5db8
void FUN_007a5d70_0x7a5d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5d70_0x7a5d70");
#endif

    switch (ctx->pc) {
        case 0x7a5d88u: goto label_7a5d88;
        default: break;
    }

    ctx->pc = 0x7a5d70u;

    // 0x7a5d70: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7a5d70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a5d74: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7a5d74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a5d78: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7A5D78u;
    {
        const bool branch_taken_0x7a5d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5D78u;
        // 0x7a5d7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5d78) {
            ctx->pc = 0x7A5DB0u;
            goto label_7a5db0;
        }
    }
    ctx->pc = 0x7A5D80u;
    // 0x7a5d80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a5d80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5d84: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x7a5d84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7a5d88:
    // 0x7a5d88: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x7a5d88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x7a5d8c: 0x14470006  bne         $v0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A5D8Cu;
    {
        const bool branch_taken_0x7a5d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x7A5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5D8Cu;
        // 0x7a5d90: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5d8c) {
            ctx->pc = 0x7A5DA8u;
            goto label_7a5da8;
        }
    }
    ctx->pc = 0x7A5D94u;
    // 0x7a5d94: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x7a5d94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7a5d98: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A5D98u;
    {
        const bool branch_taken_0x7a5d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7a5d98) {
            ctx->pc = 0x7A5DA8u;
            goto label_7a5da8;
        }
    }
    ctx->pc = 0x7A5DA0u;
    // 0x7a5da0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7a5da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a5da4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x7a5da4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7a5da8:
    // 0x7a5da8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7A5DA8u;
    {
        const bool branch_taken_0x7a5da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5DA8u;
        // 0x7a5dac: 0x24a5007c  addiu       $a1, $a1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5da8) {
            ctx->pc = 0x7A5D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5d88;
        }
    }
    ctx->pc = 0x7A5DB0u;
label_7a5db0:
    // 0x7a5db0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5DB0u;
        // 0x7a5db4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5DB8u;
}
