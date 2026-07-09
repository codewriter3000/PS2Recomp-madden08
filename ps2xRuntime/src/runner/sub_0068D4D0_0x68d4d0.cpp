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

// Function: sub_0068D4D0
// Address: 0x68d4d0 - 0x68d520
void sub_0068D4D0_0x68d4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D4D0_0x68d4d0");
#endif

    switch (ctx->pc) {
        case 0x68d4e0u: goto label_68d4e0;
        case 0x68d4f4u: goto label_68d4f4;
        default: break;
    }

    ctx->pc = 0x68d4d0u;

    // 0x68d4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68d4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68d4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68d4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68d4d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68D4D8u;
    SET_GPR_U32(ctx, 31, 0x68D4E0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68D4D8u, 0x68D4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D4E0u;
label_68d4e0:
    // 0x68d4e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x68d4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x68d4e4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x68D4E4u;
    {
        const bool branch_taken_0x68d4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D4E4u;
        // 0x68d4e8: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d4e4) {
            ctx->pc = 0x68D504u;
            goto label_68d504;
        }
    }
    ctx->pc = 0x68D4ECu;
    // 0x68d4ec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68D4ECu;
    SET_GPR_U32(ctx, 31, 0x68D4F4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68D4ECu, 0x68D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D4F4u;
label_68d4f4:
    // 0x68d4f4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x68d4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x68d4f8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x68D4F8u;
    {
        const bool branch_taken_0x68d4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68D4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D4F8u;
        // 0x68d4fc: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d4f8) {
            ctx->pc = 0x68D50Cu;
            goto label_68d50c;
        }
    }
    ctx->pc = 0x68D500u;
    // 0x68d500: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x68d500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_68d504:
    // 0x68d504: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68D504u;
    {
        const bool branch_taken_0x68d504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D504u;
        // 0x68d508: 0x8c62b63c  lw          $v0, -0x49C4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d504) {
            ctx->pc = 0x68D510u;
            goto label_68d510;
        }
    }
    ctx->pc = 0x68D50Cu;
label_68d50c:
    // 0x68d50c: 0x8c62b640  lw          $v0, -0x49C0($v1)
    ctx->pc = 0x68d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948416)));
label_68d510:
    // 0x68d510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d514: 0x3e00008  jr          $ra
    ctx->pc = 0x68D514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D514u;
        // 0x68d518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D51Cu;
    // 0x68d51c: 0x0  nop
    ctx->pc = 0x68d51cu;
    // NOP
}
