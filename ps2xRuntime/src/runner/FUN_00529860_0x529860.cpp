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

// Function: FUN_00529860
// Address: 0x529860 - 0x5298a8
void FUN_00529860_0x529860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529860_0x529860");
#endif

    switch (ctx->pc) {
        case 0x529870u: goto label_529870;
        case 0x529880u: goto label_529880;
        case 0x529890u: goto label_529890;
        default: break;
    }

    ctx->pc = 0x529860u;

    // 0x529860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x529860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x529864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529868: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x529868u;
    SET_GPR_U32(ctx, 31, 0x529870u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x529868u, 0x529870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529870u;
label_529870:
    // 0x529870: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x529870u;
    {
        const bool branch_taken_0x529870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x529874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529870u;
        // 0x529874: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529870) {
            ctx->pc = 0x529894u;
            goto label_529894;
        }
    }
    ctx->pc = 0x529878u;
    // 0x529878: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x529878u;
    SET_GPR_U32(ctx, 31, 0x529880u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x529878u, 0x529880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529880u;
label_529880:
    // 0x529880: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x529880u;
    {
        const bool branch_taken_0x529880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x529884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529880u;
        // 0x529884: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529880) {
            ctx->pc = 0x529894u;
            goto label_529894;
        }
    }
    ctx->pc = 0x529888u;
    // 0x529888: 0xc14a9f2  jal         func_52A7C8
    ctx->pc = 0x529888u;
    SET_GPR_U32(ctx, 31, 0x529890u);
    ctx->pc = 0x52A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A7C8u, 0x529888u, 0x529890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529890u;
label_529890:
    // 0x529890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_529894:
    // 0x529894: 0xa3808d68  sb          $zero, -0x7298($gp)
    ctx->pc = 0x529894u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937960), (uint8_t)GPR_U32(ctx, 0));
    // 0x529898: 0xaf808d64  sw          $zero, -0x729C($gp)
    ctx->pc = 0x529898u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937956), GPR_U32(ctx, 0));
    // 0x52989c: 0xaf808d60  sw          $zero, -0x72A0($gp)
    ctx->pc = 0x52989cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937952), GPR_U32(ctx, 0));
    // 0x5298a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5298A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5298A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5298A0u;
        // 0x5298a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5298A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5298A8u;
}
