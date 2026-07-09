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

// Function: FUN_007432c8
// Address: 0x7432c8 - 0x743310
void FUN_007432c8_0x7432c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007432c8_0x7432c8");
#endif

    switch (ctx->pc) {
        case 0x7432e4u: goto label_7432e4;
        default: break;
    }

    ctx->pc = 0x7432c8u;

    // 0x7432c8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7432c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7432cc: 0x8ce200c8  lw          $v0, 0xC8($a3)
    ctx->pc = 0x7432ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 200)));
    // 0x7432d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7432D0u;
    {
        const bool branch_taken_0x7432d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7432D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7432D0u;
        // 0x7432d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7432d0) {
            ctx->pc = 0x7432E0u;
            goto label_7432e0;
        }
    }
    ctx->pc = 0x7432D8u;
    // 0x7432d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7432D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7432DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7432D8u;
        // 0x7432dc: 0xace500c8  sw          $a1, 0xC8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 200), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7432D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7432E0u;
label_7432e0:
    // 0x7432e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7432e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7432e4:
    // 0x7432e4: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x7432e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7432e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7432E8u;
    {
        const bool branch_taken_0x7432e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7432ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7432E8u;
        // 0x7432ec: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7432e8) {
            ctx->pc = 0x743308u;
            goto label_743308;
        }
    }
    ctx->pc = 0x7432F0u;
    // 0x7432f0: 0x24e300c8  addiu       $v1, $a3, 0xC8
    ctx->pc = 0x7432f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 200));
    // 0x7432f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7432f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7432f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7432f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7432fc: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7432FCu;
    {
        const bool branch_taken_0x7432fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x743300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7432FCu;
        // 0x743300: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7432fc) {
            ctx->pc = 0x7432E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7432e4;
        }
    }
    ctx->pc = 0x743304u;
    // 0x743304: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x743304u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_743308:
    // 0x743308: 0x3e00008  jr          $ra
    ctx->pc = 0x743308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743310u;
}
