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

// Function: sub_00803530
// Address: 0x803530 - 0x8035d8
void sub_00803530_0x803530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00803530_0x803530");
#endif

    switch (ctx->pc) {
        case 0x803544u: goto label_803544;
        case 0x803554u: goto label_803554;
        case 0x8035b0u: goto label_8035b0;
        default: break;
    }

    ctx->pc = 0x803530u;

    // 0x803530: 0x54a00006  bnel        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x803530u;
    {
        const bool branch_taken_0x803530 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x803530) {
            ctx->pc = 0x803534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803530u;
            // 0x803534: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80354Cu;
            goto label_80354c;
        }
    }
    ctx->pc = 0x803538u;
    // 0x803538: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x803538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80353c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x80353Cu;
    {
        const bool branch_taken_0x80353c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x803540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80353Cu;
        // 0x803540: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80353c) {
            ctx->pc = 0x803550u;
            goto label_803550;
        }
    }
    ctx->pc = 0x803544u;
label_803544:
    // 0x803544: 0x3e00008  jr          $ra
    ctx->pc = 0x803544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803544u;
        // 0x803548: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80354Cu;
label_80354c:
    // 0x80354c: 0x0  nop
    ctx->pc = 0x80354cu;
    // NOP
label_803550:
    // 0x803550: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x803550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_803554:
    // 0x803554: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x803554u;
    {
        const bool branch_taken_0x803554 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x803554) {
            ctx->pc = 0x80357Cu;
            goto label_80357c;
        }
    }
    ctx->pc = 0x80355Cu;
    // 0x80355c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x80355cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x803560: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x803560u;
    {
        const bool branch_taken_0x803560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x803560) {
            ctx->pc = 0x803544u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803544;
        }
    }
    ctx->pc = 0x803568u;
    // 0x803568: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x803568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80356c: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80356Cu;
    {
        const bool branch_taken_0x80356c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x803570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80356Cu;
        // 0x803570: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80356c) {
            ctx->pc = 0x80357Cu;
            goto label_80357c;
        }
    }
    ctx->pc = 0x803574u;
    // 0x803574: 0x3e00008  jr          $ra
    ctx->pc = 0x803574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803574u;
        // 0x803578: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80357Cu;
label_80357c:
    // 0x80357c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80357Cu;
    {
        const bool branch_taken_0x80357c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x803580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80357Cu;
        // 0x803580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80357c) {
            ctx->pc = 0x8035A0u;
            goto label_8035a0;
        }
    }
    ctx->pc = 0x803584u;
    // 0x803584: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x803584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x803588: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x803588u;
    {
        const bool branch_taken_0x803588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x803588) {
            ctx->pc = 0x80358Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803588u;
            // 0x80358c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803598u;
            goto label_803598;
        }
    }
    ctx->pc = 0x803590u;
    // 0x803590: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x803590u;
    {
        const bool branch_taken_0x803590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803590u;
        // 0x803594: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803590) {
            ctx->pc = 0x80359Cu;
            goto label_80359c;
        }
    }
    ctx->pc = 0x803598u;
label_803598:
    // 0x803598: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x803598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80359c:
    // 0x80359c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80359cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8035a0:
    // 0x8035a0: 0x1482ffec  bne         $a0, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8035A0u;
    {
        const bool branch_taken_0x8035a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x8035A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8035A0u;
        // 0x8035a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8035a0) {
            ctx->pc = 0x803554u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803554;
        }
    }
    ctx->pc = 0x8035A8u;
    // 0x8035a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8035a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8035ac: 0x0  nop
    ctx->pc = 0x8035acu;
    // NOP
label_8035b0:
    // 0x8035b0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x8035b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x8035b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8035B4u;
    {
        const bool branch_taken_0x8035b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8035b4) {
            ctx->pc = 0x8035CCu;
            goto label_8035cc;
        }
    }
    ctx->pc = 0x8035BCu;
    // 0x8035bc: 0x1083fffc  beq         $a0, $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x8035BCu;
    {
        const bool branch_taken_0x8035bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x8035C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8035BCu;
        // 0x8035c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8035bc) {
            ctx->pc = 0x8035B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8035b0;
        }
    }
    ctx->pc = 0x8035C4u;
    // 0x8035c4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x8035C4u;
    {
        const bool branch_taken_0x8035c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8035C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8035C4u;
        // 0x8035c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8035c4) {
            ctx->pc = 0x803554u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803554;
        }
    }
    ctx->pc = 0x8035CCu;
label_8035cc:
    // 0x8035cc: 0x3e00008  jr          $ra
    ctx->pc = 0x8035CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8035D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8035CCu;
        // 0x8035d0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8035CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8035D4u;
    // 0x8035d4: 0x0  nop
    ctx->pc = 0x8035d4u;
    // NOP
}
