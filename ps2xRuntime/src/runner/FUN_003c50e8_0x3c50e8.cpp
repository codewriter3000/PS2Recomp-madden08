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

// Function: FUN_003c50e8
// Address: 0x3c50e8 - 0x3c5110
void FUN_003c50e8_0x3c50e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c50e8_0x3c50e8");
#endif

    switch (ctx->pc) {
        case 0x3c50fcu: goto label_3c50fc;
        case 0x3c5104u: goto label_3c5104;
        default: break;
    }

    ctx->pc = 0x3c50e8u;

    // 0x3c50e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c50e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c50ec: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c50ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
    // 0x3c50f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c50f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c50f4: 0xc0f0ae2  jal         func_3C2B88
    ctx->pc = 0x3C50F4u;
    SET_GPR_U32(ctx, 31, 0x3C50FCu);
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C50F4u, 0x3C50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C50FCu;
label_3c50fc:
    // 0x3c50fc: 0xc0f0ec8  jal         func_3C3B20
    ctx->pc = 0x3C50FCu;
    SET_GPR_U32(ctx, 31, 0x3C5104u);
    ctx->pc = 0x3C5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C50FCu;
    // 0x3c5100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C3B20u, 0x3C50FCu, 0x3C5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5104u;
label_3c5104:
    // 0x3c5104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5108: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5108u;
        // 0x3c510c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5110u;
}
