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

// Function: FUN_00832270
// Address: 0x832270 - 0x8322a0
void FUN_00832270_0x832270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00832270_0x832270");
#endif

    ctx->pc = 0x832270u;

    // 0x832270: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x832270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x832274: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x832274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
    // 0x832278: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x832278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83227c: 0x8ca312c4  lw          $v1, 0x12C4($a1)
    ctx->pc = 0x83227cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4804)));
    // 0x832280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x832280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832284: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x832284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x832288: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x832288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x83228c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x83228cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x832290: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x832290u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x832294: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x832294u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x832298: 0x3e00008  jr          $ra
    ctx->pc = 0x832298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832298u;
        // 0x83229c: 0xac600020  sw          $zero, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8322A0u;
}
