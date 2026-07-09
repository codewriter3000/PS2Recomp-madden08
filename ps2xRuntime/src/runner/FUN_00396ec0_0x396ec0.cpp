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

// Function: FUN_00396ec0
// Address: 0x396ec0 - 0x396ee8
void FUN_00396ec0_0x396ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396ec0_0x396ec0");
#endif

    switch (ctx->pc) {
        case 0x396ec0u: goto label_396ec0;
        case 0x396ec4u: goto label_396ec4;
        case 0x396ec8u: goto label_396ec8;
        case 0x396eccu: goto label_396ecc;
        case 0x396ed0u: goto label_396ed0;
        case 0x396ed4u: goto label_396ed4;
        case 0x396ed8u: goto label_396ed8;
        case 0x396edcu: goto label_396edc;
        case 0x396ee0u: goto label_396ee0;
        case 0x396ee4u: goto label_396ee4;
        default: break;
    }

    ctx->pc = 0x396ec0u;

label_396ec0:
    // 0x396ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396ec4:
    // 0x396ec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ec8:
    // 0x396ec8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x396ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ecc:
    // 0x396ecc: 0x84660068  lh          $a2, 0x68($v1)
    ctx->pc = 0x396eccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_396ed0:
    // 0x396ed0: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x396ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_396ed4:
    // 0x396ed4: 0x40f809  jalr        $v0
label_396ed8:
    if (ctx->pc == 0x396ED8u) {
        ctx->pc = 0x396ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396ED4u;
        // 0x396ed8: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EDCu;
        goto label_396edc;
    }
    ctx->pc = 0x396ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396EDCu);
        ctx->pc = 0x396ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396ED4u;
        // 0x396ed8: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396ED4u, 0x396EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396EDCu;
label_396edc:
    // 0x396edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396ee0:
    // 0x396ee0: 0x3e00008  jr          $ra
label_396ee4:
    if (ctx->pc == 0x396EE4u) {
        ctx->pc = 0x396EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EE0u;
        // 0x396ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EE8u;
        goto label_fallthrough_0x396ee0;
    }
    ctx->pc = 0x396EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EE0u;
        // 0x396ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396ee0:
    ctx->pc = 0x396EE8u;
}
