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

// Function: FUN_005dfe00
// Address: 0x5dfe00 - 0x5dfe58
void FUN_005dfe00_0x5dfe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dfe00_0x5dfe00");
#endif

    switch (ctx->pc) {
        case 0x5dfe30u: goto label_5dfe30;
        default: break;
    }

    ctx->pc = 0x5dfe00u;

    // 0x5dfe00: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfe00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfe04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5dfe04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfe08: 0x8c43ee08  lw          $v1, -0x11F8($v0)
    ctx->pc = 0x5dfe08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x92EE08u));
    // 0x5dfe0c: 0x2448ee08  addiu       $t0, $v0, -0x11F8
    ctx->pc = 0x5dfe0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfe10: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5DFE10u;
    {
        const bool branch_taken_0x5dfe10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFE10u;
        // 0x5dfe14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfe10) {
            ctx->pc = 0x5DFE50u;
            goto label_5dfe50;
        }
    }
    ctx->pc = 0x5DFE18u;
    // 0x5dfe18: 0x91020014  lbu         $v0, 0x14($t0)
    ctx->pc = 0x5dfe18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x5dfe1c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5dfe1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5dfe20: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DFE20u;
    {
        const bool branch_taken_0x5dfe20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFE20u;
        // 0x5dfe24: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfe20) {
            ctx->pc = 0x5DFE50u;
            goto label_5dfe50;
        }
    }
    ctx->pc = 0x5DFE28u;
    // 0x5dfe28: 0x25030014  addiu       $v1, $t0, 0x14
    ctx->pc = 0x5dfe28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
    // 0x5dfe2c: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x5dfe2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_5dfe30:
    // 0x5dfe30: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5dfe30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5dfe34: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x5dfe34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x5dfe38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DFE38u;
    {
        const bool branch_taken_0x5dfe38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFE38u;
        // 0x5dfe3c: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfe38) {
            ctx->pc = 0x5DFE50u;
            goto label_5dfe50;
        }
    }
    ctx->pc = 0x5DFE40u;
    // 0x5dfe40: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5dfe40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5dfe44: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5dfe44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5dfe48: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5DFE48u;
    {
        const bool branch_taken_0x5dfe48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dfe48) {
            ctx->pc = 0x5DFE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DFE48u;
            // 0x5dfe4c: 0x90650002  lbu         $a1, 0x2($v1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DFE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5dfe30;
        }
    }
    ctx->pc = 0x5DFE50u;
label_5dfe50:
    // 0x5dfe50: 0x3e00008  jr          $ra
    ctx->pc = 0x5DFE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFE50u;
        // 0x5dfe54: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DFE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DFE58u;
}
