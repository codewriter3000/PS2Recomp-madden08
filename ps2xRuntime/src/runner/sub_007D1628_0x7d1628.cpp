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

// Function: sub_007D1628
// Address: 0x7d1628 - 0x7d1658
void sub_007D1628_0x7d1628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1628_0x7d1628");
#endif

    switch (ctx->pc) {
        case 0x7d1640u: goto label_7d1640;
        case 0x7d1648u: goto label_7d1648;
        default: break;
    }

    ctx->pc = 0x7d1628u;

    // 0x7d1628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d1628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d162c: 0x8f84598c  lw          $a0, 0x598C($gp)
    ctx->pc = 0x7d162cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
    // 0x7d1630: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D1630u;
    {
        const bool branch_taken_0x7d1630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1630u;
        // 0x7d1634: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1630) {
            ctx->pc = 0x7D1648u;
            goto label_7d1648;
        }
    }
    ctx->pc = 0x7D1638u;
    // 0x7d1638: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D1638u;
    SET_GPR_U32(ctx, 31, 0x7D1640u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D1638u, 0x7D1640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1640u;
label_7d1640:
    // 0x7d1640: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D1640u;
    SET_GPR_U32(ctx, 31, 0x7D1648u);
    ctx->pc = 0x7D1644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1640u;
    // 0x7d1644: 0x8f845998  lw          $a0, 0x5998($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22936)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D1640u, 0x7D1648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1648u;
label_7d1648:
    // 0x7d1648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d164c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D164Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D164Cu;
        // 0x7d1650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D164Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1654u;
    // 0x7d1654: 0x0  nop
    ctx->pc = 0x7d1654u;
    // NOP
}
