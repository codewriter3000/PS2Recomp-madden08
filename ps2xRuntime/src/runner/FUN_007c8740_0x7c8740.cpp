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

// Function: FUN_007c8740
// Address: 0x7c8740 - 0x7c8770
void FUN_007c8740_0x7c8740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8740_0x7c8740");
#endif

    ctx->pc = 0x7c8740u;

    // 0x7c8740: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C8740u;
    {
        const bool branch_taken_0x7c8740 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7C8744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8740u;
        // 0x7c8744: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8740) {
            ctx->pc = 0x7C8768u;
            goto label_7c8768;
        }
    }
    ctx->pc = 0x7C8748u;
    // 0x7c8748: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x7c8748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7c874c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C874Cu;
    {
        const bool branch_taken_0x7c874c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C874Cu;
        // 0x7c8750: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c874c) {
            ctx->pc = 0x7C875Cu;
            goto label_7c875c;
        }
    }
    ctx->pc = 0x7C8754u;
    // 0x7c8754: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8754u;
    {
        const bool branch_taken_0x7c8754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8754u;
        // 0x7c8758: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8754) {
            ctx->pc = 0x7C8768u;
            goto label_7c8768;
        }
    }
    ctx->pc = 0x7C875Cu;
label_7c875c:
    // 0x7c875c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c875cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c8760: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x7c8760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7c8764: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x7c8764u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_7c8768:
    // 0x7c8768: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8768u;
        // 0x7c876c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8770u;
}
