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

// Function: FUN_0047f080
// Address: 0x47f080 - 0x47f0b8
void FUN_0047f080_0x47f080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047f080_0x47f080");
#endif

    ctx->pc = 0x47f080u;

    // 0x47f080: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47f080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f084: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x47f084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f088: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x47f088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x47f08c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x47f08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x47f090: 0x90827d7f  lbu         $v0, 0x7D7F($a0)
    ctx->pc = 0x47f090u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32127)));
    // 0x47f094: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47f094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47f098: 0xa0827d7f  sb          $v0, 0x7D7F($a0)
    ctx->pc = 0x47f098u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32127), (uint8_t)GPR_U32(ctx, 2));
    // 0x47f09c: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f0a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x47f0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x47f0a4: 0x90627d7f  lbu         $v0, 0x7D7F($v1)
    ctx->pc = 0x47f0a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32127)));
    // 0x47f0a8: 0x50460001  beql        $v0, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x47F0A8u;
    {
        const bool branch_taken_0x47f0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x47f0a8) {
            ctx->pc = 0x47F0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47F0A8u;
            // 0x47f0ac: 0xa0607d7f  sb          $zero, 0x7D7F($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 32127), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47F0B0u;
            goto label_47f0b0;
        }
    }
    ctx->pc = 0x47F0B0u;
label_47f0b0:
    // 0x47f0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x47F0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F0B8u;
}
