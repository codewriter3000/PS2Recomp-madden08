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

// Function: sub_00746F88
// Address: 0x746f88 - 0x746fc8
void sub_00746F88_0x746f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746F88_0x746f88");
#endif

    switch (ctx->pc) {
        case 0x746fa0u: goto label_746fa0;
        default: break;
    }

    ctx->pc = 0x746f88u;

    // 0x746f88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x746f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x746f8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x746f90: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x746f90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x746f94: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x746f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x746f98: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x746f98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x746f9c: 0x0  nop
    ctx->pc = 0x746f9cu;
    // NOP
label_746fa0:
    // 0x746fa0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x746fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x746fa4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x746fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x746fa8: 0x2ca20009  sltiu       $v0, $a1, 0x9
    ctx->pc = 0x746fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x746fac: 0x0  nop
    ctx->pc = 0x746facu;
    // NOP
    // 0x746fb0: 0x0  nop
    ctx->pc = 0x746fb0u;
    // NOP
    // 0x746fb4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x746FB4u;
    {
        const bool branch_taken_0x746fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x746FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746FB4u;
        // 0x746fb8: 0x24630040  addiu       $v1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746fb4) {
            ctx->pc = 0x746FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_746fa0;
        }
    }
    ctx->pc = 0x746FBCu;
    // 0x746fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x746FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746FBCu;
        // 0x746fc0: 0xac800248  sw          $zero, 0x248($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 584), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746FC4u;
    // 0x746fc4: 0x0  nop
    ctx->pc = 0x746fc4u;
    // NOP
}
