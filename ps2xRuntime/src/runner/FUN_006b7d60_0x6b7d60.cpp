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

// Function: FUN_006b7d60
// Address: 0x6b7d60 - 0x6b7da0
void FUN_006b7d60_0x6b7d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7d60_0x6b7d60");
#endif

    switch (ctx->pc) {
        case 0x6b7d94u: goto label_6b7d94;
        default: break;
    }

    ctx->pc = 0x6b7d60u;

    // 0x6b7d60: 0x24070238  addiu       $a3, $zero, 0x238
    ctx->pc = 0x6b7d60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x6b7d64: 0x24080038  addiu       $t0, $zero, 0x38
    ctx->pc = 0x6b7d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6b7d68: 0x871018  mult        $v0, $a0, $a3
    ctx->pc = 0x6b7d68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b7d6c: 0xa81818  mult        $v1, $a1, $t0
    ctx->pc = 0x6b7d6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b7d70: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b7d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7d74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b7d74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b7d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b7d7c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6b7d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7d80: 0x244201bc  addiu       $v0, $v0, 0x1BC
    ctx->pc = 0x6b7d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 444));
    // 0x6b7d84: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x6b7d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6b7d88: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6b7d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6b7d8c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B7D8Cu;
    SET_GPR_U32(ctx, 31, 0x6B7D94u);
    ctx->pc = 0x6B7D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7D8Cu;
    // 0x6b7d90: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B7D8Cu, 0x6B7D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7D94u;
label_6b7d94:
    // 0x6b7d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7d98: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7D98u;
        // 0x6b7d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7DA0u;
}
