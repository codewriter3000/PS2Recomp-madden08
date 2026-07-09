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

// Function: sub_00534B98
// Address: 0x534b98 - 0x534bb8
void sub_00534B98_0x534b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534B98_0x534b98");
#endif

    ctx->pc = 0x534b98u;

    // 0x534b98: 0x93828dd9  lbu         $v0, -0x7227($gp)
    ctx->pc = 0x534b98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938073)));
    // 0x534b9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x534B9Cu;
    {
        const bool branch_taken_0x534b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534B9Cu;
        // 0x534ba0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534b9c) {
            ctx->pc = 0x534BACu;
            goto label_534bac;
        }
    }
    ctx->pc = 0x534BA4u;
    // 0x534ba4: 0x97828ddc  lhu         $v0, -0x7224($gp)
    ctx->pc = 0x534ba4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938076)));
    // 0x534ba8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x534ba8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_534bac:
    // 0x534bac: 0x3e00008  jr          $ra
    ctx->pc = 0x534BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534BACu;
        // 0x534bb0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534BB4u;
    // 0x534bb4: 0x0  nop
    ctx->pc = 0x534bb4u;
    // NOP
}
