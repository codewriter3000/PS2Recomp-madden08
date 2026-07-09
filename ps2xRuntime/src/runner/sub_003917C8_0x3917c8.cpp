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

// Function: sub_003917C8
// Address: 0x3917c8 - 0x3917f8
void sub_003917C8_0x3917c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003917C8_0x3917c8");
#endif

    switch (ctx->pc) {
        case 0x3917c8u: goto label_3917c8;
        case 0x3917ccu: goto label_3917cc;
        case 0x3917d0u: goto label_3917d0;
        case 0x3917d4u: goto label_3917d4;
        case 0x3917d8u: goto label_3917d8;
        case 0x3917dcu: goto label_3917dc;
        case 0x3917e0u: goto label_3917e0;
        case 0x3917e4u: goto label_3917e4;
        case 0x3917e8u: goto label_3917e8;
        case 0x3917ecu: goto label_3917ec;
        case 0x3917f0u: goto label_3917f0;
        case 0x3917f4u: goto label_3917f4;
        default: break;
    }

    ctx->pc = 0x3917c8u;

label_3917c8:
    // 0x3917c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3917c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3917cc:
    // 0x3917cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3917ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3917d0:
    // 0x3917d0: 0x8c85068c  lw          $a1, 0x68C($a0)
    ctx->pc = 0x3917d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1676)));
label_3917d4:
    // 0x3917d4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3917d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3917d8:
    // 0x3917d8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3917d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3917dc:
    // 0x3917dc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3917dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3917e0:
    // 0x3917e0: 0x40f809  jalr        $v0
label_3917e4:
    if (ctx->pc == 0x3917E4u) {
        ctx->pc = 0x3917E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917E0u;
        // 0x3917e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3917E8u;
        goto label_3917e8;
    }
    ctx->pc = 0x3917E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3917E8u);
        ctx->pc = 0x3917E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917E0u;
        // 0x3917e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3917E0u, 0x3917E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3917E8u;
label_3917e8:
    // 0x3917e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3917e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3917ec:
    // 0x3917ec: 0x3e00008  jr          $ra
label_3917f0:
    if (ctx->pc == 0x3917F0u) {
        ctx->pc = 0x3917F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917ECu;
        // 0x3917f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3917F4u;
        goto label_3917f4;
    }
    ctx->pc = 0x3917ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3917F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917ECu;
        // 0x3917f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3917ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3917F4u;
label_3917f4:
    // 0x3917f4: 0x0  nop
    ctx->pc = 0x3917f4u;
    // NOP
}
