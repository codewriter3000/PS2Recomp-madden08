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

// Function: FUN_00758530
// Address: 0x758530 - 0x758558
void FUN_00758530_0x758530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00758530_0x758530");
#endif

    ctx->pc = 0x758530u;

    // 0x758530: 0x9382d161  lbu         $v0, -0x2E9F($gp)
    ctx->pc = 0x758530u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955361)));
    // 0x758534: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x758534u;
    {
        const bool branch_taken_0x758534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x758534) {
            ctx->pc = 0x758538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758534u;
            // 0x758538: 0xa380d161  sb          $zero, -0x2E9F($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294955361), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75853Cu;
            goto label_75853c;
        }
    }
    ctx->pc = 0x75853Cu;
label_75853c:
    // 0x75853c: 0x9382d160  lbu         $v0, -0x2EA0($gp)
    ctx->pc = 0x75853cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955360)));
    // 0x758540: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x758540u;
    {
        const bool branch_taken_0x758540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758540u;
        // 0x758544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758540) {
            ctx->pc = 0x758550u;
            goto label_758550;
        }
    }
    ctx->pc = 0x758548u;
    // 0x758548: 0xa380d160  sb          $zero, -0x2EA0($gp)
    ctx->pc = 0x758548u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955360), (uint8_t)GPR_U32(ctx, 0));
    // 0x75854c: 0xa382d161  sb          $v0, -0x2E9F($gp)
    ctx->pc = 0x75854cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955361), (uint8_t)GPR_U32(ctx, 2));
label_758550:
    // 0x758550: 0x3e00008  jr          $ra
    ctx->pc = 0x758550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758558u;
}
