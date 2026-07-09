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

// Function: FUN_0042e010
// Address: 0x42e010 - 0x42e058
void FUN_0042e010_0x42e010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042e010_0x42e010");
#endif

    switch (ctx->pc) {
        case 0x42e030u: goto label_42e030;
        default: break;
    }

    ctx->pc = 0x42e010u;

    // 0x42e010: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x42E010u;
    {
        const bool branch_taken_0x42e010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E010u;
        // 0x42e014: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e010) {
            ctx->pc = 0x42E050u;
            goto label_42e050;
        }
    }
    ctx->pc = 0x42E018u;
    // 0x42e018: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x42e018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x42e01c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x42E01Cu;
    {
        const bool branch_taken_0x42e01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E01Cu;
        // 0x42e020: 0x248200c0  addiu       $v0, $a0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e01c) {
            ctx->pc = 0x42E050u;
            goto label_42e050;
        }
    }
    ctx->pc = 0x42E024u;
    // 0x42e024: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x42e024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x42e028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x42e028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x42e02c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_42e030:
    // 0x42e030: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x42e030u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x42e034: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x42E034u;
    {
        const bool branch_taken_0x42e034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x42E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E034u;
        // 0x42e038: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e034) {
            ctx->pc = 0x42E044u;
            goto label_42e044;
        }
    }
    ctx->pc = 0x42E03Cu;
    // 0x42e03c: 0x3e00008  jr          $ra
    ctx->pc = 0x42E03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E03Cu;
        // 0x42e040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E044u;
label_42e044:
    // 0x42e044: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x42e044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x42e048: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x42E048u;
    {
        const bool branch_taken_0x42e048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E048u;
        // 0x42e04c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e048) {
            ctx->pc = 0x42E030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42e030;
        }
    }
    ctx->pc = 0x42E050u;
label_42e050:
    // 0x42e050: 0x3e00008  jr          $ra
    ctx->pc = 0x42E050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E050u;
        // 0x42e054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E058u;
}
