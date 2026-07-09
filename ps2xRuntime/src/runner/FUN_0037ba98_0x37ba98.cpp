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

// Function: FUN_0037ba98
// Address: 0x37ba98 - 0x37bac4
void FUN_0037ba98_0x37ba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ba98_0x37ba98");
#endif

    switch (ctx->pc) {
        case 0x37ba98u: goto label_37ba98;
        case 0x37ba9cu: goto label_37ba9c;
        case 0x37baa0u: goto label_37baa0;
        case 0x37baa4u: goto label_37baa4;
        case 0x37baa8u: goto label_37baa8;
        case 0x37baacu: goto label_37baac;
        case 0x37bab0u: goto label_37bab0;
        case 0x37bab4u: goto label_37bab4;
        case 0x37bab8u: goto label_37bab8;
        case 0x37babcu: goto label_37babc;
        case 0x37bac0u: goto label_37bac0;
        default: break;
    }

    ctx->pc = 0x37ba98u;

label_37ba98:
    // 0x37ba98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37ba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37ba9c:
    // 0x37ba9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ba9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37baa0:
    // 0x37baa0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x37baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_37baa4:
    // 0x37baa4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x37baa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37baa8:
    // 0x37baa8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37baa8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37baac:
    // 0x37baac: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37baacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37bab0:
    // 0x37bab0: 0x40f809  jalr        $v0
label_37bab4:
    if (ctx->pc == 0x37BAB4u) {
        ctx->pc = 0x37BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BAB0u;
        // 0x37bab4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BAB8u;
        goto label_37bab8;
    }
    ctx->pc = 0x37BAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37BAB8u);
        ctx->pc = 0x37BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BAB0u;
        // 0x37bab4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BAB0u, 0x37BAB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37BAB8u;
label_37bab8:
    // 0x37bab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37babc:
    // 0x37babc: 0x3e00008  jr          $ra
label_37bac0:
    if (ctx->pc == 0x37BAC0u) {
        ctx->pc = 0x37BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BABCu;
        // 0x37bac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BAC4u;
        goto label_fallthrough_0x37babc;
    }
    ctx->pc = 0x37BABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BABCu;
        // 0x37bac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37babc:
    ctx->pc = 0x37BAC4u;
}
