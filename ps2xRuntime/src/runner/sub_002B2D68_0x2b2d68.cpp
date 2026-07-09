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

// Function: sub_002B2D68
// Address: 0x2b2d68 - 0x2b2ea0
void sub_002B2D68_0x2b2d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2D68_0x2b2d68");
#endif

    switch (ctx->pc) {
        case 0x2b2da8u: goto label_2b2da8;
        case 0x2b2dccu: goto label_2b2dcc;
        case 0x2b2e18u: goto label_2b2e18;
        case 0x2b2e50u: goto label_2b2e50;
        case 0x2b2e74u: goto label_2b2e74;
        default: break;
    }

    ctx->pc = 0x2b2d68u;

    // 0x2b2d68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b2d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b2d6c: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x2b2d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2b2d70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b2d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b2d74: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2b2d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b2d78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b2d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2d80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b2d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b2d84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b2d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b2d88: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2b2d88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2d8c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2b2d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2b2d90: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x2b2d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x2b2d94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b2d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b2d98: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2b2d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2b2d9c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2b2d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2b2da0: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B2DA0u;
    SET_GPR_U32(ctx, 31, 0x2B2DA8u);
    ctx->pc = 0x2B2DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2DA0u;
    // 0x2b2da4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B2DA0u, 0x2B2DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2DA8u;
label_2b2da8:
    // 0x2b2da8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b2da8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2dac: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2db0: 0xaf900268  sw          $s0, 0x268($gp)
    ctx->pc = 0x2b2db0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 616), GPR_U32(ctx, 16));
    // 0x2b2db4: 0x24a51db0  addiu       $a1, $a1, 0x1DB0
    ctx->pc = 0x2b2db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7600));
    // 0x2b2db8: 0xaf920264  sw          $s2, 0x264($gp)
    ctx->pc = 0x2b2db8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 612), GPR_U32(ctx, 18));
    // 0x2b2dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2dc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b2dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2dc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2DC4u;
    SET_GPR_U32(ctx, 31, 0x2B2DCCu);
    ctx->pc = 0x2B2DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2DC4u;
    // 0x2b2dc8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2DC4u, 0x2B2DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2DCCu;
label_2b2dcc:
    // 0x2b2dcc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2b2dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b2dd0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2DD0u;
    {
        const bool branch_taken_0x2b2dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2DD0u;
        // 0x2b2dd4: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2dd0) {
            ctx->pc = 0x2B2DF0u;
            goto label_2b2df0;
        }
    }
    ctx->pc = 0x2B2DD8u;
    // 0x2b2dd8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B2DD8u;
    {
        const bool branch_taken_0x2b2dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B2DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2DD8u;
        // 0x2b2ddc: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2dd8) {
            ctx->pc = 0x2B2DF0u;
            goto label_2b2df0;
        }
    }
    ctx->pc = 0x2B2DE0u;
    // 0x2b2de0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2DE0u;
    {
        const bool branch_taken_0x2b2de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B2DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2DE0u;
        // 0x2b2de4: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2de0) {
            ctx->pc = 0x2B2DF0u;
            goto label_2b2df0;
        }
    }
    ctx->pc = 0x2B2DE8u;
    // 0x2b2de8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B2DE8u;
    {
        const bool branch_taken_0x2b2de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2de8) {
            ctx->pc = 0x2B2DF4u;
            goto label_2b2df4;
        }
    }
    ctx->pc = 0x2B2DF0u;
label_2b2df0:
    // 0x2b2df0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b2df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b2df4:
    // 0x2b2df4: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B2DF4u;
    {
        const bool branch_taken_0x2b2df4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2DF4u;
        // 0x2b2df8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2df4) {
            ctx->pc = 0x2B2E80u;
            goto label_2b2e80;
        }
    }
    ctx->pc = 0x2B2DFCu;
    // 0x2b2dfc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2b2dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2e00: 0x24a51de8  addiu       $a1, $a1, 0x1DE8
    ctx->pc = 0x2b2e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7656));
    // 0x2b2e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2e08: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2b2e08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b2e0c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2b2e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2e10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2E10u;
    SET_GPR_U32(ctx, 31, 0x2B2E18u);
    ctx->pc = 0x2B2E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2E10u;
    // 0x2b2e14: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2E10u, 0x2B2E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E18u;
label_2b2e18:
    // 0x2b2e18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2E18u;
    {
        const bool branch_taken_0x2b2e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2e18) {
            ctx->pc = 0x2B2E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2E18u;
            // 0x2b2e1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2E34u;
            goto label_2b2e34;
        }
    }
    ctx->pc = 0x2B2E20u;
    // 0x2b2e20: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2b2e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b2e24: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b2e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2b2e28: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2b2e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b2e2c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B2E2Cu;
    {
        const bool branch_taken_0x2b2e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2e2c) {
            ctx->pc = 0x2B2E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2E2Cu;
            // 0x2b2e30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2E34u;
            goto label_2b2e34;
        }
    }
    ctx->pc = 0x2B2E34u;
label_2b2e34:
    // 0x2b2e34: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B2E34u;
    {
        const bool branch_taken_0x2b2e34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2E34u;
        // 0x2b2e38: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2e34) {
            ctx->pc = 0x2B2E80u;
            goto label_2b2e80;
        }
    }
    ctx->pc = 0x2B2E3Cu;
    // 0x2b2e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2e40: 0x24a51e40  addiu       $a1, $a1, 0x1E40
    ctx->pc = 0x2b2e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7744));
    // 0x2b2e44: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x2b2e44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2b2e48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2E48u;
    SET_GPR_U32(ctx, 31, 0x2B2E50u);
    ctx->pc = 0x2B2E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2E48u;
    // 0x2b2e4c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2E48u, 0x2B2E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E50u;
label_2b2e50:
    // 0x2b2e50: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2b2e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b2e54: 0x3882a  slt         $s1, $zero, $v1
    ctx->pc = 0x2b2e54u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2b2e58: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B2E58u;
    {
        const bool branch_taken_0x2b2e58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2E58u;
        // 0x2b2e5c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2e58) {
            ctx->pc = 0x2B2E80u;
            goto label_2b2e80;
        }
    }
    ctx->pc = 0x2B2E60u;
    // 0x2b2e60: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b2e60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2e64: 0x24a51e78  addiu       $a1, $a1, 0x1E78
    ctx->pc = 0x2b2e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7800));
    // 0x2b2e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2e6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2E6Cu;
    SET_GPR_U32(ctx, 31, 0x2B2E74u);
    ctx->pc = 0x2B2E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2E6Cu;
    // 0x2b2e70: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2E6Cu, 0x2B2E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E74u;
label_2b2e74:
    // 0x2b2e74: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b2e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2e78: 0x386301ff  xori        $v1, $v1, 0x1FF
    ctx->pc = 0x2b2e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)511);
    // 0x2b2e7c: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x2b2e7cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2b2e80:
    // 0x2b2e80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b2e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2e84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b2e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b2e88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b2e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2e8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b2e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b2e90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b2e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2e94: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2E94u;
        // 0x2b2e98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2E9Cu;
    // 0x2b2e9c: 0x0  nop
    ctx->pc = 0x2b2e9cu;
    // NOP
}
