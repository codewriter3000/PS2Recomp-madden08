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

// Function: sub_0077B3E8
// Address: 0x77b3e8 - 0x77b420
void sub_0077B3E8_0x77b3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077B3E8_0x77b3e8");
#endif

    switch (ctx->pc) {
        case 0x77b3f8u: goto label_77b3f8;
        default: break;
    }

    ctx->pc = 0x77b3e8u;

    // 0x77b3e8: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x77b3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x77b3ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x77b3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x77b3f0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77b3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77b3f4: 0x0  nop
    ctx->pc = 0x77b3f4u;
    // NOP
label_77b3f8:
    // 0x77b3f8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x77b3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x77b3fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77b400: 0x0  nop
    ctx->pc = 0x77b400u;
    // NOP
    // 0x77b404: 0x0  nop
    ctx->pc = 0x77b404u;
    // NOP
    // 0x77b408: 0x0  nop
    ctx->pc = 0x77b408u;
    // NOP
    // 0x77b40c: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x77B40Cu;
    {
        const bool branch_taken_0x77b40c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x77B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B40Cu;
        // 0x77b410: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b40c) {
            ctx->pc = 0x77B3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b3f8;
        }
    }
    ctx->pc = 0x77B414u;
    // 0x77b414: 0x3e00008  jr          $ra
    ctx->pc = 0x77B414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B41Cu;
    // 0x77b41c: 0x0  nop
    ctx->pc = 0x77b41cu;
    // NOP
}
