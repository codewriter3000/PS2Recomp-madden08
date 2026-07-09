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

// Function: FUN_00614770
// Address: 0x614770 - 0x6147a8
void FUN_00614770_0x614770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00614770_0x614770");
#endif

    ctx->pc = 0x614770u;

    // 0x614770: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x614770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x614774: 0x2c620063  sltiu       $v0, $v1, 0x63
    ctx->pc = 0x614774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
    // 0x614778: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x614778u;
    {
        const bool branch_taken_0x614778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614778u;
        // 0x61477c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614778) {
            ctx->pc = 0x6147A0u;
            goto label_6147a0;
        }
    }
    ctx->pc = 0x614780u;
    // 0x614780: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x614780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x614784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x614784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x614788: 0x24420ea0  addiu       $v0, $v0, 0xEA0
    ctx->pc = 0x614788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3744));
    // 0x61478c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61478cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x614790: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x614790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x614794: 0x800008  jr          $a0
    ctx->pc = 0x614794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61479Cu: goto label_61479c;
            case 0x6147A0u: goto label_6147a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61479Cu;
label_61479c:
    // 0x61479c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61479cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6147a0:
    // 0x6147a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6147A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6147A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6147A0u;
        // 0x6147a4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6147A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6147A8u;
}
