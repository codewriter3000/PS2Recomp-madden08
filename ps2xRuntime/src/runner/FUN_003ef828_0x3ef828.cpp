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

// Function: FUN_003ef828
// Address: 0x3ef828 - 0x3ef890
void FUN_003ef828_0x3ef828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ef828_0x3ef828");
#endif

    switch (ctx->pc) {
        case 0x3ef850u: goto label_3ef850;
        default: break;
    }

    ctx->pc = 0x3ef828u;

    // 0x3ef828: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x3ef828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x3ef82c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ef82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ef830: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3EF830u;
    {
        const bool branch_taken_0x3ef830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF830u;
        // 0x3ef834: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef830) {
            ctx->pc = 0x3EF888u;
            goto label_3ef888;
        }
    }
    ctx->pc = 0x3EF838u;
    // 0x3ef838: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EF838u;
    {
        const bool branch_taken_0x3ef838 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x3ef838) {
            ctx->pc = 0x3EF850u;
            goto label_3ef850;
        }
    }
    ctx->pc = 0x3EF840u;
    // 0x3ef840: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3ef840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3ef844: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3ef844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef848: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF848u;
    {
        const bool branch_taken_0x3ef848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF848u;
        // 0x3ef84c: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef848) {
            ctx->pc = 0x3EF858u;
            goto label_3ef858;
        }
    }
    ctx->pc = 0x3EF850u;
label_3ef850:
    // 0x3ef850: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF850u;
        // 0x3ef854: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF858u;
label_3ef858:
    // 0x3ef858: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x3ef858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3ef85c: 0xa71018  mult        $v0, $a1, $a3
    ctx->pc = 0x3ef85cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef860: 0x4c0fffb  bltz        $a2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3EF860u;
    {
        const bool branch_taken_0x3ef860 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x3EF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF860u;
        // 0x3ef864: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef860) {
            ctx->pc = 0x3EF850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef850;
        }
    }
    ctx->pc = 0x3EF868u;
    // 0x3ef868: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x3ef868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3ef86c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x3ef86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef870: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3EF870u;
    {
        const bool branch_taken_0x3ef870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF870u;
        // 0x3ef874: 0xc71018  mult        $v0, $a2, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef870) {
            ctx->pc = 0x3EF850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef850;
        }
    }
    ctx->pc = 0x3EF878u;
    // 0x3ef878: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x3ef878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3ef87c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ef87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ef880: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF880u;
        // 0x3ef884: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF888u;
label_3ef888:
    // 0x3ef888: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF890u;
}
