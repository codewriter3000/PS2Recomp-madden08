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

// Function: FUN_0066da20
// Address: 0x66da20 - 0x66da40
void FUN_0066da20_0x66da20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066da20_0x66da20");
#endif

    switch (ctx->pc) {
        case 0x66da20u: goto label_66da20;
        case 0x66da24u: goto label_66da24;
        case 0x66da28u: goto label_66da28;
        case 0x66da2cu: goto label_66da2c;
        case 0x66da30u: goto label_66da30;
        case 0x66da34u: goto label_66da34;
        case 0x66da38u: goto label_66da38;
        case 0x66da3cu: goto label_66da3c;
        default: break;
    }

    ctx->pc = 0x66da20u;

label_66da20:
    // 0x66da20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66da20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66da24:
    // 0x66da24: 0x8f82a454  lw          $v0, -0x5BAC($gp)
    ctx->pc = 0x66da24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943828)));
label_66da28:
    // 0x66da28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66da28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66da2c:
    // 0x66da2c: 0x40f809  jalr        $v0
label_66da30:
    if (ctx->pc == 0x66DA30u) {
        ctx->pc = 0x66DA34u;
        goto label_66da34;
    }
    ctx->pc = 0x66DA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66DA34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA2Cu, 0x66DA34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66DA34u;
label_66da34:
    // 0x66da34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66da34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66da38:
    // 0x66da38: 0x3e00008  jr          $ra
label_66da3c:
    if (ctx->pc == 0x66DA3Cu) {
        ctx->pc = 0x66DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA38u;
        // 0x66da3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66DA40u;
        goto label_fallthrough_0x66da38;
    }
    ctx->pc = 0x66DA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA38u;
        // 0x66da3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66da38:
    ctx->pc = 0x66DA40u;
}
