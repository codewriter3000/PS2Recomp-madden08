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

// Function: FUN_006d2d80
// Address: 0x6d2d80 - 0x6d2e50
void FUN_006d2d80_0x6d2d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d2d80_0x6d2d80");
#endif

    switch (ctx->pc) {
        case 0x6d2da0u: goto label_6d2da0;
        case 0x6d2da8u: goto label_6d2da8;
        case 0x6d2dd8u: goto label_6d2dd8;
        case 0x6d2df4u: goto label_6d2df4;
        case 0x6d2e14u: goto label_6d2e14;
        default: break;
    }

    ctx->pc = 0x6d2d80u;

    // 0x6d2d80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d2d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d2d84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d2d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d2d88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d2d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d2d8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d2d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2d90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d2d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d2d94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d2d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d2d98: 0xc1b4932  jal         func_6D24C8
    ctx->pc = 0x6D2D98u;
    SET_GPR_U32(ctx, 31, 0x6D2DA0u);
    ctx->pc = 0x6D2D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2D98u;
    // 0x6d2d9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D24C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D24C8u, 0x6D2D98u, 0x6D2DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2DA0u;
label_6d2da0:
    // 0x6d2da0: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6D2DA0u;
    SET_GPR_U32(ctx, 31, 0x6D2DA8u);
    ctx->pc = 0x6D2DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2DA0u;
    // 0x6d2da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6D2DA0u, 0x6D2DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2DA8u;
label_6d2da8:
    // 0x6d2da8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6d2da8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2dac: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6d2dacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d2db0: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d2db4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6d2db4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6d2db8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6d2db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d2dbc: 0xa4710004  sh          $s1, 0x4($v1)
    ctx->pc = 0x6d2dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x6d2dc0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6d2dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d2dc4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6d2dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6d2dc8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D2DC8u;
    {
        const bool branch_taken_0x6d2dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d2dc8) {
            ctx->pc = 0x6D2DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D2DC8u;
            // 0x6d2dcc: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2DDCu;
            goto label_6d2ddc;
        }
    }
    ctx->pc = 0x6D2DD0u;
    // 0x6d2dd0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D2DD0u;
    SET_GPR_U32(ctx, 31, 0x6D2DD8u);
    ctx->pc = 0x6D2DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2DD0u;
    // 0x6d2dd4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D2DD0u, 0x6D2DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2DD8u;
label_6d2dd8:
    // 0x6d2dd8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6d2dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6d2ddc:
    // 0x6d2ddc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d2ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d2de0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6d2de0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d2de4: 0x24a59ba8  addiu       $a1, $a1, -0x6458
    ctx->pc = 0x6d2de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941608));
    // 0x6d2de8: 0x24c80030  addiu       $t0, $a2, 0x30
    ctx->pc = 0x6d2de8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x6d2dec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2DECu;
    SET_GPR_U32(ctx, 31, 0x6D2DF4u);
    ctx->pc = 0x6D2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2DECu;
    // 0x6d2df0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2DECu, 0x6D2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2DF4u;
label_6d2df4:
    // 0x6d2df4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6d2df4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d2df8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d2df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d2dfc: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x6d2dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d2e00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d2e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2e04: 0x24a59bd8  addiu       $a1, $a1, -0x6428
    ctx->pc = 0x6d2e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941656));
    // 0x6d2e08: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x6d2e08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x6d2e0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2E0Cu;
    SET_GPR_U32(ctx, 31, 0x6D2E14u);
    ctx->pc = 0x6D2E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2E0Cu;
    // 0x6d2e10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2E0Cu, 0x6D2E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2E14u;
label_6d2e14:
    // 0x6d2e14: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6d2e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d2e18: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6d2e18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2e1c: 0xac620060  sw          $v0, 0x60($v1)
    ctx->pc = 0x6d2e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 2));
    // 0x6d2e20: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6d2e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d2e24: 0x8cc20054  lw          $v0, 0x54($a2)
    ctx->pc = 0x6d2e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
    // 0x6d2e28: 0x8cc30060  lw          $v1, 0x60($a2)
    ctx->pc = 0x6d2e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x6d2e2c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6d2e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6d2e30: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D2E30u;
    {
        const bool branch_taken_0x6d2e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d2e30) {
            ctx->pc = 0x6D2E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D2E30u;
            // 0x6d2e34: 0xacc00054  sw          $zero, 0x54($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 84), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2E38u;
            goto label_6d2e38;
        }
    }
    ctx->pc = 0x6D2E38u;
label_6d2e38:
    // 0x6d2e38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d2e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d2e3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d2e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d2e40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d2e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d2e44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d2e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2e48: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2E48u;
        // 0x6d2e4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2E50u;
}
