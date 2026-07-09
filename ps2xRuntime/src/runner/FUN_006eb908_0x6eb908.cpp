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

// Function: FUN_006eb908
// Address: 0x6eb908 - 0x6eb960
void FUN_006eb908_0x6eb908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb908_0x6eb908");
#endif

    switch (ctx->pc) {
        case 0x6eb934u: goto label_6eb934;
        default: break;
    }

    ctx->pc = 0x6eb908u;

    // 0x6eb908: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6eb908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6eb90c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6eb90cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb910: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6eb910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb914: 0x244256b0  addiu       $v0, $v0, 0x56B0
    ctx->pc = 0x6eb914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22192));
    // 0x6eb918: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x6eb918u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9356D0u));
    // 0x6eb91c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EB91Cu;
    {
        const bool branch_taken_0x6eb91c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB91Cu;
        // 0x6eb920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb91c) {
            ctx->pc = 0x6EB930u;
            goto label_6eb930;
        }
    }
    ctx->pc = 0x6EB924u;
    // 0x6eb924: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB924u;
        // 0x6eb928: 0xac460020  sw          $a2, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB92Cu;
    // 0x6eb92c: 0x0  nop
    ctx->pc = 0x6eb92cu;
    // NOP
label_6eb930:
    // 0x6eb930: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6eb930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6eb934:
    // 0x6eb934: 0x1ca00008  bgtz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EB934u;
    {
        const bool branch_taken_0x6eb934 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x6EB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB934u;
        // 0x6eb938: 0x24e256b0  addiu       $v0, $a3, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb934) {
            ctx->pc = 0x6EB958u;
            goto label_6eb958;
        }
    }
    ctx->pc = 0x6EB93Cu;
    // 0x6eb93c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x6eb93cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6eb940: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x6eb940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x6eb944: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6eb944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6eb948: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6eb948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6eb94c: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6EB94Cu;
    {
        const bool branch_taken_0x6eb94c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB94Cu;
        // 0x6eb950: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb94c) {
            ctx->pc = 0x6EB934u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eb934;
        }
    }
    ctx->pc = 0x6EB954u;
    // 0x6eb954: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x6eb954u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
label_6eb958:
    // 0x6eb958: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB960u;
}
