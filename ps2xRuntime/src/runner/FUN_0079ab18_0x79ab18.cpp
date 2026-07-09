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

// Function: FUN_0079ab18
// Address: 0x79ab18 - 0x79ab58
void FUN_0079ab18_0x79ab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079ab18_0x79ab18");
#endif

    switch (ctx->pc) {
        case 0x79ab30u: goto label_79ab30;
        default: break;
    }

    ctx->pc = 0x79ab18u;

    // 0x79ab18: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79ab1c: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x79ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x79ab20: 0x94450024  lhu         $a1, 0x24($v0)
    ctx->pc = 0x79ab20u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x95021Cu));
    // 0x79ab24: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x79AB24u;
    {
        const bool branch_taken_0x79ab24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB24u;
        // 0x79ab28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab24) {
            ctx->pc = 0x79AB50u;
            goto label_79ab50;
        }
    }
    ctx->pc = 0x79AB2Cu;
    // 0x79ab2c: 0x8c4401d8  lw          $a0, 0x1D8($v0)
    ctx->pc = 0x79ab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 472)));
label_79ab30:
    // 0x79ab30: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ab34: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x79AB34u;
    {
        const bool branch_taken_0x79ab34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ab34) {
            ctx->pc = 0x79AB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AB34u;
            // 0x79ab38: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AB44u;
            goto label_79ab44;
        }
    }
    ctx->pc = 0x79AB3Cu;
    // 0x79ab3c: 0x3e00008  jr          $ra
    ctx->pc = 0x79AB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB3Cu;
        // 0x79ab40: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AB44u;
label_79ab44:
    // 0x79ab44: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x79ab44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x79ab48: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x79AB48u;
    {
        const bool branch_taken_0x79ab48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB48u;
        // 0x79ab4c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab48) {
            ctx->pc = 0x79AB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ab30;
        }
    }
    ctx->pc = 0x79AB50u;
label_79ab50:
    // 0x79ab50: 0x3e00008  jr          $ra
    ctx->pc = 0x79AB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB50u;
        // 0x79ab54: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AB58u;
}
