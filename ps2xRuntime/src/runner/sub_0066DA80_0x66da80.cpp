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

// Function: sub_0066DA80
// Address: 0x66da80 - 0x66daa8
void sub_0066DA80_0x66da80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DA80_0x66da80");
#endif

    switch (ctx->pc) {
        case 0x66da80u: goto label_66da80;
        case 0x66da84u: goto label_66da84;
        case 0x66da88u: goto label_66da88;
        case 0x66da8cu: goto label_66da8c;
        case 0x66da90u: goto label_66da90;
        case 0x66da94u: goto label_66da94;
        case 0x66da98u: goto label_66da98;
        case 0x66da9cu: goto label_66da9c;
        case 0x66daa0u: goto label_66daa0;
        case 0x66daa4u: goto label_66daa4;
        default: break;
    }

    ctx->pc = 0x66da80u;

label_66da80:
    // 0x66da80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66da80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66da84:
    // 0x66da84: 0x8f82a464  lw          $v0, -0x5B9C($gp)
    ctx->pc = 0x66da84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943844)));
label_66da88:
    // 0x66da88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66da88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66da8c:
    // 0x66da8c: 0x40f809  jalr        $v0
label_66da90:
    if (ctx->pc == 0x66DA90u) {
        ctx->pc = 0x66DA94u;
        goto label_66da94;
    }
    ctx->pc = 0x66DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66DA94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA8Cu, 0x66DA94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66DA94u;
label_66da94:
    // 0x66da94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66da94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66da98:
    // 0x66da98: 0x3e00008  jr          $ra
label_66da9c:
    if (ctx->pc == 0x66DA9Cu) {
        ctx->pc = 0x66DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA98u;
        // 0x66da9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66DAA0u;
        goto label_66daa0;
    }
    ctx->pc = 0x66DA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DA98u;
        // 0x66da9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DAA0u;
label_66daa0:
    // 0x66daa0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x66daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_66daa4:
    // 0x66daa4: 0x0  nop
    ctx->pc = 0x66daa4u;
    // NOP
}
