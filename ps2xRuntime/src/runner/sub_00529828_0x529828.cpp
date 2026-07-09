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

// Function: sub_00529828
// Address: 0x529828 - 0x5298a8
void sub_00529828_0x529828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00529828_0x529828");
#endif

    switch (ctx->pc) {
        case 0x529870u: goto label_529870;
        case 0x529880u: goto label_529880;
        case 0x529890u: goto label_529890;
        default: break;
    }

    ctx->pc = 0x529828u;

    // 0x529828: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x529828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x52982c: 0x8c635ad0  lw          $v1, 0x5AD0($v1)
    ctx->pc = 0x52982cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x905AD0u));
    // 0x529830: 0x8c621c54  lw          $v0, 0x1C54($v1)
    ctx->pc = 0x529830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7252)));
    // 0x529834: 0x3e00008  jr          $ra
    ctx->pc = 0x529834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529834u;
        // 0x529838: 0x24420124  addiu       $v0, $v0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52983Cu;
    // 0x52983c: 0x0  nop
    ctx->pc = 0x52983cu;
    // NOP
    // 0x529840: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x529840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x529844: 0x248300f8  addiu       $v1, $a0, 0xF8
    ctx->pc = 0x529844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
    // 0x529848: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x529848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x52984c: 0xaf838d64  sw          $v1, -0x729C($gp)
    ctx->pc = 0x52984cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937956), GPR_U32(ctx, 3));
    // 0x529850: 0xaf848d60  sw          $a0, -0x72A0($gp)
    ctx->pc = 0x529850u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937952), GPR_U32(ctx, 4));
    // 0x529854: 0xa3808d5c  sb          $zero, -0x72A4($gp)
    ctx->pc = 0x529854u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937948), (uint8_t)GPR_U32(ctx, 0));
    // 0x529858: 0x3e00008  jr          $ra
    ctx->pc = 0x529858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529858u;
        // 0x52985c: 0xac8200dc  sw          $v0, 0xDC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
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
