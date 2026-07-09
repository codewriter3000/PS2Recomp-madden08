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

// Function: FUN_00652e20
// Address: 0x652e20 - 0x652e70
void FUN_00652e20_0x652e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00652e20_0x652e20");
#endif

    switch (ctx->pc) {
        case 0x652e48u: goto label_652e48;
        default: break;
    }

    ctx->pc = 0x652e20u;

    // 0x652e20: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x652e20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x652e24: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x652e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x652e28: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x652e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x652e2c: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x652e2cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x652e30: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x652e30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x652e34: 0x24421fe8  addiu       $v0, $v0, 0x1FE8
    ctx->pc = 0x652e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8168));
    // 0x652e38: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x652e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x652e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652e40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x652e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x652e44: 0x0  nop
    ctx->pc = 0x652e44u;
    // NOP
label_652e48:
    // 0x652e48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x652e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x652e4c: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x652E4Cu;
    {
        const bool branch_taken_0x652e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x652E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652E4Cu;
        // 0x652e50: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652e4c) {
            ctx->pc = 0x652E5Cu;
            goto label_652e5c;
        }
    }
    ctx->pc = 0x652E54u;
    // 0x652e54: 0x3e00008  jr          $ra
    ctx->pc = 0x652E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652E54u;
        // 0x652e58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652E5Cu;
label_652e5c:
    // 0x652e5c: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x652e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x652e60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x652E60u;
    {
        const bool branch_taken_0x652e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652E60u;
        // 0x652e64: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652e60) {
            ctx->pc = 0x652E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_652e48;
        }
    }
    ctx->pc = 0x652E68u;
    // 0x652e68: 0x3e00008  jr          $ra
    ctx->pc = 0x652E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652E68u;
        // 0x652e6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652E70u;
}
