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

// Function: FUN_007f7830
// Address: 0x7f7830 - 0x7f7864
void FUN_007f7830_0x7f7830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7830_0x7f7830");
#endif

    switch (ctx->pc) {
        case 0x7f784cu: goto label_7f784c;
        default: break;
    }

    ctx->pc = 0x7f7830u;

    // 0x7f7830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f7830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f7834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7838: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7f7838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f783c: 0x4820006  bltzl       $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F783Cu;
    {
        const bool branch_taken_0x7f783c = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x7f783c) {
            ctx->pc = 0x7F7840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F783Cu;
            // 0x7f7840: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7858u;
            goto label_7f7858;
        }
    }
    ctx->pc = 0x7F7844u;
    // 0x7f7844: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7F7844u;
    SET_GPR_U32(ctx, 31, 0x7F784Cu);
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7F7844u, 0x7F784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F784Cu;
label_7f784c:
    // 0x7f784c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7f784cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7f7850: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f7850u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7f7854: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7f7854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7f7858:
    // 0x7f7858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f785c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F785Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F785Cu;
        // 0x7f7860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F785Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7864u;
}
