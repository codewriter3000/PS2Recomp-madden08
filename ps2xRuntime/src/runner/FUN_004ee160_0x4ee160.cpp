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

// Function: FUN_004ee160
// Address: 0x4ee160 - 0x4ee190
void FUN_004ee160_0x4ee160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ee160_0x4ee160");
#endif

    ctx->pc = 0x4ee160u;

    // 0x4ee160: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x4ee160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x4ee164: 0x2862000f  slti        $v0, $v1, 0xF
    ctx->pc = 0x4ee164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x4ee168: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EE168u;
    {
        const bool branch_taken_0x4ee168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE168u;
        // 0x4ee16c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee168) {
            ctx->pc = 0x4EE174u;
            goto label_4ee174;
        }
    }
    ctx->pc = 0x4EE170u;
    // 0x4ee170: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x4ee170u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_4ee174:
    // 0x4ee174: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x4ee174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x4ee178: 0x28620078  slti        $v0, $v1, 0x78
    ctx->pc = 0x4ee178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x4ee17c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EE17Cu;
    {
        const bool branch_taken_0x4ee17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE17Cu;
        // 0x4ee180: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee17c) {
            ctx->pc = 0x4EE188u;
            goto label_4ee188;
        }
    }
    ctx->pc = 0x4EE184u;
    // 0x4ee184: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x4ee184u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_4ee188:
    // 0x4ee188: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE190u;
}
