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

// Function: sub_007EDE90
// Address: 0x7ede90 - 0x7edee8
void sub_007EDE90_0x7ede90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EDE90_0x7ede90");
#endif

    switch (ctx->pc) {
        case 0x7edeb0u: goto label_7edeb0;
        case 0x7edec4u: goto label_7edec4;
        default: break;
    }

    ctx->pc = 0x7ede90u;

    // 0x7ede90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ede90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ede94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ede94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ede98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ede98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ede9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ede9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7edea0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7edea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7edea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7edea8: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EDEA8u;
    SET_GPR_U32(ctx, 31, 0x7EDEB0u);
    ctx->pc = 0x7EDEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDEA8u;
    // 0x7edeac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EDEA8u, 0x7EDEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDEB0u;
label_7edeb0:
    // 0x7edeb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EDEB0u;
    {
        const bool branch_taken_0x7edeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDEB0u;
        // 0x7edeb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edeb0) {
            ctx->pc = 0x7EDECCu;
            goto label_7edecc;
        }
    }
    ctx->pc = 0x7EDEB8u;
    // 0x7edeb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7edeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edebc: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EDEBCu;
    SET_GPR_U32(ctx, 31, 0x7EDEC4u);
    ctx->pc = 0x7EDEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDEBCu;
    // 0x7edec0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EDEBCu, 0x7EDEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDEC4u;
label_7edec4:
    // 0x7edec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EDEC4u;
    {
        const bool branch_taken_0x7edec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDEC4u;
        // 0x7edec8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edec4) {
            ctx->pc = 0x7EDED4u;
            goto label_7eded4;
        }
    }
    ctx->pc = 0x7EDECCu;
label_7edecc:
    // 0x7edecc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7edeccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eded0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7eded0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7eded4:
    // 0x7eded4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7eded4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eded8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eded8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ededc: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EDEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDEDCu;
        // 0x7edee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDEE4u;
    // 0x7edee4: 0x0  nop
    ctx->pc = 0x7edee4u;
    // NOP
}
