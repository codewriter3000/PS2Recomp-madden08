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

// Function: sub_001BCE38
// Address: 0x1bce38 - 0x1bce60
void sub_001BCE38_0x1bce38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCE38_0x1bce38");
#endif

    switch (ctx->pc) {
        case 0x1bce50u: goto label_1bce50;
        default: break;
    }

    ctx->pc = 0x1bce38u;

    // 0x1bce38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bce38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bce3c: 0x3c0607f8  lui         $a2, 0x7F8
    ctx->pc = 0x1bce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2040 << 16));
    // 0x1bce40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bce40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bce44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bce44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bce48: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x1BCE48u;
    SET_GPR_U32(ctx, 31, 0x1BCE50u);
    ctx->pc = 0x1BCE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE48u;
    // 0x1bce4c: 0x34c6007f  ori         $a2, $a2, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x1BCE48u, 0x1BCE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE50u;
label_1bce50:
    // 0x1bce50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bce50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bce54: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCE54u;
        // 0x1bce58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCE5Cu;
    // 0x1bce5c: 0x0  nop
    ctx->pc = 0x1bce5cu;
    // NOP
}
