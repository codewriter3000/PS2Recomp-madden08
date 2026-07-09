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

// Function: sub_00777298
// Address: 0x777298 - 0x7772c0
void sub_00777298_0x777298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00777298_0x777298");
#endif

    switch (ctx->pc) {
        case 0x7772a8u: goto label_7772a8;
        case 0x7772b0u: goto label_7772b0;
        default: break;
    }

    ctx->pc = 0x777298u;

    // 0x777298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x777298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x77729c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77729cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7772a0: 0xc1ddaee  jal         func_776BB8
    ctx->pc = 0x7772A0u;
    SET_GPR_U32(ctx, 31, 0x7772A8u);
    ctx->pc = 0x7772A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7772A0u;
    // 0x7772a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776BB8u, 0x7772A0u, 0x7772A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7772A8u;
label_7772a8:
    // 0x7772a8: 0xc1ddaee  jal         func_776BB8
    ctx->pc = 0x7772A8u;
    SET_GPR_U32(ctx, 31, 0x7772B0u);
    ctx->pc = 0x7772ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7772A8u;
    // 0x7772ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776BB8u, 0x7772A8u, 0x7772B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7772B0u;
label_7772b0:
    // 0x7772b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7772b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7772b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7772B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7772B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7772B4u;
        // 0x7772b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7772B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7772BCu;
    // 0x7772bc: 0x0  nop
    ctx->pc = 0x7772bcu;
    // NOP
}
