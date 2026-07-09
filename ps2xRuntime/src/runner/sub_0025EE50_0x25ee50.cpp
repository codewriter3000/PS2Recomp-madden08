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

// Function: sub_0025EE50
// Address: 0x25ee50 - 0x25ee90
void sub_0025EE50_0x25ee50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EE50_0x25ee50");
#endif

    switch (ctx->pc) {
        case 0x25ee70u: goto label_25ee70;
        default: break;
    }

    ctx->pc = 0x25ee50u;

    // 0x25ee50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25ee50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25ee54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25ee54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25ee58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25ee5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25ee5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ee60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ee64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ee68: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x25EE68u;
    SET_GPR_U32(ctx, 31, 0x25EE70u);
    ctx->pc = 0x25EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EE68u;
    // 0x25ee6c: 0x8f84eb2c  lw          $a0, -0x14D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x25EE68u, 0x25EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EE70u;
label_25ee70:
    // 0x25ee70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ee74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ee78: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25ee78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x25ee7c: 0xaf90eb38  sw          $s0, -0x14C8($gp)
    ctx->pc = 0x25ee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961976), GPR_U32(ctx, 16));
    // 0x25ee80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25ee80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ee84: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE84u;
        // 0x25ee88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE8Cu;
    // 0x25ee8c: 0x0  nop
    ctx->pc = 0x25ee8cu;
    // NOP
}
