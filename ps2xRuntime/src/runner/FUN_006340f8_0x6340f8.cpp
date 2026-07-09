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

// Function: FUN_006340f8
// Address: 0x6340f8 - 0x634120
void FUN_006340f8_0x6340f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006340f8_0x6340f8");
#endif

    switch (ctx->pc) {
        case 0x634110u: goto label_634110;
        default: break;
    }

    ctx->pc = 0x6340f8u;

    // 0x6340f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6340f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6340fc: 0x8f849ea8  lw          $a0, -0x6158($gp)
    ctx->pc = 0x6340fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942376)));
    // 0x634100: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x634100u;
    {
        const bool branch_taken_0x634100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x634104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634100u;
        // 0x634104: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634100) {
            ctx->pc = 0x634114u;
            goto label_634114;
        }
    }
    ctx->pc = 0x634108u;
    // 0x634108: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x634108u;
    SET_GPR_U32(ctx, 31, 0x634110u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x634108u, 0x634110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634110u;
label_634110:
    // 0x634110: 0xaf809ea8  sw          $zero, -0x6158($gp)
    ctx->pc = 0x634110u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942376), GPR_U32(ctx, 0));
label_634114:
    // 0x634114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x634114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634118: 0x3e00008  jr          $ra
    ctx->pc = 0x634118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634118u;
        // 0x63411c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634120u;
}
