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

// Function: sub_002F13D0
// Address: 0x2f13d0 - 0x2f1420
void sub_002F13D0_0x2f13d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F13D0_0x2f13d0");
#endif

    ctx->pc = 0x2f13d0u;

    // 0x2f13d0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F13D0u;
    {
        const bool branch_taken_0x2f13d0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x2F13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F13D0u;
        // 0x2f13d4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f13d0) {
            ctx->pc = 0x2F13ECu;
            goto label_2f13ec;
        }
    }
    ctx->pc = 0x2F13D8u;
    // 0x2f13d8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x2f13d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2f13dc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2f13dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f13e0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F13E0u;
    {
        const bool branch_taken_0x2f13e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f13e0) {
            ctx->pc = 0x2F13E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F13E0u;
            // 0x2f13e4: 0x8c83001c  lw          $v1, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F13F4u;
            goto label_2f13f4;
        }
    }
    ctx->pc = 0x2F13E8u;
    // 0x2f13e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f13e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f13ec:
    // 0x2f13ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2F13ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F13F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F13ECu;
        // 0x2f13f0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F13ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F13F4u;
label_2f13f4:
    // 0x2f13f4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2f13f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f13f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f13f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f13fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f13fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f1400: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F1400u;
    {
        const bool branch_taken_0x2f1400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1400) {
            ctx->pc = 0x2F1410u;
            goto label_2f1410;
        }
    }
    ctx->pc = 0x2F1408u;
    // 0x2f1408: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f1408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f140c: 0x8c4243dc  lw          $v0, 0x43DC($v0)
    ctx->pc = 0x2f140cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
label_2f1410:
    // 0x2f1410: 0x3e00008  jr          $ra
    ctx->pc = 0x2F1410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1418u;
    // 0x2f1418: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2f1418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2f141c: 0x0  nop
    ctx->pc = 0x2f141cu;
    // NOP
}
