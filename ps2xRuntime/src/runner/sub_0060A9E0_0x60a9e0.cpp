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

// Function: sub_0060A9E0
// Address: 0x60a9e0 - 0x60aa08
void sub_0060A9E0_0x60a9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060A9E0_0x60a9e0");
#endif

    switch (ctx->pc) {
        case 0x60a9f0u: goto label_60a9f0;
        case 0x60a9f8u: goto label_60a9f8;
        default: break;
    }

    ctx->pc = 0x60a9e0u;

    // 0x60a9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x60a9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60a9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60a9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60a9e8: 0xc182a5c  jal         func_60A970
    ctx->pc = 0x60A9E8u;
    SET_GPR_U32(ctx, 31, 0x60A9F0u);
    ctx->pc = 0x60A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A9E8u;
    // 0x60a9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A970u, 0x60A9E8u, 0x60A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A9F0u;
label_60a9f0:
    // 0x60a9f0: 0xc182a5c  jal         func_60A970
    ctx->pc = 0x60A9F0u;
    SET_GPR_U32(ctx, 31, 0x60A9F8u);
    ctx->pc = 0x60A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A9F0u;
    // 0x60a9f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A970u, 0x60A9F0u, 0x60A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A9F8u;
label_60a9f8:
    // 0x60a9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60a9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60a9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x60A9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A9FCu;
        // 0x60aa00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60A9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60AA04u;
    // 0x60aa04: 0x0  nop
    ctx->pc = 0x60aa04u;
    // NOP
}
