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

// Function: FUN_007bfd18
// Address: 0x7bfd18 - 0x7bfd68
void FUN_007bfd18_0x7bfd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bfd18_0x7bfd18");
#endif

    ctx->pc = 0x7bfd18u;

    // 0x7bfd18: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bfd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bfd1c: 0x8c447a2c  lw          $a0, 0x7A2C($v0)
    ctx->pc = 0x7bfd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x957A2Cu));
    // 0x7bfd20: 0x2c830030  sltiu       $v1, $a0, 0x30
    ctx->pc = 0x7bfd20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x7bfd24: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7BFD24u;
    {
        const bool branch_taken_0x7bfd24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFD24u;
        // 0x7bfd28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfd24) {
            ctx->pc = 0x7BFD60u;
            goto label_7bfd60;
        }
    }
    ctx->pc = 0x7BFD2Cu;
    // 0x7bfd2c: 0x2c820032  sltiu       $v0, $a0, 0x32
    ctx->pc = 0x7bfd2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x7bfd30: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BFD30u;
    {
        const bool branch_taken_0x7bfd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFD30u;
        // 0x7bfd34: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfd30) {
            ctx->pc = 0x7BFD50u;
            goto label_7bfd50;
        }
    }
    ctx->pc = 0x7BFD38u;
    // 0x7bfd38: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BFD38u;
    {
        const bool branch_taken_0x7bfd38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFD38u;
        // 0x7bfd3c: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfd38) {
            ctx->pc = 0x7BFD58u;
            goto label_7bfd58;
        }
    }
    ctx->pc = 0x7BFD40u;
    // 0x7bfd40: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFD40u;
    {
        const bool branch_taken_0x7bfd40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFD40u;
        // 0x7bfd44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfd40) {
            ctx->pc = 0x7BFD58u;
            goto label_7bfd58;
        }
    }
    ctx->pc = 0x7BFD48u;
    // 0x7bfd48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7BFD48u;
    {
        const bool branch_taken_0x7bfd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bfd48) {
            ctx->pc = 0x7BFD60u;
            goto label_7bfd60;
        }
    }
    ctx->pc = 0x7BFD50u;
label_7bfd50:
    // 0x7bfd50: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFD50u;
        // 0x7bfd54: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFD58u;
label_7bfd58:
    // 0x7bfd58: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFD58u;
        // 0x7bfd5c: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFD60u;
label_7bfd60:
    // 0x7bfd60: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFD68u;
}
