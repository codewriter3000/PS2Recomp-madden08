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

// Function: sub_0079BD38
// Address: 0x79bd38 - 0x79bda8
void sub_0079BD38_0x79bd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079BD38_0x79bd38");
#endif

    switch (ctx->pc) {
        case 0x79bd50u: goto label_79bd50;
        default: break;
    }

    ctx->pc = 0x79bd38u;

    // 0x79bd38: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x79bd38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79bd3c: 0x14a60005  bne         $a1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x79BD3Cu;
    {
        const bool branch_taken_0x79bd3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x79BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BD3Cu;
        // 0x79bd40: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bd3c) {
            ctx->pc = 0x79BD54u;
            goto label_79bd54;
        }
    }
    ctx->pc = 0x79BD44u;
    // 0x79bd44: 0x3e00008  jr          $ra
    ctx->pc = 0x79BD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BD44u;
        // 0x79bd48: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BD4Cu;
    // 0x79bd4c: 0x0  nop
    ctx->pc = 0x79bd4cu;
    // NOP
label_79bd50:
    // 0x79bd50: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x79bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_79bd54:
    // 0x79bd54: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x79BD54u;
    {
        const bool branch_taken_0x79bd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bd54) {
            ctx->pc = 0x79BD8Cu;
            goto label_79bd8c;
        }
    }
    ctx->pc = 0x79BD5Cu;
    // 0x79bd5c: 0x5445fffc  bnel        $v0, $a1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x79BD5Cu;
    {
        const bool branch_taken_0x79bd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x79bd5c) {
            ctx->pc = 0x79BD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BD5Cu;
            // 0x79bd60: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BD50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79bd50;
        }
    }
    ctx->pc = 0x79BD64u;
    // 0x79bd64: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79BD64u;
    {
        const bool branch_taken_0x79bd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bd64) {
            ctx->pc = 0x79BD8Cu;
            goto label_79bd8c;
        }
    }
    ctx->pc = 0x79BD6Cu;
    // 0x79bd6c: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x79BD6Cu;
    {
        const bool branch_taken_0x79bd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x79bd6c) {
            ctx->pc = 0x79BD8Cu;
            goto label_79bd8c;
        }
    }
    ctx->pc = 0x79BD74u;
    // 0x79bd74: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x79bd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x79bd78: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79BD78u;
    {
        const bool branch_taken_0x79bd78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x79bd78) {
            ctx->pc = 0x79BD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BD78u;
            // 0x79bd7c: 0xaca60010  sw          $a2, 0x10($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BD80u;
            goto label_79bd80;
        }
    }
    ctx->pc = 0x79BD80u;
label_79bd80:
    // 0x79bd80: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x79bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x79bd84: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x79bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x79bd88: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x79bd88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
label_79bd8c:
    // 0x79bd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x79BD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BD94u;
    // 0x79bd94: 0x0  nop
    ctx->pc = 0x79bd94u;
    // NOP
    // 0x79bd98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x79bd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x79bd9c: 0x0  nop
    ctx->pc = 0x79bd9cu;
    // NOP
    // 0x79bda0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x79bda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x79bda4: 0x0  nop
    ctx->pc = 0x79bda4u;
    // NOP
}
