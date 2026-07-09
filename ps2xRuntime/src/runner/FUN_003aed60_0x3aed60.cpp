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

// Function: FUN_003aed60
// Address: 0x3aed60 - 0x3aed80
void FUN_003aed60_0x3aed60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aed60_0x3aed60");
#endif

    ctx->pc = 0x3aed60u;

    // 0x3aed60: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3AED60u;
    {
        const bool branch_taken_0x3aed60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED60u;
        // 0x3aed64: 0x248200d8  addiu       $v0, $a0, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed60) {
            ctx->pc = 0x3AED78u;
            goto label_3aed78;
        }
    }
    ctx->pc = 0x3AED68u;
    // 0x3aed68: 0x38a20001  xori        $v0, $a1, 0x1
    ctx->pc = 0x3aed68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x3aed6c: 0x248300e9  addiu       $v1, $a0, 0xE9
    ctx->pc = 0x3aed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 233));
    // 0x3aed70: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x3aed70u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x3aed74: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3aed74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3aed78:
    // 0x3aed78: 0x3e00008  jr          $ra
    ctx->pc = 0x3AED78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AED78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AED80u;
}
