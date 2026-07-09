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

// Function: sub_004925C8
// Address: 0x4925c8 - 0x492600
void sub_004925C8_0x4925c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004925C8_0x4925c8");
#endif

    switch (ctx->pc) {
        case 0x4925d8u: goto label_4925d8;
        default: break;
    }

    ctx->pc = 0x4925c8u;

    // 0x4925c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4925c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4925cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4925ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4925d0: 0x24439e28  addiu       $v1, $v0, -0x61D8
    ctx->pc = 0x4925d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x4925d4: 0x0  nop
    ctx->pc = 0x4925d4u;
    // NOP
label_4925d8:
    // 0x4925d8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x4925d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x4925dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4925dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4925e0: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x4925e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4925e4: 0x0  nop
    ctx->pc = 0x4925e4u;
    // NOP
    // 0x4925e8: 0x0  nop
    ctx->pc = 0x4925e8u;
    // NOP
    // 0x4925ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4925ECu;
    {
        const bool branch_taken_0x4925ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4925F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4925ECu;
        // 0x4925f0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4925ec) {
            ctx->pc = 0x4925D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4925d8;
        }
    }
    ctx->pc = 0x4925F4u;
    // 0x4925f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4925F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4925F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4925FCu;
    // 0x4925fc: 0x0  nop
    ctx->pc = 0x4925fcu;
    // NOP
}
