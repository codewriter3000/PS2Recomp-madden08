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

// Function: sub_002AFDB0
// Address: 0x2afdb0 - 0x2afe10
void sub_002AFDB0_0x2afdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AFDB0_0x2afdb0");
#endif

    ctx->pc = 0x2afdb0u;

    // 0x2afdb0: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x2afdb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2afdb4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AFDB4u;
    {
        const bool branch_taken_0x2afdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDB4u;
        // 0x2afdb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afdb4) {
            ctx->pc = 0x2AFE04u;
            goto label_2afe04;
        }
    }
    ctx->pc = 0x2AFDBCu;
    // 0x2afdbc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2afdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2afdc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2afdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2afdc4: 0x24420dc0  addiu       $v0, $v0, 0xDC0
    ctx->pc = 0x2afdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3520));
    // 0x2afdc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2afdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2afdcc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2afdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2afdd0: 0x800008  jr          $a0
    ctx->pc = 0x2AFDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AFDD8u: goto label_2afdd8;
            case 0x2AFDE0u: goto label_2afde0;
            case 0x2AFDE8u: goto label_2afde8;
            case 0x2AFDF0u: goto label_2afdf0;
            case 0x2AFDF8u: goto label_2afdf8;
            case 0x2AFE00u: goto label_2afe00;
            case 0x2AFE04u: goto label_2afe04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFDD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AFDD8u;
label_2afdd8:
    // 0x2afdd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AFDD8u;
    {
        const bool branch_taken_0x2afdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDD8u;
        // 0x2afddc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afdd8) {
            ctx->pc = 0x2AFE04u;
            goto label_2afe04;
        }
    }
    ctx->pc = 0x2AFDE0u;
label_2afde0:
    // 0x2afde0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AFDE0u;
    {
        const bool branch_taken_0x2afde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDE0u;
        // 0x2afde4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afde0) {
            ctx->pc = 0x2AFE04u;
            goto label_2afe04;
        }
    }
    ctx->pc = 0x2AFDE8u;
label_2afde8:
    // 0x2afde8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AFDE8u;
    {
        const bool branch_taken_0x2afde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDE8u;
        // 0x2afdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afde8) {
            ctx->pc = 0x2AFE04u;
            goto label_2afe04;
        }
    }
    ctx->pc = 0x2AFDF0u;
label_2afdf0:
    // 0x2afdf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AFDF0u;
    {
        const bool branch_taken_0x2afdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDF0u;
        // 0x2afdf4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afdf0) {
            ctx->pc = 0x2AFE04u;
            goto label_2afe04;
        }
    }
    ctx->pc = 0x2AFDF8u;
label_2afdf8:
    // 0x2afdf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AFDF8u;
    {
        const bool branch_taken_0x2afdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFDF8u;
        // 0x2afdfc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afdf8) {
            ctx->pc = 0x2AFE04u;
            goto label_2afe04;
        }
    }
    ctx->pc = 0x2AFE00u;
label_2afe00:
    // 0x2afe00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2afe00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2afe04:
    // 0x2afe04: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE04u;
        // 0x2afe08: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFE0Cu;
    // 0x2afe0c: 0x0  nop
    ctx->pc = 0x2afe0cu;
    // NOP
}
