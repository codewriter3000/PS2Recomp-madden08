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

// Function: sub_007E0808
// Address: 0x7e0808 - 0x7e0898
void sub_007E0808_0x7e0808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0808_0x7e0808");
#endif

    ctx->pc = 0x7e0808u;

    // 0x7e0808: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x7e0808u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e080c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x7e080cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7e0810: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7E0810u;
    {
        const bool branch_taken_0x7e0810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e0810) {
            ctx->pc = 0x7E088Cu;
            goto label_7e088c;
        }
    }
    ctx->pc = 0x7E0818u;
    // 0x7e0818: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e0818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e081c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E081Cu;
    {
        const bool branch_taken_0x7e081c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e081c) {
            ctx->pc = 0x7E0820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E081Cu;
            // 0x7e0820: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E0838u;
            goto label_7e0838;
        }
    }
    ctx->pc = 0x7E0824u;
    // 0x7e0824: 0x34620004  ori         $v0, $v1, 0x4
    ctx->pc = 0x7e0824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x7e0828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e0828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e082c: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x7e082cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e0830: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7E0830u;
    {
        const bool branch_taken_0x7e0830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0830u;
        // 0x7e0834: 0xac830020  sw          $v1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0830) {
            ctx->pc = 0x7E088Cu;
            goto label_7e088c;
        }
    }
    ctx->pc = 0x7E0838u;
label_7e0838:
    // 0x7e0838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e0838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e083c: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E083Cu;
    {
        const bool branch_taken_0x7e083c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e083c) {
            ctx->pc = 0x7E0840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E083Cu;
            // 0x7e0840: 0x9482000c  lhu         $v0, 0xC($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E087Cu;
            goto label_7e087c;
        }
    }
    ctx->pc = 0x7E0844u;
    // 0x7e0844: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E0844u;
    {
        const bool branch_taken_0x7e0844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0844u;
        // 0x7e0848: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0844) {
            ctx->pc = 0x7E086Cu;
            goto label_7e086c;
        }
    }
    ctx->pc = 0x7E084Cu;
    // 0x7e084c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7e084cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e0850: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E0850u;
    {
        const bool branch_taken_0x7e0850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0850u;
        // 0x7e0854: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0850) {
            ctx->pc = 0x7E0870u;
            goto label_7e0870;
        }
    }
    ctx->pc = 0x7E0858u;
    // 0x7e0858: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7e0858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e085c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E085Cu;
    {
        const bool branch_taken_0x7e085c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e085c) {
            ctx->pc = 0x7E0870u;
            goto label_7e0870;
        }
    }
    ctx->pc = 0x7E0864u;
    // 0x7e0864: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7E0864u;
    {
        const bool branch_taken_0x7e0864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0864u;
        // 0x7e0868: 0x9482000c  lhu         $v0, 0xC($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0864) {
            ctx->pc = 0x7E087Cu;
            goto label_7e087c;
        }
    }
    ctx->pc = 0x7E086Cu;
label_7e086c:
    // 0x7e086c: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x7e086cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
label_7e0870:
    // 0x7e0870: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E0870u;
    {
        const bool branch_taken_0x7e0870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e0870) {
            ctx->pc = 0x7E0874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E0870u;
            // 0x7e0874: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E0878u;
            goto label_7e0878;
        }
    }
    ctx->pc = 0x7E0878u;
label_7e0878:
    // 0x7e0878: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x7e0878u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
label_7e087c:
    // 0x7e087c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e087cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e0880: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x7e0880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x7e0884: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x7e0884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x7e0888: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x7e0888u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
label_7e088c:
    // 0x7e088c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E088Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E088Cu;
        // 0x7e0890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E088Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0894u;
    // 0x7e0894: 0x0  nop
    ctx->pc = 0x7e0894u;
    // NOP
}
