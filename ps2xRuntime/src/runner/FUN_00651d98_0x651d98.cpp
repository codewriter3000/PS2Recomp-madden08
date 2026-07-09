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

// Function: FUN_00651d98
// Address: 0x651d98 - 0x651dc8
void FUN_00651d98_0x651d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651d98_0x651d98");
#endif

    ctx->pc = 0x651d98u;

    // 0x651d98: 0x9782a098  lhu         $v0, -0x5F68($gp)
    ctx->pc = 0x651d98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942872)));
    // 0x651d9c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x651d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x651da0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x651da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x651da4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x651DA4u;
    {
        const bool branch_taken_0x651da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651DA4u;
        // 0x651da8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651da4) {
            ctx->pc = 0x651DC0u;
            goto label_651dc0;
        }
    }
    ctx->pc = 0x651DACu;
    // 0x651dac: 0x8f83a094  lw          $v1, -0x5F6C($gp)
    ctx->pc = 0x651dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651db0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x651db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x651db4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x651db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x651db8: 0x3e00008  jr          $ra
    ctx->pc = 0x651DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651DB8u;
        // 0x651dbc: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651DC0u;
label_651dc0:
    // 0x651dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x651DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651DC0u;
        // 0x651dc4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651DC8u;
}
