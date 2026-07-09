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

// Function: sub_0042F630
// Address: 0x42f630 - 0x42f650
void sub_0042F630_0x42f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042F630_0x42f630");
#endif

    ctx->pc = 0x42f630u;

    // 0x42f630: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42f630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42f634: 0x24423d70  addiu       $v0, $v0, 0x3D70
    ctx->pc = 0x42f634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x42f638: 0x90430064  lbu         $v1, 0x64($v0)
    ctx->pc = 0x42f638u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943DD4u));
    // 0x42f63c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x42F63Cu;
    {
        const bool branch_taken_0x42f63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x42f63c) {
            ctx->pc = 0x42F640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42F63Cu;
            // 0x42f640: 0xa0400064  sb          $zero, 0x64($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42F644u;
            goto label_42f644;
        }
    }
    ctx->pc = 0x42F644u;
label_42f644:
    // 0x42f644: 0x3e00008  jr          $ra
    ctx->pc = 0x42F644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F64Cu;
    // 0x42f64c: 0x0  nop
    ctx->pc = 0x42f64cu;
    // NOP
}
