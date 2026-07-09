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

// Function: sub_007CAE58
// Address: 0x7cae58 - 0x7cae90
void sub_007CAE58_0x7cae58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAE58_0x7cae58");
#endif

    ctx->pc = 0x7cae58u;

    // 0x7cae58: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7cae58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cae5c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7cae5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7cae60: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7cae60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7cae64: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x7cae64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7cae68: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7cae68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7cae6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CAE6Cu;
    {
        const bool branch_taken_0x7cae6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAE6Cu;
        // 0x7cae70: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cae6c) {
            ctx->pc = 0x7CAE84u;
            goto label_7cae84;
        }
    }
    ctx->pc = 0x7CAE74u;
    // 0x7cae74: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7cae74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7cae78: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7cae78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7cae7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7cae80: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x7cae80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
label_7cae84:
    // 0x7cae84: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAE8Cu;
    // 0x7cae8c: 0x0  nop
    ctx->pc = 0x7cae8cu;
    // NOP
}
