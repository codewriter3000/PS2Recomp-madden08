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

// Function: sub_00729FC0
// Address: 0x729fc0 - 0x729fe8
void sub_00729FC0_0x729fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00729FC0_0x729fc0");
#endif

    ctx->pc = 0x729fc0u;

    // 0x729fc0: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x729fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x729fc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x729FC4u;
    {
        const bool branch_taken_0x729fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729FC4u;
        // 0x729fc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729fc4) {
            ctx->pc = 0x729FDCu;
            goto label_729fdc;
        }
    }
    ctx->pc = 0x729FCCu;
    // 0x729fcc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x729fccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x729fd0: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x729fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x729fd4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x729fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x729fd8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x729fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_729fdc:
    // 0x729fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x729FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729FE4u;
    // 0x729fe4: 0x0  nop
    ctx->pc = 0x729fe4u;
    // NOP
}
