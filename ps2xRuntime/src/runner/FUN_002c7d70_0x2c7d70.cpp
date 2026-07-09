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

// Function: FUN_002c7d70
// Address: 0x2c7d70 - 0x2c7e08
void FUN_002c7d70_0x2c7d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7d70_0x2c7d70");
#endif

    switch (ctx->pc) {
        case 0x2c7d9cu: goto label_2c7d9c;
        case 0x2c7db8u: goto label_2c7db8;
        case 0x2c7dd4u: goto label_2c7dd4;
        case 0x2c7de4u: goto label_2c7de4;
        case 0x2c7df4u: goto label_2c7df4;
        default: break;
    }

    ctx->pc = 0x2c7d70u;

    // 0x2c7d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c7d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c7d74: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x2c7d74u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x2c7d78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c7d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c7d7c: 0x25087b28  addiu       $t0, $t0, 0x7B28
    ctx->pc = 0x2c7d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 31528));
    // 0x2c7d80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c7d84: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x2c7d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c7d88: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x2c7d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x2c7d8c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2c7d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c7d90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c7d90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7d94: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x2C7D94u;
    SET_GPR_U32(ctx, 31, 0x2C7D9Cu);
    ctx->pc = 0x2C7D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7D94u;
    // 0x2c7d98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x2C7D94u, 0x2C7D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7D9Cu;
label_2c7d9c:
    // 0x2c7d9c: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x2c7d9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x2c7da0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2c7da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c7da4: 0x250878c0  addiu       $t0, $t0, 0x78C0
    ctx->pc = 0x2c7da4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30912));
    // 0x2c7da8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c7da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7dac: 0x24050448  addiu       $a1, $zero, 0x448
    ctx->pc = 0x2c7dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1096));
    // 0x2c7db0: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x2C7DB0u;
    SET_GPR_U32(ctx, 31, 0x2C7DB8u);
    ctx->pc = 0x2C7DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7DB0u;
    // 0x2c7db4: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x2C7DB0u, 0x2C7DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7DB8u;
label_2c7db8:
    // 0x2c7db8: 0x27830708  addiu       $v1, $gp, 0x708
    ctx->pc = 0x2c7db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 1800));
    // 0x2c7dbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c7dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7dc0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x2c7dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x2c7dc4: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x2c7dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x2c7dc8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x2c7dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x2c7dcc: 0xc1b6d44  jal         func_6DB510
    ctx->pc = 0x2C7DCCu;
    SET_GPR_U32(ctx, 31, 0x2C7DD4u);
    ctx->pc = 0x2C7DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7DCCu;
    // 0x2c7dd0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB510u, 0x2C7DCCu, 0x2C7DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7DD4u;
label_2c7dd4:
    // 0x2c7dd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c7dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c7dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7ddc: 0xc1b6d92  jal         func_6DB648
    ctx->pc = 0x2C7DDCu;
    SET_GPR_U32(ctx, 31, 0x2C7DE4u);
    ctx->pc = 0x2C7DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7DDCu;
    // 0x2c7de0: 0xaf820704  sw          $v0, 0x704($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1796), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB648u, 0x2C7DDCu, 0x2C7DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7DE4u;
label_2c7de4:
    // 0x2c7de4: 0xa3900700  sb          $s0, 0x700($gp)
    ctx->pc = 0x2c7de4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1792), (uint8_t)GPR_U32(ctx, 16));
    // 0x2c7de8: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x2c7de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x2c7dec: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x2C7DECu;
    SET_GPR_U32(ctx, 31, 0x2C7DF4u);
    ctx->pc = 0x2C7DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7DECu;
    // 0x2c7df0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x2C7DECu, 0x2C7DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7DF4u;
label_2c7df4:
    // 0x2c7df4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c7df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7df8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7dfc: 0xaf82070c  sw          $v0, 0x70C($gp)
    ctx->pc = 0x2c7dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1804), GPR_U32(ctx, 2));
    // 0x2c7e00: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E00u;
        // 0x2c7e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7E08u;
}
