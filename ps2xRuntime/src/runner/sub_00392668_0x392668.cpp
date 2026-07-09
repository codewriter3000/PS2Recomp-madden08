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

// Function: sub_00392668
// Address: 0x392668 - 0x392698
void sub_00392668_0x392668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392668_0x392668");
#endif

    ctx->pc = 0x392668u;

    // 0x392668: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x392668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x39266c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x39266cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x392670: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x392670u;
    {
        const bool branch_taken_0x392670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392670u;
        // 0x392674: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392670) {
            ctx->pc = 0x39268Cu;
            goto label_39268c;
        }
    }
    ctx->pc = 0x392678u;
    // 0x392678: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x392678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x39267c: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x39267cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x392680: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x392680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x392684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x392684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x392688: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x392688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39268c:
    // 0x39268c: 0x3e00008  jr          $ra
    ctx->pc = 0x39268Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39268Cu;
        // 0x392690: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39268Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392694u;
    // 0x392694: 0x0  nop
    ctx->pc = 0x392694u;
    // NOP
}
