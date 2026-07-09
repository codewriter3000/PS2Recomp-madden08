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

// Function: FUN_0066da60
// Address: 0x66da60 - 0x66da80
void FUN_0066da60_0x66da60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066da60_0x66da60");
#endif

    switch (ctx->pc) {
        case 0x66da60u: goto label_66da60;
        case 0x66da64u: goto label_66da64;
        case 0x66da68u: goto label_66da68;
        case 0x66da6cu: goto label_66da6c;
        case 0x66da70u: goto label_66da70;
        case 0x66da74u: goto label_66da74;
        case 0x66da78u: goto label_66da78;
        case 0x66da7cu: goto label_66da7c;
        default: break;
    }

    ctx->pc = 0x66da60u;

label_66da60:
    // 0x66da60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66da60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66da64:
    // 0x66da64: 0x8f82a460  lw          $v0, -0x5BA0($gp)
    ctx->pc = 0x66da64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943840)));
label_66da68:
    // 0x66da68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66da68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66da6c:
    // 0x66da6c: 0x40f809  jalr        $v0
label_66da70:
    if (ctx->pc == 0x66DA70u) {
        ctx->pc = 0x66DA74u;
        goto label_66da74;
    }
    ctx->pc = 0x66DA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66DA74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA6Cu, 0x66DA74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66DA74u;
label_66da74:
    // 0x66da74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66da74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66da78:
    // 0x66da78: 0x3e00008  jr          $ra
label_66da7c:
    if (ctx->pc == 0x66DA7Cu) {
        ctx->pc = 0x66DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA78u;
        // 0x66da7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66DA80u;
        goto label_fallthrough_0x66da78;
    }
    ctx->pc = 0x66DA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA78u;
        // 0x66da7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66da78:
    ctx->pc = 0x66DA80u;
}
