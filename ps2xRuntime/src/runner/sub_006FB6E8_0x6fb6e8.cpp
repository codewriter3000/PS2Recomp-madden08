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

// Function: sub_006FB6E8
// Address: 0x6fb6e8 - 0x6fb748
void sub_006FB6E8_0x6fb6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FB6E8_0x6fb6e8");
#endif

    switch (ctx->pc) {
        case 0x6fb700u: goto label_6fb700;
        case 0x6fb710u: goto label_6fb710;
        default: break;
    }

    ctx->pc = 0x6fb6e8u;

    // 0x6fb6e8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb6ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6fb6ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb6f0: 0x244681d0  addiu       $a2, $v0, -0x7E30
    ctx->pc = 0x6fb6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934992));
    // 0x6fb6f4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6fb6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fb6f8: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6fb6f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fb6fc: 0x0  nop
    ctx->pc = 0x6fb6fcu;
    // NOP
label_6fb700:
    // 0x6fb700: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6fb700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6fb704: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6fb704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6fb708: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6fb708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6fb70c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fb70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6fb710:
    // 0x6fb710: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fb710u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fb714: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fb714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fb718: 0x0  nop
    ctx->pc = 0x6fb718u;
    // NOP
    // 0x6fb71c: 0x0  nop
    ctx->pc = 0x6fb71cu;
    // NOP
    // 0x6fb720: 0x0  nop
    ctx->pc = 0x6fb720u;
    // NOP
    // 0x6fb724: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FB724u;
    {
        const bool branch_taken_0x6fb724 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FB728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB724u;
        // 0x6fb728: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb724) {
            ctx->pc = 0x6FB710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fb710;
        }
    }
    ctx->pc = 0x6FB72Cu;
    // 0x6fb72c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fb72cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb730: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6fb730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fb734: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FB734u;
    {
        const bool branch_taken_0x6fb734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB734u;
        // 0x6fb738: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb734) {
            ctx->pc = 0x6FB700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fb700;
        }
    }
    ctx->pc = 0x6FB73Cu;
    // 0x6fb73c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB744u;
    // 0x6fb744: 0x0  nop
    ctx->pc = 0x6fb744u;
    // NOP
}
