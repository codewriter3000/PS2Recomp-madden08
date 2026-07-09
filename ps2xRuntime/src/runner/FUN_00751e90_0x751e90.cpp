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

// Function: FUN_00751e90
// Address: 0x751e90 - 0x751ed8
void FUN_00751e90_0x751e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00751e90_0x751e90");
#endif

    ctx->pc = 0x751e90u;

    // 0x751e90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751e94: 0x8c422d30  lw          $v0, 0x2D30($v0)
    ctx->pc = 0x751e94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D30u));
    // 0x751e98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x751E98u;
    {
        const bool branch_taken_0x751e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751E98u;
        // 0x751e9c: 0x8f8455c4  lw          $a0, 0x55C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751e98) {
            ctx->pc = 0x751EA8u;
            goto label_751ea8;
        }
    }
    ctx->pc = 0x751EA0u;
    // 0x751ea0: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x751EA0u;
    {
        const bool branch_taken_0x751ea0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x751ea0) {
            ctx->pc = 0x751EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751EA0u;
            // 0x751ea4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x751EB8u;
            goto label_751eb8;
        }
    }
    ctx->pc = 0x751EA8u;
label_751ea8:
    // 0x751ea8: 0x8f83cfa8  lw          $v1, -0x3058($gp)
    ctx->pc = 0x751ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954920)));
    // 0x751eac: 0x8f82cfa0  lw          $v0, -0x3060($gp)
    ctx->pc = 0x751eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x751EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751EB0u;
        // 0x751eb4: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751EB8u;
label_751eb8:
    // 0x751eb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x751EB8u;
    {
        const bool branch_taken_0x751eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751EB8u;
        // 0x751ebc: 0x8f83cfa8  lw          $v1, -0x3058($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751eb8) {
            ctx->pc = 0x751ED0u;
            goto label_751ed0;
        }
    }
    ctx->pc = 0x751EC0u;
    // 0x751ec0: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x751ec0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x751ec4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x751ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x751ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x751EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751EC8u;
        // 0x751ecc: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751ED0u;
label_751ed0:
    // 0x751ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x751ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751ED0u;
        // 0x751ed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751ED8u;
}
