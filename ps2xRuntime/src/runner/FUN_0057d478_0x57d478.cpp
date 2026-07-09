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

// Function: FUN_0057d478
// Address: 0x57d478 - 0x57d4a8
void FUN_0057d478_0x57d478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d478_0x57d478");
#endif

    ctx->pc = 0x57d478u;

    // 0x57d478: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x57d478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x57d47c: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x57D47Cu;
    {
        const bool branch_taken_0x57d47c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d47c) {
            ctx->pc = 0x57D480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D47Cu;
            // 0x57d480: 0x8c830030  lw          $v1, 0x30($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D494u;
            goto label_57d494;
        }
    }
    ctx->pc = 0x57D484u;
    // 0x57d484: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x57d484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x57d488: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x57d488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x57d48c: 0x3e00008  jr          $ra
    ctx->pc = 0x57D48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D48Cu;
        // 0x57d490: 0xac820030  sw          $v0, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D494u;
label_57d494:
    // 0x57d494: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x57d494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x57d498: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x57d498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x57d49c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x57d49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x57d4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x57D4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D4A0u;
        // 0x57d4a4: 0xac830030  sw          $v1, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D4A8u;
}
