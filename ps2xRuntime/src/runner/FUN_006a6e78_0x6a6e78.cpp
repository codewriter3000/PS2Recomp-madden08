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

// Function: FUN_006a6e78
// Address: 0x6a6e78 - 0x6a6ec0
void FUN_006a6e78_0x6a6e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a6e78_0x6a6e78");
#endif

    switch (ctx->pc) {
        case 0x6a6e90u: goto label_6a6e90;
        default: break;
    }

    ctx->pc = 0x6a6e78u;

    // 0x6a6e78: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x6a6e78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a6e7c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6a6e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6a6e80: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6A6E80u;
    {
        const bool branch_taken_0x6a6e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6E80u;
        // 0x6a6e84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6e80) {
            ctx->pc = 0x6A6EB8u;
            goto label_6a6eb8;
        }
    }
    ctx->pc = 0x6A6E88u;
    // 0x6a6e88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6a6e88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6e8c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x6a6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_6a6e90:
    // 0x6a6e90: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6a6e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a6e94: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x6a6e94u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x6a6e98: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6E98u;
    {
        const bool branch_taken_0x6a6e98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A6E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6E98u;
        // 0x6a6e9c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6e98) {
            ctx->pc = 0x6A6EA8u;
            goto label_6a6ea8;
        }
    }
    ctx->pc = 0x6A6EA0u;
    // 0x6a6ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6EA0u;
        // 0x6a6ea4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6EA8u;
label_6a6ea8:
    // 0x6a6ea8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x6a6ea8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6a6eac: 0xc7182b  sltu        $v1, $a2, $a3
    ctx->pc = 0x6a6eacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x6a6eb0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6A6EB0u;
    {
        const bool branch_taken_0x6a6eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6EB0u;
        // 0x6a6eb4: 0x610c0  sll         $v0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6eb0) {
            ctx->pc = 0x6A6E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a6e90;
        }
    }
    ctx->pc = 0x6A6EB8u;
label_6a6eb8:
    // 0x6a6eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6EB8u;
        // 0x6a6ebc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6EC0u;
}
