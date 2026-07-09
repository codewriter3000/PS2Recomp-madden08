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

// Function: FUN_00396f38
// Address: 0x396f38 - 0x396f60
void FUN_00396f38_0x396f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396f38_0x396f38");
#endif

    switch (ctx->pc) {
        case 0x396f38u: goto label_396f38;
        case 0x396f3cu: goto label_396f3c;
        case 0x396f40u: goto label_396f40;
        case 0x396f44u: goto label_396f44;
        case 0x396f48u: goto label_396f48;
        case 0x396f4cu: goto label_396f4c;
        case 0x396f50u: goto label_396f50;
        case 0x396f54u: goto label_396f54;
        case 0x396f58u: goto label_396f58;
        case 0x396f5cu: goto label_396f5c;
        default: break;
    }

    ctx->pc = 0x396f38u;

label_396f38:
    // 0x396f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396f3c:
    // 0x396f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396f40:
    // 0x396f40: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x396f40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396f44:
    // 0x396f44: 0x85220080  lh          $v0, 0x80($t1)
    ctx->pc = 0x396f44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 128)));
label_396f48:
    // 0x396f48: 0x8d230084  lw          $v1, 0x84($t1)
    ctx->pc = 0x396f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 132)));
label_396f4c:
    // 0x396f4c: 0x60f809  jalr        $v1
label_396f50:
    if (ctx->pc == 0x396F50u) {
        ctx->pc = 0x396F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F4Cu;
        // 0x396f50: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F54u;
        goto label_396f54;
    }
    ctx->pc = 0x396F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x396F54u);
        ctx->pc = 0x396F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F4Cu;
        // 0x396f50: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F4Cu, 0x396F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396F54u;
label_396f54:
    // 0x396f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396f58:
    // 0x396f58: 0x3e00008  jr          $ra
label_396f5c:
    if (ctx->pc == 0x396F5Cu) {
        ctx->pc = 0x396F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F58u;
        // 0x396f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396F60u;
        goto label_fallthrough_0x396f58;
    }
    ctx->pc = 0x396F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396F58u;
        // 0x396f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396f58:
    ctx->pc = 0x396F60u;
}
