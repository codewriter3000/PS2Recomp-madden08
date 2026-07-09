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

// Function: sub_00579230
// Address: 0x579230 - 0x579250
void sub_00579230_0x579230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579230_0x579230");
#endif

    switch (ctx->pc) {
        case 0x579240u: goto label_579240;
        default: break;
    }

    ctx->pc = 0x579230u;

    // 0x579230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x579230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x579234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x579234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x579238: 0xc1d728a  jal         func_75CA28
    ctx->pc = 0x579238u;
    SET_GPR_U32(ctx, 31, 0x579240u);
    ctx->pc = 0x75CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75CA28u, 0x579238u, 0x579240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579240u;
label_579240:
    // 0x579240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579244: 0x3e00008  jr          $ra
    ctx->pc = 0x579244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579244u;
        // 0x579248: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57924Cu;
    // 0x57924c: 0x0  nop
    ctx->pc = 0x57924cu;
    // NOP
}
