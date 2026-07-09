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

// Function: sub_007F93F0
// Address: 0x7f93f0 - 0x7f9448
void sub_007F93F0_0x7f93f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F93F0_0x7f93f0");
#endif

    switch (ctx->pc) {
        case 0x7f9418u: goto label_7f9418;
        default: break;
    }

    ctx->pc = 0x7f93f0u;

    // 0x7f93f0: 0x8f842054  lw          $a0, 0x2054($gp)
    ctx->pc = 0x7f93f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
    // 0x7f93f4: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7F93F4u;
    {
        const bool branch_taken_0x7f93f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F93F4u;
        // 0x7f93f8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f93f4) {
            ctx->pc = 0x7F943Cu;
            goto label_7f943c;
        }
    }
    ctx->pc = 0x7F93FCu;
    // 0x7f93fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7f93fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9400: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7f9400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7f9404: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x7f9404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7f9408: 0x2463d6c0  addiu       $v1, $v1, -0x2940
    ctx->pc = 0x7f9408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956736));
    // 0x7f940c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7f940cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7f9410: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7f9410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f9414: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x7f9414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_7f9418:
    // 0x7f9418: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f9418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f941c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F941Cu;
    {
        const bool branch_taken_0x7f941c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F941Cu;
        // 0x7f9420: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f941c) {
            ctx->pc = 0x7F9430u;
            goto label_7f9430;
        }
    }
    ctx->pc = 0x7F9424u;
    // 0x7f9424: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7f9424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9428: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F9428u;
    {
        const bool branch_taken_0x7f9428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9428u;
        // 0x7f942c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9428) {
            ctx->pc = 0x7F9438u;
            goto label_7f9438;
        }
    }
    ctx->pc = 0x7F9430u;
label_7f9430:
    // 0x7f9430: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7F9430u;
    {
        const bool branch_taken_0x7f9430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9430u;
        // 0x7f9434: 0x2463fff8  addiu       $v1, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9430) {
            ctx->pc = 0x7F9418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9418;
        }
    }
    ctx->pc = 0x7F9438u;
label_7f9438:
    // 0x7f9438: 0xaf852054  sw          $a1, 0x2054($gp)
    ctx->pc = 0x7f9438u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8276), GPR_U32(ctx, 5));
label_7f943c:
    // 0x7f943c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F943Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F943Cu;
        // 0x7f9440: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F943Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9444u;
    // 0x7f9444: 0x0  nop
    ctx->pc = 0x7f9444u;
    // NOP
}
