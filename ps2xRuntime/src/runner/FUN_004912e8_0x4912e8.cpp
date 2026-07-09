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

// Function: FUN_004912e8
// Address: 0x4912e8 - 0x491348
void FUN_004912e8_0x4912e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004912e8_0x4912e8");
#endif

    switch (ctx->pc) {
        case 0x491308u: goto label_491308;
        default: break;
    }

    ctx->pc = 0x4912e8u;

    // 0x4912e8: 0x8f8889f4  lw          $t0, -0x760C($gp)
    ctx->pc = 0x4912e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x4912ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4912ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4912f0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x4912f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x4912f4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4912F4u;
    {
        const bool branch_taken_0x4912f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4912F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4912F4u;
        // 0x4912f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4912f4) {
            ctx->pc = 0x491340u;
            goto label_491340;
        }
    }
    ctx->pc = 0x4912FCu;
    // 0x4912fc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x4912fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x491300: 0x25050004  addiu       $a1, $t0, 0x4
    ctx->pc = 0x491300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x491304: 0x34e7fffd  ori         $a3, $a3, 0xFFFD
    ctx->pc = 0x491304u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65533);
label_491308:
    // 0x491308: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x491308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x49130c: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x49130Cu;
    {
        const bool branch_taken_0x49130c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x49130c) {
            ctx->pc = 0x491310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49130Cu;
            // 0x491310: 0x8d020000  lw          $v0, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491330u;
            goto label_491330;
        }
    }
    ctx->pc = 0x491314u;
    // 0x491314: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x491314u;
    {
        const bool branch_taken_0x491314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x491318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491314u;
        // 0x491318: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491314) {
            ctx->pc = 0x491324u;
            goto label_491324;
        }
    }
    ctx->pc = 0x49131Cu;
    // 0x49131c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49131Cu;
    {
        const bool branch_taken_0x49131c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49131Cu;
        // 0x491320: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49131c) {
            ctx->pc = 0x491328u;
            goto label_491328;
        }
    }
    ctx->pc = 0x491324u;
label_491324:
    // 0x491324: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x491324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_491328:
    // 0x491328: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x491328u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x49132c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x49132cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_491330:
    // 0x491330: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x491330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x491334: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x491334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x491338: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x491338u;
    {
        const bool branch_taken_0x491338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491338u;
        // 0x49133c: 0x24a50064  addiu       $a1, $a1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491338) {
            ctx->pc = 0x491308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_491308;
        }
    }
    ctx->pc = 0x491340u;
label_491340:
    // 0x491340: 0x3e00008  jr          $ra
    ctx->pc = 0x491340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491348u;
}
