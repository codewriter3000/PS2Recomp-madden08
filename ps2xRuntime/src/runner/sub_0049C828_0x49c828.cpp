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

// Function: sub_0049C828
// Address: 0x49c828 - 0x49c8a0
void sub_0049C828_0x49c828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049C828_0x49c828");
#endif

    switch (ctx->pc) {
        case 0x49c848u: goto label_49c848;
        case 0x49c84cu: goto label_49c84c;
        default: break;
    }

    ctx->pc = 0x49c828u;

    // 0x49c828: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x49c828u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x49c82c: 0x24880008  addiu       $t0, $a0, 0x8
    ctx->pc = 0x49c82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x49c830: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x49c830u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x49c834: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x49c834u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49c838: 0x94890004  lhu         $t1, 0x4($a0)
    ctx->pc = 0x49c838u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x49c83c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49C83Cu;
    {
        const bool branch_taken_0x49c83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C83Cu;
        // 0x49c840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c83c) {
            ctx->pc = 0x49C84Cu;
            goto label_49c84c;
        }
    }
    ctx->pc = 0x49C844u;
    // 0x49c844: 0x0  nop
    ctx->pc = 0x49c844u;
    // NOP
label_49c848:
    // 0x49c848: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x49c848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_49c84c:
    // 0x49c84c: 0x89102b  sltu        $v0, $a0, $t1
    ctx->pc = 0x49c84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x49c850: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x49C850u;
    {
        const bool branch_taken_0x49c850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C850u;
        // 0x49c854: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c850) {
            ctx->pc = 0x49C894u;
            goto label_49c894;
        }
    }
    ctx->pc = 0x49C858u;
    // 0x49c858: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x49c858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x49c85c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x49C85Cu;
    {
        const bool branch_taken_0x49c85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49c85c) {
            ctx->pc = 0x49C860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C85Cu;
            // 0x49c860: 0x91020010  lbu         $v0, 0x10($t0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C880u;
            goto label_49c880;
        }
    }
    ctx->pc = 0x49C864u;
    // 0x49c864: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x49c864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x49c868: 0x1447fff7  bne         $v0, $a3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x49C868u;
    {
        const bool branch_taken_0x49c868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x49C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C868u;
        // 0x49c86c: 0x25080014  addiu       $t0, $t0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c868) {
            ctx->pc = 0x49C848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c848;
        }
    }
    ctx->pc = 0x49C870u;
    // 0x49c870: 0x14c0fff6  bnez        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x49C870u;
    {
        const bool branch_taken_0x49c870 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C870u;
        // 0x49c874: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c870) {
            ctx->pc = 0x49C84Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c84c;
        }
    }
    ctx->pc = 0x49C878u;
    // 0x49c878: 0x3e00008  jr          $ra
    ctx->pc = 0x49C878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49C87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C878u;
        // 0x49c87c: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C880u;
label_49c880:
    // 0x49c880: 0x5447fff1  bnel        $v0, $a3, . + 4 + (-0xF << 2)
    ctx->pc = 0x49C880u;
    {
        const bool branch_taken_0x49c880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x49c880) {
            ctx->pc = 0x49C884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C880u;
            // 0x49c884: 0x25080014  addiu       $t0, $t0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c848;
        }
    }
    ctx->pc = 0x49C888u;
    // 0x49c888: 0x54caffef  bnel        $a2, $t2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x49C888u;
    {
        const bool branch_taken_0x49c888 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 10));
        if (branch_taken_0x49c888) {
            ctx->pc = 0x49C88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C888u;
            // 0x49c88c: 0x25080014  addiu       $t0, $t0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c848;
        }
    }
    ctx->pc = 0x49C890u;
    // 0x49c890: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x49c890u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
label_49c894:
    // 0x49c894: 0x3e00008  jr          $ra
    ctx->pc = 0x49C894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C89Cu;
    // 0x49c89c: 0x0  nop
    ctx->pc = 0x49c89cu;
    // NOP
}
