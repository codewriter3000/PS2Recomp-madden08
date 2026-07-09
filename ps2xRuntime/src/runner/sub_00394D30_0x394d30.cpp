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

// Function: sub_00394D30
// Address: 0x394d30 - 0x394d60
void sub_00394D30_0x394d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394D30_0x394d30");
#endif

    switch (ctx->pc) {
        case 0x394d30u: goto label_394d30;
        case 0x394d34u: goto label_394d34;
        case 0x394d38u: goto label_394d38;
        case 0x394d3cu: goto label_394d3c;
        case 0x394d40u: goto label_394d40;
        case 0x394d44u: goto label_394d44;
        case 0x394d48u: goto label_394d48;
        case 0x394d4cu: goto label_394d4c;
        case 0x394d50u: goto label_394d50;
        case 0x394d54u: goto label_394d54;
        case 0x394d58u: goto label_394d58;
        case 0x394d5cu: goto label_394d5c;
        default: break;
    }

    ctx->pc = 0x394d30u;

label_394d30:
    // 0x394d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x394d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_394d34:
    // 0x394d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394d38:
    // 0x394d38: 0x8c850030  lw          $a1, 0x30($a0)
    ctx->pc = 0x394d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_394d3c:
    // 0x394d3c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x394d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394d40:
    // 0x394d40: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x394d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_394d44:
    // 0x394d44: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x394d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_394d48:
    // 0x394d48: 0x40f809  jalr        $v0
label_394d4c:
    if (ctx->pc == 0x394D4Cu) {
        ctx->pc = 0x394D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D48u;
        // 0x394d4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D50u;
        goto label_394d50;
    }
    ctx->pc = 0x394D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394D50u);
        ctx->pc = 0x394D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D48u;
        // 0x394d4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394D48u, 0x394D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394D50u;
label_394d50:
    // 0x394d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394d54:
    // 0x394d54: 0x3e00008  jr          $ra
label_394d58:
    if (ctx->pc == 0x394D58u) {
        ctx->pc = 0x394D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D54u;
        // 0x394d58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D5Cu;
        goto label_394d5c;
    }
    ctx->pc = 0x394D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D54u;
        // 0x394d58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394D5Cu;
label_394d5c:
    // 0x394d5c: 0x0  nop
    ctx->pc = 0x394d5cu;
    // NOP
}
