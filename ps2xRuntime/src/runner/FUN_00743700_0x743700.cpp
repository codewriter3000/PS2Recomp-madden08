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

// Function: FUN_00743700
// Address: 0x743700 - 0x743730
void FUN_00743700_0x743700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743700_0x743700");
#endif

    switch (ctx->pc) {
        case 0x743714u: goto label_743714;
        case 0x743720u: goto label_743720;
        default: break;
    }

    ctx->pc = 0x743700u;

    // 0x743700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x743700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x743704: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x743704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x743708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74370c: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x74370Cu;
    SET_GPR_U32(ctx, 31, 0x743714u);
    ctx->pc = 0x743710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74370Cu;
    // 0x743710: 0x24900dcc  addiu       $s0, $a0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x74370Cu, 0x743714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743714u;
label_743714:
    // 0x743714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743718: 0xc1d13cc  jal         func_744F30
    ctx->pc = 0x743718u;
    SET_GPR_U32(ctx, 31, 0x743720u);
    ctx->pc = 0x74371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743718u;
    // 0x74371c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744F30u, 0x743718u, 0x743720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743720u;
label_743720:
    // 0x743720: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x743720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743728: 0x3e00008  jr          $ra
    ctx->pc = 0x743728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743728u;
        // 0x74372c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743730u;
}
