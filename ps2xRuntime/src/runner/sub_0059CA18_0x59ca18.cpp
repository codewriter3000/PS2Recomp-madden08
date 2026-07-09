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

// Function: sub_0059CA18
// Address: 0x59ca18 - 0x59ca50
void sub_0059CA18_0x59ca18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CA18_0x59ca18");
#endif

    switch (ctx->pc) {
        case 0x59ca28u: goto label_59ca28;
        case 0x59ca30u: goto label_59ca30;
        case 0x59ca38u: goto label_59ca38;
        case 0x59ca40u: goto label_59ca40;
        default: break;
    }

    ctx->pc = 0x59ca18u;

    // 0x59ca18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59ca18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59ca1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ca1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ca20: 0xc167260  jal         func_59C980
    ctx->pc = 0x59CA20u;
    SET_GPR_U32(ctx, 31, 0x59CA28u);
    ctx->pc = 0x59CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CA20u;
    // 0x59ca24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59CA20u, 0x59CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CA28u;
label_59ca28:
    // 0x59ca28: 0xc167260  jal         func_59C980
    ctx->pc = 0x59CA28u;
    SET_GPR_U32(ctx, 31, 0x59CA30u);
    ctx->pc = 0x59CA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CA28u;
    // 0x59ca2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59CA28u, 0x59CA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CA30u;
label_59ca30:
    // 0x59ca30: 0xc167260  jal         func_59C980
    ctx->pc = 0x59CA30u;
    SET_GPR_U32(ctx, 31, 0x59CA38u);
    ctx->pc = 0x59CA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CA30u;
    // 0x59ca34: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59CA30u, 0x59CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CA38u;
label_59ca38:
    // 0x59ca38: 0xc167260  jal         func_59C980
    ctx->pc = 0x59CA38u;
    SET_GPR_U32(ctx, 31, 0x59CA40u);
    ctx->pc = 0x59CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CA38u;
    // 0x59ca3c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59CA38u, 0x59CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CA40u;
label_59ca40:
    // 0x59ca40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ca40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ca44: 0x3e00008  jr          $ra
    ctx->pc = 0x59CA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CA44u;
        // 0x59ca48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CA4Cu;
    // 0x59ca4c: 0x0  nop
    ctx->pc = 0x59ca4cu;
    // NOP
}
