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

// Function: FUN_006d7db0
// Address: 0x6d7db0 - 0x6d7e18
void FUN_006d7db0_0x6d7db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d7db0_0x6d7db0");
#endif

    switch (ctx->pc) {
        case 0x6d7dd8u: goto label_6d7dd8;
        case 0x6d7decu: goto label_6d7dec;
        default: break;
    }

    ctx->pc = 0x6d7db0u;

    // 0x6d7db0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d7db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d7db4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d7db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d7db8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d7db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d7dbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6d7dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7dc0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d7dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d7dc4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d7dc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d7dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d7dcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d7dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7dd0: 0xc1b5d80  jal         func_6D7600
    ctx->pc = 0x6D7DD0u;
    SET_GPR_U32(ctx, 31, 0x6D7DD8u);
    ctx->pc = 0x6D7DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7DD0u;
    // 0x6d7dd4: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7600u, 0x6D7DD0u, 0x6D7DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7DD8u;
label_6d7dd8:
    // 0x6d7dd8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6D7DD8u;
    {
        const bool branch_taken_0x6d7dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d7dd8) {
            ctx->pc = 0x6D7DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D7DD8u;
            // 0x6d7ddc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D7E00u;
            goto label_6d7e00;
        }
    }
    ctx->pc = 0x6D7DE0u;
    // 0x6d7de0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d7de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7de4: 0xc1b5d9a  jal         func_6D7668
    ctx->pc = 0x6D7DE4u;
    SET_GPR_U32(ctx, 31, 0x6D7DECu);
    ctx->pc = 0x6D7DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7DE4u;
    // 0x6d7de8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D7668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D7668u, 0x6D7DE4u, 0x6D7DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7DECu;
label_6d7dec:
    // 0x6d7dec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D7DECu;
    {
        const bool branch_taken_0x6d7dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7DECu;
        // 0x6d7df0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7dec) {
            ctx->pc = 0x6D7E00u;
            goto label_6d7e00;
        }
    }
    ctx->pc = 0x6D7DF4u;
    // 0x6d7df4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d7df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d7df8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x6d7df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x6d7dfc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6d7dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_6d7e00:
    // 0x6d7e00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d7e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d7e04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d7e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d7e08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d7e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d7e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d7e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7e10: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7E10u;
        // 0x6d7e14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7E18u;
}
