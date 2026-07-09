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

// Function: FUN_00220330
// Address: 0x220330 - 0x220390
void FUN_00220330_0x220330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00220330_0x220330");
#endif

    ctx->pc = 0x220330u;

    // 0x220330: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x220330u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x220334: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x220334u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x220338: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x220338u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x22033c: 0x8d220360  lw          $v0, 0x360($t1)
    ctx->pc = 0x22033cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x940360u));
    // 0x220340: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x220340u;
    {
        const bool branch_taken_0x220340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x220344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220340u;
        // 0x220344: 0x25230360  addiu       $v1, $t1, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220340) {
            ctx->pc = 0x220358u;
            goto label_220358;
        }
    }
    ctx->pc = 0x220348u;
    // 0x220348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x220348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22034c: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x22034cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x220350: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x220350u;
    {
        const bool branch_taken_0x220350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220350u;
        // 0x220354: 0x8d230360  lw          $v1, 0x360($t1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220350) {
            ctx->pc = 0x220384u;
            goto label_220384;
        }
    }
    ctx->pc = 0x220358u;
label_220358:
    // 0x220358: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x220358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22035c: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x22035Cu;
    {
        const bool branch_taken_0x22035c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x22035c) {
            ctx->pc = 0x220388u;
            goto label_220388;
        }
    }
    ctx->pc = 0x220364u;
    // 0x220364: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x220364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x220368: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x220368u;
    {
        const bool branch_taken_0x220368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x220368) {
            ctx->pc = 0x220388u;
            goto label_220388;
        }
    }
    ctx->pc = 0x220370u;
    // 0x220370: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x220370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x220374: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x220374u;
    {
        const bool branch_taken_0x220374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x220378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220374u;
        // 0x220378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220374) {
            ctx->pc = 0x220388u;
            goto label_220388;
        }
    }
    ctx->pc = 0x22037Cu;
    // 0x22037c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x220380: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x220380u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
label_220384:
    // 0x220384: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x220384u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_220388:
    // 0x220388: 0x3e00008  jr          $ra
    ctx->pc = 0x220388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220388u;
        // 0x22038c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220390u;
}
