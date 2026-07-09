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

// Function: FUN_006f9870
// Address: 0x6f9870 - 0x6f9898
void FUN_006f9870_0x6f9870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9870_0x6f9870");
#endif

    switch (ctx->pc) {
        case 0x6f988cu: goto label_6f988c;
        default: break;
    }

    ctx->pc = 0x6f9870u;

    // 0x6f9870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f9874: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6f9874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6f9878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f987c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f987cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9880: 0x248480e0  addiu       $a0, $a0, -0x7F20
    ctx->pc = 0x6f9880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934752));
    // 0x6f9884: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F9884u;
    SET_GPR_U32(ctx, 31, 0x6F988Cu);
    ctx->pc = 0x6F9888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9884u;
    // 0x6f9888: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F9884u, 0x6F988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F988Cu;
label_6f988c:
    // 0x6f988c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f988cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f9890: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9890u;
        // 0x6f9894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9898u;
}
