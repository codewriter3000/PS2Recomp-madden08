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

// Function: FUN_007451a8
// Address: 0x7451a8 - 0x745238
void FUN_007451a8_0x7451a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007451a8_0x7451a8");
#endif

    switch (ctx->pc) {
        case 0x7451c8u: goto label_7451c8;
        default: break;
    }

    ctx->pc = 0x7451a8u;

    // 0x7451a8: 0x8c820e74  lw          $v0, 0xE74($a0)
    ctx->pc = 0x7451a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3700)));
    // 0x7451ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7451ACu;
    {
        const bool branch_taken_0x7451ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7451B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7451ACu;
        // 0x7451b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7451ac) {
            ctx->pc = 0x7451E4u;
            goto label_7451e4;
        }
    }
    ctx->pc = 0x7451B4u;
    // 0x7451b4: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x7451B4u;
    {
        const bool branch_taken_0x7451b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x7451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7451B4u;
        // 0x7451b8: 0x2ce2001f  sltiu       $v0, $a3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7451b4) {
            ctx->pc = 0x7451E8u;
            goto label_7451e8;
        }
    }
    ctx->pc = 0x7451BCu;
    // 0x7451bc: 0x24860e74  addiu       $a2, $a0, 0xE74
    ctx->pc = 0x7451bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 3700));
    // 0x7451c0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x7451c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x7451c4: 0x0  nop
    ctx->pc = 0x7451c4u;
    // NOP
label_7451c8:
    // 0x7451c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7451c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7451cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7451CCu;
    {
        const bool branch_taken_0x7451cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7451D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7451CCu;
        // 0x7451d0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7451cc) {
            ctx->pc = 0x7451E4u;
            goto label_7451e4;
        }
    }
    ctx->pc = 0x7451D4u;
    // 0x7451d4: 0x0  nop
    ctx->pc = 0x7451d4u;
    // NOP
    // 0x7451d8: 0x0  nop
    ctx->pc = 0x7451d8u;
    // NOP
    // 0x7451dc: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7451DCu;
    {
        const bool branch_taken_0x7451dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7451dc) {
            ctx->pc = 0x7451E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7451DCu;
            // 0x7451e0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7451C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7451c8;
        }
    }
    ctx->pc = 0x7451E4u;
label_7451e4:
    // 0x7451e4: 0x2ce2001f  sltiu       $v0, $a3, 0x1F
    ctx->pc = 0x7451e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_7451e8:
    // 0x7451e8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7451E8u;
    {
        const bool branch_taken_0x7451e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7451ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7451E8u;
        // 0x7451ec: 0x24830e74  addiu       $v1, $a0, 0xE74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3700));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7451e8) {
            ctx->pc = 0x745230u;
            goto label_745230;
        }
    }
    ctx->pc = 0x7451F0u;
    // 0x7451f0: 0x740c0  sll         $t0, $a3, 3
    ctx->pc = 0x7451f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x7451f4: 0x683021  addu        $a2, $v1, $t0
    ctx->pc = 0x7451f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7451f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7451f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7451fc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7451FCu;
    {
        const bool branch_taken_0x7451fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7451FCu;
        // 0x745200: 0x24840e78  addiu       $a0, $a0, 0xE78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7451fc) {
            ctx->pc = 0x74521Cu;
            goto label_74521c;
        }
    }
    ctx->pc = 0x745204u;
    // 0x745204: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x745204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x745208: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x745208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x74520c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74520cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x745210: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x745210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x745214: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x745214u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x745218: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x745218u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_74521c:
    // 0x74521c: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x74521cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x745220: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x745220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x745224: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x745224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x745228: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x745228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x74522c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x74522cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_745230:
    // 0x745230: 0x3e00008  jr          $ra
    ctx->pc = 0x745230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745238u;
}
