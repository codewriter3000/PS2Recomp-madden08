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

// Function: sub_00481DA8
// Address: 0x481da8 - 0x481de0
void sub_00481DA8_0x481da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481DA8_0x481da8");
#endif

    switch (ctx->pc) {
        case 0x481db8u: goto label_481db8;
        default: break;
    }

    ctx->pc = 0x481da8u;

    // 0x481da8: 0x24841cfc  addiu       $a0, $a0, 0x1CFC
    ctx->pc = 0x481da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7420));
    // 0x481dac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x481dacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481db0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x481db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x481db4: 0x0  nop
    ctx->pc = 0x481db4u;
    // NOP
label_481db8:
    // 0x481db8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x481db8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x481dbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x481dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x481dc0: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x481dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481dc4: 0x0  nop
    ctx->pc = 0x481dc4u;
    // NOP
    // 0x481dc8: 0x0  nop
    ctx->pc = 0x481dc8u;
    // NOP
    // 0x481dcc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x481DCCu;
    {
        const bool branch_taken_0x481dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x481DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481DCCu;
        // 0x481dd0: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481dcc) {
            ctx->pc = 0x481DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_481db8;
        }
    }
    ctx->pc = 0x481DD4u;
    // 0x481dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x481DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481DDCu;
    // 0x481ddc: 0x0  nop
    ctx->pc = 0x481ddcu;
    // NOP
}
