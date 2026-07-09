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

// Function: FUN_007f6038
// Address: 0x7f6038 - 0x7f6068
void FUN_007f6038_0x7f6038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6038_0x7f6038");
#endif

    ctx->pc = 0x7f6038u;

    // 0x7f6038: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7f6038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f603c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7f603cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7f6040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f6040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6044: 0x45302b  sltu        $a2, $v0, $a1
    ctx->pc = 0x7f6044u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7f6048: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7f6048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7f604c: 0xa6100b  movn        $v0, $a1, $a2
    ctx->pc = 0x7f604cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7f6050: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f6050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7f6054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f6054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f6058: 0x31823  negu        $v1, $v1
    ctx->pc = 0x7f6058u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x7f605c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7f605cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7f6060: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6060u;
        // 0x7f6064: 0x21182  srl         $v0, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6068u;
}
