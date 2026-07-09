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

// Function: FUN_007e80a0
// Address: 0x7e80a0 - 0x7e80f0
void FUN_007e80a0_0x7e80a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e80a0_0x7e80a0");
#endif

    switch (ctx->pc) {
        case 0x7e80b8u: goto label_7e80b8;
        default: break;
    }

    ctx->pc = 0x7e80a0u;

    // 0x7e80a0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7e80a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e80a4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E80A4u;
    {
        const bool branch_taken_0x7e80a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E80A4u;
        // 0x7e80a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e80a4) {
            ctx->pc = 0x7E80E8u;
            goto label_7e80e8;
        }
    }
    ctx->pc = 0x7E80ACu;
    // 0x7e80ac: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x7e80acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7e80b0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e80b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e80b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7e80b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e80b8:
    // 0x7e80b8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7e80b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e80bc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x7e80bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x7e80c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E80C0u;
    {
        const bool branch_taken_0x7e80c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E80C0u;
        // 0x7e80c4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e80c0) {
            ctx->pc = 0x7E80DCu;
            goto label_7e80dc;
        }
    }
    ctx->pc = 0x7E80C8u;
    // 0x7e80c8: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7e80c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7e80cc: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E80CCu;
    {
        const bool branch_taken_0x7e80cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E80CCu;
        // 0x7e80d0: 0x66102b  sltu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e80cc) {
            ctx->pc = 0x7E80E0u;
            goto label_7e80e0;
        }
    }
    ctx->pc = 0x7E80D4u;
    // 0x7e80d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E80D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E80D4u;
        // 0x7e80d8: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E80D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E80DCu;
label_7e80dc:
    // 0x7e80dc: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7e80dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7e80e0:
    // 0x7e80e0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E80E0u;
    {
        const bool branch_taken_0x7e80e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E80E0u;
        // 0x7e80e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e80e0) {
            ctx->pc = 0x7E80B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e80b8;
        }
    }
    ctx->pc = 0x7E80E8u;
label_7e80e8:
    // 0x7e80e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E80E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E80E8u;
        // 0x7e80ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E80E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E80F0u;
}
