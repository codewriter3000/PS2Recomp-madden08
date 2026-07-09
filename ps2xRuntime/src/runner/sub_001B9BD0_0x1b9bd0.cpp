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

// Function: sub_001B9BD0
// Address: 0x1b9bd0 - 0x1b9c00
void sub_001B9BD0_0x1b9bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9BD0_0x1b9bd0");
#endif

    switch (ctx->pc) {
        case 0x1b9bf0u: goto label_1b9bf0;
        default: break;
    }

    ctx->pc = 0x1b9bd0u;

    // 0x1b9bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9bd4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1b9bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1b9bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9bdc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x1b9bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1b9be0: 0x2484f080  addiu       $a0, $a0, -0xF80
    ctx->pc = 0x1b9be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963328));
    // 0x1b9be4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b9be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9be8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B9BE8u;
    SET_GPR_U32(ctx, 31, 0x1B9BF0u);
    ctx->pc = 0x1B9BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9BE8u;
    // 0x1b9bec: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B9BE8u, 0x1B9BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BF0u;
label_1b9bf0:
    // 0x1b9bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9BF4u;
        // 0x1b9bf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9BFCu;
    // 0x1b9bfc: 0x0  nop
    ctx->pc = 0x1b9bfcu;
    // NOP
}
