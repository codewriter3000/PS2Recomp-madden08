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

// Function: sub_005451B8
// Address: 0x5451b8 - 0x5451e0
void sub_005451B8_0x5451b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005451B8_0x5451b8");
#endif

    ctx->pc = 0x5451b8u;

    // 0x5451b8: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x5451b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x5451bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5451BCu;
    {
        const bool branch_taken_0x5451bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5451C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5451BCu;
        // 0x5451c0: 0x2c820002  sltiu       $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5451bc) {
            ctx->pc = 0x5451D4u;
            goto label_5451d4;
        }
    }
    ctx->pc = 0x5451C4u;
    // 0x5451c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5451C4u;
    {
        const bool branch_taken_0x5451c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5451C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5451C4u;
        // 0x5451c8: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5451c4) {
            ctx->pc = 0x5451D4u;
            goto label_5451d4;
        }
    }
    ctx->pc = 0x5451CCu;
    // 0x5451cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5451CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5451D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5451CCu;
        // 0x5451d0: 0x90620006  lbu         $v0, 0x6($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5451CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5451D4u;
label_5451d4:
    // 0x5451d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5451D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5451D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5451D4u;
        // 0x5451d8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5451D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5451DCu;
    // 0x5451dc: 0x0  nop
    ctx->pc = 0x5451dcu;
    // NOP
}
