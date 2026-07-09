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

// Function: FUN_003a4788
// Address: 0x3a4788 - 0x3a47b8
void FUN_003a4788_0x3a4788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4788_0x3a4788");
#endif

    switch (ctx->pc) {
        case 0x3a47a4u: goto label_3a47a4;
        case 0x3a47acu: goto label_3a47ac;
        default: break;
    }

    ctx->pc = 0x3a4788u;

    // 0x3a4788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a478c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a478cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4790: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4790u;
    {
        const bool branch_taken_0x3a4790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4790u;
        // 0x3a4794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4790) {
            ctx->pc = 0x3A47A4u;
            goto label_3a47a4;
        }
    }
    ctx->pc = 0x3A4798u;
    // 0x3a4798: 0x8f824130  lw          $v0, 0x4130($gp)
    ctx->pc = 0x3a4798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
    // 0x3a479c: 0xc0e511e  jal         func_394478
    ctx->pc = 0x3A479Cu;
    SET_GPR_U32(ctx, 31, 0x3A47A4u);
    ctx->pc = 0x3A47A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A479Cu;
    // 0x3a47a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394478u, 0x3A479Cu, 0x3A47A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A47A4u;
label_3a47a4:
    // 0x3a47a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A47A4u;
    SET_GPR_U32(ctx, 31, 0x3A47ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A47A4u, 0x3A47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A47ACu;
label_3a47ac:
    // 0x3a47ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a47acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a47b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A47B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47B0u;
        // 0x3a47b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A47B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A47B8u;
}
