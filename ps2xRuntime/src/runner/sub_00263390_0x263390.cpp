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

// Function: sub_00263390
// Address: 0x263390 - 0x2633c8
void sub_00263390_0x263390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263390_0x263390");
#endif

    ctx->pc = 0x263390u;

    // 0x263390: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x263390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x263394: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x263394u;
    {
        const bool branch_taken_0x263394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x263398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263394u;
        // 0x263398: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263394) {
            ctx->pc = 0x2633BCu;
            goto label_2633bc;
        }
    }
    ctx->pc = 0x26339Cu;
    // 0x26339c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26339cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2633a0: 0x24429260  addiu       $v0, $v0, -0x6DA0
    ctx->pc = 0x2633a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939232));
    // 0x2633a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2633a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2633a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2633a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2633ac: 0x800008  jr          $a0
    ctx->pc = 0x2633ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2633B4u: goto label_2633b4;
            case 0x2633BCu: goto label_2633bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2633ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2633B4u;
label_2633b4:
    // 0x2633b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2633B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2633B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633B4u;
        // 0x2633b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2633B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2633BCu;
label_2633bc:
    // 0x2633bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2633BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2633C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633BCu;
        // 0x2633c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2633BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2633C4u;
    // 0x2633c4: 0x0  nop
    ctx->pc = 0x2633c4u;
    // NOP
}
