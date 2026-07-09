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

// Function: FUN_00663790
// Address: 0x663790 - 0x6637e0
void FUN_00663790_0x663790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00663790_0x663790");
#endif

    ctx->pc = 0x663790u;

    // 0x663790: 0x2c820018  sltiu       $v0, $a0, 0x18
    ctx->pc = 0x663790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x663794: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x663794u;
    {
        const bool branch_taken_0x663794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x663798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663794u;
        // 0x663798: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663794) {
            ctx->pc = 0x6637D8u;
            goto label_6637d8;
        }
    }
    ctx->pc = 0x66379Cu;
    // 0x66379c: 0x2c820100  sltiu       $v0, $a0, 0x100
    ctx->pc = 0x66379cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x6637a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6637A0u;
    {
        const bool branch_taken_0x6637a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6637A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6637A0u;
        // 0x6637a4: 0x2c8200fe  sltiu       $v0, $a0, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)254) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6637a0) {
            ctx->pc = 0x6637B8u;
            goto label_6637b8;
        }
    }
    ctx->pc = 0x6637A8u;
    // 0x6637a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6637A8u;
    {
        const bool branch_taken_0x6637a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6637ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6637A8u;
        // 0x6637ac: 0x2c82000a  sltiu       $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6637a8) {
            ctx->pc = 0x6637BCu;
            goto label_6637bc;
        }
    }
    ctx->pc = 0x6637B0u;
    // 0x6637b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6637B0u;
    {
        const bool branch_taken_0x6637b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6637B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6637B0u;
        // 0x6637b4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6637b0) {
            ctx->pc = 0x6637D8u;
            goto label_6637d8;
        }
    }
    ctx->pc = 0x6637B8u;
label_6637b8:
    // 0x6637b8: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x6637b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_6637bc:
    // 0x6637bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6637BCu;
    {
        const bool branch_taken_0x6637bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6637C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6637BCu;
        // 0x6637c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6637bc) {
            ctx->pc = 0x6637D8u;
            goto label_6637d8;
        }
    }
    ctx->pc = 0x6637C4u;
    // 0x6637c4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6637c4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6637c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6637C8u;
    {
        const bool branch_taken_0x6637c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6637c8) {
            ctx->pc = 0x6637CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6637C8u;
            // 0x6637cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6637D0u;
            goto label_6637d0;
        }
    }
    ctx->pc = 0x6637D0u;
label_6637d0:
    // 0x6637d0: 0x1812  mflo        $v1
    ctx->pc = 0x6637d0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6637d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6637d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6637d8:
    // 0x6637d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6637D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6637DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6637D8u;
        // 0x6637dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6637D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6637E0u;
}
