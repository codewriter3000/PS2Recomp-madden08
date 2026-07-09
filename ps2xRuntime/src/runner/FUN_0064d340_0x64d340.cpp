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

// Function: FUN_0064d340
// Address: 0x64d340 - 0x64d370
void FUN_0064d340_0x64d340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d340_0x64d340");
#endif

    ctx->pc = 0x64d340u;

    // 0x64d340: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x64D340u;
    {
        const bool branch_taken_0x64d340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x64d340) {
            ctx->pc = 0x64D344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64D340u;
            // 0x64d344: 0xaf80a06c  sw          $zero, -0x5F94($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294942828), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64D364u;
            goto label_64d364;
        }
    }
    ctx->pc = 0x64D348u;
    // 0x64d348: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x64d348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x64d34c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x64d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64d350: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x64d350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x64d354: 0xaf83a06c  sw          $v1, -0x5F94($gp)
    ctx->pc = 0x64d354u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942828), GPR_U32(ctx, 3));
    // 0x64d358: 0xaf84a070  sw          $a0, -0x5F90($gp)
    ctx->pc = 0x64d358u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942832), GPR_U32(ctx, 4));
    // 0x64d35c: 0x3e00008  jr          $ra
    ctx->pc = 0x64D35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D35Cu;
        // 0x64d360: 0xaf82a074  sw          $v0, -0x5F8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D364u;
label_64d364:
    // 0x64d364: 0xaf80a070  sw          $zero, -0x5F90($gp)
    ctx->pc = 0x64d364u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942832), GPR_U32(ctx, 0));
    // 0x64d368: 0x3e00008  jr          $ra
    ctx->pc = 0x64D368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D368u;
        // 0x64d36c: 0xaf80a074  sw          $zero, -0x5F8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942836), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D370u;
}
