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

// Function: FUN_00433020
// Address: 0x433020 - 0x433068
void FUN_00433020_0x433020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00433020_0x433020");
#endif

    switch (ctx->pc) {
        case 0x433040u: goto label_433040;
        default: break;
    }

    ctx->pc = 0x433020u;

    // 0x433020: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x433020u;
    {
        const bool branch_taken_0x433020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x433024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433020u;
        // 0x433024: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x433020) {
            ctx->pc = 0x433060u;
            goto label_433060;
        }
    }
    ctx->pc = 0x433028u;
    // 0x433028: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x433028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x43302c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x43302Cu;
    {
        const bool branch_taken_0x43302c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x433030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43302Cu;
        // 0x433030: 0x24820020  addiu       $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43302c) {
            ctx->pc = 0x433060u;
            goto label_433060;
        }
    }
    ctx->pc = 0x433034u;
    // 0x433034: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x433034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x433038: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x433038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43303c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43303cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_433040:
    // 0x433040: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x433040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x433044: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x433044u;
    {
        const bool branch_taken_0x433044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x433048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433044u;
        // 0x433048: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433044) {
            ctx->pc = 0x433054u;
            goto label_433054;
        }
    }
    ctx->pc = 0x43304Cu;
    // 0x43304c: 0x3e00008  jr          $ra
    ctx->pc = 0x43304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43304Cu;
        // 0x433050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43304Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433054u;
label_433054:
    // 0x433054: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x433054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x433058: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x433058u;
    {
        const bool branch_taken_0x433058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433058u;
        // 0x43305c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433058) {
            ctx->pc = 0x433040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_433040;
        }
    }
    ctx->pc = 0x433060u;
label_433060:
    // 0x433060: 0x3e00008  jr          $ra
    ctx->pc = 0x433060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433060u;
        // 0x433064: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433068u;
}
