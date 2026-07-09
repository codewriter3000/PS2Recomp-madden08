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

// Function: FUN_003a2dc0
// Address: 0x3a2dc0 - 0x3a2e30
void FUN_003a2dc0_0x3a2dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2dc0_0x3a2dc0");
#endif

    switch (ctx->pc) {
        case 0x3a2de4u: goto label_3a2de4;
        case 0x3a2df4u: goto label_3a2df4;
        case 0x3a2e00u: goto label_3a2e00;
        case 0x3a2e08u: goto label_3a2e08;
        case 0x3a2e1cu: goto label_3a2e1c;
        default: break;
    }

    ctx->pc = 0x3a2dc0u;

    // 0x3a2dc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a2dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a2dc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2dc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a2dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a2dcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a2dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3a2dd0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3A2DD0u;
    {
        const bool branch_taken_0x3a2dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2DD0u;
        // 0x3a2dd4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2dd0) {
            ctx->pc = 0x3A2E14u;
            goto label_3a2e14;
        }
    }
    ctx->pc = 0x3A2DD8u;
    // 0x3a2dd8: 0x8f913fc8  lw          $s1, 0x3FC8($gp)
    ctx->pc = 0x3a2dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
    // 0x3a2ddc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2DDCu;
    SET_GPR_U32(ctx, 31, 0x3A2DE4u);
    ctx->pc = 0x3A2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2DDCu;
    // 0x3a2de0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2DDCu, 0x3A2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2DE4u;
label_3a2de4:
    // 0x3a2de4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2de8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a2de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a2dec: 0xc0e46ae  jal         func_391AB8
    ctx->pc = 0x3A2DECu;
    SET_GPR_U32(ctx, 31, 0x3A2DF4u);
    ctx->pc = 0x3A2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2DECu;
    // 0x3a2df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391AB8u, 0x3A2DECu, 0x3A2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2DF4u;
label_3a2df4:
    // 0x3a2df4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a2df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a2df8: 0xc0e4690  jal         func_391A40
    ctx->pc = 0x3A2DF8u;
    SET_GPR_U32(ctx, 31, 0x3A2E00u);
    ctx->pc = 0x3A2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2DF8u;
    // 0x3a2dfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391A40u, 0x3A2DF8u, 0x3A2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E00u;
label_3a2e00:
    // 0x3a2e00: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A2E00u;
    SET_GPR_U32(ctx, 31, 0x3A2E08u);
    ctx->pc = 0x3A2E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2E00u;
    // 0x3a2e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2E00u, 0x3A2E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E08u;
label_3a2e08:
    // 0x3a2e08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a2e08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2e0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A2E0Cu;
    {
        const bool branch_taken_0x3a2e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E0Cu;
        // 0x3a2e10: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2e0c) {
            ctx->pc = 0x3A2E1Cu;
            goto label_3a2e1c;
        }
    }
    ctx->pc = 0x3A2E14u;
label_3a2e14:
    // 0x3a2e14: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2E14u;
    SET_GPR_U32(ctx, 31, 0x3A2E1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2E14u, 0x3A2E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2E1Cu;
label_3a2e1c:
    // 0x3a2e1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a2e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a2e20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a2e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a2e24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a2e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a2e28: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2E28u;
        // 0x3a2e2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2E30u;
}
