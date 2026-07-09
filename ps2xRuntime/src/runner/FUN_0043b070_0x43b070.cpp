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

// Function: FUN_0043b070
// Address: 0x43b070 - 0x43b0a0
void FUN_0043b070_0x43b070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043b070_0x43b070");
#endif

    switch (ctx->pc) {
        case 0x43b094u: goto label_43b094;
        default: break;
    }

    ctx->pc = 0x43b070u;

    // 0x43b070: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x43b070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x43b074: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43b074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x43b078: 0x833018  mult        $a2, $a0, $v1
    ctx->pc = 0x43b078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x43b07c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43b07cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43b080: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43b080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b084: 0x2442441c  addiu       $v0, $v0, 0x441C
    ctx->pc = 0x43b084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17436));
    // 0x43b088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b08c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43B08Cu;
    SET_GPR_U32(ctx, 31, 0x43B094u);
    ctx->pc = 0x43B090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B08Cu;
    // 0x43b090: 0xc22821  addu        $a1, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43B08Cu, 0x43B094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B094u;
label_43b094:
    // 0x43b094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b098: 0x3e00008  jr          $ra
    ctx->pc = 0x43B098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B098u;
        // 0x43b09c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B0A0u;
}
