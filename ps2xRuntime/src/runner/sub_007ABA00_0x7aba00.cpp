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

// Function: sub_007ABA00
// Address: 0x7aba00 - 0x7aba48
void sub_007ABA00_0x7aba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ABA00_0x7aba00");
#endif

    ctx->pc = 0x7aba00u;

    // 0x7aba00: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7aba00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7aba04: 0x54a20005  bnel        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ABA04u;
    {
        const bool branch_taken_0x7aba04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7aba04) {
            ctx->pc = 0x7ABA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ABA04u;
            // 0x7aba08: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ABA1Cu;
            goto label_7aba1c;
        }
    }
    ctx->pc = 0x7ABA0Cu;
    // 0x7aba0c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7aba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7aba10: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7aba10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7aba14: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABA14u;
        // 0x7aba18: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABA1Cu;
label_7aba1c:
    // 0x7aba1c: 0x54a20005  bnel        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ABA1Cu;
    {
        const bool branch_taken_0x7aba1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7aba1c) {
            ctx->pc = 0x7ABA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ABA1Cu;
            // 0x7aba20: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ABA34u;
            goto label_7aba34;
        }
    }
    ctx->pc = 0x7ABA24u;
    // 0x7aba24: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7aba24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7aba28: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7aba28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7aba2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABA2Cu;
        // 0x7aba30: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABA34u;
label_7aba34:
    // 0x7aba34: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7aba34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7aba38: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7aba38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x7aba3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABA3Cu;
        // 0x7aba40: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABA44u;
    // 0x7aba44: 0x0  nop
    ctx->pc = 0x7aba44u;
    // NOP
}
