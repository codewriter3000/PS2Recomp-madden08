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

// Function: sub_001EDB00
// Address: 0x1edb00 - 0x1edb40
void sub_001EDB00_0x1edb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDB00_0x1edb00");
#endif

    switch (ctx->pc) {
        case 0x1edb10u: goto label_1edb10;
        case 0x1edb20u: goto label_1edb20;
        case 0x1edb30u: goto label_1edb30;
        default: break;
    }

    ctx->pc = 0x1edb00u;

    // 0x1edb00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1edb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1edb04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1edb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1edb08: 0xc07aa24  jal         func_1EA890
    ctx->pc = 0x1EDB08u;
    SET_GPR_U32(ctx, 31, 0x1EDB10u);
    ctx->pc = 0x1EA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA890u, 0x1EDB08u, 0x1EDB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB10u;
label_1edb10:
    // 0x1edb10: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EDB10u;
    {
        const bool branch_taken_0x1edb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB10u;
        // 0x1edb14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edb10) {
            ctx->pc = 0x1EDB34u;
            goto label_1edb34;
        }
    }
    ctx->pc = 0x1EDB18u;
    // 0x1edb18: 0xc07aa42  jal         func_1EA908
    ctx->pc = 0x1EDB18u;
    SET_GPR_U32(ctx, 31, 0x1EDB20u);
    ctx->pc = 0x1EA908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA908u, 0x1EDB18u, 0x1EDB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB20u;
label_1edb20:
    // 0x1edb20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDB20u;
    {
        const bool branch_taken_0x1edb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB20u;
        // 0x1edb24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edb20) {
            ctx->pc = 0x1EDB34u;
            goto label_1edb34;
        }
    }
    ctx->pc = 0x1EDB28u;
    // 0x1edb28: 0xc07aa64  jal         func_1EA990
    ctx->pc = 0x1EDB28u;
    SET_GPR_U32(ctx, 31, 0x1EDB30u);
    ctx->pc = 0x1EA990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA990u, 0x1EDB28u, 0x1EDB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB30u;
label_1edb30:
    // 0x1edb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1edb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1edb34:
    // 0x1edb34: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB34u;
        // 0x1edb38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDB3Cu;
    // 0x1edb3c: 0x0  nop
    ctx->pc = 0x1edb3cu;
    // NOP
}
