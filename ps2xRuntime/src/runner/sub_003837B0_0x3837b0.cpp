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

// Function: sub_003837B0
// Address: 0x3837b0 - 0x3837e0
void sub_003837B0_0x3837b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003837B0_0x3837b0");
#endif

    switch (ctx->pc) {
        case 0x3837b0u: goto label_3837b0;
        case 0x3837b4u: goto label_3837b4;
        case 0x3837b8u: goto label_3837b8;
        case 0x3837bcu: goto label_3837bc;
        case 0x3837c0u: goto label_3837c0;
        case 0x3837c4u: goto label_3837c4;
        case 0x3837c8u: goto label_3837c8;
        case 0x3837ccu: goto label_3837cc;
        case 0x3837d0u: goto label_3837d0;
        case 0x3837d4u: goto label_3837d4;
        case 0x3837d8u: goto label_3837d8;
        case 0x3837dcu: goto label_3837dc;
        default: break;
    }

    ctx->pc = 0x3837b0u;

label_3837b0:
    // 0x3837b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3837b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3837b4:
    // 0x3837b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3837b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3837b8:
    // 0x3837b8: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x3837b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3837bc:
    // 0x3837bc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3837bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3837c0:
    // 0x3837c0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3837c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3837c4:
    // 0x3837c4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3837c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3837c8:
    // 0x3837c8: 0x40f809  jalr        $v0
label_3837cc:
    if (ctx->pc == 0x3837CCu) {
        ctx->pc = 0x3837CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3837C8u;
        // 0x3837cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3837D0u;
        goto label_3837d0;
    }
    ctx->pc = 0x3837C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3837D0u);
        ctx->pc = 0x3837CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3837C8u;
        // 0x3837cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3837C8u, 0x3837D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3837D0u;
label_3837d0:
    // 0x3837d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3837d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3837d4:
    // 0x3837d4: 0x3e00008  jr          $ra
label_3837d8:
    if (ctx->pc == 0x3837D8u) {
        ctx->pc = 0x3837D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3837D4u;
        // 0x3837d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3837DCu;
        goto label_3837dc;
    }
    ctx->pc = 0x3837D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3837D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3837D4u;
        // 0x3837d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3837D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3837DCu;
label_3837dc:
    // 0x3837dc: 0x0  nop
    ctx->pc = 0x3837dcu;
    // NOP
}
