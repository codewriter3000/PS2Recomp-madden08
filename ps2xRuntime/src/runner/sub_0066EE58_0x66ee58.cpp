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

// Function: sub_0066EE58
// Address: 0x66ee58 - 0x66eea8
void sub_0066EE58_0x66ee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066EE58_0x66ee58");
#endif

    switch (ctx->pc) {
        case 0x66ee70u: goto label_66ee70;
        case 0x66ee90u: goto label_66ee90;
        default: break;
    }

    ctx->pc = 0x66ee58u;

    // 0x66ee58: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x66ee58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x66ee5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66ee5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66ee60: 0x8f85a4ec  lw          $a1, -0x5B14($gp)
    ctx->pc = 0x66ee60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943980)));
    // 0x66ee64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ee64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ee68: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66EE68u;
    SET_GPR_U32(ctx, 31, 0x66EE70u);
    ctx->pc = 0x66EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EE68u;
    // 0x66ee6c: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66EE68u, 0x66EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EE70u;
label_66ee70:
    // 0x66ee70: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66EE70u;
    {
        const bool branch_taken_0x66ee70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EE70u;
        // 0x66ee74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ee70) {
            ctx->pc = 0x66EE94u;
            goto label_66ee94;
        }
    }
    ctx->pc = 0x66EE78u;
    // 0x66ee78: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x66ee78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x66ee7c: 0x8f85a4f0  lw          $a1, -0x5B10($gp)
    ctx->pc = 0x66ee7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943984)));
    // 0x66ee80: 0x8f86a4f4  lw          $a2, -0x5B0C($gp)
    ctx->pc = 0x66ee80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943988)));
    // 0x66ee84: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x66ee84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x66ee88: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66EE88u;
    SET_GPR_U32(ctx, 31, 0x66EE90u);
    ctx->pc = 0x66EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EE88u;
    // 0x66ee8c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66EE88u, 0x66EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EE90u;
label_66ee90:
    // 0x66ee90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ee90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66ee94:
    // 0x66ee94: 0x3e00008  jr          $ra
    ctx->pc = 0x66EE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EE94u;
        // 0x66ee98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66EE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66EE9Cu;
    // 0x66ee9c: 0x0  nop
    ctx->pc = 0x66ee9cu;
    // NOP
    // 0x66eea0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66eea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66eea4: 0x0  nop
    ctx->pc = 0x66eea4u;
    // NOP
}
