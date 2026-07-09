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

// Function: sub_0057A090
// Address: 0x57a090 - 0x57a0d8
void sub_0057A090_0x57a090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A090_0x57a090");
#endif

    switch (ctx->pc) {
        case 0x57a0a0u: goto label_57a0a0;
        case 0x57a0b8u: goto label_57a0b8;
        default: break;
    }

    ctx->pc = 0x57a090u;

    // 0x57a090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a098: 0xc15e840  jal         func_57A100
    ctx->pc = 0x57A098u;
    SET_GPR_U32(ctx, 31, 0x57A0A0u);
    ctx->pc = 0x57A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A100u, 0x57A098u, 0x57A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A0A0u;
label_57a0a0:
    // 0x57a0a0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57A0A0u;
    {
        const bool branch_taken_0x57a0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A0A0u;
        // 0x57a0a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a0a0) {
            ctx->pc = 0x57A0CCu;
            goto label_57a0cc;
        }
    }
    ctx->pc = 0x57A0A8u;
    // 0x57a0a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x57a0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57a0ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57a0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a0b0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x57A0B0u;
    SET_GPR_U32(ctx, 31, 0x57A0B8u);
    ctx->pc = 0x57A0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A0B0u;
    // 0x57a0b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x57A0B0u, 0x57A0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A0B8u;
label_57a0b8:
    // 0x57a0b8: 0xaf829340  sw          $v0, -0x6CC0($gp)
    ctx->pc = 0x57a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939456), GPR_U32(ctx, 2));
    // 0x57a0bc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x57a0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x57a0c0: 0x8f829340  lw          $v0, -0x6CC0($gp)
    ctx->pc = 0x57a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x57a0c4: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x57a0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x57a0c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57a0cc:
    // 0x57a0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x57A0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A0CCu;
        // 0x57a0d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A0D4u;
    // 0x57a0d4: 0x0  nop
    ctx->pc = 0x57a0d4u;
    // NOP
}
