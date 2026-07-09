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

// Function: sub_005388B8
// Address: 0x5388b8 - 0x5388f0
void sub_005388B8_0x5388b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005388B8_0x5388b8");
#endif

    switch (ctx->pc) {
        case 0x5388c8u: goto label_5388c8;
        default: break;
    }

    ctx->pc = 0x5388b8u;

    // 0x5388b8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x5388B8u;
    {
        const bool branch_taken_0x5388b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5388BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5388B8u;
        // 0x5388bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5388b8) {
            ctx->pc = 0x5388E4u;
            goto label_5388e4;
        }
    }
    ctx->pc = 0x5388C0u;
    // 0x5388c0: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x5388c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
    // 0x5388c4: 0x244686f0  addiu       $a2, $v0, -0x7910
    ctx->pc = 0x5388c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936304));
label_5388c8:
    // 0x5388c8: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x5388c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x5388cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5388ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5388d0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x5388d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5388d4: 0x0  nop
    ctx->pc = 0x5388d4u;
    // NOP
    // 0x5388d8: 0x0  nop
    ctx->pc = 0x5388d8u;
    // NOP
    // 0x5388dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5388DCu;
    {
        const bool branch_taken_0x5388dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5388E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5388DCu;
        // 0x5388e0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5388dc) {
            ctx->pc = 0x5388C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5388c8;
        }
    }
    ctx->pc = 0x5388E4u;
label_5388e4:
    // 0x5388e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5388E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5388E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5388ECu;
    // 0x5388ec: 0x0  nop
    ctx->pc = 0x5388ecu;
    // NOP
}
