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

// Function: FUN_0058dd58
// Address: 0x58dd58 - 0x58dd78
void FUN_0058dd58_0x58dd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058dd58_0x58dd58");
#endif

    ctx->pc = 0x58dd58u;

    // 0x58dd58: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x58dd58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x58dd5c: 0x27829690  addiu       $v0, $gp, -0x6970
    ctx->pc = 0x58dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940304));
    // 0x58dd60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x58dd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x58dd64: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x58dd64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x58dd68: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58DD68u;
    {
        const bool branch_taken_0x58dd68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x58dd68) {
            ctx->pc = 0x58DD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58DD68u;
            // 0x58dd6c: 0xe48c00b8  swc1        $f12, 0xB8($a0) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58DD70u;
            goto label_58dd70;
        }
    }
    ctx->pc = 0x58DD70u;
label_58dd70:
    // 0x58dd70: 0x3e00008  jr          $ra
    ctx->pc = 0x58DD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DD78u;
}
