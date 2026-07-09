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

// Function: FUN_007d1390
// Address: 0x7d1390 - 0x7d13b0
void FUN_007d1390_0x7d1390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d1390_0x7d1390");
#endif

    ctx->pc = 0x7d1390u;

    // 0x7d1390: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x7d1390u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x7d1394: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D1394u;
    {
        const bool branch_taken_0x7d1394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d1394) {
            ctx->pc = 0x7D1398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D1394u;
            // 0x7d1398: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D139Cu;
            goto label_7d139c;
        }
    }
    ctx->pc = 0x7D139Cu;
label_7d139c:
    // 0x7d139c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d139cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d13a0: 0x1810  mfhi        $v1
    ctx->pc = 0x7d13a0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7d13a4: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x7d13a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7d13a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7D13A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D13A8u;
        // 0x7d13ac: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D13A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D13B0u;
}
