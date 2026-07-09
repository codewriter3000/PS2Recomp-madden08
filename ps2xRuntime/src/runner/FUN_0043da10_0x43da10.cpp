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

// Function: FUN_0043da10
// Address: 0x43da10 - 0x43da38
void FUN_0043da10_0x43da10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043da10_0x43da10");
#endif

    switch (ctx->pc) {
        case 0x43da2cu: goto label_43da2c;
        default: break;
    }

    ctx->pc = 0x43da10u;

    // 0x43da10: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43da10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43da14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43da14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43da18: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x43da18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43da1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43da1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43da20: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x43da20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43da24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43DA24u;
    SET_GPR_U32(ctx, 31, 0x43DA2Cu);
    ctx->pc = 0x43DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DA24u;
    // 0x43da28: 0x244400b5  addiu       $a0, $v0, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43DA24u, 0x43DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DA2Cu;
label_43da2c:
    // 0x43da2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43da2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43da30: 0x3e00008  jr          $ra
    ctx->pc = 0x43DA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DA30u;
        // 0x43da34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DA38u;
}
