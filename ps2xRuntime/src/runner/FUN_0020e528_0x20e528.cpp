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

// Function: FUN_0020e528
// Address: 0x20e528 - 0x20e5b0
void FUN_0020e528_0x20e528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020e528_0x20e528");
#endif

    switch (ctx->pc) {
        case 0x20e540u: goto label_20e540;
        default: break;
    }

    ctx->pc = 0x20e528u;

    // 0x20e528: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x20e528u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e52c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x20e52cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e530: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x20e530u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e534: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x20e534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e538: 0x8f88d910  lw          $t0, -0x26F0($gp)
    ctx->pc = 0x20e538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957328)));
    // 0x20e53c: 0x0  nop
    ctx->pc = 0x20e53cu;
    // NOP
label_20e540:
    // 0x20e540: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x20e540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x20e544: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x20E544u;
    {
        const bool branch_taken_0x20e544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E544u;
        // 0x20e548: 0x8f84d900  lw          $a0, -0x2700($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e544) {
            ctx->pc = 0x20E57Cu;
            goto label_20e57c;
        }
    }
    ctx->pc = 0x20E54Cu;
    // 0x20e54c: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x20e54cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x20e550: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20e550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e554: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20e554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20e558: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x20e558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20e55c: 0x5445fff8  bnel        $v0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x20E55Cu;
    {
        const bool branch_taken_0x20e55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20e55c) {
            ctx->pc = 0x20E560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E55Cu;
            // 0x20e560: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e540;
        }
    }
    ctx->pc = 0x20E564u;
    // 0x20e564: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20e564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e568: 0x5449fff5  bnel        $v0, $t1, . + 4 + (-0xB << 2)
    ctx->pc = 0x20E568u;
    {
        const bool branch_taken_0x20e568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x20e568) {
            ctx->pc = 0x20E56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E568u;
            // 0x20e56c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e540;
        }
    }
    ctx->pc = 0x20E570u;
    // 0x20e570: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x20e570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x20e574: 0x5446fff2  bnel        $v0, $a2, . + 4 + (-0xE << 2)
    ctx->pc = 0x20E574u;
    {
        const bool branch_taken_0x20e574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x20e574) {
            ctx->pc = 0x20E578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E574u;
            // 0x20e578: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e540;
        }
    }
    ctx->pc = 0x20E57Cu;
label_20e57c:
    // 0x20e57c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e580: 0x15220009  bne         $t1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E580u;
    {
        const bool branch_taken_0x20e580 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e580) {
            ctx->pc = 0x20E5A8u;
            goto label_20e5a8;
        }
    }
    ctx->pc = 0x20E588u;
    // 0x20e588: 0x10c90003  beq         $a2, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E588u;
    {
        const bool branch_taken_0x20e588 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 9));
        ctx->pc = 0x20E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E588u;
        // 0x20e58c: 0x8f84d900  lw          $a0, -0x2700($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e588) {
            ctx->pc = 0x20E598u;
            goto label_20e598;
        }
    }
    ctx->pc = 0x20E590u;
    // 0x20e590: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E590u;
    {
        const bool branch_taken_0x20e590 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e590) {
            ctx->pc = 0x20E5A8u;
            goto label_20e5a8;
        }
    }
    ctx->pc = 0x20E598u;
label_20e598:
    // 0x20e598: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x20e598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x20e59c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20e5a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x20e5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x20e5a4: 0x6b5018  mult        $t2, $v1, $t3
    ctx->pc = 0x20e5a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
label_20e5a8:
    // 0x20e5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20E5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E5A8u;
        // 0x20e5ac: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E5B0u;
}
