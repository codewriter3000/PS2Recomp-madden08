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

// Function: sub_008464E0
// Address: 0x8464e0 - 0x846518
void sub_008464E0_0x8464e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008464E0_0x8464e0");
#endif

    switch (ctx->pc) {
        case 0x846508u: goto label_846508;
        default: break;
    }

    ctx->pc = 0x8464e0u;

    // 0x8464e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8464e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8464e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8464e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8464e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8464e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8464ec: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8464ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8464f0: 0xa7825b6c  sh          $v0, 0x5B6C($gp)
    ctx->pc = 0x8464f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23404), (uint16_t)GPR_U32(ctx, 2));
    // 0x8464f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8464f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8464f8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x8464f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8464fc: 0xaf835b70  sw          $v1, 0x5B70($gp)
    ctx->pc = 0x8464fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23408), GPR_U32(ctx, 3));
    // 0x846500: 0xc211946  jal         func_846518
    ctx->pc = 0x846500u;
    SET_GPR_U32(ctx, 31, 0x846508u);
    ctx->pc = 0x846504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846500u;
    // 0x846504: 0xa7805b74  sh          $zero, 0x5B74($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846518u, 0x846500u, 0x846508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x846508u;
label_846508:
    // 0x846508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x846508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x84650c: 0x3e00008  jr          $ra
    ctx->pc = 0x84650Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84650Cu;
        // 0x846510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84650Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846514u;
    // 0x846514: 0x0  nop
    ctx->pc = 0x846514u;
    // NOP
}
