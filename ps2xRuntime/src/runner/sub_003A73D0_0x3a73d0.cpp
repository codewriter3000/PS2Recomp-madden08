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

// Function: sub_003A73D0
// Address: 0x3a73d0 - 0x3a7410
void sub_003A73D0_0x3a73d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A73D0_0x3a73d0");
#endif

    switch (ctx->pc) {
        case 0x3a73e8u: goto label_3a73e8;
        default: break;
    }

    ctx->pc = 0x3a73d0u;

    // 0x3a73d0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a73d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a73d4: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x3a73d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3a73d8: 0x2442fbb0  addiu       $v0, $v0, -0x450
    ctx->pc = 0x3a73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966192));
    // 0x3a73dc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3a73dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a73e0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3a73e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3a73e4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3a73e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3a73e8:
    // 0x3a73e8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x3a73e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x3a73ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3a73ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3a73f0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3a73f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3a73f4: 0x0  nop
    ctx->pc = 0x3a73f4u;
    // NOP
    // 0x3a73f8: 0x0  nop
    ctx->pc = 0x3a73f8u;
    // NOP
    // 0x3a73fc: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3A73FCu;
    {
        const bool branch_taken_0x3a73fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x3A7400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A73FCu;
        // 0x3a7400: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a73fc) {
            ctx->pc = 0x3A73E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a73e8;
        }
    }
    ctx->pc = 0x3A7404u;
    // 0x3a7404: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7404u;
        // 0x3a7408: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A740Cu;
    // 0x3a740c: 0x0  nop
    ctx->pc = 0x3a740cu;
    // NOP
}
