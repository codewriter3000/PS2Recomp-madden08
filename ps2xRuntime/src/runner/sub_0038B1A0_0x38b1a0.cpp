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

// Function: sub_0038B1A0
// Address: 0x38b1a0 - 0x38b1d8
void sub_0038B1A0_0x38b1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B1A0_0x38b1a0");
#endif

    switch (ctx->pc) {
        case 0x38b1a0u: goto label_38b1a0;
        case 0x38b1a4u: goto label_38b1a4;
        case 0x38b1a8u: goto label_38b1a8;
        case 0x38b1acu: goto label_38b1ac;
        case 0x38b1b0u: goto label_38b1b0;
        case 0x38b1b4u: goto label_38b1b4;
        case 0x38b1b8u: goto label_38b1b8;
        case 0x38b1bcu: goto label_38b1bc;
        case 0x38b1c0u: goto label_38b1c0;
        case 0x38b1c4u: goto label_38b1c4;
        case 0x38b1c8u: goto label_38b1c8;
        case 0x38b1ccu: goto label_38b1cc;
        case 0x38b1d0u: goto label_38b1d0;
        case 0x38b1d4u: goto label_38b1d4;
        default: break;
    }

    ctx->pc = 0x38b1a0u;

label_38b1a0:
    // 0x38b1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38b1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38b1a4:
    // 0x38b1a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b1a8:
    // 0x38b1a8: 0xc0e2c08  jal         func_38B020
label_38b1ac:
    if (ctx->pc == 0x38B1ACu) {
        ctx->pc = 0x38B1B0u;
        goto label_38b1b0;
    }
    ctx->pc = 0x38B1A8u;
    SET_GPR_U32(ctx, 31, 0x38B1B0u);
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B1A8u, 0x38B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B1B0u;
label_38b1b0:
    // 0x38b1b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b1b4:
    // 0x38b1b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b1b8:
    // 0x38b1b8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b1bc:
    // 0x38b1bc: 0xa0f809  jalr        $a1
label_38b1c0:
    if (ctx->pc == 0x38B1C0u) {
        ctx->pc = 0x38B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B1BCu;
        // 0x38b1c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B1C4u;
        goto label_38b1c4;
    }
    ctx->pc = 0x38B1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B1C4u);
        ctx->pc = 0x38B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B1BCu;
        // 0x38b1c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B1BCu, 0x38B1C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B1C4u;
label_38b1c4:
    // 0x38b1c4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x38b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38b1c8:
    // 0x38b1c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b1cc:
    // 0x38b1cc: 0x3e00008  jr          $ra
label_38b1d0:
    if (ctx->pc == 0x38B1D0u) {
        ctx->pc = 0x38B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B1CCu;
        // 0x38b1d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B1D4u;
        goto label_38b1d4;
    }
    ctx->pc = 0x38B1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B1CCu;
        // 0x38b1d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B1D4u;
label_38b1d4:
    // 0x38b1d4: 0x0  nop
    ctx->pc = 0x38b1d4u;
    // NOP
}
