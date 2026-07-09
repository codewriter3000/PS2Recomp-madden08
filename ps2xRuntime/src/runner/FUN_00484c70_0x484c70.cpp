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

// Function: FUN_00484c70
// Address: 0x484c70 - 0x484ca4
void FUN_00484c70_0x484c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484c70_0x484c70");
#endif

    switch (ctx->pc) {
        case 0x484c84u: goto label_484c84;
        case 0x484c8cu: goto label_484c8c;
        case 0x484c94u: goto label_484c94;
        default: break;
    }

    ctx->pc = 0x484c70u;

    // 0x484c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484c74: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x484c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x484c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484c7c: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x484C7Cu;
    SET_GPR_U32(ctx, 31, 0x484C84u);
    ctx->pc = 0x484C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484C7Cu;
    // 0x484c80: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x484C7Cu, 0x484C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C84u;
label_484c84:
    // 0x484c84: 0xc1d6624  jal         func_759890
    ctx->pc = 0x484C84u;
    SET_GPR_U32(ctx, 31, 0x484C8Cu);
    ctx->pc = 0x484C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484C84u;
    // 0x484c88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759890u, 0x484C84u, 0x484C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C8Cu;
label_484c8c:
    // 0x484c8c: 0xc1d57b0  jal         func_755EC0
    ctx->pc = 0x484C8Cu;
    SET_GPR_U32(ctx, 31, 0x484C94u);
    ctx->pc = 0x484C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484C8Cu;
    // 0x484c90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755EC0u, 0x484C8Cu, 0x484C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484C94u;
label_484c94:
    // 0x484c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484c98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x484C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484C9Cu;
        // 0x484ca0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484CA4u;
}
