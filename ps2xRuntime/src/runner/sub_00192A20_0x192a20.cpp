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

// Function: sub_00192A20
// Address: 0x192a20 - 0x192c00
void sub_00192A20_0x192a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192A20_0x192a20");
#endif

    switch (ctx->pc) {
        case 0x192a44u: goto label_192a44;
        case 0x192accu: goto label_192acc;
        case 0x192afcu: goto label_192afc;
        case 0x192b1cu: goto label_192b1c;
        case 0x192b60u: goto label_192b60;
        case 0x192b78u: goto label_192b78;
        default: break;
    }

    ctx->pc = 0x192a20u;

    // 0x192a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192a24: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x192a24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x192a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x192a2c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x192a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a30: 0x8f85d6e0  lw          $a1, -0x2920($gp)
    ctx->pc = 0x192a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956768)));
    // 0x192a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192a38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x192a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a3c: 0xc190198  jal         func_640660
    ctx->pc = 0x192A3Cu;
    SET_GPR_U32(ctx, 31, 0x192A44u);
    ctx->pc = 0x192A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A3Cu;
    // 0x192a40: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640660u, 0x192A3Cu, 0x192A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A44u;
label_192a44:
    // 0x192a44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x192a44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a48: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x192a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x192a4c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x192A4Cu;
    {
        const bool branch_taken_0x192a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x192a4c) {
            ctx->pc = 0x192A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192A4Cu;
            // 0x192a50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192A60u;
            goto label_192a60;
        }
    }
    ctx->pc = 0x192A54u;
    // 0x192a54: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x192a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x192a58: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x192a58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x192a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_192a60:
    // 0x192a60: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x192a60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192a68: 0x3e00008  jr          $ra
    ctx->pc = 0x192A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A68u;
        // 0x192a6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192A70u;
    // 0x192a70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x192a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x192a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x192a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192a78: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x192a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x192a7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x192a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a80: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x192a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x192a84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x192a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a88: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x192a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x192a8c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x192a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192a90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x192a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x192a94: 0x24a55928  addiu       $a1, $a1, 0x5928
    ctx->pc = 0x192a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22824));
    // 0x192a98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192a9c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x192a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x192aa0: 0x8f83d6d8  lw          $v1, -0x2928($gp)
    ctx->pc = 0x192aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192aa4: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x192aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x192aa8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x192aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x192aac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x192aacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ab0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x192ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x192ab4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x192ab4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192ab8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x192ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x192abc: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x192abcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x192ac0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x192ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x192ac4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192AC4u;
    SET_GPR_U32(ctx, 31, 0x192ACCu);
    ctx->pc = 0x192AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192AC4u;
    // 0x192ac8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192AC4u, 0x192ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192ACCu;
label_192acc:
    // 0x192acc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x192accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ad0: 0x1640000c  bnez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x192AD0u;
    {
        const bool branch_taken_0x192ad0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x192AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192AD0u;
        // 0x192ad4: 0x8f83d6d8  lw          $v1, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192ad0) {
            ctx->pc = 0x192B04u;
            goto label_192b04;
        }
    }
    ctx->pc = 0x192AD8u;
    // 0x192ad8: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x192ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192adc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x192adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192ae0: 0x24a559c0  addiu       $a1, $a1, 0x59C0
    ctx->pc = 0x192ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22976));
    // 0x192ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x192ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ae8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x192ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x192aec: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x192aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x192af0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x192af0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192AF4u;
    SET_GPR_U32(ctx, 31, 0x192AFCu);
    ctx->pc = 0x192AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192AF4u;
    // 0x192af8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192AF4u, 0x192AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192AFCu;
label_192afc:
    // 0x192afc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x192afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b00: 0x8f83d6d8  lw          $v1, -0x2928($gp)
    ctx->pc = 0x192b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
label_192b04:
    // 0x192b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x192b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b08: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x192b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x192b0c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x192b0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x192b10: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x192b10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x192b14: 0xc06498e  jal         func_192638
    ctx->pc = 0x192B14u;
    SET_GPR_U32(ctx, 31, 0x192B1Cu);
    ctx->pc = 0x192B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192B14u;
    // 0x192b18: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x192B14u, 0x192B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192B1Cu;
label_192b1c:
    // 0x192b1c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x192b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x192b20: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x192b20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x192b24: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x192B24u;
    {
        const bool branch_taken_0x192b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B24u;
        // 0x192b28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192b24) {
            ctx->pc = 0x192B34u;
            goto label_192b34;
        }
    }
    ctx->pc = 0x192B2Cu;
    // 0x192b2c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x192b2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x192b30: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x192b30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_192b34:
    // 0x192b34: 0xa2240000  sb          $a0, 0x0($s1)
    ctx->pc = 0x192b34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x192b38: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x192b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192b3c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x192b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x192b40: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x192B40u;
    {
        const bool branch_taken_0x192b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x192B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B40u;
        // 0x192b44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192b40) {
            ctx->pc = 0x192B4Cu;
            goto label_192b4c;
        }
    }
    ctx->pc = 0x192B48u;
    // 0x192b48: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x192b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_192b4c:
    // 0x192b4c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x192b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x192b50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x192b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192b54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x192b54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b58: 0xc06498e  jal         func_192638
    ctx->pc = 0x192B58u;
    SET_GPR_U32(ctx, 31, 0x192B60u);
    ctx->pc = 0x192B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192B58u;
    // 0x192b5c: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x192B58u, 0x192B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192B60u;
label_192b60:
    // 0x192b60: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x192b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x192b64: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x192b64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x192b68: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x192B68u;
    {
        const bool branch_taken_0x192b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x192B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B68u;
        // 0x192b6c: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192b68) {
            ctx->pc = 0x192B88u;
            goto label_192b88;
        }
    }
    ctx->pc = 0x192B70u;
    // 0x192b70: 0xc06498e  jal         func_192638
    ctx->pc = 0x192B70u;
    SET_GPR_U32(ctx, 31, 0x192B78u);
    ctx->pc = 0x192B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192B70u;
    // 0x192b74: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x192B70u, 0x192B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192B78u;
label_192b78:
    // 0x192b78: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x192b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x192b7c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x192b7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x192b80: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x192B80u;
    {
        const bool branch_taken_0x192b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x192b80) {
            ctx->pc = 0x192B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192B80u;
            // 0x192b84: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192B90u;
            goto label_192b90;
        }
    }
    ctx->pc = 0x192B88u;
label_192b88:
    // 0x192b88: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x192b88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192b8c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x192b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_192b90:
    // 0x192b90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x192b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192b94: 0x532824  and         $a1, $v0, $s3
    ctx->pc = 0x192b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x192b98: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x192b98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x192b9c: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x192b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192ba0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x192ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x192ba4: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x192BA4u;
    {
        const bool branch_taken_0x192ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x192BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192BA4u;
        // 0x192ba8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192ba4) {
            ctx->pc = 0x192BB0u;
            goto label_192bb0;
        }
    }
    ctx->pc = 0x192BACu;
    // 0x192bac: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x192bacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_192bb0:
    // 0x192bb0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x192bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192bb4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x192BB4u;
    {
        const bool branch_taken_0x192bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192BB4u;
        // 0x192bb8: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192bb4) {
            ctx->pc = 0x192BC0u;
            goto label_192bc0;
        }
    }
    ctx->pc = 0x192BBCu;
    // 0x192bbc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x192bbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192bc0:
    // 0x192bc0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x192bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x192bc4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192BC4u;
    {
        const bool branch_taken_0x192bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192BC4u;
        // 0x192bc8: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192bc4) {
            ctx->pc = 0x192BD4u;
            goto label_192bd4;
        }
    }
    ctx->pc = 0x192BCCu;
    // 0x192bcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x192BCCu;
    {
        const bool branch_taken_0x192bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192BCCu;
        // 0x192bd0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192bcc) {
            ctx->pc = 0x192BD8u;
            goto label_192bd8;
        }
    }
    ctx->pc = 0x192BD4u;
label_192bd4:
    // 0x192bd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192bd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192bd8:
    // 0x192bd8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x192bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x192bdc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x192bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192be0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x192be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x192be4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x192be4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x192be8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x192be8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x192bec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x192becu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192bf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x192bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x192BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192BF4u;
        // 0x192bf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192BFCu;
    // 0x192bfc: 0x0  nop
    ctx->pc = 0x192bfcu;
    // NOP
}
