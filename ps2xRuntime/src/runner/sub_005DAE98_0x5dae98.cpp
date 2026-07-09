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

// Function: sub_005DAE98
// Address: 0x5dae98 - 0x5daed0
void sub_005DAE98_0x5dae98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DAE98_0x5dae98");
#endif

    switch (ctx->pc) {
        case 0x5daea8u: goto label_5daea8;
        default: break;
    }

    ctx->pc = 0x5dae98u;

    // 0x5dae98: 0xaf8099f0  sw          $zero, -0x6610($gp)
    ctx->pc = 0x5dae98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941168), GPR_U32(ctx, 0));
    // 0x5dae9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5dae9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5daea0: 0x278399e8  addiu       $v1, $gp, -0x6618
    ctx->pc = 0x5daea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941160));
    // 0x5daea4: 0x0  nop
    ctx->pc = 0x5daea4u;
    // NOP
label_5daea8:
    // 0x5daea8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5daea8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5daeac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5daeacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5daeb0: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x5daeb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5daeb4: 0x0  nop
    ctx->pc = 0x5daeb4u;
    // NOP
    // 0x5daeb8: 0x0  nop
    ctx->pc = 0x5daeb8u;
    // NOP
    // 0x5daebc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5DAEBCu;
    {
        const bool branch_taken_0x5daebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAEBCu;
        // 0x5daec0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daebc) {
            ctx->pc = 0x5DAEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5daea8;
        }
    }
    ctx->pc = 0x5DAEC4u;
    // 0x5daec4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DAEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAECCu;
    // 0x5daecc: 0x0  nop
    ctx->pc = 0x5daeccu;
    // NOP
}
