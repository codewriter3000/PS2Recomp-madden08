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

// Function: FUN_002ade28
// Address: 0x2ade28 - 0x2ade50
void FUN_002ade28_0x2ade28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ade28_0x2ade28");
#endif

    switch (ctx->pc) {
        case 0x2ade3cu: goto label_2ade3c;
        case 0x2ade44u: goto label_2ade44;
        default: break;
    }

    ctx->pc = 0x2ade28u;

    // 0x2ade28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ade28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ade2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ade2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ade30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ade30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ade34: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2ADE34u;
    SET_GPR_U32(ctx, 31, 0x2ADE3Cu);
    ctx->pc = 0x2ADE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADE34u;
    // 0x2ade38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2ADE34u, 0x2ADE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADE3Cu;
label_2ade3c:
    // 0x2ade3c: 0xc0ab8a8  jal         func_2AE2A0
    ctx->pc = 0x2ADE3Cu;
    SET_GPR_U32(ctx, 31, 0x2ADE44u);
    ctx->pc = 0x2ADE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADE3Cu;
    // 0x2ade40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE2A0u, 0x2ADE3Cu, 0x2ADE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADE44u;
label_2ade44:
    // 0x2ade44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ade44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ade48: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADE48u;
        // 0x2ade4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADE50u;
}
