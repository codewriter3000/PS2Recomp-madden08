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

// Function: FUN_0055acb0
// Address: 0x55acb0 - 0x55ace8
void FUN_0055acb0_0x55acb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055acb0_0x55acb0");
#endif

    switch (ctx->pc) {
        case 0x55acd4u: goto label_55acd4;
        default: break;
    }

    ctx->pc = 0x55acb0u;

    // 0x55acb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55acb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55acb4: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55acb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55acb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55acb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55acbc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x55acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55acc0: 0x90820119  lbu         $v0, 0x119($a0)
    ctx->pc = 0x55acc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 281)));
    // 0x55acc4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55ACC4u;
    {
        const bool branch_taken_0x55acc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ACC4u;
        // 0x55acc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55acc4) {
            ctx->pc = 0x55ACD8u;
            goto label_55acd8;
        }
    }
    ctx->pc = 0x55ACCCu;
    // 0x55accc: 0xc1293b6  jal         func_4A4ED8
    ctx->pc = 0x55ACCCu;
    SET_GPR_U32(ctx, 31, 0x55ACD4u);
    ctx->pc = 0x55ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ACCCu;
    // 0x55acd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4ED8u, 0x55ACCCu, 0x55ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ACD4u;
label_55acd4:
    // 0x55acd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55acd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55acd8:
    // 0x55acd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55acd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55acdc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x55acdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ace0: 0x3e00008  jr          $ra
    ctx->pc = 0x55ACE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ACE0u;
        // 0x55ace4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55ACE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55ACE8u;
}
