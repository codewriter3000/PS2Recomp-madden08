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

// Function: FUN_005db308
// Address: 0x5db308 - 0x5db358
void FUN_005db308_0x5db308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db308_0x5db308");
#endif

    switch (ctx->pc) {
        case 0x5db328u: goto label_5db328;
        default: break;
    }

    ctx->pc = 0x5db308u;

    // 0x5db308: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5db308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db30c: 0x9062005e  lbu         $v0, 0x5E($v1)
    ctx->pc = 0x5db30cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 94)));
    // 0x5db310: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5DB310u;
    {
        const bool branch_taken_0x5db310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB310u;
        // 0x5db314: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db310) {
            ctx->pc = 0x5DB350u;
            goto label_5db350;
        }
    }
    ctx->pc = 0x5DB318u;
    // 0x5db318: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x5db318u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db31c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5db31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db320: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x5db320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5db324: 0xa71818  mult        $v1, $a1, $a3
    ctx->pc = 0x5db324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5db328:
    // 0x5db328: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x5db328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5db32c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5db32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5db330: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DB330u;
    {
        const bool branch_taken_0x5db330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5DB334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB330u;
        // 0x5db334: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db330) {
            ctx->pc = 0x5DB340u;
            goto label_5db340;
        }
    }
    ctx->pc = 0x5DB338u;
    // 0x5db338: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB338u;
        // 0x5db33c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB340u;
label_5db340:
    // 0x5db340: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5db340u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5db344: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x5db344u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x5db348: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5DB348u;
    {
        const bool branch_taken_0x5db348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB348u;
        // 0x5db34c: 0xa71818  mult        $v1, $a1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db348) {
            ctx->pc = 0x5DB328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5db328;
        }
    }
    ctx->pc = 0x5DB350u;
label_5db350:
    // 0x5db350: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB350u;
        // 0x5db354: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB358u;
}
