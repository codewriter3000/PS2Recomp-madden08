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

// Function: FUN_00257068
// Address: 0x257068 - 0x257098
void FUN_00257068_0x257068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00257068_0x257068");
#endif

    switch (ctx->pc) {
        case 0x257084u: goto label_257084;
        case 0x25708cu: goto label_25708c;
        default: break;
    }

    ctx->pc = 0x257068u;

    // 0x257068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25706c: 0x9383e74e  lbu         $v1, -0x18B2($gp)
    ctx->pc = 0x25706cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960974)));
    // 0x257070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x257070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x257074: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x257074u;
    {
        const bool branch_taken_0x257074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x257078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257074u;
        // 0x257078: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257074) {
            ctx->pc = 0x257084u;
            goto label_257084;
        }
    }
    ctx->pc = 0x25707Cu;
    // 0x25707c: 0xc1050d0  jal         func_414340
    ctx->pc = 0x25707Cu;
    SET_GPR_U32(ctx, 31, 0x257084u);
    ctx->pc = 0x414340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414340u, 0x25707Cu, 0x257084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257084u;
label_257084:
    // 0x257084: 0xc0891fc  jal         func_2247F0
    ctx->pc = 0x257084u;
    SET_GPR_U32(ctx, 31, 0x25708Cu);
    ctx->pc = 0x2247F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2247F0u, 0x257084u, 0x25708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25708Cu;
label_25708c:
    // 0x25708c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25708cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257090: 0x3e00008  jr          $ra
    ctx->pc = 0x257090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257090u;
        // 0x257094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257098u;
}
