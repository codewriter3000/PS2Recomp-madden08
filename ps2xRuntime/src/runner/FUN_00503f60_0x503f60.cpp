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

// Function: FUN_00503f60
// Address: 0x503f60 - 0x503f88
void FUN_00503f60_0x503f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503f60_0x503f60");
#endif

    ctx->pc = 0x503f60u;

    // 0x503f60: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x503F60u;
    {
        const bool branch_taken_0x503f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x503F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503F60u;
        // 0x503f64: 0x2403002d  addiu       $v1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503f60) {
            ctx->pc = 0x503F80u;
            goto label_503f80;
        }
    }
    ctx->pc = 0x503F68u;
    // 0x503f68: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x503F68u;
    {
        const bool branch_taken_0x503f68 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x503F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503F68u;
        // 0x503f6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503f68) {
            ctx->pc = 0x503F80u;
            goto label_503f80;
        }
    }
    ctx->pc = 0x503F70u;
    // 0x503f70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x503f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x503f74: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x503f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x503f78: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x503f78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x503f7c: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x503f7cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_503f80:
    // 0x503f80: 0x3e00008  jr          $ra
    ctx->pc = 0x503F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503F80u;
        // 0x503f84: 0xa0830215  sb          $v1, 0x215($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 533), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503F88u;
}
