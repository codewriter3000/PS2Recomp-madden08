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

// Function: FUN_0027fc10
// Address: 0x27fc10 - 0x27fc58
void FUN_0027fc10_0x27fc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027fc10_0x27fc10");
#endif

    switch (ctx->pc) {
        case 0x27fc30u: goto label_27fc30;
        default: break;
    }

    ctx->pc = 0x27fc10u;

    // 0x27fc10: 0x9785f3fc  lhu         $a1, -0xC04($gp)
    ctx->pc = 0x27fc10u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964220)));
    // 0x27fc14: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x27fc14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27fc18: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x27FC18u;
    {
        const bool branch_taken_0x27fc18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC18u;
        // 0x27fc1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fc18) {
            ctx->pc = 0x27FC50u;
            goto label_27fc50;
        }
    }
    ctx->pc = 0x27FC20u;
    // 0x27fc20: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27fc24: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x27fc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fc28: 0x24451570  addiu       $a1, $v0, 0x1570
    ctx->pc = 0x27fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5488));
    // 0x27fc2c: 0x0  nop
    ctx->pc = 0x27fc2cu;
    // NOP
label_27fc30:
    // 0x27fc30: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x27fc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27fc34: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27FC34u;
    {
        const bool branch_taken_0x27fc34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x27fc34) {
            ctx->pc = 0x27FC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27FC34u;
            // 0x27fc38: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27FC44u;
            goto label_27fc44;
        }
    }
    ctx->pc = 0x27FC3Cu;
    // 0x27fc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x27FC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC3Cu;
        // 0x27fc40: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FC44u;
label_27fc44:
    // 0x27fc44: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x27fc44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x27fc48: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27FC48u;
    {
        const bool branch_taken_0x27fc48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC48u;
        // 0x27fc4c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fc48) {
            ctx->pc = 0x27FC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fc30;
        }
    }
    ctx->pc = 0x27FC50u;
label_27fc50:
    // 0x27fc50: 0x3e00008  jr          $ra
    ctx->pc = 0x27FC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC50u;
        // 0x27fc54: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FC58u;
}
