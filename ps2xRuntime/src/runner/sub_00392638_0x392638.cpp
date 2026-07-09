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

// Function: sub_00392638
// Address: 0x392638 - 0x392668
void sub_00392638_0x392638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392638_0x392638");
#endif

    ctx->pc = 0x392638u;

    // 0x392638: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x392638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x39263c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x39263cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x392640: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x392640u;
    {
        const bool branch_taken_0x392640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392640u;
        // 0x392644: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392640) {
            ctx->pc = 0x39265Cu;
            goto label_39265c;
        }
    }
    ctx->pc = 0x392648u;
    // 0x392648: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x392648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x39264c: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x39264cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x392650: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x392650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x392654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x392654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x392658: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39265c:
    // 0x39265c: 0x3e00008  jr          $ra
    ctx->pc = 0x39265Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39265Cu;
        // 0x392660: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39265Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392664u;
    // 0x392664: 0x0  nop
    ctx->pc = 0x392664u;
    // NOP
}
