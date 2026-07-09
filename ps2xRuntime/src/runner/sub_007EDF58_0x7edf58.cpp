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

// Function: sub_007EDF58
// Address: 0x7edf58 - 0x7edf88
void sub_007EDF58_0x7edf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EDF58_0x7edf58");
#endif

    switch (ctx->pc) {
        case 0x7edf74u: goto label_7edf74;
        default: break;
    }

    ctx->pc = 0x7edf58u;

    // 0x7edf58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7edf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7edf5c: 0x8f851f98  lw          $a1, 0x1F98($gp)
    ctx->pc = 0x7edf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8088)));
    // 0x7edf60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7edf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7edf64: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EDF64u;
    {
        const bool branch_taken_0x7edf64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDF64u;
        // 0x7edf68: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edf64) {
            ctx->pc = 0x7EDF74u;
            goto label_7edf74;
        }
    }
    ctx->pc = 0x7EDF6Cu;
    // 0x7edf6c: 0xc1fbbb2  jal         func_7EEEC8
    ctx->pc = 0x7EDF6Cu;
    SET_GPR_U32(ctx, 31, 0x7EDF74u);
    ctx->pc = 0x7EEEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEEC8u, 0x7EDF6Cu, 0x7EDF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDF74u;
label_7edf74:
    // 0x7edf74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7edf74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7edf78: 0xaf801f98  sw          $zero, 0x1F98($gp)
    ctx->pc = 0x7edf78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8088), GPR_U32(ctx, 0));
    // 0x7edf7c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDF7Cu;
        // 0x7edf80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDF84u;
    // 0x7edf84: 0x0  nop
    ctx->pc = 0x7edf84u;
    // NOP
}
