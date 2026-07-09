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

// Function: FUN_0024fd70
// Address: 0x24fd70 - 0x24fd94
void FUN_0024fd70_0x24fd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024fd70_0x24fd70");
#endif

    switch (ctx->pc) {
        case 0x24fd88u: goto label_24fd88;
        default: break;
    }

    ctx->pc = 0x24fd70u;

    // 0x24fd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fd74: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24fd78: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24FD78u;
    {
        const bool branch_taken_0x24fd78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x24FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD78u;
        // 0x24fd7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd78) {
            ctx->pc = 0x24FD88u;
            goto label_24fd88;
        }
    }
    ctx->pc = 0x24FD80u;
    // 0x24fd80: 0xc088692  jal         func_221A48
    ctx->pc = 0x24FD80u;
    SET_GPR_U32(ctx, 31, 0x24FD88u);
    ctx->pc = 0x24FD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD80u;
    // 0x24fd84: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221A48u, 0x24FD80u, 0x24FD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD88u;
label_24fd88:
    // 0x24fd88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x24FD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD8Cu;
        // 0x24fd90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FD94u;
}
