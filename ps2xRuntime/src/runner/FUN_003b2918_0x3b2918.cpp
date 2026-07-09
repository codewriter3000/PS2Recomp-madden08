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

// Function: FUN_003b2918
// Address: 0x3b2918 - 0x3b2940
void FUN_003b2918_0x3b2918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2918_0x3b2918");
#endif

    switch (ctx->pc) {
        case 0x3b2934u: goto label_3b2934;
        default: break;
    }

    ctx->pc = 0x3b2918u;

    // 0x3b2918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b291c: 0x8f8343a0  lw          $v1, 0x43A0($gp)
    ctx->pc = 0x3b291cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2924: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x3b2924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3b2928: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x3b2928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3b292c: 0xc0ec216  jal         func_3B0858
    ctx->pc = 0x3B292Cu;
    SET_GPR_U32(ctx, 31, 0x3B2934u);
    ctx->pc = 0x3B2930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B292Cu;
    // 0x3b2930: 0x8c450264  lw          $a1, 0x264($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0858u, 0x3B292Cu, 0x3B2934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2934u;
label_3b2934:
    // 0x3b2934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2938: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2938u;
        // 0x3b293c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2940u;
}
