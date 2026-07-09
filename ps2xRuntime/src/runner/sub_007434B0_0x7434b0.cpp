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

// Function: sub_007434B0
// Address: 0x7434b0 - 0x7434d0
void sub_007434B0_0x7434b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007434B0_0x7434b0");
#endif

    switch (ctx->pc) {
        case 0x7434c0u: goto label_7434c0;
        default: break;
    }

    ctx->pc = 0x7434b0u;

    // 0x7434b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7434b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7434b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7434b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7434b8: 0xc1d12f6  jal         func_744BD8
    ctx->pc = 0x7434B8u;
    SET_GPR_U32(ctx, 31, 0x7434C0u);
    ctx->pc = 0x7434BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7434B8u;
    // 0x7434bc: 0x248404c0  addiu       $a0, $a0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744BD8u, 0x7434B8u, 0x7434C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7434C0u;
label_7434c0:
    // 0x7434c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7434c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7434c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7434C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7434C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7434C4u;
        // 0x7434c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7434C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7434CCu;
    // 0x7434cc: 0x0  nop
    ctx->pc = 0x7434ccu;
    // NOP
}
