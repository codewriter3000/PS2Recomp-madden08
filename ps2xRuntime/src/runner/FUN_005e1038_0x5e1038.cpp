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

// Function: FUN_005e1038
// Address: 0x5e1038 - 0x5e1058
void FUN_005e1038_0x5e1038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1038_0x5e1038");
#endif

    ctx->pc = 0x5e1038u;

    // 0x5e1038: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5e1038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e103c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e103cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e1040: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E1040u;
    {
        const bool branch_taken_0x5e1040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1040u;
        // 0x5e1044: 0x8f839a24  lw          $v1, -0x65DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1040) {
            ctx->pc = 0x5E1050u;
            goto label_5e1050;
        }
    }
    ctx->pc = 0x5E1048u;
    // 0x5e1048: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1048u;
        // 0x5e104c: 0x9462004c  lhu         $v0, 0x4C($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1050u;
label_5e1050:
    // 0x5e1050: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1050u;
        // 0x5e1054: 0x9462004e  lhu         $v0, 0x4E($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 78)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1058u;
}
