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

// Function: sub_0072A018
// Address: 0x72a018 - 0x72a048
void sub_0072A018_0x72a018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072A018_0x72a018");
#endif

    ctx->pc = 0x72a018u;

    // 0x72a018: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x72a018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x72a01c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72A01Cu;
    {
        const bool branch_taken_0x72a01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A01Cu;
        // 0x72a020: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a01c) {
            ctx->pc = 0x72A03Cu;
            goto label_72a03c;
        }
    }
    ctx->pc = 0x72A024u;
    // 0x72a024: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x72a024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a028: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x72a028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x72a02c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x72a02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x72a030: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x72a030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x72a034: 0x3e00008  jr          $ra
    ctx->pc = 0x72A034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A034u;
        // 0x72a038: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A03Cu;
label_72a03c:
    // 0x72a03c: 0x3e00008  jr          $ra
    ctx->pc = 0x72A03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A03Cu;
        // 0x72a040: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A044u;
    // 0x72a044: 0x0  nop
    ctx->pc = 0x72a044u;
    // NOP
}
