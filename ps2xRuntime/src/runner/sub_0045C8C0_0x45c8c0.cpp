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

// Function: sub_0045C8C0
// Address: 0x45c8c0 - 0x45c900
void sub_0045C8C0_0x45c8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C8C0_0x45c8c0");
#endif

    switch (ctx->pc) {
        case 0x45c8c0u: goto label_45c8c0;
        case 0x45c8c4u: goto label_45c8c4;
        case 0x45c8c8u: goto label_45c8c8;
        case 0x45c8ccu: goto label_45c8cc;
        case 0x45c8d0u: goto label_45c8d0;
        case 0x45c8d4u: goto label_45c8d4;
        case 0x45c8d8u: goto label_45c8d8;
        case 0x45c8dcu: goto label_45c8dc;
        case 0x45c8e0u: goto label_45c8e0;
        case 0x45c8e4u: goto label_45c8e4;
        case 0x45c8e8u: goto label_45c8e8;
        case 0x45c8ecu: goto label_45c8ec;
        case 0x45c8f0u: goto label_45c8f0;
        case 0x45c8f4u: goto label_45c8f4;
        case 0x45c8f8u: goto label_45c8f8;
        case 0x45c8fcu: goto label_45c8fc;
        default: break;
    }

    ctx->pc = 0x45c8c0u;

label_45c8c0:
    // 0x45c8c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c8c4:
    // 0x45c8c4: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c8c8:
    // 0x45c8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c8cc:
    // 0x45c8cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c8d0:
    // 0x45c8d0: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x45c8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_45c8d4:
    // 0x45c8d4: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x45c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_45c8d8:
    // 0x45c8d8: 0x40f809  jalr        $v0
label_45c8dc:
    if (ctx->pc == 0x45C8DCu) {
        ctx->pc = 0x45C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8D8u;
        // 0x45c8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C8E0u;
        goto label_45c8e0;
    }
    ctx->pc = 0x45C8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C8E0u);
        ctx->pc = 0x45C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8D8u;
        // 0x45c8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C8D8u, 0x45C8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C8E0u;
label_45c8e0:
    // 0x45c8e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c8e4:
    // 0x45c8e4: 0x3e00008  jr          $ra
label_45c8e8:
    if (ctx->pc == 0x45C8E8u) {
        ctx->pc = 0x45C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8E4u;
        // 0x45c8e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C8ECu;
        goto label_45c8ec;
    }
    ctx->pc = 0x45C8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8E4u;
        // 0x45c8e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C8ECu;
label_45c8ec:
    // 0x45c8ec: 0x0  nop
    ctx->pc = 0x45c8ecu;
    // NOP
label_45c8f0:
    // 0x45c8f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x45c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_45c8f4:
    // 0x45c8f4: 0x0  nop
    ctx->pc = 0x45c8f4u;
    // NOP
label_45c8f8:
    // 0x45c8f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x45c8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_45c8fc:
    // 0x45c8fc: 0x0  nop
    ctx->pc = 0x45c8fcu;
    // NOP
}
