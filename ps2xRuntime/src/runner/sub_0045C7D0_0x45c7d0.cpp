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

// Function: sub_0045C7D0
// Address: 0x45c7d0 - 0x45c800
void sub_0045C7D0_0x45c7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C7D0_0x45c7d0");
#endif

    switch (ctx->pc) {
        case 0x45c7d0u: goto label_45c7d0;
        case 0x45c7d4u: goto label_45c7d4;
        case 0x45c7d8u: goto label_45c7d8;
        case 0x45c7dcu: goto label_45c7dc;
        case 0x45c7e0u: goto label_45c7e0;
        case 0x45c7e4u: goto label_45c7e4;
        case 0x45c7e8u: goto label_45c7e8;
        case 0x45c7ecu: goto label_45c7ec;
        case 0x45c7f0u: goto label_45c7f0;
        case 0x45c7f4u: goto label_45c7f4;
        case 0x45c7f8u: goto label_45c7f8;
        case 0x45c7fcu: goto label_45c7fc;
        default: break;
    }

    ctx->pc = 0x45c7d0u;

label_45c7d0:
    // 0x45c7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c7d4:
    // 0x45c7d4: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c7d8:
    // 0x45c7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c7dc:
    // 0x45c7dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c7e0:
    // 0x45c7e0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45c7e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45c7e4:
    // 0x45c7e4: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x45c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45c7e8:
    // 0x45c7e8: 0x40f809  jalr        $v0
label_45c7ec:
    if (ctx->pc == 0x45C7ECu) {
        ctx->pc = 0x45C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7E8u;
        // 0x45c7ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C7F0u;
        goto label_45c7f0;
    }
    ctx->pc = 0x45C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C7F0u);
        ctx->pc = 0x45C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7E8u;
        // 0x45c7ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C7E8u, 0x45C7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C7F0u;
label_45c7f0:
    // 0x45c7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c7f4:
    // 0x45c7f4: 0x3e00008  jr          $ra
label_45c7f8:
    if (ctx->pc == 0x45C7F8u) {
        ctx->pc = 0x45C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7F4u;
        // 0x45c7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C7FCu;
        goto label_45c7fc;
    }
    ctx->pc = 0x45C7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7F4u;
        // 0x45c7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C7FCu;
label_45c7fc:
    // 0x45c7fc: 0x0  nop
    ctx->pc = 0x45c7fcu;
    // NOP
}
