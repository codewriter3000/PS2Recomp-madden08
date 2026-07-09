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

// Function: FUN_006fa5c8
// Address: 0x6fa5c8 - 0x6fa600
void FUN_006fa5c8_0x6fa5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fa5c8_0x6fa5c8");
#endif

    switch (ctx->pc) {
        case 0x6fa5e4u: goto label_6fa5e4;
        default: break;
    }

    ctx->pc = 0x6fa5c8u;

    // 0x6fa5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fa5cc: 0x8f82c814  lw          $v0, -0x37EC($gp)
    ctx->pc = 0x6fa5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952980)));
    // 0x6fa5d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA5D0u;
    {
        const bool branch_taken_0x6fa5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5D0u;
        // 0x6fa5d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa5d0) {
            ctx->pc = 0x6FA5F0u;
            goto label_6fa5f0;
        }
    }
    ctx->pc = 0x6FA5D8u;
    // 0x6fa5d8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fa5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fa5dc: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FA5DCu;
    SET_GPR_U32(ctx, 31, 0x6FA5E4u);
    ctx->pc = 0x6FA5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA5DCu;
    // 0x6fa5e0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FA5DCu, 0x6FA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA5E4u;
label_6fa5e4:
    // 0x6fa5e4: 0x8f82c814  lw          $v0, -0x37EC($gp)
    ctx->pc = 0x6fa5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952980)));
    // 0x6fa5e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6fa5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6fa5ec: 0xaf82c814  sw          $v0, -0x37EC($gp)
    ctx->pc = 0x6fa5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952980), GPR_U32(ctx, 2));
label_6fa5f0:
    // 0x6fa5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa5f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fa5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fa5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5F8u;
        // 0x6fa5fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA600u;
}
