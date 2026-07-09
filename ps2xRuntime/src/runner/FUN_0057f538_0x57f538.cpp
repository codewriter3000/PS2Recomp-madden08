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

// Function: FUN_0057f538
// Address: 0x57f538 - 0x57f5b0
void FUN_0057f538_0x57f538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057f538_0x57f538");
#endif

    switch (ctx->pc) {
        case 0x57f578u: goto label_57f578;
        default: break;
    }

    ctx->pc = 0x57f538u;

    // 0x57f538: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x57f538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f53c: 0x2ce20208  sltiu       $v0, $a3, 0x208
    ctx->pc = 0x57f53cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)520) ? 1 : 0);
    // 0x57f540: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x57F540u;
    {
        const bool branch_taken_0x57f540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F540u;
        // 0x57f544: 0x30a800ff  andi        $t0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f540) {
            ctx->pc = 0x57F5A8u;
            goto label_57f5a8;
        }
    }
    ctx->pc = 0x57F548u;
    // 0x57f548: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x57f548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x57f54c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57f550: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x57f550u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f554: 0x8c647b50  lw          $a0, 0x7B50($v1)
    ctx->pc = 0x57f554u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8B7B50u));
    // 0x57f558: 0x90437ba8  lbu         $v1, 0x7BA8($v0)
    ctx->pc = 0x57f558u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8B7BA8u));
    // 0x57f55c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x57f55cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f560: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57f560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f564: 0x14680004  bne         $v1, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F564u;
    {
        const bool branch_taken_0x57f564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x57F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F564u;
        // 0x57f568: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f564) {
            ctx->pc = 0x57F578u;
            goto label_57f578;
        }
    }
    ctx->pc = 0x57F56Cu;
    // 0x57f56c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x57F56Cu;
    {
        const bool branch_taken_0x57f56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F56Cu;
        // 0x57f570: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f56c) {
            ctx->pc = 0x57F5A8u;
            goto label_57f5a8;
        }
    }
    ctx->pc = 0x57F574u;
    // 0x57f574: 0x0  nop
    ctx->pc = 0x57f574u;
    // NOP
label_57f578:
    // 0x57f578: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x57f578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x57f57c: 0x2cc20016  sltiu       $v0, $a2, 0x16
    ctx->pc = 0x57f57cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x57f580: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57F580u;
    {
        const bool branch_taken_0x57f580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F580u;
        // 0x57f584: 0x25437ba8  addiu       $v1, $t2, 0x7BA8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 31656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f580) {
            ctx->pc = 0x57F5A8u;
            goto label_57f5a8;
        }
    }
    ctx->pc = 0x57F588u;
    // 0x57f588: 0x25257b50  addiu       $a1, $t1, 0x7B50
    ctx->pc = 0x57f588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 31568));
    // 0x57f58c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x57f58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x57f590: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x57f590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x57f594: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x57f594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x57f598: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x57f598u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57f59c: 0x1488fff6  bne         $a0, $t0, . + 4 + (-0xA << 2)
    ctx->pc = 0x57F59Cu;
    {
        const bool branch_taken_0x57f59c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        ctx->pc = 0x57F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F59Cu;
        // 0x57f5a0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f59c) {
            ctx->pc = 0x57F578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f578;
        }
    }
    ctx->pc = 0x57F5A4u;
    // 0x57f5a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x57f5a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_57f5a8:
    // 0x57f5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x57F5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F5A8u;
        // 0x57f5ac: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F5B0u;
}
