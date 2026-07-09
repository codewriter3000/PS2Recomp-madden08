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

// Function: sub_007CAAD8
// Address: 0x7caad8 - 0x7cab30
void sub_007CAAD8_0x7caad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAAD8_0x7caad8");
#endif

    switch (ctx->pc) {
        case 0x7caaf8u: goto label_7caaf8;
        default: break;
    }

    ctx->pc = 0x7caad8u;

    // 0x7caad8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7caad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7caadc: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7CAADCu;
    {
        const bool branch_taken_0x7caadc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAADCu;
        // 0x7caae0: 0x8f821d44  lw          $v0, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caadc) {
            ctx->pc = 0x7CAB1Cu;
            goto label_7cab1c;
        }
    }
    ctx->pc = 0x7CAAE4u;
    // 0x7caae4: 0x8f821d3c  lw          $v0, 0x1D3C($gp)
    ctx->pc = 0x7caae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
    // 0x7caae8: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7CAAE8u;
    {
        const bool branch_taken_0x7caae8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7CAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAAE8u;
        // 0x7caaec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caae8) {
            ctx->pc = 0x7CAB14u;
            goto label_7cab14;
        }
    }
    ctx->pc = 0x7CAAF0u;
    // 0x7caaf0: 0x8f841d44  lw          $a0, 0x1D44($gp)
    ctx->pc = 0x7caaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7caaf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7caaf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7caaf8:
    // 0x7caaf8: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x7caaf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7caafc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7caafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7cab00: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x7cab00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7cab04: 0x0  nop
    ctx->pc = 0x7cab04u;
    // NOP
    // 0x7cab08: 0x0  nop
    ctx->pc = 0x7cab08u;
    // NOP
    // 0x7cab0c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7CAB0Cu;
    {
        const bool branch_taken_0x7cab0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CAB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAB0Cu;
        // 0x7cab10: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cab0c) {
            ctx->pc = 0x7CAAF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7caaf8;
        }
    }
    ctx->pc = 0x7CAB14u;
label_7cab14:
    // 0x7cab14: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAB14u;
        // 0x7cab18: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAB1Cu;
label_7cab1c:
    // 0x7cab1c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x7cab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7cab20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7cab20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7cab24: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAB24u;
        // 0x7cab28: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAB2Cu;
    // 0x7cab2c: 0x0  nop
    ctx->pc = 0x7cab2cu;
    // NOP
}
