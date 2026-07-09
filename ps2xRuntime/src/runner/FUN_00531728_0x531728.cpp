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

// Function: FUN_00531728
// Address: 0x531728 - 0x531768
void FUN_00531728_0x531728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531728_0x531728");
#endif

    switch (ctx->pc) {
        case 0x531738u: goto label_531738;
        default: break;
    }

    ctx->pc = 0x531728u;

    // 0x531728: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x531728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x53172c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53172cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531730: 0x2446bc88  addiu       $a2, $v0, -0x4378
    ctx->pc = 0x531730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950024));
    // 0x531734: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x531734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_531738:
    // 0x531738: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x531738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x53173c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53173cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531740: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x531740u;
    {
        const bool branch_taken_0x531740 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x531744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531740u;
        // 0x531744: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531740) {
            ctx->pc = 0x531750u;
            goto label_531750;
        }
    }
    ctx->pc = 0x531748u;
    // 0x531748: 0x3e00008  jr          $ra
    ctx->pc = 0x531748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531748u;
        // 0x53174c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531750u;
label_531750:
    // 0x531750: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x531750u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x531754: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x531754u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x531758: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x531758u;
    {
        const bool branch_taken_0x531758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531758u;
        // 0x53175c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531758) {
            ctx->pc = 0x531738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_531738;
        }
    }
    ctx->pc = 0x531760u;
    // 0x531760: 0x3e00008  jr          $ra
    ctx->pc = 0x531760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531760u;
        // 0x531764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531768u;
}
