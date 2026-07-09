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

// Function: sub_0022E1D0
// Address: 0x22e1d0 - 0x22e200
void sub_0022E1D0_0x22e1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E1D0_0x22e1d0");
#endif

    switch (ctx->pc) {
        case 0x22e1e8u: goto label_22e1e8;
        case 0x22e1f0u: goto label_22e1f0;
        default: break;
    }

    ctx->pc = 0x22e1d0u;

    // 0x22e1d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e1d4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x22e1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22e1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e1dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22e1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e1e0: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x22E1E0u;
    SET_GPR_U32(ctx, 31, 0x22E1E8u);
    ctx->pc = 0x22E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E1E0u;
    // 0x22e1e4: 0xa782db90  sh          $v0, -0x2470($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957968), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x22E1E0u, 0x22E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E1E8u;
label_22e1e8:
    // 0x22e1e8: 0xc08bc98  jal         func_22F260
    ctx->pc = 0x22E1E8u;
    SET_GPR_U32(ctx, 31, 0x22E1F0u);
    ctx->pc = 0x22F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F260u, 0x22E1E8u, 0x22E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E1F0u;
label_22e1f0:
    // 0x22e1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x22E1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1F4u;
        // 0x22e1f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E1FCu;
    // 0x22e1fc: 0x0  nop
    ctx->pc = 0x22e1fcu;
    // NOP
}
