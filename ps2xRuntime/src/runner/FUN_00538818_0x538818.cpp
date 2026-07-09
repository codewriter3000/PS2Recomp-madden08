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

// Function: FUN_00538818
// Address: 0x538818 - 0x5388b8
void FUN_00538818_0x538818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538818_0x538818");
#endif

    switch (ctx->pc) {
        case 0x538840u: goto label_538840;
        case 0x538860u: goto label_538860;
        default: break;
    }

    ctx->pc = 0x538818u;

    // 0x538818: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x538818u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53881c: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x53881cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538820: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x538820u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x538824: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x538824u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x538828: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x538828u;
    {
        const bool branch_taken_0x538828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538828u;
        // 0x53882c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538828) {
            ctx->pc = 0x5388B0u;
            goto label_5388b0;
        }
    }
    ctx->pc = 0x538830u;
    // 0x538830: 0x248f0008  addiu       $t7, $a0, 0x8
    ctx->pc = 0x538830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x538834: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x538834u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538838: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x538838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x53883c: 0x0  nop
    ctx->pc = 0x53883cu;
    // NOP
label_538840:
    // 0x538840: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x538840u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538844: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x538844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x538848: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x538848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53884c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53884cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x538850: 0x24ea0001  addiu       $t2, $a3, 0x1
    ctx->pc = 0x538850u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x538854: 0x24680004  addiu       $t0, $v1, 0x4
    ctx->pc = 0x538854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x538858: 0x1661821  addu        $v1, $t3, $a2
    ctx->pc = 0x538858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x53885c: 0x0  nop
    ctx->pc = 0x53885cu;
    // NOP
label_538860:
    // 0x538860: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x538860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x538864: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x538864u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x538868: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x538868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x53886c: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53886Cu;
    {
        const bool branch_taken_0x53886c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x53886c) {
            ctx->pc = 0x538870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53886Cu;
            // 0x538870: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x538880u;
            goto label_538880;
        }
    }
    ctx->pc = 0x538874u;
    // 0x538874: 0x2522000a  addiu       $v0, $t1, 0xA
    ctx->pc = 0x538874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 10));
    // 0x538878: 0x464823  subu        $t1, $v0, $a2
    ctx->pc = 0x538878u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x53887c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x53887cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_538880:
    // 0x538880: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x538880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x538884: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x538884u;
    {
        const bool branch_taken_0x538884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x538888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538884u;
        // 0x538888: 0x1661821  addu        $v1, $t3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538884) {
            ctx->pc = 0x538860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_538860;
        }
    }
    ctx->pc = 0x53888Cu;
    // 0x53888c: 0x189102a  slt         $v0, $t4, $t1
    ctx->pc = 0x53888cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x538890: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x538890u;
    {
        const bool branch_taken_0x538890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x538894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538890u;
        // 0x538894: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538890) {
            ctx->pc = 0x5388A0u;
            goto label_5388a0;
        }
    }
    ctx->pc = 0x538898u;
    // 0x538898: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x538898u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53889c: 0x26e03  sra         $t5, $v0, 24
    ctx->pc = 0x53889cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 2), 24));
label_5388a0:
    // 0x5388a0: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x5388a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5388a4: 0xee102a  slt         $v0, $a3, $t6
    ctx->pc = 0x5388a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x5388a8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x5388A8u;
    {
        const bool branch_taken_0x5388a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5388ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5388A8u;
        // 0x5388ac: 0x710c0  sll         $v0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5388a8) {
            ctx->pc = 0x538840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_538840;
        }
    }
    ctx->pc = 0x5388B0u;
label_5388b0:
    // 0x5388b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5388B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5388B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5388B0u;
        // 0x5388b4: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5388B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5388B8u;
}
