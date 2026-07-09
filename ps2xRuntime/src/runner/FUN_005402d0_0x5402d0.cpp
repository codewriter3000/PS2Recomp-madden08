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

// Function: FUN_005402d0
// Address: 0x5402d0 - 0x540338
void FUN_005402d0_0x5402d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005402d0_0x5402d0");
#endif

    switch (ctx->pc) {
        case 0x540300u: goto label_540300;
        default: break;
    }

    ctx->pc = 0x5402d0u;

    // 0x5402d0: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x5402d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x5402d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5402d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5402d8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5402d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5402dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5402dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5402e0: 0x9448000c  lhu         $t0, 0xC($v0)
    ctx->pc = 0x5402e0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5402e4: 0x11000012  beqz        $t0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5402E4u;
    {
        const bool branch_taken_0x5402e4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x5402E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5402E4u;
        // 0x5402e8: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5402e4) {
            ctx->pc = 0x540330u;
            goto label_540330;
        }
    }
    ctx->pc = 0x5402ECu;
    // 0x5402ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5402ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5402f0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x5402f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5402f4: 0x822004  sllv        $a0, $v0, $a0
    ctx->pc = 0x5402f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x5402f8: 0x44827  nor         $t1, $zero, $a0
    ctx->pc = 0x5402f8u;
    SET_GPR_U64(ctx, 9, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x5402fc: 0x0  nop
    ctx->pc = 0x5402fcu;
    // NOP
label_540300:
    // 0x540300: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x540300u;
    {
        const bool branch_taken_0x540300 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x540304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540300u;
        // 0x540304: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540300) {
            ctx->pc = 0x540314u;
            goto label_540314;
        }
    }
    ctx->pc = 0x540308u;
    // 0x540308: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x540308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x54030c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x54030Cu;
    {
        const bool branch_taken_0x54030c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54030Cu;
        // 0x540310: 0x441025  or          $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54030c) {
            ctx->pc = 0x54031Cu;
            goto label_54031c;
        }
    }
    ctx->pc = 0x540314u;
label_540314:
    // 0x540314: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x540314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x540318: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x540318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
label_54031c:
    // 0x54031c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x54031cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x540320: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x540320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x540324: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x540324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x540328: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x540328u;
    {
        const bool branch_taken_0x540328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540328u;
        // 0x54032c: 0x24c614f0  addiu       $a2, $a2, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540328) {
            ctx->pc = 0x540300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_540300;
        }
    }
    ctx->pc = 0x540330u;
label_540330:
    // 0x540330: 0x3e00008  jr          $ra
    ctx->pc = 0x540330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540338u;
}
