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

// Function: sub_0059CA50
// Address: 0x59ca50 - 0x59ca80
void sub_0059CA50_0x59ca50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CA50_0x59ca50");
#endif

    switch (ctx->pc) {
        case 0x59ca60u: goto label_59ca60;
        case 0x59ca68u: goto label_59ca68;
        case 0x59ca70u: goto label_59ca70;
        default: break;
    }

    ctx->pc = 0x59ca50u;

    // 0x59ca50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59ca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59ca54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ca54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ca58: 0xc167260  jal         func_59C980
    ctx->pc = 0x59CA58u;
    SET_GPR_U32(ctx, 31, 0x59CA60u);
    ctx->pc = 0x59CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CA58u;
    // 0x59ca5c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59CA58u, 0x59CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CA60u;
label_59ca60:
    // 0x59ca60: 0xc167260  jal         func_59C980
    ctx->pc = 0x59CA60u;
    SET_GPR_U32(ctx, 31, 0x59CA68u);
    ctx->pc = 0x59CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CA60u;
    // 0x59ca64: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59CA60u, 0x59CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CA68u;
label_59ca68:
    // 0x59ca68: 0xc167260  jal         func_59C980
    ctx->pc = 0x59CA68u;
    SET_GPR_U32(ctx, 31, 0x59CA70u);
    ctx->pc = 0x59CA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CA68u;
    // 0x59ca6c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59CA68u, 0x59CA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CA70u;
label_59ca70:
    // 0x59ca70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ca70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ca74: 0x3e00008  jr          $ra
    ctx->pc = 0x59CA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CA74u;
        // 0x59ca78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CA7Cu;
    // 0x59ca7c: 0x0  nop
    ctx->pc = 0x59ca7cu;
    // NOP
}
