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

// Function: FUN_00793b70
// Address: 0x793b70 - 0x793bd0
void FUN_00793b70_0x793b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00793b70_0x793b70");
#endif

    switch (ctx->pc) {
        case 0x793ba0u: goto label_793ba0;
        default: break;
    }

    ctx->pc = 0x793b70u;

    // 0x793b70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x793b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793b74: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x793b74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x793b78: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x793b78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x793b7c: 0x18a00012  blez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x793B7Cu;
    {
        const bool branch_taken_0x793b7c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x793B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793B7Cu;
        // 0x793b80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793b7c) {
            ctx->pc = 0x793BC8u;
            goto label_793bc8;
        }
    }
    ctx->pc = 0x793B84u;
    // 0x793b84: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x793b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x793b88: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x793b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x793b8c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x793b8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x793b90: 0x8c8203cc  lw          $v0, 0x3CC($a0)
    ctx->pc = 0x793b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 972)));
    // 0x793b94: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x793b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x793b98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x793b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x793b9c: 0x0  nop
    ctx->pc = 0x793b9cu;
    // NOP
label_793ba0:
    // 0x793ba0: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x793ba0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x793ba4: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x793ba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x793ba8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x793BA8u;
    {
        const bool branch_taken_0x793ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x793ba8) {
            ctx->pc = 0x793BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793BA8u;
            // 0x793bac: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793BBCu;
            goto label_793bbc;
        }
    }
    ctx->pc = 0x793BB0u;
    // 0x793bb0: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x793bb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793bb4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x793bb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793bb8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x793bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_793bbc:
    // 0x793bbc: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x793bbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x793bc0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x793BC0u;
    {
        const bool branch_taken_0x793bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x793BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793BC0u;
        // 0x793bc4: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793bc0) {
            ctx->pc = 0x793BA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793ba0;
        }
    }
    ctx->pc = 0x793BC8u;
label_793bc8:
    // 0x793bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x793BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793BC8u;
        // 0x793bcc: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793BD0u;
}
