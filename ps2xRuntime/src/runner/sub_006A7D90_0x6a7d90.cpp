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

// Function: sub_006A7D90
// Address: 0x6a7d90 - 0x6a7e00
void sub_006A7D90_0x6a7d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7D90_0x6a7d90");
#endif

    switch (ctx->pc) {
        case 0x6a7dc8u: goto label_6a7dc8;
        case 0x6a7dd8u: goto label_6a7dd8;
        case 0x6a7de8u: goto label_6a7de8;
        default: break;
    }

    ctx->pc = 0x6a7d90u;

    // 0x6a7d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a7d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a7d94: 0xaf84b55c  sw          $a0, -0x4AA4($gp)
    ctx->pc = 0x6a7d94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948188), GPR_U32(ctx, 4));
    // 0x6a7d98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a7d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a7d9c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6a7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6a7da0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a7da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a7da4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a7da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a7da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a7dac: 0x2485000d  addiu       $a1, $a0, 0xD
    ctx->pc = 0x6a7dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 13));
    // 0x6a7db0: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A7DB0u;
    {
        const bool branch_taken_0x6a7db0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A7DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7DB0u;
        // 0x6a7db4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7db0) {
            ctx->pc = 0x6A7DD0u;
            goto label_6a7dd0;
        }
    }
    ctx->pc = 0x6A7DB8u;
    // 0x6a7db8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a7db8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a7dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a7dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7dc0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A7DC0u;
    SET_GPR_U32(ctx, 31, 0x6A7DC8u);
    ctx->pc = 0x6A7DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7DC0u;
    // 0x6a7dc4: 0x24a58cd0  addiu       $a1, $a1, -0x7330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A7DC0u, 0x6A7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7DC8u;
label_6a7dc8:
    // 0x6a7dc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A7DC8u;
    {
        const bool branch_taken_0x6a7dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7DC8u;
        // 0x6a7dcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7dc8) {
            ctx->pc = 0x6A7DECu;
            goto label_6a7dec;
        }
    }
    ctx->pc = 0x6A7DD0u;
label_6a7dd0:
    // 0x6a7dd0: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x6A7DD0u;
    SET_GPR_U32(ctx, 31, 0x6A7DD8u);
    ctx->pc = 0x6A7DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7DD0u;
    // 0x6a7dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x6A7DD0u, 0x6A7DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7DD8u;
label_6a7dd8:
    // 0x6a7dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a7dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7ddc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6a7ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7de0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A7DE0u;
    SET_GPR_U32(ctx, 31, 0x6A7DE8u);
    ctx->pc = 0x6A7DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7DE0u;
    // 0x6a7de4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A7DE0u, 0x6A7DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7DE8u;
label_6a7de8:
    // 0x6a7de8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a7de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a7dec:
    // 0x6a7dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a7decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7df4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7DF4u;
        // 0x6a7df8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7DFCu;
    // 0x6a7dfc: 0x0  nop
    ctx->pc = 0x6a7dfcu;
    // NOP
}
