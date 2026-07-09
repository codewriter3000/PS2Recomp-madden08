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

// Function: FUN_00396ee8
// Address: 0x396ee8 - 0x396f10
void FUN_00396ee8_0x396ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396ee8_0x396ee8");
#endif

    switch (ctx->pc) {
        case 0x396ee8u: goto label_396ee8;
        case 0x396eecu: goto label_396eec;
        case 0x396ef0u: goto label_396ef0;
        case 0x396ef4u: goto label_396ef4;
        case 0x396ef8u: goto label_396ef8;
        case 0x396efcu: goto label_396efc;
        case 0x396f00u: goto label_396f00;
        case 0x396f04u: goto label_396f04;
        case 0x396f08u: goto label_396f08;
        case 0x396f0cu: goto label_396f0c;
        default: break;
    }

    ctx->pc = 0x396ee8u;

label_396ee8:
    // 0x396ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396eec:
    // 0x396eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ef0:
    // 0x396ef0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x396ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ef4:
    // 0x396ef4: 0x84660070  lh          $a2, 0x70($v1)
    ctx->pc = 0x396ef4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_396ef8:
    // 0x396ef8: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x396ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_396efc:
    // 0x396efc: 0x40f809  jalr        $v0
label_396f00:
    if (ctx->pc == 0x396F00u) {
        ctx->pc = 0x396F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EFCu;
        // 0x396f00: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F04u;
        goto label_396f04;
    }
    ctx->pc = 0x396EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396F04u);
        ctx->pc = 0x396F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EFCu;
        // 0x396f00: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EFCu, 0x396F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396F04u;
label_396f04:
    // 0x396f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396f08:
    // 0x396f08: 0x3e00008  jr          $ra
label_396f0c:
    if (ctx->pc == 0x396F0Cu) {
        ctx->pc = 0x396F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F08u;
        // 0x396f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F10u;
        goto label_fallthrough_0x396f08;
    }
    ctx->pc = 0x396F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F08u;
        // 0x396f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396f08:
    ctx->pc = 0x396F10u;
}
