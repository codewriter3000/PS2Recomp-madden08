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

// Function: sub_0045C6E0
// Address: 0x45c6e0 - 0x45c710
void sub_0045C6E0_0x45c6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C6E0_0x45c6e0");
#endif

    switch (ctx->pc) {
        case 0x45c6e0u: goto label_45c6e0;
        case 0x45c6e4u: goto label_45c6e4;
        case 0x45c6e8u: goto label_45c6e8;
        case 0x45c6ecu: goto label_45c6ec;
        case 0x45c6f0u: goto label_45c6f0;
        case 0x45c6f4u: goto label_45c6f4;
        case 0x45c6f8u: goto label_45c6f8;
        case 0x45c6fcu: goto label_45c6fc;
        case 0x45c700u: goto label_45c700;
        case 0x45c704u: goto label_45c704;
        case 0x45c708u: goto label_45c708;
        case 0x45c70cu: goto label_45c70c;
        default: break;
    }

    ctx->pc = 0x45c6e0u;

label_45c6e0:
    // 0x45c6e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c6e4:
    // 0x45c6e4: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c6e8:
    // 0x45c6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c6ec:
    // 0x45c6ec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c6f0:
    // 0x45c6f0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x45c6f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_45c6f4:
    // 0x45c6f4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x45c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_45c6f8:
    // 0x45c6f8: 0x40f809  jalr        $v0
label_45c6fc:
    if (ctx->pc == 0x45C6FCu) {
        ctx->pc = 0x45C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C6F8u;
        // 0x45c6fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C700u;
        goto label_45c700;
    }
    ctx->pc = 0x45C6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C700u);
        ctx->pc = 0x45C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C6F8u;
        // 0x45c6fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C6F8u, 0x45C700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C700u;
label_45c700:
    // 0x45c700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c704:
    // 0x45c704: 0x3e00008  jr          $ra
label_45c708:
    if (ctx->pc == 0x45C708u) {
        ctx->pc = 0x45C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C704u;
        // 0x45c708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C70Cu;
        goto label_45c70c;
    }
    ctx->pc = 0x45C704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C704u;
        // 0x45c708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C70Cu;
label_45c70c:
    // 0x45c70c: 0x0  nop
    ctx->pc = 0x45c70cu;
    // NOP
}
