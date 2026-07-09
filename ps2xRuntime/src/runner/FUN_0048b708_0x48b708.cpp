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

// Function: FUN_0048b708
// Address: 0x48b708 - 0x48b738
void FUN_0048b708_0x48b708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b708_0x48b708");
#endif

    switch (ctx->pc) {
        case 0x48b718u: goto label_48b718;
        case 0x48b728u: goto label_48b728;
        default: break;
    }

    ctx->pc = 0x48b708u;

    // 0x48b708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b710: 0xc11adb6  jal         func_46B6D8
    ctx->pc = 0x48B710u;
    SET_GPR_U32(ctx, 31, 0x48B718u);
    ctx->pc = 0x46B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B6D8u, 0x48B710u, 0x48B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B718u;
label_48b718:
    // 0x48b718: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48b718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b71c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x48b71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x48b720: 0xc1f4e62  jal         func_7D3988
    ctx->pc = 0x48B720u;
    SET_GPR_U32(ctx, 31, 0x48B728u);
    ctx->pc = 0x48B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B720u;
    // 0x48b724: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3988u, 0x48B720u, 0x48B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B728u;
label_48b728:
    // 0x48b728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b72c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b730: 0x3e00008  jr          $ra
    ctx->pc = 0x48B730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B730u;
        // 0x48b734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B738u;
}
