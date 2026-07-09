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

// Function: FUN_0034ea60
// Address: 0x34ea60 - 0x34ea90
void FUN_0034ea60_0x34ea60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ea60_0x34ea60");
#endif

    switch (ctx->pc) {
        case 0x34ea84u: goto label_34ea84;
        default: break;
    }

    ctx->pc = 0x34ea60u;

    // 0x34ea60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ea60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34ea64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ea64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34ea68: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x34ea68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x34ea6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x34ea6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ea70: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34ea74: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34ea74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34ea78: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34ea78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x34ea7c: 0xc0d34c8  jal         func_34D320
    ctx->pc = 0x34EA7Cu;
    SET_GPR_U32(ctx, 31, 0x34EA84u);
    ctx->pc = 0x34EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA7Cu;
    // 0x34ea80: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D320u, 0x34EA7Cu, 0x34EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA84u;
label_34ea84:
    // 0x34ea84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ea84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34ea88: 0x3e00008  jr          $ra
    ctx->pc = 0x34EA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA88u;
        // 0x34ea8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EA90u;
}
