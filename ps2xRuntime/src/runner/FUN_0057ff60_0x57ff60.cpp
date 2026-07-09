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

// Function: FUN_0057ff60
// Address: 0x57ff60 - 0x57ffb0
void FUN_0057ff60_0x57ff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057ff60_0x57ff60");
#endif

    switch (ctx->pc) {
        case 0x57ff80u: goto label_57ff80;
        default: break;
    }

    ctx->pc = 0x57ff60u;

    // 0x57ff60: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57ff64: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x57FF64u;
    {
        const bool branch_taken_0x57ff64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FF64u;
        // 0x57ff68: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ff64) {
            ctx->pc = 0x57FFA8u;
            goto label_57ffa8;
        }
    }
    ctx->pc = 0x57FF6Cu;
    // 0x57ff6c: 0x24440019  addiu       $a0, $v0, 0x19
    ctx->pc = 0x57ff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x57ff70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57ff70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ff74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57ff74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ff78: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x57ff78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x57ff7c: 0x0  nop
    ctx->pc = 0x57ff7cu;
    // NOP
label_57ff80:
    // 0x57ff80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57FF80u;
    {
        const bool branch_taken_0x57ff80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FF80u;
        // 0x57ff84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ff80) {
            ctx->pc = 0x57FF90u;
            goto label_57ff90;
        }
    }
    ctx->pc = 0x57FF88u;
    // 0x57ff88: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x57ff88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x57ff8c: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x57ff8cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_57ff90:
    // 0x57ff90: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x57ff90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x57ff94: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FF94u;
    {
        const bool branch_taken_0x57ff94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FF94u;
        // 0x57ff98: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ff94) {
            ctx->pc = 0x57FFA8u;
            goto label_57ffa8;
        }
    }
    ctx->pc = 0x57FF9Cu;
    // 0x57ff9c: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x57ff9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57ffa0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x57FFA0u;
    {
        const bool branch_taken_0x57ffa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57ffa0) {
            ctx->pc = 0x57FFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57FFA0u;
            // 0x57ffa4: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57FF80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ff80;
        }
    }
    ctx->pc = 0x57FFA8u;
label_57ffa8:
    // 0x57ffa8: 0x3e00008  jr          $ra
    ctx->pc = 0x57FFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FFA8u;
        // 0x57ffac: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FFB0u;
}
