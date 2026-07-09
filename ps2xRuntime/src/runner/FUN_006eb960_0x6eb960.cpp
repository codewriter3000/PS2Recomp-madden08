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

// Function: FUN_006eb960
// Address: 0x6eb960 - 0x6eb9b8
void FUN_006eb960_0x6eb960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb960_0x6eb960");
#endif

    switch (ctx->pc) {
        case 0x6eb98cu: goto label_6eb98c;
        default: break;
    }

    ctx->pc = 0x6eb960u;

    // 0x6eb960: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6eb960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6eb964: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6eb964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb968: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6eb968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb96c: 0x244256b0  addiu       $v0, $v0, 0x56B0
    ctx->pc = 0x6eb96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22192));
    // 0x6eb970: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x6eb970u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9356D0u));
    // 0x6eb974: 0x14660004  bne         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EB974u;
    {
        const bool branch_taken_0x6eb974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x6EB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB974u;
        // 0x6eb978: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb974) {
            ctx->pc = 0x6EB988u;
            goto label_6eb988;
        }
    }
    ctx->pc = 0x6EB97Cu;
    // 0x6eb97c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB97Cu;
        // 0x6eb980: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB984u;
    // 0x6eb984: 0x0  nop
    ctx->pc = 0x6eb984u;
    // NOP
label_6eb988:
    // 0x6eb988: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6eb988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6eb98c:
    // 0x6eb98c: 0x1ca00008  bgtz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EB98Cu;
    {
        const bool branch_taken_0x6eb98c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x6EB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB98Cu;
        // 0x6eb990: 0x24e256b0  addiu       $v0, $a3, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 22192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb98c) {
            ctx->pc = 0x6EB9B0u;
            goto label_6eb9b0;
        }
    }
    ctx->pc = 0x6EB994u;
    // 0x6eb994: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x6eb994u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6eb998: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x6eb998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x6eb99c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6eb99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6eb9a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6eb9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6eb9a4: 0x1466fff9  bne         $v1, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6EB9A4u;
    {
        const bool branch_taken_0x6eb9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x6EB9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB9A4u;
        // 0x6eb9a8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb9a4) {
            ctx->pc = 0x6EB98Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eb98c;
        }
    }
    ctx->pc = 0x6EB9ACu;
    // 0x6eb9ac: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x6eb9acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_6eb9b0:
    // 0x6eb9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB9B8u;
}
