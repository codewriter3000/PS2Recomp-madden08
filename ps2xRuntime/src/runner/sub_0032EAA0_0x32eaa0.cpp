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

// Function: sub_0032EAA0
// Address: 0x32eaa0 - 0x32eb10
void sub_0032EAA0_0x32eaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032EAA0_0x32eaa0");
#endif

    switch (ctx->pc) {
        case 0x32ead8u: goto label_32ead8;
        default: break;
    }

    ctx->pc = 0x32eaa0u;

    // 0x32eaa0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x32eaa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eaa4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x32eaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x32eaa8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32eaac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x32eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32eab0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x32eab0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x32eab4: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x32eab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x32eab8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x32eab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x32eabc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x32eabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x32eac0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x32eac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x32eac4: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x32eac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x32eac8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x32eac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32eacc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32EACCu;
    {
        const bool branch_taken_0x32eacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EACCu;
        // 0x32ead0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eacc) {
            ctx->pc = 0x32EB04u;
            goto label_32eb04;
        }
    }
    ctx->pc = 0x32EAD4u;
    // 0x32ead4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32ead4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ead8:
    // 0x32ead8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x32ead8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x32eadc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x32eadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x32eae0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x32eae4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32eae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32eae8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x32eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x32eaec: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x32eaecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x32eaf0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x32eaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x32eaf4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x32eaf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32eaf8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x32eaf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32eafc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x32EAFCu;
    {
        const bool branch_taken_0x32eafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EAFCu;
        // 0x32eb00: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eafc) {
            ctx->pc = 0x32EAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32ead8;
        }
    }
    ctx->pc = 0x32EB04u;
label_32eb04:
    // 0x32eb04: 0x3e00008  jr          $ra
    ctx->pc = 0x32EB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EB0Cu;
    // 0x32eb0c: 0x0  nop
    ctx->pc = 0x32eb0cu;
    // NOP
}
