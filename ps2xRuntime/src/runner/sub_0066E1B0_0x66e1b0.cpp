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

// Function: sub_0066E1B0
// Address: 0x66e1b0 - 0x66e1f8
void sub_0066E1B0_0x66e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E1B0_0x66e1b0");
#endif

    switch (ctx->pc) {
        case 0x66e1c8u: goto label_66e1c8;
        case 0x66e1e8u: goto label_66e1e8;
        default: break;
    }

    ctx->pc = 0x66e1b0u;

    // 0x66e1b0: 0x3c045454  lui         $a0, 0x5454
    ctx->pc = 0x66e1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21588 << 16));
    // 0x66e1b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66e1b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66e1b8: 0x8f85a4ac  lw          $a1, -0x5B54($gp)
    ctx->pc = 0x66e1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943916)));
    // 0x66e1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e1c0: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66E1C0u;
    SET_GPR_U32(ctx, 31, 0x66E1C8u);
    ctx->pc = 0x66E1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E1C0u;
    // 0x66e1c4: 0x34844553  ori         $a0, $a0, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66E1C0u, 0x66E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E1C8u;
label_66e1c8:
    // 0x66e1c8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66E1C8u;
    {
        const bool branch_taken_0x66e1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E1C8u;
        // 0x66e1cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e1c8) {
            ctx->pc = 0x66E1ECu;
            goto label_66e1ec;
        }
    }
    ctx->pc = 0x66E1D0u;
    // 0x66e1d0: 0x3c045454  lui         $a0, 0x5454
    ctx->pc = 0x66e1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21588 << 16));
    // 0x66e1d4: 0x8f85a4b0  lw          $a1, -0x5B50($gp)
    ctx->pc = 0x66e1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943920)));
    // 0x66e1d8: 0x8f86a4b4  lw          $a2, -0x5B4C($gp)
    ctx->pc = 0x66e1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943924)));
    // 0x66e1dc: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x66e1dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x66e1e0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66E1E0u;
    SET_GPR_U32(ctx, 31, 0x66E1E8u);
    ctx->pc = 0x66E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E1E0u;
    // 0x66e1e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66E1E0u, 0x66E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E1E8u;
label_66e1e8:
    // 0x66e1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66e1ec:
    // 0x66e1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x66E1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E1ECu;
        // 0x66e1f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E1F4u;
    // 0x66e1f4: 0x0  nop
    ctx->pc = 0x66e1f4u;
    // NOP
}
