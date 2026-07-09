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

// Function: sub_006CB7D8
// Address: 0x6cb7d8 - 0x6cb800
void sub_006CB7D8_0x6cb7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB7D8_0x6cb7d8");
#endif

    switch (ctx->pc) {
        case 0x6cb7f0u: goto label_6cb7f0;
        default: break;
    }

    ctx->pc = 0x6cb7d8u;

    // 0x6cb7d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cb7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cb7dc: 0x9382bdd6  lbu         $v0, -0x422A($gp)
    ctx->pc = 0x6cb7dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950358)));
    // 0x6cb7e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CB7E0u;
    {
        const bool branch_taken_0x6cb7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB7E0u;
        // 0x6cb7e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb7e0) {
            ctx->pc = 0x6CB7F0u;
            goto label_6cb7f0;
        }
    }
    ctx->pc = 0x6CB7E8u;
    // 0x6cb7e8: 0xc1b2d24  jal         func_6CB490
    ctx->pc = 0x6CB7E8u;
    SET_GPR_U32(ctx, 31, 0x6CB7F0u);
    ctx->pc = 0x6CB7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB7E8u;
    // 0x6cb7ec: 0xa380bdd6  sb          $zero, -0x422A($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950358), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB490u, 0x6CB7E8u, 0x6CB7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB7F0u;
label_6cb7f0:
    // 0x6cb7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB7F4u;
        // 0x6cb7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB7FCu;
    // 0x6cb7fc: 0x0  nop
    ctx->pc = 0x6cb7fcu;
    // NOP
}
