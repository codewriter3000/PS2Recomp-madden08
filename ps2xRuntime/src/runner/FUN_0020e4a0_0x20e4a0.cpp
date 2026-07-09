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

// Function: FUN_0020e4a0
// Address: 0x20e4a0 - 0x20e528
void FUN_0020e4a0_0x20e4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020e4a0_0x20e4a0");
#endif

    switch (ctx->pc) {
        case 0x20e4d8u: goto label_20e4d8;
        default: break;
    }

    ctx->pc = 0x20e4a0u;

    // 0x20e4a0: 0x8f82d910  lw          $v0, -0x26F0($gp)
    ctx->pc = 0x20e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957328)));
    // 0x20e4a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x20e4a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e4a8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x20e4a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e4ac: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x20e4acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e4b0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x20e4b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x20e4b4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20E4B4u;
    {
        const bool branch_taken_0x20e4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4B4u;
        // 0x20e4b8: 0x8f88d900  lw          $t0, -0x2700($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e4b4) {
            ctx->pc = 0x20E500u;
            goto label_20e500;
        }
    }
    ctx->pc = 0x20E4BCu;
    // 0x20e4bc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x20e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x20e4c0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E4C0u;
    {
        const bool branch_taken_0x20e4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e4c0) {
            ctx->pc = 0x20E4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E4C0u;
            // 0x20e4c4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E4D8u;
            goto label_20e4d8;
        }
    }
    ctx->pc = 0x20E4C8u;
    // 0x20e4c8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x20e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20e4cc: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x20E4CCu;
    {
        const bool branch_taken_0x20e4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x20E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4CCu;
        // 0x20e4d0: 0x71900  sll         $v1, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e4cc) {
            ctx->pc = 0x20E504u;
            goto label_20e504;
        }
    }
    ctx->pc = 0x20E4D4u;
    // 0x20e4d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20e4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_20e4d8:
    // 0x20e4d8: 0xe9102b  sltu        $v0, $a3, $t1
    ctx->pc = 0x20e4d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x20e4dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20E4DCu;
    {
        const bool branch_taken_0x20e4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E4DCu;
        // 0x20e4e0: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e4dc) {
            ctx->pc = 0x20E500u;
            goto label_20e500;
        }
    }
    ctx->pc = 0x20E4E4u;
    // 0x20e4e4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x20e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x20e4e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x20e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x20e4ec: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E4ECu;
    {
        const bool branch_taken_0x20e4ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e4ec) {
            ctx->pc = 0x20E4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E4ECu;
            // 0x20e4f0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e4d8;
        }
    }
    ctx->pc = 0x20E4F4u;
    // 0x20e4f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x20e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20e4f8: 0x5444fff7  bnel        $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x20E4F8u;
    {
        const bool branch_taken_0x20e4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20e4f8) {
            ctx->pc = 0x20E4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E4F8u;
            // 0x20e4fc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e4d8;
        }
    }
    ctx->pc = 0x20E500u;
label_20e500:
    // 0x20e500: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x20e500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_20e504:
    // 0x20e504: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x20e504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x20e508: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x20e508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x20e50c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x20e50cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20e510: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E510u;
    {
        const bool branch_taken_0x20e510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e510) {
            ctx->pc = 0x20E514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E510u;
            // 0x20e514: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E520u;
            goto label_20e520;
        }
    }
    ctx->pc = 0x20E518u;
    // 0x20e518: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x20e518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20e51c: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x20e51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_20e520:
    // 0x20e520: 0x3e00008  jr          $ra
    ctx->pc = 0x20E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E520u;
        // 0x20e524: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E528u;
}
