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

// Function: sub_0028B6A8
// Address: 0x28b6a8 - 0x28b6f0
void sub_0028B6A8_0x28b6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B6A8_0x28b6a8");
#endif

    switch (ctx->pc) {
        case 0x28b6c4u: goto label_28b6c4;
        case 0x28b6d8u: goto label_28b6d8;
        case 0x28b6e0u: goto label_28b6e0;
        default: break;
    }

    ctx->pc = 0x28b6a8u;

    // 0x28b6a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b6ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28b6acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28b6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b6b4: 0xaf80f818  sw          $zero, -0x7E8($gp)
    ctx->pc = 0x28b6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 0));
    // 0x28b6b8: 0xa782f81e  sh          $v0, -0x7E2($gp)
    ctx->pc = 0x28b6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965278), (uint16_t)GPR_U32(ctx, 2));
    // 0x28b6bc: 0xc07614c  jal         func_1D8530
    ctx->pc = 0x28B6BCu;
    SET_GPR_U32(ctx, 31, 0x28B6C4u);
    ctx->pc = 0x28B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B6BCu;
    // 0x28b6c0: 0xaf82f820  sw          $v0, -0x7E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8530u, 0x28B6BCu, 0x28B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B6C4u;
label_28b6c4:
    // 0x28b6c4: 0x9383f81c  lbu         $v1, -0x7E4($gp)
    ctx->pc = 0x28b6c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965276)));
    // 0x28b6c8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28B6C8u;
    {
        const bool branch_taken_0x28b6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B6C8u;
        // 0x28b6cc: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b6c8) {
            ctx->pc = 0x28B6D8u;
            goto label_28b6d8;
        }
    }
    ctx->pc = 0x28B6D0u;
    // 0x28b6d0: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x28B6D0u;
    SET_GPR_U32(ctx, 31, 0x28B6D8u);
    ctx->pc = 0x28B6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B6D0u;
    // 0x28b6d4: 0x24845b20  addiu       $a0, $a0, 0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x28B6D0u, 0x28B6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B6D8u;
label_28b6d8:
    // 0x28b6d8: 0xc0a2cac  jal         func_28B2B0
    ctx->pc = 0x28B6D8u;
    SET_GPR_U32(ctx, 31, 0x28B6E0u);
    ctx->pc = 0x28B2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B2B0u, 0x28B6D8u, 0x28B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B6E0u;
label_28b6e0:
    // 0x28b6e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x28B6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B6E4u;
        // 0x28b6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B6ECu;
    // 0x28b6ec: 0x0  nop
    ctx->pc = 0x28b6ecu;
    // NOP
}
