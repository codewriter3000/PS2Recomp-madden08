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

// Function: sub_00241CC0
// Address: 0x241cc0 - 0x241cf0
void sub_00241CC0_0x241cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241CC0_0x241cc0");
#endif

    switch (ctx->pc) {
        case 0x241cd8u: goto label_241cd8;
        case 0x241ce0u: goto label_241ce0;
        default: break;
    }

    ctx->pc = 0x241cc0u;

    // 0x241cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241cc8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x241CC8u;
    {
        const bool branch_taken_0x241cc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x241CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CC8u;
        // 0x241ccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241cc8) {
            ctx->pc = 0x241CE0u;
            goto label_241ce0;
        }
    }
    ctx->pc = 0x241CD0u;
    // 0x241cd0: 0xc08ffda  jal         func_23FF68
    ctx->pc = 0x241CD0u;
    SET_GPR_U32(ctx, 31, 0x241CD8u);
    ctx->pc = 0x23FF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FF68u, 0x241CD0u, 0x241CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241CD8u;
label_241cd8:
    // 0x241cd8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x241CD8u;
    SET_GPR_U32(ctx, 31, 0x241CE0u);
    ctx->pc = 0x241CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241CD8u;
    // 0x241cdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x241CD8u, 0x241CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241CE0u;
label_241ce0:
    // 0x241ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x241CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CE4u;
        // 0x241ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241CECu;
    // 0x241cec: 0x0  nop
    ctx->pc = 0x241cecu;
    // NOP
}
