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

// Function: FUN_002b0808
// Address: 0x2b0808 - 0x2b0878
void FUN_002b0808_0x2b0808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0808_0x2b0808");
#endif

    switch (ctx->pc) {
        case 0x2b0860u: goto label_2b0860;
        default: break;
    }

    ctx->pc = 0x2b0808u;

    // 0x2b0808: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b0808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b080c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b080cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b0810: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2b0810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2b0814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b0814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b0818: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2b0818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b081c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B081Cu;
    {
        const bool branch_taken_0x2b081c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B081Cu;
        // 0x2b0820: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b081c) {
            ctx->pc = 0x2B0868u;
            goto label_2b0868;
        }
    }
    ctx->pc = 0x2B0824u;
    // 0x2b0824: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b0824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b0828: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2b0828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2b082c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2b082cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2b0830: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B0830u;
    {
        const bool branch_taken_0x2b0830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0830u;
        // 0x2b0834: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0830) {
            ctx->pc = 0x2B086Cu;
            goto label_2b086c;
        }
    }
    ctx->pc = 0x2B0838u;
    // 0x2b0838: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b0838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b083c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2b083cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2b0840: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B0840u;
    {
        const bool branch_taken_0x2b0840 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0840u;
        // 0x2b0844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0840) {
            ctx->pc = 0x2B086Cu;
            goto label_2b086c;
        }
    }
    ctx->pc = 0x2B0848u;
    // 0x2b0848: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2b0848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2b084c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2b084cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b0850: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b0850u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b0854: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b0854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b0858: 0xc0ac180  jal         func_2B0600
    ctx->pc = 0x2B0858u;
    SET_GPR_U32(ctx, 31, 0x2B0860u);
    ctx->pc = 0x2B085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0858u;
    // 0x2b085c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0600u, 0x2B0858u, 0x2B0860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0860u;
label_2b0860:
    // 0x2b0860: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B0860u;
    {
        const bool branch_taken_0x2b0860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0860u;
        // 0x2b0864: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0860) {
            ctx->pc = 0x2B086Cu;
            goto label_2b086c;
        }
    }
    ctx->pc = 0x2B0868u;
label_2b0868:
    // 0x2b0868: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b0868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b086c:
    // 0x2b086c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b086cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0870: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0870u;
        // 0x2b0874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0878u;
}
