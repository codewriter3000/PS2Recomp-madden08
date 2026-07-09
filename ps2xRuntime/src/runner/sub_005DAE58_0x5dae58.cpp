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

// Function: sub_005DAE58
// Address: 0x5dae58 - 0x5dae90
void sub_005DAE58_0x5dae58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DAE58_0x5dae58");
#endif

    switch (ctx->pc) {
        case 0x5dae68u: goto label_5dae68;
        default: break;
    }

    ctx->pc = 0x5dae58u;

    // 0x5dae58: 0xaf8099e0  sw          $zero, -0x6620($gp)
    ctx->pc = 0x5dae58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941152), GPR_U32(ctx, 0));
    // 0x5dae5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5dae5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dae60: 0x278399d8  addiu       $v1, $gp, -0x6628
    ctx->pc = 0x5dae60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941144));
    // 0x5dae64: 0x0  nop
    ctx->pc = 0x5dae64u;
    // NOP
label_5dae68:
    // 0x5dae68: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5dae68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5dae6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5dae6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5dae70: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x5dae70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5dae74: 0x0  nop
    ctx->pc = 0x5dae74u;
    // NOP
    // 0x5dae78: 0x0  nop
    ctx->pc = 0x5dae78u;
    // NOP
    // 0x5dae7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5DAE7Cu;
    {
        const bool branch_taken_0x5dae7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DAE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE7Cu;
        // 0x5dae80: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dae7c) {
            ctx->pc = 0x5DAE68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5dae68;
        }
    }
    ctx->pc = 0x5DAE84u;
    // 0x5dae84: 0x3e00008  jr          $ra
    ctx->pc = 0x5DAE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAE8Cu;
    // 0x5dae8c: 0x0  nop
    ctx->pc = 0x5dae8cu;
    // NOP
}
