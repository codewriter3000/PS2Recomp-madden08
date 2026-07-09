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

// Function: sub_002A7C88
// Address: 0x2a7c88 - 0x2a7ce0
void sub_002A7C88_0x2a7c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7C88_0x2a7c88");
#endif

    switch (ctx->pc) {
        case 0x2a7ca0u: goto label_2a7ca0;
        case 0x2a7ca8u: goto label_2a7ca8;
        case 0x2a7cc0u: goto label_2a7cc0;
        default: break;
    }

    ctx->pc = 0x2a7c88u;

    // 0x2a7c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a7c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a7c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a7c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a7c90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a7c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a7c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7c98: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7C98u;
    SET_GPR_U32(ctx, 31, 0x2A7CA0u);
    ctx->pc = 0x2A7C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7C98u;
    // 0x2a7c9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7C98u, 0x2A7CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7CA0u;
label_2a7ca0:
    // 0x2a7ca0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A7CA0u;
    SET_GPR_U32(ctx, 31, 0x2A7CA8u);
    ctx->pc = 0x2A7CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7CA0u;
    // 0x2a7ca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A7CA0u, 0x2A7CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7CA8u;
label_2a7ca8:
    // 0x2a7ca8: 0x2c420163  sltiu       $v0, $v0, 0x163
    ctx->pc = 0x2a7ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)355) ? 1 : 0);
    // 0x2a7cac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A7CACu;
    {
        const bool branch_taken_0x2a7cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7CACu;
        // 0x2a7cb0: 0x8f8457b8  lw          $a0, 0x57B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7cac) {
            ctx->pc = 0x2A7CC8u;
            goto label_2a7cc8;
        }
    }
    ctx->pc = 0x2A7CB4u;
    // 0x2a7cb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a7cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7cb8: 0xc1ef364  jal         func_7BCD90
    ctx->pc = 0x2A7CB8u;
    SET_GPR_U32(ctx, 31, 0x2A7CC0u);
    ctx->pc = 0x2A7CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7CB8u;
    // 0x2a7cbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCD90u, 0x2A7CB8u, 0x2A7CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7CC0u;
label_2a7cc0:
    // 0x2a7cc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7CC0u;
    {
        const bool branch_taken_0x2a7cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7CC0u;
        // 0x2a7cc4: 0x284200c8  slti        $v0, $v0, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7cc0) {
            ctx->pc = 0x2A7CCCu;
            goto label_2a7ccc;
        }
    }
    ctx->pc = 0x2A7CC8u;
label_2a7cc8:
    // 0x2a7cc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a7cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a7ccc:
    // 0x2a7ccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a7cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7CD4u;
        // 0x2a7cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7CDCu;
    // 0x2a7cdc: 0x0  nop
    ctx->pc = 0x2a7cdcu;
    // NOP
}
