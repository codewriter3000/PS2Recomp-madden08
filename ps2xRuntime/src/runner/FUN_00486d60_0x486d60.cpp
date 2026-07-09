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

// Function: FUN_00486d60
// Address: 0x486d60 - 0x486dc0
void FUN_00486d60_0x486d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486d60_0x486d60");
#endif

    switch (ctx->pc) {
        case 0x486d70u: goto label_486d70;
        case 0x486d90u: goto label_486d90;
        case 0x486da0u: goto label_486da0;
        case 0x486da8u: goto label_486da8;
        default: break;
    }

    ctx->pc = 0x486d60u;

    // 0x486d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486d64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486d68: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x486D68u;
    SET_GPR_U32(ctx, 31, 0x486D70u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x486D68u, 0x486D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486D70u;
label_486d70:
    // 0x486d70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x486d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486d74: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x486d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x486d78: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x486D78u;
    {
        const bool branch_taken_0x486d78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x486D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486D78u;
        // 0x486d7c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486d78) {
            ctx->pc = 0x486D98u;
            goto label_486d98;
        }
    }
    ctx->pc = 0x486D80u;
    // 0x486d80: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486D80u;
    {
        const bool branch_taken_0x486d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x486d80) {
            ctx->pc = 0x486D98u;
            goto label_486d98;
        }
    }
    ctx->pc = 0x486D88u;
    // 0x486d88: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x486D88u;
    SET_GPR_U32(ctx, 31, 0x486D90u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x486D88u, 0x486D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486D90u;
label_486d90:
    // 0x486d90: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x486D90u;
    {
        const bool branch_taken_0x486d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x486d90) {
            ctx->pc = 0x486D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x486D90u;
            // 0x486d94: 0xa3808740  sb          $zero, -0x78C0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294936384), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x486DB0u;
            goto label_486db0;
        }
    }
    ctx->pc = 0x486D98u;
label_486d98:
    // 0x486d98: 0xc103f0c  jal         func_40FC30
    ctx->pc = 0x486D98u;
    SET_GPR_U32(ctx, 31, 0x486DA0u);
    ctx->pc = 0x40FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC30u, 0x486D98u, 0x486DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DA0u;
label_486da0:
    // 0x486da0: 0xc104780  jal         func_411E00
    ctx->pc = 0x486DA0u;
    SET_GPR_U32(ctx, 31, 0x486DA8u);
    ctx->pc = 0x411E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411E00u, 0x486DA0u, 0x486DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486DA8u;
label_486da8:
    // 0x486da8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486dac: 0xa3828740  sb          $v0, -0x78C0($gp)
    ctx->pc = 0x486dacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936384), (uint8_t)GPR_U32(ctx, 2));
label_486db0:
    // 0x486db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486db4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486db8: 0x3e00008  jr          $ra
    ctx->pc = 0x486DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486DB8u;
        // 0x486dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486DC0u;
}
