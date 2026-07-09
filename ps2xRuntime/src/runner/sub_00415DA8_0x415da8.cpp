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

// Function: sub_00415DA8
// Address: 0x415da8 - 0x415de0
void sub_00415DA8_0x415da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415DA8_0x415da8");
#endif

    ctx->pc = 0x415da8u;

    // 0x415da8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x415da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x415dac: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x415dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x415db0: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x415db0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x415db4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x415DB4u;
    {
        const bool branch_taken_0x415db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x415DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415DB4u;
        // 0x415db8: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415db4) {
            ctx->pc = 0x415DC8u;
            goto label_415dc8;
        }
    }
    ctx->pc = 0x415DBCu;
    // 0x415dbc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x415dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x415dc0: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x415DC0u;
    {
        const bool branch_taken_0x415dc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x415DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415DC0u;
        // 0x415dc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415dc0) {
            ctx->pc = 0x415DCCu;
            goto label_415dcc;
        }
    }
    ctx->pc = 0x415DC8u;
label_415dc8:
    // 0x415dc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x415dc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_415dcc:
    // 0x415dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x415DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415DD4u;
    // 0x415dd4: 0x0  nop
    ctx->pc = 0x415dd4u;
    // NOP
    // 0x415dd8: 0xac45019c  sw          $a1, 0x19C($v0)
    ctx->pc = 0x415dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 412), GPR_U32(ctx, 5));
    // 0x415ddc: 0x0  nop
    ctx->pc = 0x415ddcu;
    // NOP
}
