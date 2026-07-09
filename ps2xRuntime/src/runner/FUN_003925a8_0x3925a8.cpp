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

// Function: FUN_003925a8
// Address: 0x3925a8 - 0x3925d4
void FUN_003925a8_0x3925a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003925a8_0x3925a8");
#endif

    switch (ctx->pc) {
        case 0x3925a8u: goto label_3925a8;
        case 0x3925acu: goto label_3925ac;
        case 0x3925b0u: goto label_3925b0;
        case 0x3925b4u: goto label_3925b4;
        case 0x3925b8u: goto label_3925b8;
        case 0x3925bcu: goto label_3925bc;
        case 0x3925c0u: goto label_3925c0;
        case 0x3925c4u: goto label_3925c4;
        case 0x3925c8u: goto label_3925c8;
        case 0x3925ccu: goto label_3925cc;
        case 0x3925d0u: goto label_3925d0;
        default: break;
    }

    ctx->pc = 0x3925a8u;

label_3925a8:
    // 0x3925a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3925a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3925ac:
    // 0x3925ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3925acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3925b0:
    // 0x3925b0: 0x8c880034  lw          $t0, 0x34($a0)
    ctx->pc = 0x3925b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3925b4:
    // 0x3925b4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x3925b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3925b8:
    // 0x3925b8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3925b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3925bc:
    // 0x3925bc: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3925bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3925c0:
    // 0x3925c0: 0x40f809  jalr        $v0
label_3925c4:
    if (ctx->pc == 0x3925C4u) {
        ctx->pc = 0x3925C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925C0u;
        // 0x3925c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3925C8u;
        goto label_3925c8;
    }
    ctx->pc = 0x3925C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3925C8u);
        ctx->pc = 0x3925C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925C0u;
        // 0x3925c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3925C0u, 0x3925C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3925C8u;
label_3925c8:
    // 0x3925c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3925c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3925cc:
    // 0x3925cc: 0x3e00008  jr          $ra
label_3925d0:
    if (ctx->pc == 0x3925D0u) {
        ctx->pc = 0x3925D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925CCu;
        // 0x3925d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3925D4u;
        goto label_fallthrough_0x3925cc;
    }
    ctx->pc = 0x3925CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3925D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3925CCu;
        // 0x3925d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3925CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3925cc:
    ctx->pc = 0x3925D4u;
}
