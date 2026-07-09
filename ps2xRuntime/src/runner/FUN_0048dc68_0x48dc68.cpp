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

// Function: FUN_0048dc68
// Address: 0x48dc68 - 0x48dcd0
void FUN_0048dc68_0x48dc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048dc68_0x48dc68");
#endif

    switch (ctx->pc) {
        case 0x48dc88u: goto label_48dc88;
        case 0x48dca0u: goto label_48dca0;
        case 0x48dcacu: goto label_48dcac;
        case 0x48dcb8u: goto label_48dcb8;
        default: break;
    }

    ctx->pc = 0x48dc68u;

    // 0x48dc68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48dc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48dc6c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x48dc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x48dc70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48dc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48dc74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48dc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48dc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48dc7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48dc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48dc80: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x48DC80u;
    SET_GPR_U32(ctx, 31, 0x48DC88u);
    ctx->pc = 0x48DC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DC80u;
    // 0x48dc84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x48DC80u, 0x48DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DC88u;
label_48dc88:
    // 0x48dc88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x48dc88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc8c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x48DC8Cu;
    {
        const bool branch_taken_0x48dc8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DC8Cu;
        // 0x48dc90: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dc8c) {
            ctx->pc = 0x48DCB8u;
            goto label_48dcb8;
        }
    }
    ctx->pc = 0x48DC94u;
    // 0x48dc94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x48dc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dc98: 0xc123708  jal         func_48DC20
    ctx->pc = 0x48DC98u;
    SET_GPR_U32(ctx, 31, 0x48DCA0u);
    ctx->pc = 0x48DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DC98u;
    // 0x48dc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DC20u, 0x48DC98u, 0x48DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DCA0u;
label_48dca0:
    // 0x48dca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48dca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dca4: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x48DCA4u;
    SET_GPR_U32(ctx, 31, 0x48DCACu);
    ctx->pc = 0x48DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DCA4u;
    // 0x48dca8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x48DCA4u, 0x48DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DCACu;
label_48dcac:
    // 0x48dcac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48dcacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dcb0: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x48DCB0u;
    SET_GPR_U32(ctx, 31, 0x48DCB8u);
    ctx->pc = 0x48DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DCB0u;
    // 0x48dcb4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x48DCB0u, 0x48DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DCB8u;
label_48dcb8:
    // 0x48dcb8: 0xaf9189dc  sw          $s1, -0x7624($gp)
    ctx->pc = 0x48dcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937052), GPR_U32(ctx, 17));
    // 0x48dcbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48dcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48dcc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48dcc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48dcc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48dcc8: 0x3e00008  jr          $ra
    ctx->pc = 0x48DCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DCC8u;
        // 0x48dccc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DCD0u;
}
