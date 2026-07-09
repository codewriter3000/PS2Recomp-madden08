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

// Function: sub_007D9400
// Address: 0x7d9400 - 0x7d9458
void sub_007D9400_0x7d9400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9400_0x7d9400");
#endif

    switch (ctx->pc) {
        case 0x7d9418u: goto label_7d9418;
        default: break;
    }

    ctx->pc = 0x7d9400u;

    // 0x7d9400: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7d9400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9404: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7d9404u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9408: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d9408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d940c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7d940cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9410: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x7D9410u;
    {
        const bool branch_taken_0x7d9410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9410u;
        // 0x7d9414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9410) {
            ctx->pc = 0x7D9448u;
            goto label_7d9448;
        }
    }
    ctx->pc = 0x7D9418u;
label_7d9418:
    // 0x7d9418: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x7d9418u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7d941c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7d941cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7d9420: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7d9420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7d9424: 0x105202b  sltu        $a0, $t0, $a1
    ctx->pc = 0x7d9424u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7d9428: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7d9428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7d942c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x7d942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x7d9430: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x7d9430u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7d9434: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7d9434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7d9438: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7d9438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7d943c: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x7d943cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7d9440: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7D9440u;
    {
        const bool branch_taken_0x7d9440 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9440u;
        // 0x7d9444: 0x306900ff  andi        $t1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9440) {
            ctx->pc = 0x7D9418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9418;
        }
    }
    ctx->pc = 0x7D9448u;
label_7d9448:
    // 0x7d9448: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7d9448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7d944c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D944Cu;
        // 0x7d9450: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9454u;
    // 0x7d9454: 0x0  nop
    ctx->pc = 0x7d9454u;
    // NOP
}
