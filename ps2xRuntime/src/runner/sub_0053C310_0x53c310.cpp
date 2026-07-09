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

// Function: sub_0053C310
// Address: 0x53c310 - 0x53c348
void sub_0053C310_0x53c310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053C310_0x53c310");
#endif

    switch (ctx->pc) {
        case 0x53c320u: goto label_53c320;
        case 0x53c334u: goto label_53c334;
        default: break;
    }

    ctx->pc = 0x53c310u;

    // 0x53c310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53c314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53c314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53c318: 0xc14f142  jal         func_53C508
    ctx->pc = 0x53C318u;
    SET_GPR_U32(ctx, 31, 0x53C320u);
    ctx->pc = 0x53C508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C508u, 0x53C318u, 0x53C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C320u;
label_53c320:
    // 0x53c320: 0x8f848e14  lw          $a0, -0x71EC($gp)
    ctx->pc = 0x53c320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c324: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53C324u;
    {
        const bool branch_taken_0x53c324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C324u;
        // 0x53c328: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c324) {
            ctx->pc = 0x53C33Cu;
            goto label_53c33c;
        }
    }
    ctx->pc = 0x53C32Cu;
    // 0x53c32c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x53C32Cu;
    SET_GPR_U32(ctx, 31, 0x53C334u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x53C32Cu, 0x53C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C334u;
label_53c334:
    // 0x53c334: 0xaf808e14  sw          $zero, -0x71EC($gp)
    ctx->pc = 0x53c334u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938132), GPR_U32(ctx, 0));
    // 0x53c338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53c338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_53c33c:
    // 0x53c33c: 0x3e00008  jr          $ra
    ctx->pc = 0x53C33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C33Cu;
        // 0x53c340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C344u;
    // 0x53c344: 0x0  nop
    ctx->pc = 0x53c344u;
    // NOP
}
