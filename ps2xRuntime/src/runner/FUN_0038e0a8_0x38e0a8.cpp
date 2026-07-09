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

// Function: FUN_0038e0a8
// Address: 0x38e0a8 - 0x38e0d8
void FUN_0038e0a8_0x38e0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e0a8_0x38e0a8");
#endif

    switch (ctx->pc) {
        case 0x38e0a8u: goto label_38e0a8;
        case 0x38e0acu: goto label_38e0ac;
        case 0x38e0b0u: goto label_38e0b0;
        case 0x38e0b4u: goto label_38e0b4;
        case 0x38e0b8u: goto label_38e0b8;
        case 0x38e0bcu: goto label_38e0bc;
        case 0x38e0c0u: goto label_38e0c0;
        case 0x38e0c4u: goto label_38e0c4;
        case 0x38e0c8u: goto label_38e0c8;
        case 0x38e0ccu: goto label_38e0cc;
        case 0x38e0d0u: goto label_38e0d0;
        case 0x38e0d4u: goto label_38e0d4;
        default: break;
    }

    ctx->pc = 0x38e0a8u;

label_38e0a8:
    // 0x38e0a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38e0ac:
    // 0x38e0ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e0b0:
    // 0x38e0b0: 0xc0e355c  jal         func_38D570
label_38e0b4:
    if (ctx->pc == 0x38E0B4u) {
        ctx->pc = 0x38E0B8u;
        goto label_38e0b8;
    }
    ctx->pc = 0x38E0B0u;
    SET_GPR_U32(ctx, 31, 0x38E0B8u);
    ctx->pc = 0x38D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D570u, 0x38E0B0u, 0x38E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E0B8u;
label_38e0b8:
    // 0x38e0b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e0bc:
    // 0x38e0bc: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x38e0bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_38e0c0:
    // 0x38e0c0: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x38e0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_38e0c4:
    // 0x38e0c4: 0xa0f809  jalr        $a1
label_38e0c8:
    if (ctx->pc == 0x38E0C8u) {
        ctx->pc = 0x38E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E0C4u;
        // 0x38e0c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E0CCu;
        goto label_38e0cc;
    }
    ctx->pc = 0x38E0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38E0CCu);
        ctx->pc = 0x38E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E0C4u;
        // 0x38e0c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E0C4u, 0x38E0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E0CCu;
label_38e0cc:
    // 0x38e0cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e0d0:
    // 0x38e0d0: 0x3e00008  jr          $ra
label_38e0d4:
    if (ctx->pc == 0x38E0D4u) {
        ctx->pc = 0x38E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E0D0u;
        // 0x38e0d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E0D8u;
        goto label_fallthrough_0x38e0d0;
    }
    ctx->pc = 0x38E0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E0D0u;
        // 0x38e0d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e0d0:
    ctx->pc = 0x38E0D8u;
}
