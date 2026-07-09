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

// Function: sub_00389AD8
// Address: 0x389ad8 - 0x389b08
void sub_00389AD8_0x389ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389AD8_0x389ad8");
#endif

    switch (ctx->pc) {
        case 0x389ad8u: goto label_389ad8;
        case 0x389adcu: goto label_389adc;
        case 0x389ae0u: goto label_389ae0;
        case 0x389ae4u: goto label_389ae4;
        case 0x389ae8u: goto label_389ae8;
        case 0x389aecu: goto label_389aec;
        case 0x389af0u: goto label_389af0;
        case 0x389af4u: goto label_389af4;
        case 0x389af8u: goto label_389af8;
        case 0x389afcu: goto label_389afc;
        case 0x389b00u: goto label_389b00;
        case 0x389b04u: goto label_389b04;
        default: break;
    }

    ctx->pc = 0x389ad8u;

label_389ad8:
    // 0x389ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x389ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_389adc:
    // 0x389adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389ae0:
    // 0x389ae0: 0x8c850068  lw          $a1, 0x68($a0)
    ctx->pc = 0x389ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
label_389ae4:
    // 0x389ae4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389ae8:
    // 0x389ae8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x389ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_389aec:
    // 0x389aec: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x389aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_389af0:
    // 0x389af0: 0x40f809  jalr        $v0
label_389af4:
    if (ctx->pc == 0x389AF4u) {
        ctx->pc = 0x389AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AF0u;
        // 0x389af4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389AF8u;
        goto label_389af8;
    }
    ctx->pc = 0x389AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389AF8u);
        ctx->pc = 0x389AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AF0u;
        // 0x389af4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389AF0u, 0x389AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389AF8u;
label_389af8:
    // 0x389af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389afc:
    // 0x389afc: 0x3e00008  jr          $ra
label_389b00:
    if (ctx->pc == 0x389B00u) {
        ctx->pc = 0x389B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AFCu;
        // 0x389b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389B04u;
        goto label_389b04;
    }
    ctx->pc = 0x389AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389AFCu;
        // 0x389b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389B04u;
label_389b04:
    // 0x389b04: 0x0  nop
    ctx->pc = 0x389b04u;
    // NOP
}
