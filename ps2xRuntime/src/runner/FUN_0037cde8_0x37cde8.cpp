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

// Function: FUN_0037cde8
// Address: 0x37cde8 - 0x37ce14
void FUN_0037cde8_0x37cde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037cde8_0x37cde8");
#endif

    switch (ctx->pc) {
        case 0x37cde8u: goto label_37cde8;
        case 0x37cdecu: goto label_37cdec;
        case 0x37cdf0u: goto label_37cdf0;
        case 0x37cdf4u: goto label_37cdf4;
        case 0x37cdf8u: goto label_37cdf8;
        case 0x37cdfcu: goto label_37cdfc;
        case 0x37ce00u: goto label_37ce00;
        case 0x37ce04u: goto label_37ce04;
        case 0x37ce08u: goto label_37ce08;
        case 0x37ce0cu: goto label_37ce0c;
        case 0x37ce10u: goto label_37ce10;
        default: break;
    }

    ctx->pc = 0x37cde8u;

label_37cde8:
    // 0x37cde8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37cde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37cdec:
    // 0x37cdec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37cdecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37cdf0:
    // 0x37cdf0: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x37cdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_37cdf4:
    // 0x37cdf4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x37cdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
label_37cdf8:
    // 0x37cdf8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37cdf8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37cdfc:
    // 0x37cdfc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37cdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37ce00:
    // 0x37ce00: 0x40f809  jalr        $v0
label_37ce04:
    if (ctx->pc == 0x37CE04u) {
        ctx->pc = 0x37CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CE00u;
        // 0x37ce04: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CE08u;
        goto label_37ce08;
    }
    ctx->pc = 0x37CE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37CE08u);
        ctx->pc = 0x37CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CE00u;
        // 0x37ce04: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CE00u, 0x37CE08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37CE08u;
label_37ce08:
    // 0x37ce08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ce08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37ce0c:
    // 0x37ce0c: 0x3e00008  jr          $ra
label_37ce10:
    if (ctx->pc == 0x37CE10u) {
        ctx->pc = 0x37CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CE0Cu;
        // 0x37ce10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CE14u;
        goto label_fallthrough_0x37ce0c;
    }
    ctx->pc = 0x37CE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CE0Cu;
        // 0x37ce10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37ce0c:
    ctx->pc = 0x37CE14u;
}
