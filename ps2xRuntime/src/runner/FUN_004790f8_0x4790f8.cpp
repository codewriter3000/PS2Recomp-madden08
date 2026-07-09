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

// Function: FUN_004790f8
// Address: 0x4790f8 - 0x479120
void FUN_004790f8_0x4790f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004790f8_0x4790f8");
#endif

    ctx->pc = 0x4790f8u;

    // 0x4790f8: 0x8c831c2c  lw          $v1, 0x1C2C($a0)
    ctx->pc = 0x4790f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7212)));
    // 0x4790fc: 0x8c821c28  lw          $v0, 0x1C28($a0)
    ctx->pc = 0x4790fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7208)));
    // 0x479100: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x479100u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x479104: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x479104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x479108: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x479108u;
    {
        const bool branch_taken_0x479108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479108u;
        // 0x47910c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479108) {
            ctx->pc = 0x479118u;
            goto label_479118;
        }
    }
    ctx->pc = 0x479110u;
    // 0x479110: 0xac831c38  sw          $v1, 0x1C38($a0)
    ctx->pc = 0x479110u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 7224), GPR_U32(ctx, 3));
    // 0x479114: 0xac821c3c  sw          $v0, 0x1C3C($a0)
    ctx->pc = 0x479114u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 7228), GPR_U32(ctx, 2));
label_479118:
    // 0x479118: 0x3e00008  jr          $ra
    ctx->pc = 0x479118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479120u;
}
