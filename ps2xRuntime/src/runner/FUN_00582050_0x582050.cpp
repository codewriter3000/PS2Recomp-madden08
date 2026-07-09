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

// Function: FUN_00582050
// Address: 0x582050 - 0x582078
void FUN_00582050_0x582050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00582050_0x582050");
#endif

    ctx->pc = 0x582050u;

    // 0x582050: 0x8482011c  lh          $v0, 0x11C($a0)
    ctx->pc = 0x582050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 284)));
    // 0x582054: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x582054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x582058: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x582058u;
    {
        const bool branch_taken_0x582058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582058u;
        // 0x58205c: 0x9483011c  lhu         $v1, 0x11C($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582058) {
            ctx->pc = 0x58206Cu;
            goto label_58206c;
        }
    }
    ctx->pc = 0x582060u;
    // 0x582060: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x582060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x582064: 0x3e00008  jr          $ra
    ctx->pc = 0x582064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582064u;
        // 0x582068: 0xa482011c  sh          $v0, 0x11C($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 284), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58206Cu;
label_58206c:
    // 0x58206c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x58206cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x582070: 0x3e00008  jr          $ra
    ctx->pc = 0x582070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582070u;
        // 0x582074: 0xa482011c  sh          $v0, 0x11C($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 284), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582078u;
}
