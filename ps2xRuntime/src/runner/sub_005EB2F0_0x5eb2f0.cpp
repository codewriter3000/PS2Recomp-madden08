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

// Function: sub_005EB2F0
// Address: 0x5eb2f0 - 0x5eb328
void sub_005EB2F0_0x5eb2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB2F0_0x5eb2f0");
#endif

    switch (ctx->pc) {
        case 0x5eb300u: goto label_5eb300;
        default: break;
    }

    ctx->pc = 0x5eb2f0u;

    // 0x5eb2f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5eb2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5eb2f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eb2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb2f8: 0x24426888  addiu       $v0, $v0, 0x6888
    ctx->pc = 0x5eb2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26760));
    // 0x5eb2fc: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x5eb2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_5eb300:
    // 0x5eb300: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5eb300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5eb304: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5eb304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5eb308: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x5eb308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5eb30c: 0x0  nop
    ctx->pc = 0x5eb30cu;
    // NOP
    // 0x5eb310: 0x0  nop
    ctx->pc = 0x5eb310u;
    // NOP
    // 0x5eb314: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5EB314u;
    {
        const bool branch_taken_0x5eb314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB314u;
        // 0x5eb318: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb314) {
            ctx->pc = 0x5EB300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eb300;
        }
    }
    ctx->pc = 0x5EB31Cu;
    // 0x5eb31c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB324u;
    // 0x5eb324: 0x0  nop
    ctx->pc = 0x5eb324u;
    // NOP
}
