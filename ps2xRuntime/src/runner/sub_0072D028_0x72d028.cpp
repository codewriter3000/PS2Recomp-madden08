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

// Function: sub_0072D028
// Address: 0x72d028 - 0x72d050
void sub_0072D028_0x72d028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072D028_0x72d028");
#endif

    switch (ctx->pc) {
        case 0x72d038u: goto label_72d038;
        default: break;
    }

    ctx->pc = 0x72d028u;

    // 0x72d028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72d028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72d02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72d02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72d030: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72D030u;
    SET_GPR_U32(ctx, 31, 0x72D038u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72D030u, 0x72D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D038u;
label_72d038:
    // 0x72d038: 0x3842000f  xori        $v0, $v0, 0xF
    ctx->pc = 0x72d038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x72d03c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72d03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d040: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x72d040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72d044: 0x3e00008  jr          $ra
    ctx->pc = 0x72D044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D044u;
        // 0x72d048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D04Cu;
    // 0x72d04c: 0x0  nop
    ctx->pc = 0x72d04cu;
    // NOP
}
