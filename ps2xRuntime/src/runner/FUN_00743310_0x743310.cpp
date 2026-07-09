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

// Function: FUN_00743310
// Address: 0x743310 - 0x743358
void FUN_00743310_0x743310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743310_0x743310");
#endif

    switch (ctx->pc) {
        case 0x74332cu: goto label_74332c;
        default: break;
    }

    ctx->pc = 0x743310u;

    // 0x743310: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x743310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743314: 0x8ce200c8  lw          $v0, 0xC8($a3)
    ctx->pc = 0x743314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 200)));
    // 0x743318: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x743318u;
    {
        const bool branch_taken_0x743318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x74331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743318u;
        // 0x74331c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743318) {
            ctx->pc = 0x743328u;
            goto label_743328;
        }
    }
    ctx->pc = 0x743320u;
    // 0x743320: 0x3e00008  jr          $ra
    ctx->pc = 0x743320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743320u;
        // 0x743324: 0xace000c8  sw          $zero, 0xC8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743328u;
label_743328:
    // 0x743328: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x743328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_74332c:
    // 0x74332c: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x74332cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x743330: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x743330u;
    {
        const bool branch_taken_0x743330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743330u;
        // 0x743334: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743330) {
            ctx->pc = 0x743350u;
            goto label_743350;
        }
    }
    ctx->pc = 0x743338u;
    // 0x743338: 0x24e300c8  addiu       $v1, $a3, 0xC8
    ctx->pc = 0x743338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 200));
    // 0x74333c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74333cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x743340: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x743340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x743344: 0x1485fff9  bne         $a0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x743344u;
    {
        const bool branch_taken_0x743344 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x743348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743344u;
        // 0x743348: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743344) {
            ctx->pc = 0x74332Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74332c;
        }
    }
    ctx->pc = 0x74334Cu;
    // 0x74334c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x74334cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_743350:
    // 0x743350: 0x3e00008  jr          $ra
    ctx->pc = 0x743350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743358u;
}
