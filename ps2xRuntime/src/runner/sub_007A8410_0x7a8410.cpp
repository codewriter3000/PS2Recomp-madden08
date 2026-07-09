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

// Function: sub_007A8410
// Address: 0x7a8410 - 0x7a8458
void sub_007A8410_0x7a8410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A8410_0x7a8410");
#endif

    switch (ctx->pc) {
        case 0x7a8430u: goto label_7a8430;
        default: break;
    }

    ctx->pc = 0x7a8410u;

    // 0x7a8410: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x7A8410u;
    {
        const bool branch_taken_0x7a8410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8410u;
        // 0x7a8414: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8410) {
            ctx->pc = 0x7A844Cu;
            goto label_7a844c;
        }
    }
    ctx->pc = 0x7A8418u;
    // 0x7a8418: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7A8418u;
    {
        const bool branch_taken_0x7a8418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8418u;
        // 0x7a841c: 0x8f825898  lw          $v0, 0x5898($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8418) {
            ctx->pc = 0x7A844Cu;
            goto label_7a844c;
        }
    }
    ctx->pc = 0x7A8420u;
    // 0x7a8420: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7A8420u;
    {
        const bool branch_taken_0x7a8420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8420u;
        // 0x7a8424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8420) {
            ctx->pc = 0x7A844Cu;
            goto label_7a844c;
        }
    }
    ctx->pc = 0x7A8428u;
    // 0x7a8428: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7a8428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a842c: 0x0  nop
    ctx->pc = 0x7a842cu;
    // NOP
label_7a8430:
    // 0x7a8430: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7a8430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7a8434: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A8434u;
    {
        const bool branch_taken_0x7a8434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a8434) {
            ctx->pc = 0x7A8438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8434u;
            // 0x7a8438: 0xac600018  sw          $zero, 0x18($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A843Cu;
            goto label_7a843c;
        }
    }
    ctx->pc = 0x7A843Cu;
label_7a843c:
    // 0x7a843c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a843cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a8440: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x7a8440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7a8444: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A8444u;
    {
        const bool branch_taken_0x7a8444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8444u;
        // 0x7a8448: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8444) {
            ctx->pc = 0x7A8430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8430;
        }
    }
    ctx->pc = 0x7A844Cu;
label_7a844c:
    // 0x7a844c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A844Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A844Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A8454u;
    // 0x7a8454: 0x0  nop
    ctx->pc = 0x7a8454u;
    // NOP
}
