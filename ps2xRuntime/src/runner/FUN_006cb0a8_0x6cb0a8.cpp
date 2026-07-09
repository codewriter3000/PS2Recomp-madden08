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

// Function: FUN_006cb0a8
// Address: 0x6cb0a8 - 0x6cb0e0
void FUN_006cb0a8_0x6cb0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb0a8_0x6cb0a8");
#endif

    switch (ctx->pc) {
        case 0x6cb0ccu: goto label_6cb0cc;
        case 0x6cb0d4u: goto label_6cb0d4;
        default: break;
    }

    ctx->pc = 0x6cb0a8u;

    // 0x6cb0a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cb0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cb0ac: 0x8f82bdc8  lw          $v0, -0x4238($gp)
    ctx->pc = 0x6cb0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    // 0x6cb0b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cb0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cb0b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6cb0b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6cb0b8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CB0B8u;
    {
        const bool branch_taken_0x6cb0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB0B8u;
        // 0x6cb0bc: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb0b8) {
            ctx->pc = 0x6CB0CCu;
            goto label_6cb0cc;
        }
    }
    ctx->pc = 0x6CB0C0u;
    // 0x6cb0c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cb0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb0c4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6CB0C4u;
    SET_GPR_U32(ctx, 31, 0x6CB0CCu);
    ctx->pc = 0x6CB0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB0C4u;
    // 0x6cb0c8: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6CB0C4u, 0x6CB0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB0CCu;
label_6cb0cc:
    // 0x6cb0cc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6CB0CCu;
    SET_GPR_U32(ctx, 31, 0x6CB0D4u);
    ctx->pc = 0x6CB0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB0CCu;
    // 0x6cb0d0: 0x8f84bdc8  lw          $a0, -0x4238($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6CB0CCu, 0x6CB0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB0D4u;
label_6cb0d4:
    // 0x6cb0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB0D8u;
        // 0x6cb0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB0E0u;
}
