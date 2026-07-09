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

// Function: FUN_0034eb28
// Address: 0x34eb28 - 0x34eb58
void FUN_0034eb28_0x34eb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034eb28_0x34eb28");
#endif

    switch (ctx->pc) {
        case 0x34eb4cu: goto label_34eb4c;
        default: break;
    }

    ctx->pc = 0x34eb28u;

    // 0x34eb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34eb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34eb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34eb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34eb30: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x34eb30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x34eb34: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x34eb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eb38: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34eb3c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34eb40: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34eb40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x34eb44: 0xc0d34c8  jal         func_34D320
    ctx->pc = 0x34EB44u;
    SET_GPR_U32(ctx, 31, 0x34EB4Cu);
    ctx->pc = 0x34EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB44u;
    // 0x34eb48: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D320u, 0x34EB44u, 0x34EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB4Cu;
label_34eb4c:
    // 0x34eb4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34eb50: 0x3e00008  jr          $ra
    ctx->pc = 0x34EB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB50u;
        // 0x34eb54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EB58u;
}
