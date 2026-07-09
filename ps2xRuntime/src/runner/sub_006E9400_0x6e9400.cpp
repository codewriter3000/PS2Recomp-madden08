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

// Function: sub_006E9400
// Address: 0x6e9400 - 0x6e9430
void sub_006E9400_0x6e9400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9400_0x6e9400");
#endif

    switch (ctx->pc) {
        case 0x6e9418u: goto label_6e9418;
        default: break;
    }

    ctx->pc = 0x6e9400u;

    // 0x6e9400: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6e9400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9408: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e9408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e940c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e940cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9410: 0xc1b6dfe  jal         func_6DB7F8
    ctx->pc = 0x6E9410u;
    SET_GPR_U32(ctx, 31, 0x6E9418u);
    ctx->pc = 0x6DB7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB7F8u, 0x6E9410u, 0x6E9418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9418u;
label_6e9418:
    // 0x6e9418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e941c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E941Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E941Cu;
        // 0x6e9420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E941Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9424u;
    // 0x6e9424: 0x0  nop
    ctx->pc = 0x6e9424u;
    // NOP
    // 0x6e9428: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x6e9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6e942c: 0x0  nop
    ctx->pc = 0x6e942cu;
    // NOP
}
