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

// Function: FUN_0035beb8
// Address: 0x35beb8 - 0x35bee0
void FUN_0035beb8_0x35beb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035beb8_0x35beb8");
#endif

    switch (ctx->pc) {
        case 0x35beb8u: goto label_35beb8;
        case 0x35bebcu: goto label_35bebc;
        case 0x35bec0u: goto label_35bec0;
        case 0x35bec4u: goto label_35bec4;
        case 0x35bec8u: goto label_35bec8;
        case 0x35beccu: goto label_35becc;
        case 0x35bed0u: goto label_35bed0;
        case 0x35bed4u: goto label_35bed4;
        case 0x35bed8u: goto label_35bed8;
        case 0x35bedcu: goto label_35bedc;
        default: break;
    }

    ctx->pc = 0x35beb8u;

label_35beb8:
    // 0x35beb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35bebc:
    // 0x35bebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35bec0:
    // 0x35bec0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35bec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35bec4:
    // 0x35bec4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35bec4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35bec8:
    // 0x35bec8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35becc:
    // 0x35becc: 0x40f809  jalr        $v0
label_35bed0:
    if (ctx->pc == 0x35BED0u) {
        ctx->pc = 0x35BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BECCu;
        // 0x35bed0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BED4u;
        goto label_35bed4;
    }
    ctx->pc = 0x35BECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BED4u);
        ctx->pc = 0x35BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BECCu;
        // 0x35bed0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BECCu, 0x35BED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BED4u;
label_35bed4:
    // 0x35bed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35bed8:
    // 0x35bed8: 0x3e00008  jr          $ra
label_35bedc:
    if (ctx->pc == 0x35BEDCu) {
        ctx->pc = 0x35BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BED8u;
        // 0x35bedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35BEE0u;
        goto label_fallthrough_0x35bed8;
    }
    ctx->pc = 0x35BED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BED8u;
        // 0x35bedc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35bed8:
    ctx->pc = 0x35BEE0u;
}
