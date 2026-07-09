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

// Function: sub_0054B4E8
// Address: 0x54b4e8 - 0x54b538
void sub_0054B4E8_0x54b4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054B4E8_0x54b4e8");
#endif

    switch (ctx->pc) {
        case 0x54b508u: goto label_54b508;
        default: break;
    }

    ctx->pc = 0x54b4e8u;

    // 0x54b4e8: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54b4ec: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x54B4ECu;
    {
        const bool branch_taken_0x54b4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54b4ec) {
            ctx->pc = 0x54B52Cu;
            goto label_54b52c;
        }
    }
    ctx->pc = 0x54B4F4u;
    // 0x54b4f4: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x54b4f4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54b4f8: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x54B4F8u;
    {
        const bool branch_taken_0x54b4f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B4F8u;
        // 0x54b4fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b4f8) {
            ctx->pc = 0x54B52Cu;
            goto label_54b52c;
        }
    }
    ctx->pc = 0x54B500u;
    // 0x54b500: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x54b500u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54b504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54b508:
    // 0x54b508: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x54b508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x54b50c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x54b50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x54b510: 0xa7202b  sltu        $a0, $a1, $a3
    ctx->pc = 0x54b510u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x54b514: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x54b514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x54b518: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x54b518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x54b51c: 0x24c60aa0  addiu       $a2, $a2, 0xAA0
    ctx->pc = 0x54b51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2720));
    // 0x54b520: 0x3463f800  ori         $v1, $v1, 0xF800
    ctx->pc = 0x54b520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63488);
    // 0x54b524: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54B524u;
    {
        const bool branch_taken_0x54b524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B524u;
        // 0x54b528: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b524) {
            ctx->pc = 0x54B508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b508;
        }
    }
    ctx->pc = 0x54B52Cu;
label_54b52c:
    // 0x54b52c: 0x3e00008  jr          $ra
    ctx->pc = 0x54B52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B534u;
    // 0x54b534: 0x0  nop
    ctx->pc = 0x54b534u;
    // NOP
}
