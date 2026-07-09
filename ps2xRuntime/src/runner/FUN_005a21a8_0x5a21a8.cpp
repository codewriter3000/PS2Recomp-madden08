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

// Function: FUN_005a21a8
// Address: 0x5a21a8 - 0x5a21f8
void FUN_005a21a8_0x5a21a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a21a8_0x5a21a8");
#endif

    ctx->pc = 0x5a21a8u;

    // 0x5a21a8: 0x8c8301e0  lw          $v1, 0x1E0($a0)
    ctx->pc = 0x5a21a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 480)));
    // 0x5a21ac: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x5a21acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5a21b0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5A21B0u;
    {
        const bool branch_taken_0x5a21b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A21B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21B0u;
        // 0x5a21b4: 0x2c620026  sltiu       $v0, $v1, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a21b0) {
            ctx->pc = 0x5A21E4u;
            goto label_5a21e4;
        }
    }
    ctx->pc = 0x5A21B8u;
    // 0x5a21b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A21B8u;
    {
        const bool branch_taken_0x5a21b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21B8u;
        // 0x5a21bc: 0x2c620014  sltiu       $v0, $v1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a21b8) {
            ctx->pc = 0x5A21D8u;
            goto label_5a21d8;
        }
    }
    ctx->pc = 0x5A21C0u;
    // 0x5a21c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A21C0u;
    {
        const bool branch_taken_0x5a21c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21C0u;
        // 0x5a21c4: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a21c0) {
            ctx->pc = 0x5A21ECu;
            goto label_5a21ec;
        }
    }
    ctx->pc = 0x5A21C8u;
    // 0x5a21c8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A21C8u;
    {
        const bool branch_taken_0x5a21c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A21CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21C8u;
        // 0x5a21cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a21c8) {
            ctx->pc = 0x5A21F0u;
            goto label_5a21f0;
        }
    }
    ctx->pc = 0x5A21D0u;
    // 0x5a21d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A21D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A21D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21D0u;
        // 0x5a21d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A21D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A21D8u;
label_5a21d8:
    // 0x5a21d8: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x5a21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x5a21dc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A21DCu;
    {
        const bool branch_taken_0x5a21dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21DCu;
        // 0x5a21e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a21dc) {
            ctx->pc = 0x5A21F0u;
            goto label_5a21f0;
        }
    }
    ctx->pc = 0x5A21E4u;
label_5a21e4:
    // 0x5a21e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A21E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A21E4u;
        // 0x5a21e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A21E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A21ECu;
label_5a21ec:
    // 0x5a21ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5a21ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a21f0:
    // 0x5a21f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A21F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A21F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A21F8u;
}
