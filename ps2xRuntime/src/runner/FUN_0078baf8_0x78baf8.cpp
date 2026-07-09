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

// Function: FUN_0078baf8
// Address: 0x78baf8 - 0x78bb30
void FUN_0078baf8_0x78baf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078baf8_0x78baf8");
#endif

    ctx->pc = 0x78baf8u;

    // 0x78baf8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78baf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78bafc: 0x90620236  lbu         $v0, 0x236($v1)
    ctx->pc = 0x78bafcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950236u));
    // 0x78bb00: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x78bb00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78bb04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BB04u;
    {
        const bool branch_taken_0x78bb04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78bb04) {
            ctx->pc = 0x78BB14u;
            goto label_78bb14;
        }
    }
    ctx->pc = 0x78BB0Cu;
    // 0x78bb0c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BB0Cu;
    {
        const bool branch_taken_0x78bb0c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x78BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BB0Cu;
        // 0x78bb10: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bb0c) {
            ctx->pc = 0x78BB1Cu;
            goto label_78bb1c;
        }
    }
    ctx->pc = 0x78BB14u;
label_78bb14:
    // 0x78bb14: 0x3e00008  jr          $ra
    ctx->pc = 0x78BB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BB14u;
        // 0x78bb18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BB1Cu;
label_78bb1c:
    // 0x78bb1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x78bb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x78bb20: 0x24425478  addiu       $v0, $v0, 0x5478
    ctx->pc = 0x78bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21624));
    // 0x78bb24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78bb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78bb28: 0x3e00008  jr          $ra
    ctx->pc = 0x78BB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BB28u;
        // 0x78bb2c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BB30u;
}
