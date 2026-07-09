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

// Function: sub_00227F50
// Address: 0x227f50 - 0x227f70
void sub_00227F50_0x227f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227F50_0x227f50");
#endif

    ctx->pc = 0x227f50u;

    // 0x227f50: 0x9382d9d0  lbu         $v0, -0x2630($gp)
    ctx->pc = 0x227f50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957520)));
    // 0x227f54: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x227F54u;
    {
        const bool branch_taken_0x227f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227f54) {
            ctx->pc = 0x227F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227F54u;
            // 0x227f58: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227F64u;
            goto label_227f64;
        }
    }
    ctx->pc = 0x227F5Cu;
    // 0x227f5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227f60: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x227f60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_227f64:
    // 0x227f64: 0x3e00008  jr          $ra
    ctx->pc = 0x227F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F64u;
        // 0x227f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227F6Cu;
    // 0x227f6c: 0x0  nop
    ctx->pc = 0x227f6cu;
    // NOP
}
