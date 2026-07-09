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

// Function: FUN_0038c200
// Address: 0x38c200 - 0x38c234
void FUN_0038c200_0x38c200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c200_0x38c200");
#endif

    switch (ctx->pc) {
        case 0x38c228u: goto label_38c228;
        default: break;
    }

    ctx->pc = 0x38c200u;

    // 0x38c200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38c200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38c204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38c208: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x38c208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x38c20c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x38C20Cu;
    {
        const bool branch_taken_0x38c20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C20Cu;
        // 0x38c210: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c20c) {
            ctx->pc = 0x38C22Cu;
            goto label_38c22c;
        }
    }
    ctx->pc = 0x38C214u;
    // 0x38c214: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38c218: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38c21c: 0x24a50c48  addiu       $a1, $a1, 0xC48
    ctx->pc = 0x38c21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3144));
    // 0x38c220: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38C220u;
    SET_GPR_U32(ctx, 31, 0x38C228u);
    ctx->pc = 0x38C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C220u;
    // 0x38c224: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C220u, 0x38C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C228u;
label_38c228:
    // 0x38c228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c22c:
    // 0x38c22c: 0x3e00008  jr          $ra
    ctx->pc = 0x38C22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C22Cu;
        // 0x38c230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C234u;
}
