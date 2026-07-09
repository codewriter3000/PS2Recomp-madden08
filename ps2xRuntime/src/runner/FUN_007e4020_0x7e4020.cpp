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

// Function: FUN_007e4020
// Address: 0x7e4020 - 0x7e4060
void FUN_007e4020_0x7e4020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e4020_0x7e4020");
#endif

    ctx->pc = 0x7e4020u;

    // 0x7e4020: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7e4020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7e4024: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7e4024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e4028: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7e4028u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e402c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x7e402cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x7e4030: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x7e4030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7e4034: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x7e4034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7e4038: 0xe33818  mult        $a3, $a3, $v1
    ctx->pc = 0x7e4038u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7e403c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7e403cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7e4040: 0x24a500cc  addiu       $a1, $a1, 0xCC
    ctx->pc = 0x7e4040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 204));
    // 0x7e4044: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x7e4044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x7e4048: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e4048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e404c: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x7e404cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x7e4050: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7e4050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7e4054: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7e4054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7e4058: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4058u;
        // 0x7e405c: 0x481021  addu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4060u;
}
