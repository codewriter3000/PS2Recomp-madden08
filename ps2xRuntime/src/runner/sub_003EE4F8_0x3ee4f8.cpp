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

// Function: sub_003EE4F8
// Address: 0x3ee4f8 - 0x3ee520
void sub_003EE4F8_0x3ee4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EE4F8_0x3ee4f8");
#endif

    ctx->pc = 0x3ee4f8u;

    // 0x3ee4f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ee4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3ee4fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3ee4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ee500: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EE500u;
    {
        const bool branch_taken_0x3ee500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ee500) {
            ctx->pc = 0x3EE504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EE500u;
            // 0x3ee504: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EE510u;
            goto label_3ee510;
        }
    }
    ctx->pc = 0x3EE508u;
    // 0x3ee508: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE508u;
        // 0x3ee50c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE510u;
label_3ee510:
    // 0x3ee510: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x3ee510u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3ee514: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE514u;
        // 0x3ee518: 0x21103  sra         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE51Cu;
    // 0x3ee51c: 0x0  nop
    ctx->pc = 0x3ee51cu;
    // NOP
}
