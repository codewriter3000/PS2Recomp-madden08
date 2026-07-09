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

// Function: sub_007C6DB8
// Address: 0x7c6db8 - 0x7c6de0
void sub_007C6DB8_0x7c6db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C6DB8_0x7c6db8");
#endif

    switch (ctx->pc) {
        case 0x7c6db8u: goto label_7c6db8;
        case 0x7c6dbcu: goto label_7c6dbc;
        case 0x7c6dc0u: goto label_7c6dc0;
        case 0x7c6dc4u: goto label_7c6dc4;
        case 0x7c6dc8u: goto label_7c6dc8;
        case 0x7c6dccu: goto label_7c6dcc;
        case 0x7c6dd0u: goto label_7c6dd0;
        case 0x7c6dd4u: goto label_7c6dd4;
        case 0x7c6dd8u: goto label_7c6dd8;
        case 0x7c6ddcu: goto label_7c6ddc;
        default: break;
    }

    ctx->pc = 0x7c6db8u;

label_7c6db8:
    // 0x7c6db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c6db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c6dbc:
    // 0x7c6dbc: 0x8f821c98  lw          $v0, 0x1C98($gp)
    ctx->pc = 0x7c6dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7320)));
label_7c6dc0:
    // 0x7c6dc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7c6dc4:
    if (ctx->pc == 0x7C6DC4u) {
        ctx->pc = 0x7C6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DC0u;
        // 0x7c6dc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6DC8u;
        goto label_7c6dc8;
    }
    ctx->pc = 0x7C6DC0u;
    {
        const bool branch_taken_0x7c6dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DC0u;
        // 0x7c6dc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6dc0) {
            ctx->pc = 0x7C6DD0u;
            goto label_7c6dd0;
        }
    }
    ctx->pc = 0x7C6DC8u;
label_7c6dc8:
    // 0x7c6dc8: 0x40f809  jalr        $v0
label_7c6dcc:
    if (ctx->pc == 0x7C6DCCu) {
        ctx->pc = 0x7C6DD0u;
        goto label_7c6dd0;
    }
    ctx->pc = 0x7C6DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6DD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6DC8u, 0x7C6DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6DD0u;
label_7c6dd0:
    // 0x7c6dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6dd4:
    // 0x7c6dd4: 0x3e00008  jr          $ra
label_7c6dd8:
    if (ctx->pc == 0x7C6DD8u) {
        ctx->pc = 0x7C6DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DD4u;
        // 0x7c6dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6DDCu;
        goto label_7c6ddc;
    }
    ctx->pc = 0x7C6DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6DD4u;
        // 0x7c6dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6DDCu;
label_7c6ddc:
    // 0x7c6ddc: 0x0  nop
    ctx->pc = 0x7c6ddcu;
    // NOP
}
