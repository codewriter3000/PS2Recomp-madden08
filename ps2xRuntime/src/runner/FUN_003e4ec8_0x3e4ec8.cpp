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

// Function: FUN_003e4ec8
// Address: 0x3e4ec8 - 0x3e4f40
void FUN_003e4ec8_0x3e4ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e4ec8_0x3e4ec8");
#endif

    switch (ctx->pc) {
        case 0x3e4ee0u: goto label_3e4ee0;
        case 0x3e4eecu: goto label_3e4eec;
        default: break;
    }

    ctx->pc = 0x3e4ec8u;

    // 0x3e4ec8: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E4EC8u;
    {
        const bool branch_taken_0x3e4ec8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4EC8u;
        // 0x3e4ecc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4ec8) {
            ctx->pc = 0x3E4ED8u;
            goto label_3e4ed8;
        }
    }
    ctx->pc = 0x3E4ED0u;
    // 0x3e4ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4ED0u;
        // 0x3e4ed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E4ED8u;
label_3e4ed8:
    // 0x3e4ed8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3E4ED8u;
    {
        const bool branch_taken_0x3e4ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4ED8u;
        // 0x3e4edc: 0x3c090089  lui         $t1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4ed8) {
            ctx->pc = 0x3E4EECu;
            goto label_3e4eec;
        }
    }
    ctx->pc = 0x3E4EE0u;
label_3e4ee0:
    // 0x3e4ee0: 0x10440012  beq         $v0, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E4EE0u;
    {
        const bool branch_taken_0x3e4ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x3E4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4EE0u;
        // 0x3e4ee4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4ee0) {
            ctx->pc = 0x3E4F2Cu;
            goto label_3e4f2c;
        }
    }
    ctx->pc = 0x3E4EE8u;
    // 0x3e4ee8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3e4ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_3e4eec:
    // 0x3e4eec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3e4eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3e4ef0: 0x25274ab8  addiu       $a3, $t1, 0x4AB8
    ctx->pc = 0x3e4ef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 19128));
    // 0x3e4ef4: 0x1023018  mult        $a2, $t0, $v0
    ctx->pc = 0x3e4ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3e4ef8: 0x3c037879  lui         $v1, 0x7879
    ctx->pc = 0x3e4ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30841 << 16));
    // 0x3e4efc: 0x34637a30  ori         $v1, $v1, 0x7A30
    ctx->pc = 0x3e4efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31280);
    // 0x3e4f00: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x3e4f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x3e4f04: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x3e4f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3e4f08: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E4F08u;
    {
        const bool branch_taken_0x3e4f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3e4f08) {
            ctx->pc = 0x3E4F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4F08u;
            // 0x3e4f0c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4F2Cu;
            goto label_3e4f2c;
        }
    }
    ctx->pc = 0x3E4F10u;
    // 0x3e4f10: 0x5445fff6  bnel        $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E4F10u;
    {
        const bool branch_taken_0x3e4f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3e4f10) {
            ctx->pc = 0x3E4F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4F10u;
            // 0x3e4f14: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4EECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4eec;
        }
    }
    ctx->pc = 0x3E4F18u;
    // 0x3e4f18: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x3e4f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x3e4f1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3e4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3e4f20: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3E4F20u;
    {
        const bool branch_taken_0x3e4f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e4f20) {
            ctx->pc = 0x3E4EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4ee0;
        }
    }
    ctx->pc = 0x3E4F28u;
    // 0x3e4f28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3e4f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3e4f2c:
    // 0x3e4f2c: 0x25234ab8  addiu       $v1, $t1, 0x4AB8
    ctx->pc = 0x3e4f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 19128));
    // 0x3e4f30: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x3e4f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e4f34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3e4f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e4f38: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4F38u;
        // 0x3e4f3c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E4F40u;
}
