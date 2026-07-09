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

// Function: sub_00744C58
// Address: 0x744c58 - 0x744c90
void sub_00744C58_0x744c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744C58_0x744c58");
#endif

    switch (ctx->pc) {
        case 0x744c68u: goto label_744c68;
        default: break;
    }

    ctx->pc = 0x744c58u;

    // 0x744c58: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x744c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x744c5c: 0x24840804  addiu       $a0, $a0, 0x804
    ctx->pc = 0x744c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2052));
    // 0x744c60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x744c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744c64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x744c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_744c68:
    // 0x744c68: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x744c68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x744c6c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x744c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x744c70: 0x2ca20040  sltiu       $v0, $a1, 0x40
    ctx->pc = 0x744c70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x744c74: 0x0  nop
    ctx->pc = 0x744c74u;
    // NOP
    // 0x744c78: 0x0  nop
    ctx->pc = 0x744c78u;
    // NOP
    // 0x744c7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x744C7Cu;
    {
        const bool branch_taken_0x744c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744C7Cu;
        // 0x744c80: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744c7c) {
            ctx->pc = 0x744C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744c68;
        }
    }
    ctx->pc = 0x744C84u;
    // 0x744c84: 0x3e00008  jr          $ra
    ctx->pc = 0x744C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744C8Cu;
    // 0x744c8c: 0x0  nop
    ctx->pc = 0x744c8cu;
    // NOP
}
