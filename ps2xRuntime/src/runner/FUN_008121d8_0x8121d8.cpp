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

// Function: FUN_008121d8
// Address: 0x8121d8 - 0x812208
void FUN_008121d8_0x8121d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008121d8_0x8121d8");
#endif

    ctx->pc = 0x8121d8u;

    // 0x8121d8: 0x4a00009  bltz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8121D8u;
    {
        const bool branch_taken_0x8121d8 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8121DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8121D8u;
        // 0x8121dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8121d8) {
            ctx->pc = 0x812200u;
            goto label_812200;
        }
    }
    ctx->pc = 0x8121E0u;
    // 0x8121e0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x8121e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8121e4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x8121e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8121e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8121E8u;
    {
        const bool branch_taken_0x8121e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8121ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8121E8u;
        // 0x8121ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8121e8) {
            ctx->pc = 0x812200u;
            goto label_812200;
        }
    }
    ctx->pc = 0x8121F0u;
    // 0x8121f0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x8121f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8121f4: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x8121f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x8121f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8121f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8121fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x8121fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_812200:
    // 0x812200: 0x3e00008  jr          $ra
    ctx->pc = 0x812200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812200u;
        // 0x812204: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812208u;
}
