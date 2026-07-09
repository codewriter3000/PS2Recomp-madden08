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

// Function: FUN_0058d028
// Address: 0x58d028 - 0x58d050
void FUN_0058d028_0x58d028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058d028_0x58d028");
#endif

    switch (ctx->pc) {
        case 0x58d03cu: goto label_58d03c;
        case 0x58d044u: goto label_58d044;
        default: break;
    }

    ctx->pc = 0x58d028u;

    // 0x58d028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58d028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58d02c: 0xaf849678  sw          $a0, -0x6988($gp)
    ctx->pc = 0x58d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940280), GPR_U32(ctx, 4));
    // 0x58d030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58d030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58d034: 0xc1633d0  jal         func_58CF40
    ctx->pc = 0x58D034u;
    SET_GPR_U32(ctx, 31, 0x58D03Cu);
    ctx->pc = 0x58CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CF40u, 0x58D034u, 0x58D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D03Cu;
label_58d03c:
    // 0x58d03c: 0xc163368  jal         func_58CDA0
    ctx->pc = 0x58D03Cu;
    SET_GPR_U32(ctx, 31, 0x58D044u);
    ctx->pc = 0x58CDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CDA0u, 0x58D03Cu, 0x58D044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D044u;
label_58d044:
    // 0x58d044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58d044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d048: 0x3e00008  jr          $ra
    ctx->pc = 0x58D048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D048u;
        // 0x58d04c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D050u;
}
