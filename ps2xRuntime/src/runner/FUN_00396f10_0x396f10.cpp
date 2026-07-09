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

// Function: FUN_00396f10
// Address: 0x396f10 - 0x396f38
void FUN_00396f10_0x396f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396f10_0x396f10");
#endif

    switch (ctx->pc) {
        case 0x396f10u: goto label_396f10;
        case 0x396f14u: goto label_396f14;
        case 0x396f18u: goto label_396f18;
        case 0x396f1cu: goto label_396f1c;
        case 0x396f20u: goto label_396f20;
        case 0x396f24u: goto label_396f24;
        case 0x396f28u: goto label_396f28;
        case 0x396f2cu: goto label_396f2c;
        case 0x396f30u: goto label_396f30;
        case 0x396f34u: goto label_396f34;
        default: break;
    }

    ctx->pc = 0x396f10u;

label_396f10:
    // 0x396f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396f14:
    // 0x396f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396f18:
    // 0x396f18: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x396f18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396f1c:
    // 0x396f1c: 0x85220078  lh          $v0, 0x78($t1)
    ctx->pc = 0x396f1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 120)));
label_396f20:
    // 0x396f20: 0x8d23007c  lw          $v1, 0x7C($t1)
    ctx->pc = 0x396f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 124)));
label_396f24:
    // 0x396f24: 0x60f809  jalr        $v1
label_396f28:
    if (ctx->pc == 0x396F28u) {
        ctx->pc = 0x396F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F24u;
        // 0x396f28: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F2Cu;
        goto label_396f2c;
    }
    ctx->pc = 0x396F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x396F2Cu);
        ctx->pc = 0x396F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F24u;
        // 0x396f28: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F24u, 0x396F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396F2Cu;
label_396f2c:
    // 0x396f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396f30:
    // 0x396f30: 0x3e00008  jr          $ra
label_396f34:
    if (ctx->pc == 0x396F34u) {
        ctx->pc = 0x396F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F30u;
        // 0x396f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F38u;
        goto label_fallthrough_0x396f30;
    }
    ctx->pc = 0x396F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F30u;
        // 0x396f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396f30:
    ctx->pc = 0x396F38u;
}
