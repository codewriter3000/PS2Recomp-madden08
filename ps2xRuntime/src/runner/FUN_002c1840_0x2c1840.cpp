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

// Function: FUN_002c1840
// Address: 0x2c1840 - 0x2c1878
void FUN_002c1840_0x2c1840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1840_0x2c1840");
#endif

    ctx->pc = 0x2c1840u;

    // 0x2c1840: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1840u;
    {
        const bool branch_taken_0x2c1840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1840u;
        // 0x2c1844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1840) {
            ctx->pc = 0x2C185Cu;
            goto label_2c185c;
        }
    }
    ctx->pc = 0x2C1848u;
    // 0x2c1848: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c1848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c184c: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c184cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1850: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c1854: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c1854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1858: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c185c:
    // 0x2c185c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C185Cu;
    {
        const bool branch_taken_0x2c185c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c185c) {
            ctx->pc = 0x2C1870u;
            goto label_2c1870;
        }
    }
    ctx->pc = 0x2C1864u;
    // 0x2c1864: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c1864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c1868: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2c1868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c186c: 0xac650210  sw          $a1, 0x210($v1)
    ctx->pc = 0x2c186cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 5));
label_2c1870:
    // 0x2c1870: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1878u;
}
