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

// Function: FUN_0039acc0
// Address: 0x39acc0 - 0x39acf0
void FUN_0039acc0_0x39acc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039acc0_0x39acc0");
#endif

    switch (ctx->pc) {
        case 0x39acdcu: goto label_39acdc;
        case 0x39ace4u: goto label_39ace4;
        default: break;
    }

    ctx->pc = 0x39acc0u;

    // 0x39acc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39acc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39acc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39acc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39ACC8u;
    {
        const bool branch_taken_0x39acc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACC8u;
        // 0x39accc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39acc8) {
            ctx->pc = 0x39ACDCu;
            goto label_39acdc;
        }
    }
    ctx->pc = 0x39ACD0u;
    // 0x39acd0: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
    // 0x39acd4: 0xc0e1278  jal         func_3849E0
    ctx->pc = 0x39ACD4u;
    SET_GPR_U32(ctx, 31, 0x39ACDCu);
    ctx->pc = 0x39ACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ACD4u;
    // 0x39acd8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3849E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3849E0u, 0x39ACD4u, 0x39ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACDCu;
label_39acdc:
    // 0x39acdc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39ACDCu;
    SET_GPR_U32(ctx, 31, 0x39ACE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ACDCu, 0x39ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ACE4u;
label_39ace4:
    // 0x39ace4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ace4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ace8: 0x3e00008  jr          $ra
    ctx->pc = 0x39ACE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ACE8u;
        // 0x39acec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ACE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ACF0u;
}
