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

// Function: sub_0068C360
// Address: 0x68c360 - 0x68c398
void sub_0068C360_0x68c360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C360_0x68c360");
#endif

    switch (ctx->pc) {
        case 0x68c374u: goto label_68c374;
        case 0x68c388u: goto label_68c388;
        default: break;
    }

    ctx->pc = 0x68c360u;

    // 0x68c360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68c360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68c364: 0xa380aec0  sb          $zero, -0x5140($gp)
    ctx->pc = 0x68c364u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946496), (uint8_t)GPR_U32(ctx, 0));
    // 0x68c368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68c368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68c36c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C36Cu;
    SET_GPR_U32(ctx, 31, 0x68C374u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C36Cu, 0x68C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C374u;
label_68c374:
    // 0x68c374: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x68c374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x68c378: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x68C378u;
    {
        const bool branch_taken_0x68c378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C378u;
        // 0x68c37c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c378) {
            ctx->pc = 0x68C38Cu;
            goto label_68c38c;
        }
    }
    ctx->pc = 0x68C380u;
    // 0x68c380: 0xc103d16  jal         func_40F458
    ctx->pc = 0x68C380u;
    SET_GPR_U32(ctx, 31, 0x68C388u);
    ctx->pc = 0x40F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F458u, 0x68C380u, 0x68C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C388u;
label_68c388:
    // 0x68c388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68c388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68c38c:
    // 0x68c38c: 0x3e00008  jr          $ra
    ctx->pc = 0x68C38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C38Cu;
        // 0x68c390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C394u;
    // 0x68c394: 0x0  nop
    ctx->pc = 0x68c394u;
    // NOP
}
