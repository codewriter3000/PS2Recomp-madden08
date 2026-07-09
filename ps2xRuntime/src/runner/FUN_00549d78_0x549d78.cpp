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

// Function: FUN_00549d78
// Address: 0x549d78 - 0x549e30
void FUN_00549d78_0x549d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549d78_0x549d78");
#endif

    switch (ctx->pc) {
        case 0x549db8u: goto label_549db8;
        case 0x549dccu: goto label_549dcc;
        case 0x549dd4u: goto label_549dd4;
        case 0x549de8u: goto label_549de8;
        case 0x549df0u: goto label_549df0;
        case 0x549df8u: goto label_549df8;
        case 0x549e00u: goto label_549e00;
        case 0x549e08u: goto label_549e08;
        default: break;
    }

    ctx->pc = 0x549d78u;

    // 0x549d78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x549d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x549d7c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x549d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x549d80: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x549d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x549d84: 0x8f948ed4  lw          $s4, -0x712C($gp)
    ctx->pc = 0x549d84u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938324)));
    // 0x549d88: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x549d88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549d8c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x549d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x549d90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x549d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x549d94: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x549d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x549d98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x549d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x549d9c: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x549D9Cu;
    {
        const bool branch_taken_0x549d9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x549DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549D9Cu;
        // 0x549da0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549d9c) {
            ctx->pc = 0x549E0Cu;
            goto label_549e0c;
        }
    }
    ctx->pc = 0x549DA4u;
    // 0x549da4: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x549da4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x549da8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x549DA8u;
    {
        const bool branch_taken_0x549da8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x549DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549DA8u;
        // 0x549dac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549da8) {
            ctx->pc = 0x549DE0u;
            goto label_549de0;
        }
    }
    ctx->pc = 0x549DB0u;
    // 0x549db0: 0x26910004  addiu       $s1, $s4, 0x4
    ctx->pc = 0x549db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x549db4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x549db4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_549db8:
    // 0x549db8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x549db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549dbc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x549dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x549dc0: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x549dc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x549dc4: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x549DC4u;
    SET_GPR_U32(ctx, 31, 0x549DCCu);
    ctx->pc = 0x549DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549DC4u;
    // 0x549dc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x549DC4u, 0x549DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549DCCu;
label_549dcc:
    // 0x549dcc: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x549DCCu;
    SET_GPR_U32(ctx, 31, 0x549DD4u);
    ctx->pc = 0x549DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549DCCu;
    // 0x549dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x549DCCu, 0x549DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549DD4u;
label_549dd4:
    // 0x549dd4: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x549dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x549dd8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x549DD8u;
    {
        const bool branch_taken_0x549dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x549dd8) {
            ctx->pc = 0x549DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549DD8u;
            // 0x549ddc: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549db8;
        }
    }
    ctx->pc = 0x549DE0u;
label_549de0:
    // 0x549de0: 0xc15ef66  jal         func_57BD98
    ctx->pc = 0x549DE0u;
    SET_GPR_U32(ctx, 31, 0x549DE8u);
    ctx->pc = 0x549DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549DE0u;
    // 0x549de4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BD98u, 0x549DE0u, 0x549DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549DE8u;
label_549de8:
    // 0x549de8: 0xc15ef42  jal         func_57BD08
    ctx->pc = 0x549DE8u;
    SET_GPR_U32(ctx, 31, 0x549DF0u);
    ctx->pc = 0x57BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BD08u, 0x549DE8u, 0x549DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549DF0u;
label_549df0:
    // 0x549df0: 0xc152720  jal         func_549C80
    ctx->pc = 0x549DF0u;
    SET_GPR_U32(ctx, 31, 0x549DF8u);
    ctx->pc = 0x549DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549DF0u;
    // 0x549df4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549C80u, 0x549DF0u, 0x549DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549DF8u;
label_549df8:
    // 0x549df8: 0xc152570  jal         func_5495C0
    ctx->pc = 0x549DF8u;
    SET_GPR_U32(ctx, 31, 0x549E00u);
    ctx->pc = 0x5495C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5495C0u, 0x549DF8u, 0x549E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549E00u;
label_549e00:
    // 0x549e00: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x549E00u;
    SET_GPR_U32(ctx, 31, 0x549E08u);
    ctx->pc = 0x549E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549E00u;
    // 0x549e04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x549E00u, 0x549E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549E08u;
label_549e08:
    // 0x549e08: 0xaf808ed4  sw          $zero, -0x712C($gp)
    ctx->pc = 0x549e08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938324), GPR_U32(ctx, 0));
label_549e0c:
    // 0x549e0c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x549e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x549e10: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x549e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x549e14: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x549e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x549e18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x549e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x549e1c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x549e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549e20: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x549e20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549e28: 0x3e00008  jr          $ra
    ctx->pc = 0x549E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549E28u;
        // 0x549e2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549E30u;
}
