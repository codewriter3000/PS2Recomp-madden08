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

// Function: sub_00633588
// Address: 0x633588 - 0x6335a8
void sub_00633588_0x633588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633588_0x633588");
#endif

    ctx->pc = 0x633588u;

    // 0x633588: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x633588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63358c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63358Cu;
    {
        const bool branch_taken_0x63358c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x633590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63358Cu;
        // 0x633590: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63358c) {
            ctx->pc = 0x63359Cu;
            goto label_63359c;
        }
    }
    ctx->pc = 0x633594u;
    // 0x633594: 0x3e00008  jr          $ra
    ctx->pc = 0x633594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633594u;
        // 0x633598: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63359Cu;
label_63359c:
    // 0x63359c: 0x3e00008  jr          $ra
    ctx->pc = 0x63359Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63359Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6335A4u;
    // 0x6335a4: 0x0  nop
    ctx->pc = 0x6335a4u;
    // NOP
}
