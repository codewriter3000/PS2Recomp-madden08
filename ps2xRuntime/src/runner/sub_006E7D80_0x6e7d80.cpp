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

// Function: sub_006E7D80
// Address: 0x6e7d80 - 0x6e7df0
void sub_006E7D80_0x6e7d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E7D80_0x6e7d80");
#endif

    switch (ctx->pc) {
        case 0x6e7da0u: goto label_6e7da0;
        case 0x6e7da8u: goto label_6e7da8;
        case 0x6e7db0u: goto label_6e7db0;
        default: break;
    }

    ctx->pc = 0x6e7d80u;

    // 0x6e7d80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e7d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e7d84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e7d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e7d88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e7d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e7d8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6e7d8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7d90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6e7d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6e7d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7d98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6e7d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7d9c: 0x0  nop
    ctx->pc = 0x6e7d9cu;
    // NOP
label_6e7da0:
    // 0x6e7da0: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x6e7da0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6e7da4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e7da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6e7da8:
    // 0x6e7da8: 0xc1b9f40  jal         func_6E7D00
    ctx->pc = 0x6E7DA8u;
    SET_GPR_U32(ctx, 31, 0x6E7DB0u);
    ctx->pc = 0x6E7DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7DA8u;
    // 0x6e7dac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7D00u, 0x6E7DA8u, 0x6E7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7DB0u;
label_6e7db0:
    // 0x6e7db0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e7db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e7db4: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x6e7db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6e7db8: 0x0  nop
    ctx->pc = 0x6e7db8u;
    // NOP
    // 0x6e7dbc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6E7DBCu;
    {
        const bool branch_taken_0x6e7dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7DBCu;
        // 0x6e7dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7dbc) {
            ctx->pc = 0x6E7DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e7da8;
        }
    }
    ctx->pc = 0x6E7DC4u;
    // 0x6e7dc4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x6e7dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7dc8: 0x2e220013  sltiu       $v0, $s1, 0x13
    ctx->pc = 0x6e7dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x6e7dcc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6E7DCCu;
    {
        const bool branch_taken_0x6e7dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7DCCu;
        // 0x6e7dd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7dcc) {
            ctx->pc = 0x6E7DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e7da0;
        }
    }
    ctx->pc = 0x6E7DD4u;
    // 0x6e7dd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e7dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e7dd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e7dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e7ddc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6e7ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7de4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7DE4u;
        // 0x6e7de8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7DECu;
    // 0x6e7dec: 0x0  nop
    ctx->pc = 0x6e7decu;
    // NOP
}
