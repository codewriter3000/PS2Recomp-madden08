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

// Function: FUN_00599db8
// Address: 0x599db8 - 0x599e50
void FUN_00599db8_0x599db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599db8_0x599db8");
#endif

    switch (ctx->pc) {
        case 0x599decu: goto label_599dec;
        case 0x599df0u: goto label_599df0;
        case 0x599e08u: goto label_599e08;
        case 0x599e30u: goto label_599e30;
        default: break;
    }

    ctx->pc = 0x599db8u;

    // 0x599db8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x599db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x599dbc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x599dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x599dc0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x599dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x599dc4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x599dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599dc8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x599dc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599dcc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x599dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x599dd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x599dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x599dd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x599dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599dd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x599dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x599ddc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x599ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599de4: 0xc16672a  jal         func_599CA8
    ctx->pc = 0x599DE4u;
    SET_GPR_U32(ctx, 31, 0x599DECu);
    ctx->pc = 0x599DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599DE4u;
    // 0x599de8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599CA8u, 0x599DE4u, 0x599DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599DECu;
label_599dec:
    // 0x599dec: 0x27919758  addiu       $s1, $gp, -0x68A8
    ctx->pc = 0x599decu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940504));
label_599df0:
    // 0x599df0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x599df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599df4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x599df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599df8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x599df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599dfc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x599dfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599e00: 0xc166752  jal         func_599D48
    ctx->pc = 0x599E00u;
    SET_GPR_U32(ctx, 31, 0x599E08u);
    ctx->pc = 0x599E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599E00u;
    // 0x599e04: 0x240800e4  addiu       $t0, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599D48u, 0x599E00u, 0x599E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599E08u;
label_599e08:
    // 0x599e08: 0x50900a  movz        $s2, $v0, $s0
    ctx->pc = 0x599e08u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x599e0c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x599e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x599e10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x599e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x599e14: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x599e14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x599e18: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x599E18u;
    {
        const bool branch_taken_0x599e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x599E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599E18u;
        // 0x599e1c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x599e18) {
            ctx->pc = 0x599DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_599df0;
        }
    }
    ctx->pc = 0x599E20u;
    // 0x599e20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x599e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x599e24: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x599e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x599e28: 0xc11db34  jal         func_476CD0
    ctx->pc = 0x599E28u;
    SET_GPR_U32(ctx, 31, 0x599E30u);
    ctx->pc = 0x599E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599E28u;
    // 0x599e2c: 0xa3829760  sb          $v0, -0x68A0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940512), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476CD0u, 0x599E28u, 0x599E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599E30u;
label_599e30:
    // 0x599e30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x599e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x599e34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x599e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x599e38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x599e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x599e3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x599e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x599e40: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x599e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599e48: 0x3e00008  jr          $ra
    ctx->pc = 0x599E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599E48u;
        // 0x599e4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599E50u;
}
