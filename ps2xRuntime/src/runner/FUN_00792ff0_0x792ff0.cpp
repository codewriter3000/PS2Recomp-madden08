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

// Function: FUN_00792ff0
// Address: 0x792ff0 - 0x793020
void FUN_00792ff0_0x792ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792ff0_0x792ff0");
#endif

    ctx->pc = 0x792ff0u;

    // 0x792ff0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x792ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x792ff4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x792ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x792ff8: 0x8c4303d4  lw          $v1, 0x3D4($v0)
    ctx->pc = 0x792ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9503D4u));
    // 0x792ffc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x792ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x793000: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x793000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x793004: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x793004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x793008: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x793008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x79300c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x79300Cu;
    {
        const bool branch_taken_0x79300c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x793010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79300Cu;
        // 0x793010: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79300c) {
            ctx->pc = 0x793018u;
            goto label_793018;
        }
    }
    ctx->pc = 0x793014u;
    // 0x793014: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x793014u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_793018:
    // 0x793018: 0x3e00008  jr          $ra
    ctx->pc = 0x793018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793020u;
}
