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

// Function: sub_003925D8
// Address: 0x3925d8 - 0x392608
void sub_003925D8_0x3925d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003925D8_0x3925d8");
#endif

    switch (ctx->pc) {
        case 0x3925d8u: goto label_3925d8;
        case 0x3925dcu: goto label_3925dc;
        case 0x3925e0u: goto label_3925e0;
        case 0x3925e4u: goto label_3925e4;
        case 0x3925e8u: goto label_3925e8;
        case 0x3925ecu: goto label_3925ec;
        case 0x3925f0u: goto label_3925f0;
        case 0x3925f4u: goto label_3925f4;
        case 0x3925f8u: goto label_3925f8;
        case 0x3925fcu: goto label_3925fc;
        case 0x392600u: goto label_392600;
        case 0x392604u: goto label_392604;
        default: break;
    }

    ctx->pc = 0x3925d8u;

label_3925d8:
    // 0x3925d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3925d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3925dc:
    // 0x3925dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3925dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3925e0:
    // 0x3925e0: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x3925e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3925e4:
    // 0x3925e4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3925e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3925e8:
    // 0x3925e8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3925e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3925ec:
    // 0x3925ec: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3925ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3925f0:
    // 0x3925f0: 0x40f809  jalr        $v0
label_3925f4:
    if (ctx->pc == 0x3925F4u) {
        ctx->pc = 0x3925F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925F0u;
        // 0x3925f4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3925F8u;
        goto label_3925f8;
    }
    ctx->pc = 0x3925F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3925F8u);
        ctx->pc = 0x3925F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925F0u;
        // 0x3925f4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3925F0u, 0x3925F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3925F8u;
label_3925f8:
    // 0x3925f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3925f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3925fc:
    // 0x3925fc: 0x3e00008  jr          $ra
label_392600:
    if (ctx->pc == 0x392600u) {
        ctx->pc = 0x392600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925FCu;
        // 0x392600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392604u;
        goto label_392604;
    }
    ctx->pc = 0x3925FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925FCu;
        // 0x392600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3925FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392604u;
label_392604:
    // 0x392604: 0x0  nop
    ctx->pc = 0x392604u;
    // NOP
}
