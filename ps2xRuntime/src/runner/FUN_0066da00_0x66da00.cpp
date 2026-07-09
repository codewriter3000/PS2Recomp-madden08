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

// Function: FUN_0066da00
// Address: 0x66da00 - 0x66da20
void FUN_0066da00_0x66da00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066da00_0x66da00");
#endif

    switch (ctx->pc) {
        case 0x66da00u: goto label_66da00;
        case 0x66da04u: goto label_66da04;
        case 0x66da08u: goto label_66da08;
        case 0x66da0cu: goto label_66da0c;
        case 0x66da10u: goto label_66da10;
        case 0x66da14u: goto label_66da14;
        case 0x66da18u: goto label_66da18;
        case 0x66da1cu: goto label_66da1c;
        default: break;
    }

    ctx->pc = 0x66da00u;

label_66da00:
    // 0x66da00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66da00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66da04:
    // 0x66da04: 0x8f82a44c  lw          $v0, -0x5BB4($gp)
    ctx->pc = 0x66da04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943820)));
label_66da08:
    // 0x66da08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66da08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66da0c:
    // 0x66da0c: 0x40f809  jalr        $v0
label_66da10:
    if (ctx->pc == 0x66DA10u) {
        ctx->pc = 0x66DA14u;
        goto label_66da14;
    }
    ctx->pc = 0x66DA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66DA14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA0Cu, 0x66DA14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66DA14u;
label_66da14:
    // 0x66da14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66da14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66da18:
    // 0x66da18: 0x3e00008  jr          $ra
label_66da1c:
    if (ctx->pc == 0x66DA1Cu) {
        ctx->pc = 0x66DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA18u;
        // 0x66da1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66DA20u;
        goto label_fallthrough_0x66da18;
    }
    ctx->pc = 0x66DA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA18u;
        // 0x66da1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66da18:
    ctx->pc = 0x66DA20u;
}
