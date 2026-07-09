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

// Function: FUN_003b0db0
// Address: 0x3b0db0 - 0x3b0de8
void FUN_003b0db0_0x3b0db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0db0_0x3b0db0");
#endif

    switch (ctx->pc) {
        case 0x3b0dc0u: goto label_3b0dc0;
        case 0x3b0dd4u: goto label_3b0dd4;
        case 0x3b0ddcu: goto label_3b0ddc;
        default: break;
    }

    ctx->pc = 0x3b0db0u;

    // 0x3b0db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b0db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b0db8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B0DB8u;
    SET_GPR_U32(ctx, 31, 0x3B0DC0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B0DB8u, 0x3B0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0DC0u;
label_3b0dc0:
    // 0x3b0dc0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b0dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b0dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0dc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b0dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0dcc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B0DCCu;
    SET_GPR_U32(ctx, 31, 0x3B0DD4u);
    ctx->pc = 0x3B0DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0DCCu;
    // 0x3b0dd0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B0DCCu, 0x3B0DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0DD4u;
label_3b0dd4:
    // 0x3b0dd4: 0xc0ec2f6  jal         func_3B0BD8
    ctx->pc = 0x3B0DD4u;
    SET_GPR_U32(ctx, 31, 0x3B0DDCu);
    ctx->pc = 0x3B0DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0DD4u;
    // 0x3b0dd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0BD8u, 0x3B0DD4u, 0x3B0DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0DDCu;
label_3b0ddc:
    // 0x3b0ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b0de0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B0DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0DE0u;
        // 0x3b0de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0DE8u;
}
