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

// Function: FUN_0066da40
// Address: 0x66da40 - 0x66da60
void FUN_0066da40_0x66da40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066da40_0x66da40");
#endif

    switch (ctx->pc) {
        case 0x66da40u: goto label_66da40;
        case 0x66da44u: goto label_66da44;
        case 0x66da48u: goto label_66da48;
        case 0x66da4cu: goto label_66da4c;
        case 0x66da50u: goto label_66da50;
        case 0x66da54u: goto label_66da54;
        case 0x66da58u: goto label_66da58;
        case 0x66da5cu: goto label_66da5c;
        default: break;
    }

    ctx->pc = 0x66da40u;

label_66da40:
    // 0x66da40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66da40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66da44:
    // 0x66da44: 0x8f82a458  lw          $v0, -0x5BA8($gp)
    ctx->pc = 0x66da44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943832)));
label_66da48:
    // 0x66da48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66da48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66da4c:
    // 0x66da4c: 0x40f809  jalr        $v0
label_66da50:
    if (ctx->pc == 0x66DA50u) {
        ctx->pc = 0x66DA54u;
        goto label_66da54;
    }
    ctx->pc = 0x66DA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66DA54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA4Cu, 0x66DA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66DA54u;
label_66da54:
    // 0x66da54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66da54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66da58:
    // 0x66da58: 0x3e00008  jr          $ra
label_66da5c:
    if (ctx->pc == 0x66DA5Cu) {
        ctx->pc = 0x66DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA58u;
        // 0x66da5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66DA60u;
        goto label_fallthrough_0x66da58;
    }
    ctx->pc = 0x66DA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA58u;
        // 0x66da5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66da58:
    ctx->pc = 0x66DA60u;
}
