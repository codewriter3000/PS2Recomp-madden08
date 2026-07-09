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

// Function: FUN_0049cb60
// Address: 0x49cb60 - 0x49cb88
void FUN_0049cb60_0x49cb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049cb60_0x49cb60");
#endif

    ctx->pc = 0x49cb60u;

    // 0x49cb60: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x49cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x49cb64: 0x90830028  lbu         $v1, 0x28($a0)
    ctx->pc = 0x49cb64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x49cb68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x49CB68u;
    {
        const bool branch_taken_0x49cb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CB68u;
        // 0x49cb6c: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cb68) {
            ctx->pc = 0x49CB7Cu;
            goto label_49cb7c;
        }
    }
    ctx->pc = 0x49CB70u;
    // 0x49cb70: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x49cb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x49cb74: 0x3e00008  jr          $ra
    ctx->pc = 0x49CB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CB74u;
        // 0x49cb78: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CB7Cu;
label_49cb7c:
    // 0x49cb7c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x49cb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x49cb80: 0x3e00008  jr          $ra
    ctx->pc = 0x49CB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CB80u;
        // 0x49cb84: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CB88u;
}
