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

// Function: FUN_007b3158
// Address: 0x7b3158 - 0x7b3190
void FUN_007b3158_0x7b3158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3158_0x7b3158");
#endif

    switch (ctx->pc) {
        case 0x7b3174u: goto label_7b3174;
        default: break;
    }

    ctx->pc = 0x7b3158u;

    // 0x7b3158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b3158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b315c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b3160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b3160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b3164: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b316c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7B316Cu;
    SET_GPR_U32(ctx, 31, 0x7B3174u);
    ctx->pc = 0x7B3170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B316Cu;
    // 0x7b3170: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7B316Cu, 0x7B3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3174u;
label_7b3174:
    // 0x7b3174: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b3174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b3178: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x7b3178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x7b317c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b317cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b3180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b3180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3188: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3188u;
        // 0x7b318c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3190u;
}
