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

// Function: sub_00524F28
// Address: 0x524f28 - 0x524f48
void sub_00524F28_0x524f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00524F28_0x524f28");
#endif

    switch (ctx->pc) {
        case 0x524f38u: goto label_524f38;
        default: break;
    }

    ctx->pc = 0x524f28u;

    // 0x524f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x524f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x524f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524f30: 0xc129814  jal         func_4A6050
    ctx->pc = 0x524F30u;
    SET_GPR_U32(ctx, 31, 0x524F38u);
    ctx->pc = 0x524F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524F30u;
    // 0x524f34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x524F30u, 0x524F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524F38u;
label_524f38:
    // 0x524f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x524F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524F3Cu;
        // 0x524f40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524F44u;
    // 0x524f44: 0x0  nop
    ctx->pc = 0x524f44u;
    // NOP
}
