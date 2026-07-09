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

// Function: sub_0076AED0
// Address: 0x76aed0 - 0x76af18
void sub_0076AED0_0x76aed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076AED0_0x76aed0");
#endif

    switch (ctx->pc) {
        case 0x76aee8u: goto label_76aee8;
        default: break;
    }

    ctx->pc = 0x76aed0u;

    // 0x76aed0: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76aed0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
    // 0x76aed4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x76aed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x76aed8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x76AED8u;
    {
        const bool branch_taken_0x76aed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AED8u;
        // 0x76aedc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76aed8) {
            ctx->pc = 0x76AF0Cu;
            goto label_76af0c;
        }
    }
    ctx->pc = 0x76AEE0u;
    // 0x76aee0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76aee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76aee4: 0x2447d0d0  addiu       $a3, $v0, -0x2F30
    ctx->pc = 0x76aee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955216));
label_76aee8:
    // 0x76aee8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x76aee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x76aeec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x76aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x76aef0: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x76AEF0u;
    {
        const bool branch_taken_0x76aef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x76aef0) {
            ctx->pc = 0x76AEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76AEF0u;
            // 0x76aef4: 0xa0650010  sb          $a1, 0x10($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76AEF8u;
            goto label_76aef8;
        }
    }
    ctx->pc = 0x76AEF8u;
label_76aef8:
    // 0x76aef8: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76aef8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
    // 0x76aefc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x76aefcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x76af00: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x76af00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76af04: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x76AF04u;
    {
        const bool branch_taken_0x76af04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76AF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AF04u;
        // 0x76af08: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76af04) {
            ctx->pc = 0x76AEE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76aee8;
        }
    }
    ctx->pc = 0x76AF0Cu;
label_76af0c:
    // 0x76af0c: 0x3e00008  jr          $ra
    ctx->pc = 0x76AF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76AF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76AF14u;
    // 0x76af14: 0x0  nop
    ctx->pc = 0x76af14u;
    // NOP
}
