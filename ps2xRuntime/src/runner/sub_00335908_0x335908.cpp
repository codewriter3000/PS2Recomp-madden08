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

// Function: sub_00335908
// Address: 0x335908 - 0x335938
void sub_00335908_0x335908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335908_0x335908");
#endif

    switch (ctx->pc) {
        case 0x335910u: goto label_335910;
        default: break;
    }

    ctx->pc = 0x335908u;

    // 0x335908: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x335908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x33590c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x33590cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_335910:
    // 0x335910: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x335910u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x335914: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x335914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x335918: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x335918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x33591c: 0x0  nop
    ctx->pc = 0x33591cu;
    // NOP
    // 0x335920: 0x0  nop
    ctx->pc = 0x335920u;
    // NOP
    // 0x335924: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x335924u;
    {
        const bool branch_taken_0x335924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x335928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335924u;
        // 0x335928: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335924) {
            ctx->pc = 0x335910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_335910;
        }
    }
    ctx->pc = 0x33592Cu;
    // 0x33592c: 0x3e00008  jr          $ra
    ctx->pc = 0x33592Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33592Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335934u;
    // 0x335934: 0x0  nop
    ctx->pc = 0x335934u;
    // NOP
}
