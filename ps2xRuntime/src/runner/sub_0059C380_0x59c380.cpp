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

// Function: sub_0059C380
// Address: 0x59c380 - 0x59c3b8
void sub_0059C380_0x59c380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059C380_0x59c380");
#endif

    switch (ctx->pc) {
        case 0x59c398u: goto label_59c398;
        case 0x59c3a8u: goto label_59c3a8;
        default: break;
    }

    ctx->pc = 0x59c380u;

    // 0x59c380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59c380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59c384: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59c384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c388: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59C388u;
    {
        const bool branch_taken_0x59c388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C388u;
        // 0x59c38c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c388) {
            ctx->pc = 0x59C3A8u;
            goto label_59c3a8;
        }
    }
    ctx->pc = 0x59C390u;
    // 0x59c390: 0xc157bb4  jal         func_55EED0
    ctx->pc = 0x59C390u;
    SET_GPR_U32(ctx, 31, 0x59C398u);
    ctx->pc = 0x55EED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EED0u, 0x59C390u, 0x59C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C398u;
label_59c398:
    // 0x59c398: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59C398u;
    {
        const bool branch_taken_0x59c398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C398u;
        // 0x59c39c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c398) {
            ctx->pc = 0x59C3ACu;
            goto label_59c3ac;
        }
    }
    ctx->pc = 0x59C3A0u;
    // 0x59c3a0: 0xc1df98e  jal         func_77E638
    ctx->pc = 0x59C3A0u;
    SET_GPR_U32(ctx, 31, 0x59C3A8u);
    ctx->pc = 0x59C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C3A0u;
    // 0x59c3a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E638u, 0x59C3A0u, 0x59C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C3A8u;
label_59c3a8:
    // 0x59c3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59c3ac:
    // 0x59c3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x59C3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C3ACu;
        // 0x59c3b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C3B4u;
    // 0x59c3b4: 0x0  nop
    ctx->pc = 0x59c3b4u;
    // NOP
}
