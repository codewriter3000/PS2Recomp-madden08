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

// Function: FUN_0066d5c0
// Address: 0x66d5c0 - 0x66d5e0
void FUN_0066d5c0_0x66d5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d5c0_0x66d5c0");
#endif

    switch (ctx->pc) {
        case 0x66d5c0u: goto label_66d5c0;
        case 0x66d5c4u: goto label_66d5c4;
        case 0x66d5c8u: goto label_66d5c8;
        case 0x66d5ccu: goto label_66d5cc;
        case 0x66d5d0u: goto label_66d5d0;
        case 0x66d5d4u: goto label_66d5d4;
        case 0x66d5d8u: goto label_66d5d8;
        case 0x66d5dcu: goto label_66d5dc;
        default: break;
    }

    ctx->pc = 0x66d5c0u;

label_66d5c0:
    // 0x66d5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66d5c4:
    // 0x66d5c4: 0x8f82a41c  lw          $v0, -0x5BE4($gp)
    ctx->pc = 0x66d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943772)));
label_66d5c8:
    // 0x66d5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66d5cc:
    // 0x66d5cc: 0x40f809  jalr        $v0
label_66d5d0:
    if (ctx->pc == 0x66D5D0u) {
        ctx->pc = 0x66D5D4u;
        goto label_66d5d4;
    }
    ctx->pc = 0x66D5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66D5D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D5CCu, 0x66D5D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66D5D4u;
label_66d5d4:
    // 0x66d5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d5d8:
    // 0x66d5d8: 0x3e00008  jr          $ra
label_66d5dc:
    if (ctx->pc == 0x66D5DCu) {
        ctx->pc = 0x66D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D5D8u;
        // 0x66d5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D5E0u;
        goto label_fallthrough_0x66d5d8;
    }
    ctx->pc = 0x66D5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D5D8u;
        // 0x66d5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66d5d8:
    ctx->pc = 0x66D5E0u;
}
