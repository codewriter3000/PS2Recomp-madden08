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

// Function: FUN_0022cf20
// Address: 0x22cf20 - 0x22cf58
void FUN_0022cf20_0x22cf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022cf20_0x22cf20");
#endif

    switch (ctx->pc) {
        case 0x22cf3cu: goto label_22cf3c;
        default: break;
    }

    ctx->pc = 0x22cf20u;

    // 0x22cf20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cf24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22cf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22cf28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22cf28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cf2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22cf2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22cf30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22cf34: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x22CF34u;
    SET_GPR_U32(ctx, 31, 0x22CF3Cu);
    ctx->pc = 0x22CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CF34u;
    // 0x22cf38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x22CF34u, 0x22CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF3Cu;
label_22cf3c:
    // 0x22cf3c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cf40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22cf40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cf44: 0x2038026  xor         $s0, $s0, $v1
    ctx->pc = 0x22cf44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
    // 0x22cf48: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x22cf48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x22cf4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22cf4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cf50: 0x3e00008  jr          $ra
    ctx->pc = 0x22CF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF50u;
        // 0x22cf54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CF58u;
}
