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

// Function: FUN_00390848
// Address: 0x390848 - 0x390890
void FUN_00390848_0x390848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390848_0x390848");
#endif

    switch (ctx->pc) {
        case 0x390864u: goto label_390864;
        case 0x390880u: goto label_390880;
        default: break;
    }

    ctx->pc = 0x390848u;

    // 0x390848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39084c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39084cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390850: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x390854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x390858: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39085c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x39085Cu;
    SET_GPR_U32(ctx, 31, 0x390864u);
    ctx->pc = 0x390860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39085Cu;
    // 0x390860: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39085Cu, 0x390864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390864u;
label_390864:
    // 0x390864: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x390868: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390868u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x39086c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x39086cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x390870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x390874: 0x24a510d8  addiu       $a1, $a1, 0x10D8
    ctx->pc = 0x390874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4312));
    // 0x390878: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x390878u;
    SET_GPR_U32(ctx, 31, 0x390880u);
    ctx->pc = 0x39087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390878u;
    // 0x39087c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390878u, 0x390880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390880u;
label_390880:
    // 0x390880: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x390880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x390884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x390888: 0x3e00008  jr          $ra
    ctx->pc = 0x390888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390888u;
        // 0x39088c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390890u;
}
