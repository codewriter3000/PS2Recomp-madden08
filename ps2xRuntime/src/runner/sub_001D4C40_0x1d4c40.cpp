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

// Function: sub_001D4C40
// Address: 0x1d4c40 - 0x1d4c70
void sub_001D4C40_0x1d4c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4C40_0x1d4c40");
#endif

    switch (ctx->pc) {
        case 0x1d4c50u: goto label_1d4c50;
        case 0x1d4c60u: goto label_1d4c60;
        default: break;
    }

    ctx->pc = 0x1d4c40u;

    // 0x1d4c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4c48: 0xc0751be  jal         func_1D46F8
    ctx->pc = 0x1D4C48u;
    SET_GPR_U32(ctx, 31, 0x1D4C50u);
    ctx->pc = 0x1D4C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4C48u;
    // 0x1d4c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D46F8u, 0x1D4C48u, 0x1D4C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C50u;
label_1d4c50:
    // 0x1d4c50: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1d4c50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1d4c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d4c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4c58: 0xc07500a  jal         func_1D4028
    ctx->pc = 0x1D4C58u;
    SET_GPR_U32(ctx, 31, 0x1D4C60u);
    ctx->pc = 0x1D4C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4C58u;
    // 0x1d4c5c: 0x24843c48  addiu       $a0, $a0, 0x3C48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4028u, 0x1D4C58u, 0x1D4C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C60u;
label_1d4c60:
    // 0x1d4c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4c64: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C64u;
        // 0x1d4c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4C6Cu;
    // 0x1d4c6c: 0x0  nop
    ctx->pc = 0x1d4c6cu;
    // NOP
}
