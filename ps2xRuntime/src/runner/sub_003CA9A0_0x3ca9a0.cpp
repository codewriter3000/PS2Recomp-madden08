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

// Function: sub_003CA9A0
// Address: 0x3ca9a0 - 0x3ca9c0
void sub_003CA9A0_0x3ca9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CA9A0_0x3ca9a0");
#endif

    ctx->pc = 0x3ca9a0u;

    // 0x3ca9a0: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x3ca9a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x3ca9a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3CA9A4u;
    {
        const bool branch_taken_0x3ca9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA9A4u;
        // 0x3ca9a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca9a4) {
            ctx->pc = 0x3CA9B4u;
            goto label_3ca9b4;
        }
    }
    ctx->pc = 0x3CA9ACu;
    // 0x3ca9ac: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x3ca9acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x3ca9b0: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x3ca9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3ca9b4:
    // 0x3ca9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CA9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA9B4u;
        // 0x3ca9b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CA9BCu;
    // 0x3ca9bc: 0x0  nop
    ctx->pc = 0x3ca9bcu;
    // NOP
}
