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

// Function: FUN_003c3db0
// Address: 0x3c3db0 - 0x3c3e5c
void FUN_003c3db0_0x3c3db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3db0_0x3c3db0");
#endif

    switch (ctx->pc) {
        case 0x3c3dd0u: goto label_3c3dd0;
        case 0x3c3dd8u: goto label_3c3dd8;
        case 0x3c3decu: goto label_3c3dec;
        case 0x3c3dfcu: goto label_3c3dfc;
        case 0x3c3e0cu: goto label_3c3e0c;
        case 0x3c3e20u: goto label_3c3e20;
        case 0x3c3e2cu: goto label_3c3e2c;
        case 0x3c3e3cu: goto label_3c3e3c;
        default: break;
    }

    ctx->pc = 0x3c3db0u;

    // 0x3c3db0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c3db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3c3db4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c3db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3c3db8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c3db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3c3dbc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c3dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3c3dc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c3dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3c3dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c3dc8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3C3DC8u;
    SET_GPR_U32(ctx, 31, 0x3C3DD0u);
    ctx->pc = 0x3C3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DC8u;
    // 0x3c3dcc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3DC8u, 0x3C3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DD0u;
label_3c3dd0:
    // 0x3c3dd0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C3DD0u;
    SET_GPR_U32(ctx, 31, 0x3C3DD8u);
    ctx->pc = 0x3C3DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DD0u;
    // 0x3c3dd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3DD0u, 0x3C3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DD8u;
label_3c3dd8:
    // 0x3c3dd8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c3ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3de0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c3de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3de4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C3DE4u;
    SET_GPR_U32(ctx, 31, 0x3C3DECu);
    ctx->pc = 0x3C3DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DE4u;
    // 0x3c3de8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3DE4u, 0x3C3DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DECu;
label_3c3dec:
    // 0x3c3dec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3df0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3df4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3C3DF4u;
    SET_GPR_U32(ctx, 31, 0x3C3DFCu);
    ctx->pc = 0x3C3DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3DF4u;
    // 0x3c3df8: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C3DF4u, 0x3C3DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3DFCu;
label_3c3dfc:
    // 0x3c3dfc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c3e00: 0x24633110  addiu       $v1, $v1, 0x3110
    ctx->pc = 0x3c3e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12560));
    // 0x3c3e04: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C3E04u;
    SET_GPR_U32(ctx, 31, 0x3C3E0Cu);
    ctx->pc = 0x3C3E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E04u;
    // 0x3c3e08: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3E04u, 0x3C3E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E0Cu;
label_3c3e0c:
    // 0x3c3e0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c3e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3e10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3c3e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c3e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3e18: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x3C3E18u;
    SET_GPR_U32(ctx, 31, 0x3C3E20u);
    ctx->pc = 0x3C3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E18u;
    // 0x3c3e1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3C3E18u, 0x3C3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E20u;
label_3c3e20:
    // 0x3c3e20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c3e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3e24: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3C3E24u;
    SET_GPR_U32(ctx, 31, 0x3C3E2Cu);
    ctx->pc = 0x3C3E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E24u;
    // 0x3c3e28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C3E24u, 0x3C3E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E2Cu;
label_3c3e2c:
    // 0x3c3e2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3e30: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x3c3e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x3c3e34: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3C3E34u;
    SET_GPR_U32(ctx, 31, 0x3C3E3Cu);
    ctx->pc = 0x3C3E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3E34u;
    // 0x3c3e38: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3C3E34u, 0x3C3E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3E3Cu;
label_3c3e3c:
    // 0x3c3e3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c3e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c3e40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c3e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c3e44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c3e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c3e48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c3e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c3e4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c3e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c3e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c3e54: 0x3e00008  jr          $ra
    ctx->pc = 0x3C3E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3E54u;
        // 0x3c3e58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C3E5Cu;
}
