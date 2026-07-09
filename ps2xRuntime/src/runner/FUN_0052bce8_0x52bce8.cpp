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

// Function: FUN_0052bce8
// Address: 0x52bce8 - 0x52bd08
void FUN_0052bce8_0x52bce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052bce8_0x52bce8");
#endif

    ctx->pc = 0x52bce8u;

    // 0x52bce8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x52bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52bcec: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x52BCECu;
    {
        const bool branch_taken_0x52bcec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x52BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BCECu;
        // 0x52bcf0: 0x8f854fcc  lw          $a1, 0x4FCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52bcec) {
            ctx->pc = 0x52BCF8u;
            goto label_52bcf8;
        }
    }
    ctx->pc = 0x52BCF4u;
    // 0x52bcf4: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x52bcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_52bcf8:
    // 0x52bcf8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x52bcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x52bcfc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x52bcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x52bd00: 0x3e00008  jr          $ra
    ctx->pc = 0x52BD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BD00u;
        // 0x52bd04: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BD08u;
}
