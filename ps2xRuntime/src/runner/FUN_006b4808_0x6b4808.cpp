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

// Function: FUN_006b4808
// Address: 0x6b4808 - 0x6b4868
void FUN_006b4808_0x6b4808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b4808_0x6b4808");
#endif

    switch (ctx->pc) {
        case 0x6b4840u: goto label_6b4840;
        default: break;
    }

    ctx->pc = 0x6b4808u;

    // 0x6b4808: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b480c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6b480cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6b4810: 0x43880  sll         $a3, $a0, 2
    ctx->pc = 0x6b4810u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b4814: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b4814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4818: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6b4818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6b481c: 0x9043002b  lbu         $v1, 0x2B($v0)
    ctx->pc = 0x6b481cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x6b4820: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6B4820u;
    {
        const bool branch_taken_0x6b4820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4820u;
        // 0x6b4824: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4820) {
            ctx->pc = 0x6B4860u;
            goto label_6b4860;
        }
    }
    ctx->pc = 0x6B4828u;
    // 0x6b4828: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x6b4828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6b482c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6b482cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b4830: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B4830u;
    {
        const bool branch_taken_0x6b4830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4830u;
        // 0x6b4834: 0x24e2002b  addiu       $v0, $a3, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4830) {
            ctx->pc = 0x6B4860u;
            goto label_6b4860;
        }
    }
    ctx->pc = 0x6B4838u;
    // 0x6b4838: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x6b4838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b483c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x6b483cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_6b4840:
    // 0x6b4840: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6b4840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b4844: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6b4844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b4848: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B4848u;
    {
        const bool branch_taken_0x6b4848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4848u;
        // 0x6b484c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4848) {
            ctx->pc = 0x6B4860u;
            goto label_6b4860;
        }
    }
    ctx->pc = 0x6B4850u;
    // 0x6b4850: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x6b4850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6b4854: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6b4854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b4858: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6B4858u;
    {
        const bool branch_taken_0x6b4858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4858u;
        // 0x6b485c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4858) {
            ctx->pc = 0x6B4840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4840;
        }
    }
    ctx->pc = 0x6B4860u;
label_6b4860:
    // 0x6b4860: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B4864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4860u;
        // 0x6b4864: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4868u;
}
