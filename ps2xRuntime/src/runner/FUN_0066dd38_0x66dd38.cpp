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

// Function: FUN_0066dd38
// Address: 0x66dd38 - 0x66dd70
void FUN_0066dd38_0x66dd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066dd38_0x66dd38");
#endif

    switch (ctx->pc) {
        case 0x66dd50u: goto label_66dd50;
        default: break;
    }

    ctx->pc = 0x66dd38u;

    // 0x66dd38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66dd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66dd3c: 0x8f84a48c  lw          $a0, -0x5B74($gp)
    ctx->pc = 0x66dd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943884)));
    // 0x66dd40: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66DD40u;
    {
        const bool branch_taken_0x66dd40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DD40u;
        // 0x66dd44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dd40) {
            ctx->pc = 0x66DD54u;
            goto label_66dd54;
        }
    }
    ctx->pc = 0x66DD48u;
    // 0x66dd48: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x66DD48u;
    SET_GPR_U32(ctx, 31, 0x66DD50u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x66DD48u, 0x66DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DD50u;
label_66dd50:
    // 0x66dd50: 0xaf80a48c  sw          $zero, -0x5B74($gp)
    ctx->pc = 0x66dd50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943884), GPR_U32(ctx, 0));
label_66dd54:
    // 0x66dd54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66dd58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dd5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66dd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66dd60: 0xaf80a488  sw          $zero, -0x5B78($gp)
    ctx->pc = 0x66dd60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943880), GPR_U32(ctx, 0));
    // 0x66dd64: 0xaf82a490  sw          $v0, -0x5B70($gp)
    ctx->pc = 0x66dd64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943888), GPR_U32(ctx, 2));
    // 0x66dd68: 0x3e00008  jr          $ra
    ctx->pc = 0x66DD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DD68u;
        // 0x66dd6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DD70u;
}
