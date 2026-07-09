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

// Function: FUN_00406080
// Address: 0x406080 - 0x4060b0
void FUN_00406080_0x406080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00406080_0x406080");
#endif

    ctx->pc = 0x406080u;

    // 0x406080: 0x28a20014  slti        $v0, $a1, 0x14
    ctx->pc = 0x406080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x406084: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x406084u;
    {
        const bool branch_taken_0x406084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x406088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406084u;
        // 0x406088: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406084) {
            ctx->pc = 0x4060A8u;
            goto label_4060a8;
        }
    }
    ctx->pc = 0x40608Cu;
    // 0x40608c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x40608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x406090: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x406090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x406094: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x406094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x406098: 0x80620a60  lb          $v0, 0xA60($v1)
    ctx->pc = 0x406098u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2656)));
    // 0x40609c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x40609Cu;
    {
        const bool branch_taken_0x40609c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4060A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40609Cu;
        // 0x4060a0: 0x24a20a60  addiu       $v0, $a1, 0xA60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40609c) {
            ctx->pc = 0x4060A8u;
            goto label_4060a8;
        }
    }
    ctx->pc = 0x4060A4u;
    // 0x4060a4: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x4060a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4060a8:
    // 0x4060a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4060A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4060ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4060A8u;
        // 0x4060ac: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4060A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4060B0u;
}
