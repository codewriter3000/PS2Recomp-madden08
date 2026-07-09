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

// Function: sub_0058CD78
// Address: 0x58cd78 - 0x58cda0
void sub_0058CD78_0x58cd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CD78_0x58cd78");
#endif

    switch (ctx->pc) {
        case 0x58cd88u: goto label_58cd88;
        default: break;
    }

    ctx->pc = 0x58cd78u;

    // 0x58cd78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58cd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58cd7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58cd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58cd80: 0xc163220  jal         func_58C880
    ctx->pc = 0x58CD80u;
    SET_GPR_U32(ctx, 31, 0x58CD88u);
    ctx->pc = 0x58C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C880u, 0x58CD80u, 0x58CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CD88u;
label_58cd88:
    // 0x58cd88: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58CD88u;
    {
        const bool branch_taken_0x58cd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58cd88) {
            ctx->pc = 0x58CD8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58CD88u;
            // 0x58cd8c: 0xa040003c  sb          $zero, 0x3C($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58CD90u;
            goto label_58cd90;
        }
    }
    ctx->pc = 0x58CD90u;
label_58cd90:
    // 0x58cd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58cd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58cd94: 0x3e00008  jr          $ra
    ctx->pc = 0x58CD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CD94u;
        // 0x58cd98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CD9Cu;
    // 0x58cd9c: 0x0  nop
    ctx->pc = 0x58cd9cu;
    // NOP
}
