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

// Function: sub_0022C8D0
// Address: 0x22c8d0 - 0x22c908
void sub_0022C8D0_0x22c8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C8D0_0x22c8d0");
#endif

    switch (ctx->pc) {
        case 0x22c8ecu: goto label_22c8ec;
        case 0x22c8f8u: goto label_22c8f8;
        default: break;
    }

    ctx->pc = 0x22c8d0u;

    // 0x22c8d0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22c8d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c8d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c8d8: 0x8c434738  lw          $v1, 0x4738($v0)
    ctx->pc = 0x22c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884738u));
    // 0x22c8dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C8DCu;
    {
        const bool branch_taken_0x22c8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8DCu;
        // 0x22c8e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c8dc) {
            ctx->pc = 0x22C8ECu;
            goto label_22c8ec;
        }
    }
    ctx->pc = 0x22C8E4u;
    // 0x22c8e4: 0xc08b0d2  jal         func_22C348
    ctx->pc = 0x22C8E4u;
    SET_GPR_U32(ctx, 31, 0x22C8ECu);
    ctx->pc = 0x22C348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C348u, 0x22C8E4u, 0x22C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C8ECu;
label_22c8ec:
    // 0x22c8ec: 0x8f84db30  lw          $a0, -0x24D0($gp)
    ctx->pc = 0x22c8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957872)));
    // 0x22c8f0: 0xc08b080  jal         func_22C200
    ctx->pc = 0x22C8F0u;
    SET_GPR_U32(ctx, 31, 0x22C8F8u);
    ctx->pc = 0x22C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C8F0u;
    // 0x22c8f4: 0x8f85db38  lw          $a1, -0x24C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C200u, 0x22C8F0u, 0x22C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C8F8u;
label_22c8f8:
    // 0x22c8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8FCu;
        // 0x22c900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C904u;
    // 0x22c904: 0x0  nop
    ctx->pc = 0x22c904u;
    // NOP
}
