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

// Function: FUN_00243210
// Address: 0x243210 - 0x243240
void FUN_00243210_0x243210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00243210_0x243210");
#endif

    switch (ctx->pc) {
        case 0x24322cu: goto label_24322c;
        case 0x243234u: goto label_243234;
        default: break;
    }

    ctx->pc = 0x243210u;

    // 0x243210: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x243210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x243214: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x243214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x243218: 0x8c434bd0  lw          $v1, 0x4BD0($v0)
    ctx->pc = 0x243218u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884BD0u));
    // 0x24321c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24321Cu;
    {
        const bool branch_taken_0x24321c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x243220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24321Cu;
        // 0x243220: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24321c) {
            ctx->pc = 0x24322Cu;
            goto label_24322c;
        }
    }
    ctx->pc = 0x243224u;
    // 0x243224: 0xc090c6e  jal         func_2431B8
    ctx->pc = 0x243224u;
    SET_GPR_U32(ctx, 31, 0x24322Cu);
    ctx->pc = 0x2431B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2431B8u, 0x243224u, 0x24322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24322Cu;
label_24322c:
    // 0x24322c: 0xc090c26  jal         func_243098
    ctx->pc = 0x24322Cu;
    SET_GPR_U32(ctx, 31, 0x243234u);
    ctx->pc = 0x243098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243098u, 0x24322Cu, 0x243234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243234u;
label_243234:
    // 0x243234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x243234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243238: 0x3e00008  jr          $ra
    ctx->pc = 0x243238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243238u;
        // 0x24323c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243240u;
}
