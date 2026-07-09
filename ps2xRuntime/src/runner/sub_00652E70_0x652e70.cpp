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

// Function: sub_00652E70
// Address: 0x652e70 - 0x652ec8
void sub_00652E70_0x652e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652E70_0x652e70");
#endif

    switch (ctx->pc) {
        case 0x652e88u: goto label_652e88;
        default: break;
    }

    ctx->pc = 0x652e70u;

    // 0x652e70: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x652e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x652e74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x652e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652e78: 0x24471ff0  addiu       $a3, $v0, 0x1FF0
    ctx->pc = 0x652e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8176));
    // 0x652e7c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x652e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x652e80: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x652e80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x652e84: 0x0  nop
    ctx->pc = 0x652e84u;
    // NOP
label_652e88:
    // 0x652e88: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x652e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x652e8c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x652e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x652e90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x652e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x652e94: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x652e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x652e98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x652e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x652e9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x652E9Cu;
    {
        const bool branch_taken_0x652e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652E9Cu;
        // 0x652ea0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652e9c) {
            ctx->pc = 0x652EB0u;
            goto label_652eb0;
        }
    }
    ctx->pc = 0x652EA4u;
    // 0x652ea4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x652ea4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x652ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x652EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652EA8u;
        // 0x652eac: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652EB0u;
label_652eb0:
    // 0x652eb0: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x652eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x652eb4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x652EB4u;
    {
        const bool branch_taken_0x652eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x652eb4) {
            ctx->pc = 0x652EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652EB4u;
            // 0x652eb8: 0x94820002  lhu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x652E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_652e88;
        }
    }
    ctx->pc = 0x652EBCu;
    // 0x652ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x652EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652EC4u;
    // 0x652ec4: 0x0  nop
    ctx->pc = 0x652ec4u;
    // NOP
}
