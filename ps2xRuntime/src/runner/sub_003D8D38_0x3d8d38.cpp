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

// Function: sub_003D8D38
// Address: 0x3d8d38 - 0x3d8d60
void sub_003D8D38_0x3d8d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D8D38_0x3d8d38");
#endif

    ctx->pc = 0x3d8d38u;

    // 0x3d8d38: 0x8c821a14  lw          $v0, 0x1A14($a0)
    ctx->pc = 0x3d8d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
    // 0x3d8d3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D8D3Cu;
    {
        const bool branch_taken_0x3d8d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8D3Cu;
        // 0x3d8d40: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8d3c) {
            ctx->pc = 0x3D8D4Cu;
            goto label_3d8d4c;
        }
    }
    ctx->pc = 0x3D8D44u;
    // 0x3d8d44: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8D44u;
        // 0x3d8d48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8D4Cu;
label_3d8d4c:
    // 0x3d8d4c: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x3d8d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3d8d50: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x3d8d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3d8d54: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8D54u;
        // 0x3d8d58: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8D5Cu;
    // 0x3d8d5c: 0x0  nop
    ctx->pc = 0x3d8d5cu;
    // NOP
}
