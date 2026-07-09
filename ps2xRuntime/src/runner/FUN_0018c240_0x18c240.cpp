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

// Function: FUN_0018c240
// Address: 0x18c240 - 0x18c260
void FUN_0018c240_0x18c240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018c240_0x18c240");
#endif

    switch (ctx->pc) {
        case 0x18c254u: goto label_18c254;
        default: break;
    }

    ctx->pc = 0x18c240u;

    // 0x18c240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18c240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18c244: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C244u;
    {
        const bool branch_taken_0x18c244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C244u;
        // 0x18c248: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c244) {
            ctx->pc = 0x18C254u;
            goto label_18c254;
        }
    }
    ctx->pc = 0x18C24Cu;
    // 0x18c24c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x18C24Cu;
    SET_GPR_U32(ctx, 31, 0x18C254u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x18C24Cu, 0x18C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C254u;
label_18c254:
    // 0x18c254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18c254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c258: 0x3e00008  jr          $ra
    ctx->pc = 0x18C258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C258u;
        // 0x18c25c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C260u;
}
