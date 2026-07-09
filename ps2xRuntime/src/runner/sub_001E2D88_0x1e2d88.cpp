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

// Function: sub_001E2D88
// Address: 0x1e2d88 - 0x1e2e30
void sub_001E2D88_0x1e2d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2D88_0x1e2d88");
#endif

    switch (ctx->pc) {
        case 0x1e2d88u: goto label_1e2d88;
        case 0x1e2d8cu: goto label_1e2d8c;
        case 0x1e2d90u: goto label_1e2d90;
        case 0x1e2d94u: goto label_1e2d94;
        case 0x1e2d98u: goto label_1e2d98;
        case 0x1e2d9cu: goto label_1e2d9c;
        case 0x1e2da0u: goto label_1e2da0;
        case 0x1e2da4u: goto label_1e2da4;
        case 0x1e2da8u: goto label_1e2da8;
        case 0x1e2dacu: goto label_1e2dac;
        case 0x1e2db0u: goto label_1e2db0;
        case 0x1e2db4u: goto label_1e2db4;
        case 0x1e2db8u: goto label_1e2db8;
        case 0x1e2dbcu: goto label_1e2dbc;
        case 0x1e2dc0u: goto label_1e2dc0;
        case 0x1e2dc4u: goto label_1e2dc4;
        case 0x1e2dc8u: goto label_1e2dc8;
        case 0x1e2dccu: goto label_1e2dcc;
        case 0x1e2dd0u: goto label_1e2dd0;
        case 0x1e2dd4u: goto label_1e2dd4;
        case 0x1e2dd8u: goto label_1e2dd8;
        case 0x1e2ddcu: goto label_1e2ddc;
        case 0x1e2de0u: goto label_1e2de0;
        case 0x1e2de4u: goto label_1e2de4;
        case 0x1e2de8u: goto label_1e2de8;
        case 0x1e2decu: goto label_1e2dec;
        case 0x1e2df0u: goto label_1e2df0;
        case 0x1e2df4u: goto label_1e2df4;
        case 0x1e2df8u: goto label_1e2df8;
        case 0x1e2dfcu: goto label_1e2dfc;
        case 0x1e2e00u: goto label_1e2e00;
        case 0x1e2e04u: goto label_1e2e04;
        case 0x1e2e08u: goto label_1e2e08;
        case 0x1e2e0cu: goto label_1e2e0c;
        case 0x1e2e10u: goto label_1e2e10;
        case 0x1e2e14u: goto label_1e2e14;
        case 0x1e2e18u: goto label_1e2e18;
        case 0x1e2e1cu: goto label_1e2e1c;
        case 0x1e2e20u: goto label_1e2e20;
        case 0x1e2e24u: goto label_1e2e24;
        case 0x1e2e28u: goto label_1e2e28;
        case 0x1e2e2cu: goto label_1e2e2c;
        default: break;
    }

    ctx->pc = 0x1e2d88u;

label_1e2d88:
    // 0x1e2d88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e2d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1e2d8c:
    // 0x1e2d8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e2d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1e2d90:
    // 0x1e2d90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e2d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d94:
    // 0x1e2d94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e2d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e2d98:
    // 0x1e2d98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e2d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1e2d9c:
    // 0x1e2d9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e2d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e2da0:
    // 0x1e2da0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e2da0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e2da4:
    // 0x1e2da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2da8:
    // 0x1e2da8: 0x24a5a358  addiu       $a1, $a1, -0x5CA8
    ctx->pc = 0x1e2da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943576));
label_1e2dac:
    // 0x1e2dac: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1e2dacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_1e2db0:
    // 0x1e2db0: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x1e2db0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_1e2db4:
    // 0x1e2db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e2db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e2db8:
    // 0x1e2db8: 0xc1ff91c  jal         func_7FE470
label_1e2dbc:
    if (ctx->pc == 0x1E2DBCu) {
        ctx->pc = 0x1E2DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DB8u;
        // 0x1e2dbc: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2DC0u;
        goto label_1e2dc0;
    }
    ctx->pc = 0x1E2DB8u;
    SET_GPR_U32(ctx, 31, 0x1E2DC0u);
    ctx->pc = 0x1E2DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2DB8u;
    // 0x1e2dbc: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2DB8u, 0x1E2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2DC0u;
label_1e2dc0:
    // 0x1e2dc0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1e2dc4:
    if (ctx->pc == 0x1E2DC4u) {
        ctx->pc = 0x1E2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DC0u;
        // 0x1e2dc4: 0x8f83d820  lw          $v1, -0x27E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957088)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2DC8u;
        goto label_1e2dc8;
    }
    ctx->pc = 0x1E2DC0u;
    {
        const bool branch_taken_0x1e2dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DC0u;
        // 0x1e2dc4: 0x8f83d820  lw          $v1, -0x27E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2dc0) {
            ctx->pc = 0x1E2DE8u;
            goto label_1e2de8;
        }
    }
    ctx->pc = 0x1E2DC8u;
label_1e2dc8:
    // 0x1e2dc8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1e2dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e2dcc:
    // 0x1e2dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2dd0:
    // 0x1e2dd0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x1e2dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1e2dd4:
    // 0x1e2dd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e2dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e2dd8:
    // 0x1e2dd8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1e2dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e2ddc:
    // 0x1e2ddc: 0xc0720d8  jal         func_1C8360
label_1e2de0:
    if (ctx->pc == 0x1E2DE0u) {
        ctx->pc = 0x1E2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DDCu;
        // 0x1e2de0: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2DE4u;
        goto label_1e2de4;
    }
    ctx->pc = 0x1E2DDCu;
    SET_GPR_U32(ctx, 31, 0x1E2DE4u);
    ctx->pc = 0x1E2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2DDCu;
    // 0x1e2de0: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x1E2DDCu, 0x1E2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2DE4u;
label_1e2de4:
    // 0x1e2de4: 0x8f83d820  lw          $v1, -0x27E0($gp)
    ctx->pc = 0x1e2de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957088)));
label_1e2de8:
    // 0x1e2de8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1e2dec:
    if (ctx->pc == 0x1E2DECu) {
        ctx->pc = 0x1E2DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DE8u;
        // 0x1e2dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2DF0u;
        goto label_1e2df0;
    }
    ctx->pc = 0x1E2DE8u;
    {
        const bool branch_taken_0x1e2de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DE8u;
        // 0x1e2dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2de8) {
            ctx->pc = 0x1E2DFCu;
            goto label_1e2dfc;
        }
    }
    ctx->pc = 0x1E2DF0u;
label_1e2df0:
    // 0x1e2df0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e2df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e2df4:
    // 0x1e2df4: 0x60f809  jalr        $v1
label_1e2df8:
    if (ctx->pc == 0x1E2DF8u) {
        ctx->pc = 0x1E2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DF4u;
        // 0x1e2df8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2DFCu;
        goto label_1e2dfc;
    }
    ctx->pc = 0x1E2DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1E2DFCu);
        ctx->pc = 0x1E2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DF4u;
        // 0x1e2df8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2DF4u, 0x1E2DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E2DFCu;
label_1e2dfc:
    // 0x1e2dfc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1e2e00:
    if (ctx->pc == 0x1E2E00u) {
        ctx->pc = 0x1E2E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DFCu;
        // 0x1e2e00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2E04u;
        goto label_1e2e04;
    }
    ctx->pc = 0x1E2DFCu;
    {
        const bool branch_taken_0x1e2dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2dfc) {
            ctx->pc = 0x1E2E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2DFCu;
            // 0x1e2e00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2E14u;
            goto label_1e2e14;
        }
    }
    ctx->pc = 0x1E2E04u;
label_1e2e04:
    // 0x1e2e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2e08:
    // 0x1e2e08: 0xc078342  jal         func_1E0D08
label_1e2e0c:
    if (ctx->pc == 0x1E2E0Cu) {
        ctx->pc = 0x1E2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2E08u;
        // 0x1e2e0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2E10u;
        goto label_1e2e10;
    }
    ctx->pc = 0x1E2E08u;
    SET_GPR_U32(ctx, 31, 0x1E2E10u);
    ctx->pc = 0x1E2E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2E08u;
    // 0x1e2e0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0D08u, 0x1E2E08u, 0x1E2E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2E10u;
label_1e2e10:
    // 0x1e2e10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e2e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e2e14:
    // 0x1e2e14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e2e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e2e18:
    // 0x1e2e18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e2e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e2e1c:
    // 0x1e2e1c: 0x3e00008  jr          $ra
label_1e2e20:
    if (ctx->pc == 0x1E2E20u) {
        ctx->pc = 0x1E2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2E1Cu;
        // 0x1e2e20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2E24u;
        goto label_1e2e24;
    }
    ctx->pc = 0x1E2E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2E1Cu;
        // 0x1e2e20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2E24u;
label_1e2e24:
    // 0x1e2e24: 0x0  nop
    ctx->pc = 0x1e2e24u;
    // NOP
label_1e2e28:
    // 0x1e2e28: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e2e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1e2e2c:
    // 0x1e2e2c: 0x0  nop
    ctx->pc = 0x1e2e2cu;
    // NOP
}
