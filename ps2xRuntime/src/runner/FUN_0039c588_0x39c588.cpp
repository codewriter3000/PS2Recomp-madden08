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

// Function: FUN_0039c588
// Address: 0x39c588 - 0x39c5b4
void FUN_0039c588_0x39c588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c588_0x39c588");
#endif

    switch (ctx->pc) {
        case 0x39c5a0u: goto label_39c5a0;
        case 0x39c5a8u: goto label_39c5a8;
        default: break;
    }

    ctx->pc = 0x39c588u;

    // 0x39c588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c58c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c590: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39C590u;
    {
        const bool branch_taken_0x39c590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C590u;
        // 0x39c594: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c590) {
            ctx->pc = 0x39C5A0u;
            goto label_39c5a0;
        }
    }
    ctx->pc = 0x39C598u;
    // 0x39c598: 0xc0e712a  jal         func_39C4A8
    ctx->pc = 0x39C598u;
    SET_GPR_U32(ctx, 31, 0x39C5A0u);
    ctx->pc = 0x39C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C598u;
    // 0x39c59c: 0x8f8439a8  lw          $a0, 0x39A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C4A8u, 0x39C598u, 0x39C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C5A0u;
label_39c5a0:
    // 0x39c5a0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C5A0u;
    SET_GPR_U32(ctx, 31, 0x39C5A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C5A0u, 0x39C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C5A8u;
label_39c5a8:
    // 0x39c5a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x39C5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5ACu;
        // 0x39c5b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C5B4u;
}
