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

// Function: sub_007CDA18
// Address: 0x7cda18 - 0x7cda60
void sub_007CDA18_0x7cda18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CDA18_0x7cda18");
#endif

    switch (ctx->pc) {
        case 0x7cda38u: goto label_7cda38;
        case 0x7cda44u: goto label_7cda44;
        default: break;
    }

    ctx->pc = 0x7cda18u;

    // 0x7cda18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cda18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cda1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cda1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cda20: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7cda20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7cda24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cda24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cda28: 0x8e048cb0  lw          $a0, -0x7350($s0)
    ctx->pc = 0x7cda28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958CB0u));
    // 0x7cda2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cda2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cda30: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CDA30u;
    SET_GPR_U32(ctx, 31, 0x7CDA38u);
    ctx->pc = 0x7CDA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDA30u;
    // 0x7cda34: 0x26118cb0  addiu       $s1, $s0, -0x7350 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CDA30u, 0x7CDA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDA38u;
label_7cda38:
    // 0x7cda38: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7cda38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7cda3c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CDA3Cu;
    SET_GPR_U32(ctx, 31, 0x7CDA44u);
    ctx->pc = 0x7CDA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDA3Cu;
    // 0x7cda40: 0xae008cb0  sw          $zero, -0x7350($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294937776), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CDA3Cu, 0x7CDA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDA44u;
label_7cda44:
    // 0x7cda44: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x7cda44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x7cda48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cda48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cda4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cda4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cda50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cda50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cda54: 0x3e00008  jr          $ra
    ctx->pc = 0x7CDA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CDA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDA54u;
        // 0x7cda58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CDA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CDA5Cu;
    // 0x7cda5c: 0x0  nop
    ctx->pc = 0x7cda5cu;
    // NOP
}
