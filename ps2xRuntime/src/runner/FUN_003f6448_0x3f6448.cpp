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

// Function: FUN_003f6448
// Address: 0x3f6448 - 0x3f6480
void FUN_003f6448_0x3f6448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6448_0x3f6448");
#endif

    ctx->pc = 0x3f6448u;

    // 0x3f6448: 0x2ca20020  sltiu       $v0, $a1, 0x20
    ctx->pc = 0x3f6448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3f644c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F644Cu;
    {
        const bool branch_taken_0x3f644c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f644c) {
            ctx->pc = 0x3F6450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F644Cu;
            // 0x3f6450: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F646Cu;
            goto label_3f646c;
        }
    }
    ctx->pc = 0x3F6454u;
    // 0x3f6454: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3f6454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f6458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f6458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f645c: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x3f645cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x3f6460: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3f6460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3f6464: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6464u;
        // 0x3f6468: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F646Cu;
label_3f646c:
    // 0x3f646c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f646cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f6470: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x3f6470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x3f6474: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3f6474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3f6478: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6478u;
        // 0x3f647c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6480u;
}
