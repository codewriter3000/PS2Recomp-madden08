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

// Function: FUN_00758558
// Address: 0x758558 - 0x758578
void FUN_00758558_0x758558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00758558_0x758558");
#endif

    ctx->pc = 0x758558u;

    // 0x758558: 0x9382d162  lbu         $v0, -0x2E9E($gp)
    ctx->pc = 0x758558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955362)));
    // 0x75855c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x75855cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x758560: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x758560u;
    {
        const bool branch_taken_0x758560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x758564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758560u;
        // 0x758564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758560) {
            ctx->pc = 0x758570u;
            goto label_758570;
        }
    }
    ctx->pc = 0x758568u;
    // 0x758568: 0xa384d162  sb          $a0, -0x2E9E($gp)
    ctx->pc = 0x758568u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955362), (uint8_t)GPR_U32(ctx, 4));
    // 0x75856c: 0xa382d160  sb          $v0, -0x2EA0($gp)
    ctx->pc = 0x75856cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955360), (uint8_t)GPR_U32(ctx, 2));
label_758570:
    // 0x758570: 0x3e00008  jr          $ra
    ctx->pc = 0x758570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758578u;
}
