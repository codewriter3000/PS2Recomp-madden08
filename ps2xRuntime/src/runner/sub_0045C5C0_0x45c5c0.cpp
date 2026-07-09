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

// Function: sub_0045C5C0
// Address: 0x45c5c0 - 0x45c5f0
void sub_0045C5C0_0x45c5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C5C0_0x45c5c0");
#endif

    switch (ctx->pc) {
        case 0x45c5c0u: goto label_45c5c0;
        case 0x45c5c4u: goto label_45c5c4;
        case 0x45c5c8u: goto label_45c5c8;
        case 0x45c5ccu: goto label_45c5cc;
        case 0x45c5d0u: goto label_45c5d0;
        case 0x45c5d4u: goto label_45c5d4;
        case 0x45c5d8u: goto label_45c5d8;
        case 0x45c5dcu: goto label_45c5dc;
        case 0x45c5e0u: goto label_45c5e0;
        case 0x45c5e4u: goto label_45c5e4;
        case 0x45c5e8u: goto label_45c5e8;
        case 0x45c5ecu: goto label_45c5ec;
        default: break;
    }

    ctx->pc = 0x45c5c0u;

label_45c5c0:
    // 0x45c5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c5c4:
    // 0x45c5c4: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c5c8:
    // 0x45c5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c5cc:
    // 0x45c5cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c5d0:
    // 0x45c5d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45c5d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45c5d4:
    // 0x45c5d4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45c5d8:
    // 0x45c5d8: 0x40f809  jalr        $v0
label_45c5dc:
    if (ctx->pc == 0x45C5DCu) {
        ctx->pc = 0x45C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C5D8u;
        // 0x45c5dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C5E0u;
        goto label_45c5e0;
    }
    ctx->pc = 0x45C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C5E0u);
        ctx->pc = 0x45C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C5D8u;
        // 0x45c5dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C5D8u, 0x45C5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C5E0u;
label_45c5e0:
    // 0x45c5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c5e4:
    // 0x45c5e4: 0x3e00008  jr          $ra
label_45c5e8:
    if (ctx->pc == 0x45C5E8u) {
        ctx->pc = 0x45C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C5E4u;
        // 0x45c5e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C5ECu;
        goto label_45c5ec;
    }
    ctx->pc = 0x45C5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C5E4u;
        // 0x45c5e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C5ECu;
label_45c5ec:
    // 0x45c5ec: 0x0  nop
    ctx->pc = 0x45c5ecu;
    // NOP
}
