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

// Function: FUN_007c0c70
// Address: 0x7c0c70 - 0x7c0ca8
void FUN_007c0c70_0x7c0c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0c70_0x7c0c70");
#endif

    switch (ctx->pc) {
        case 0x7c0c8cu: goto label_7c0c8c;
        default: break;
    }

    ctx->pc = 0x7c0c70u;

    // 0x7c0c70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c0c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c0c74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c0c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c0c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c0c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c0c7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c0c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0c84: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7C0C84u;
    SET_GPR_U32(ctx, 31, 0x7C0C8Cu);
    ctx->pc = 0x7C0C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0C84u;
    // 0x7c0c88: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7C0C84u, 0x7C0C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0C8Cu;
label_7c0c8c:
    // 0x7c0c8c: 0xaf901c44  sw          $s0, 0x1C44($gp)
    ctx->pc = 0x7c0c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7236), GPR_U32(ctx, 16));
    // 0x7c0c90: 0xaf911c48  sw          $s1, 0x1C48($gp)
    ctx->pc = 0x7c0c90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7240), GPR_U32(ctx, 17));
    // 0x7c0c94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c0c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c0c98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c0c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0CA0u;
        // 0x7c0ca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0CA8u;
}
