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

// Function: sub_001C38E8
// Address: 0x1c38e8 - 0x1c3918
void sub_001C38E8_0x1c38e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C38E8_0x1c38e8");
#endif

    switch (ctx->pc) {
        case 0x1c3908u: goto label_1c3908;
        default: break;
    }

    ctx->pc = 0x1c38e8u;

    // 0x1c38e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c38e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c38ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1c38ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1c38f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c38f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c38f4: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x1c38f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x1c38f8: 0x2484f120  addiu       $a0, $a0, -0xEE0
    ctx->pc = 0x1c38f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963488));
    // 0x1c38fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c38fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3900: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C3900u;
    SET_GPR_U32(ctx, 31, 0x1C3908u);
    ctx->pc = 0x1C3904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3900u;
    // 0x1c3904: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C3900u, 0x1C3908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3908u;
label_1c3908:
    // 0x1c3908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c3908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c390c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C390Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C390Cu;
        // 0x1c3910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C390Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3914u;
    // 0x1c3914: 0x0  nop
    ctx->pc = 0x1c3914u;
    // NOP
}
