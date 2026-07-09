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

// Function: FUN_00493320
// Address: 0x493320 - 0x493378
void FUN_00493320_0x493320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493320_0x493320");
#endif

    switch (ctx->pc) {
        case 0x493340u: goto label_493340;
        default: break;
    }

    ctx->pc = 0x493320u;

    // 0x493320: 0x8f828a3c  lw          $v0, -0x75C4($gp)
    ctx->pc = 0x493320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937148)));
    // 0x493324: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x493324u;
    {
        const bool branch_taken_0x493324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493324u;
        // 0x493328: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x493324) {
            ctx->pc = 0x493370u;
            goto label_493370;
        }
    }
    ctx->pc = 0x49332Cu;
    // 0x49332c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x49332cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x493330: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x493330u;
    {
        const bool branch_taken_0x493330 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x493334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493330u;
        // 0x493334: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493330) {
            ctx->pc = 0x493370u;
            goto label_493370;
        }
    }
    ctx->pc = 0x493338u;
    // 0x493338: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x493338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x49333c: 0x2408fffe  addiu       $t0, $zero, -0x2
    ctx->pc = 0x49333cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_493340:
    // 0x493340: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x493340u;
    {
        const bool branch_taken_0x493340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x493344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493340u;
        // 0x493344: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493340) {
            ctx->pc = 0x493354u;
            goto label_493354;
        }
    }
    ctx->pc = 0x493348u;
    // 0x493348: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x493348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x49334c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49334Cu;
    {
        const bool branch_taken_0x49334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49334Cu;
        // 0x493350: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49334c) {
            ctx->pc = 0x49335Cu;
            goto label_49335c;
        }
    }
    ctx->pc = 0x493354u;
label_493354:
    // 0x493354: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x493354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x493358: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x493358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
label_49335c:
    // 0x49335c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x49335cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x493360: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x493360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x493364: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x493364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x493368: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x493368u;
    {
        const bool branch_taken_0x493368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493368u;
        // 0x49336c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493368) {
            ctx->pc = 0x493340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_493340;
        }
    }
    ctx->pc = 0x493370u;
label_493370:
    // 0x493370: 0x3e00008  jr          $ra
    ctx->pc = 0x493370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493378u;
}
