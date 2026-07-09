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

// Function: FUN_0068d430
// Address: 0x68d430 - 0x68d470
void FUN_0068d430_0x68d430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068d430_0x68d430");
#endif

    switch (ctx->pc) {
        case 0x68d45cu: goto label_68d45c;
        default: break;
    }

    ctx->pc = 0x68d430u;

    // 0x68d430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68d430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68d434: 0x9383aebf  lbu         $v1, -0x5141($gp)
    ctx->pc = 0x68d434u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946495)));
    // 0x68d438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68d438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d43c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x68D43Cu;
    {
        const bool branch_taken_0x68d43c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D43Cu;
        // 0x68d440: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d43c) {
            ctx->pc = 0x68D464u;
            goto label_68d464;
        }
    }
    ctx->pc = 0x68D444u;
    // 0x68d444: 0x3c060069  lui         $a2, 0x69
    ctx->pc = 0x68d444u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)105 << 16));
    // 0x68d448: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x68d448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x68d44c: 0x24c6d078  addiu       $a2, $a2, -0x2F88
    ctx->pc = 0x68d44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955128));
    // 0x68d450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d454: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x68D454u;
    SET_GPR_U32(ctx, 31, 0x68D45Cu);
    ctx->pc = 0x68D458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D454u;
    // 0x68d458: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x68D454u, 0x68D45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D45Cu;
label_68d45c:
    // 0x68d45c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x68D45Cu;
    {
        const bool branch_taken_0x68d45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68d45c) {
            ctx->pc = 0x68D460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68D45Cu;
            // 0x68d460: 0xa380aebf  sb          $zero, -0x5141($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294946495), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68D464u;
            goto label_68d464;
        }
    }
    ctx->pc = 0x68D464u;
label_68d464:
    // 0x68d464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d468: 0x3e00008  jr          $ra
    ctx->pc = 0x68D468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D468u;
        // 0x68d46c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D470u;
}
