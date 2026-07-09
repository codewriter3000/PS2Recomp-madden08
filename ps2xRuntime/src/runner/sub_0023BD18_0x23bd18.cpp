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

// Function: sub_0023BD18
// Address: 0x23bd18 - 0x23bd38
void sub_0023BD18_0x23bd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BD18_0x23bd18");
#endif

    switch (ctx->pc) {
        case 0x23bd28u: goto label_23bd28;
        default: break;
    }

    ctx->pc = 0x23bd18u;

    // 0x23bd18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23bd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23bd1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bd20: 0xc1c212a  jal         func_7084A8
    ctx->pc = 0x23BD20u;
    SET_GPR_U32(ctx, 31, 0x23BD28u);
    ctx->pc = 0x7084A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7084A8u, 0x23BD20u, 0x23BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BD28u;
label_23bd28:
    // 0x23bd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x23BD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD2Cu;
        // 0x23bd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BD34u;
    // 0x23bd34: 0x0  nop
    ctx->pc = 0x23bd34u;
    // NOP
}
