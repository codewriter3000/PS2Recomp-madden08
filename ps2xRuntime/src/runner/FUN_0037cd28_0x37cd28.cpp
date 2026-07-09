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

// Function: FUN_0037cd28
// Address: 0x37cd28 - 0x37cd54
void FUN_0037cd28_0x37cd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037cd28_0x37cd28");
#endif

    switch (ctx->pc) {
        case 0x37cd28u: goto label_37cd28;
        case 0x37cd2cu: goto label_37cd2c;
        case 0x37cd30u: goto label_37cd30;
        case 0x37cd34u: goto label_37cd34;
        case 0x37cd38u: goto label_37cd38;
        case 0x37cd3cu: goto label_37cd3c;
        case 0x37cd40u: goto label_37cd40;
        case 0x37cd44u: goto label_37cd44;
        case 0x37cd48u: goto label_37cd48;
        case 0x37cd4cu: goto label_37cd4c;
        case 0x37cd50u: goto label_37cd50;
        default: break;
    }

    ctx->pc = 0x37cd28u;

label_37cd28:
    // 0x37cd28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37cd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37cd2c:
    // 0x37cd2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37cd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37cd30:
    // 0x37cd30: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x37cd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_37cd34:
    // 0x37cd34: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x37cd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_37cd38:
    // 0x37cd38: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37cd38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37cd3c:
    // 0x37cd3c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37cd40:
    // 0x37cd40: 0x40f809  jalr        $v0
label_37cd44:
    if (ctx->pc == 0x37CD44u) {
        ctx->pc = 0x37CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD40u;
        // 0x37cd44: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CD48u;
        goto label_37cd48;
    }
    ctx->pc = 0x37CD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37CD48u);
        ctx->pc = 0x37CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD40u;
        // 0x37cd44: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CD40u, 0x37CD48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37CD48u;
label_37cd48:
    // 0x37cd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37cd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37cd4c:
    // 0x37cd4c: 0x3e00008  jr          $ra
label_37cd50:
    if (ctx->pc == 0x37CD50u) {
        ctx->pc = 0x37CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD4Cu;
        // 0x37cd50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CD54u;
        goto label_fallthrough_0x37cd4c;
    }
    ctx->pc = 0x37CD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD4Cu;
        // 0x37cd50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37cd4c:
    ctx->pc = 0x37CD54u;
}
