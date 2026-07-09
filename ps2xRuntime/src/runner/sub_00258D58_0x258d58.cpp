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

// Function: sub_00258D58
// Address: 0x258d58 - 0x258ee8
void sub_00258D58_0x258d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258D58_0x258d58");
#endif

    switch (ctx->pc) {
        case 0x258dd8u: goto label_258dd8;
        case 0x258df0u: goto label_258df0;
        case 0x258e18u: goto label_258e18;
        case 0x258e3cu: goto label_258e3c;
        case 0x258e6cu: goto label_258e6c;
        case 0x258e88u: goto label_258e88;
        case 0x258ea4u: goto label_258ea4;
        case 0x258ec0u: goto label_258ec0;
        default: break;
    }

    ctx->pc = 0x258d58u;

    // 0x258d58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x258d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x258d5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x258d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x258d60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x258d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x258d64: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x258d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x258d68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x258d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x258d6c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x258d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258d70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x258d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x258d74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x258d74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258d78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258d7c: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x258D7Cu;
    {
        const bool branch_taken_0x258d7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x258D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D7Cu;
        // 0x258d80: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d7c) {
            ctx->pc = 0x258E00u;
            goto label_258e00;
        }
    }
    ctx->pc = 0x258D84u;
    // 0x258d84: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x258d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x258d88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x258D88u;
    {
        const bool branch_taken_0x258d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x258d88) {
            ctx->pc = 0x258DA8u;
            goto label_258da8;
        }
    }
    ctx->pc = 0x258D90u;
    // 0x258d90: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x258d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x258d94: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x258d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x258d98: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x258D98u;
    {
        const bool branch_taken_0x258d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x258D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D98u;
        // 0x258d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d98) {
            ctx->pc = 0x258DC0u;
            goto label_258dc0;
        }
    }
    ctx->pc = 0x258DA0u;
    // 0x258da0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x258DA0u;
    {
        const bool branch_taken_0x258da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258DA0u;
        // 0x258da4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258da0) {
            ctx->pc = 0x258ED0u;
            goto label_258ed0;
        }
    }
    ctx->pc = 0x258DA8u;
label_258da8:
    // 0x258da8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x258da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x258dac: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x258dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x258db0: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x258DB0u;
    {
        const bool branch_taken_0x258db0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x258DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258DB0u;
        // 0x258db4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258db0) {
            ctx->pc = 0x258E20u;
            goto label_258e20;
        }
    }
    ctx->pc = 0x258DB8u;
    // 0x258db8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x258DB8u;
    {
        const bool branch_taken_0x258db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258DB8u;
        // 0x258dbc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258db8) {
            ctx->pc = 0x258ED0u;
            goto label_258ed0;
        }
    }
    ctx->pc = 0x258DC0u;
label_258dc0:
    // 0x258dc0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x258dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x258dc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x258dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258dc8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x258dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x258dcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x258dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258dd0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x258DD0u;
    SET_GPR_U32(ctx, 31, 0x258DD8u);
    ctx->pc = 0x258DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DD0u;
    // 0x258dd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x258DD0u, 0x258DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DD8u;
label_258dd8:
    // 0x258dd8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x258dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x258ddc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258de0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x258de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258de4: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x258de4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x258de8: 0xc09f85a  jal         func_27E168
    ctx->pc = 0x258DE8u;
    SET_GPR_U32(ctx, 31, 0x258DF0u);
    ctx->pc = 0x258DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DE8u;
    // 0x258dec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E168u, 0x258DE8u, 0x258DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DF0u;
label_258df0:
    // 0x258df0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x258df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x258df4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x258df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258df8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x258DF8u;
    {
        const bool branch_taken_0x258df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258DF8u;
        // 0x258dfc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258df8) {
            ctx->pc = 0x258EC8u;
            goto label_258ec8;
        }
    }
    ctx->pc = 0x258E00u;
label_258e00:
    // 0x258e00: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x258e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x258e04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x258e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e0c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x258e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e10: 0xc09f85a  jal         func_27E168
    ctx->pc = 0x258E10u;
    SET_GPR_U32(ctx, 31, 0x258E18u);
    ctx->pc = 0x258E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E10u;
    // 0x258e14: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E168u, 0x258E10u, 0x258E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E18u;
label_258e18:
    // 0x258e18: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x258E18u;
    {
        const bool branch_taken_0x258e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258E18u;
        // 0x258e1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258e18) {
            ctx->pc = 0x258ECCu;
            goto label_258ecc;
        }
    }
    ctx->pc = 0x258E20u;
label_258e20:
    // 0x258e20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x258e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x258e24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258e28: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x258e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x258e2c: 0x24a55720  addiu       $a1, $a1, 0x5720
    ctx->pc = 0x258e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22304));
    // 0x258e30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258E34u;
    SET_GPR_U32(ctx, 31, 0x258E3Cu);
    ctx->pc = 0x258E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E34u;
    // 0x258e38: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258E34u, 0x258E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E3Cu;
label_258e3c:
    // 0x258e3c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x258e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258e40: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x258E40u;
    {
        const bool branch_taken_0x258e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x258E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258E40u;
        // 0x258e44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258e40) {
            ctx->pc = 0x258EACu;
            goto label_258eac;
        }
    }
    ctx->pc = 0x258E48u;
    // 0x258e48: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x258e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x258e4c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x258e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x258e50: 0x2610bcf8  addiu       $s0, $s0, -0x4308
    ctx->pc = 0x258e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950136));
    // 0x258e54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x258e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e58: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x258e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x258e5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e60: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x258e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x258e64: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x258E64u;
    SET_GPR_U32(ctx, 31, 0x258E6Cu);
    ctx->pc = 0x258E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E64u;
    // 0x258e68: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x258E64u, 0x258E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E6Cu;
label_258e6c:
    // 0x258e6c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x258e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x258e70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x258e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e78: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x258e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x258e7c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x258e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x258e80: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x258E80u;
    SET_GPR_U32(ctx, 31, 0x258E88u);
    ctx->pc = 0x258E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E80u;
    // 0x258e84: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x258E80u, 0x258E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E88u;
label_258e88:
    // 0x258e88: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x258e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x258e8c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258e90: 0x24a55748  addiu       $a1, $a1, 0x5748
    ctx->pc = 0x258e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22344));
    // 0x258e94: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x258e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x258e98: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x258e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x258e9c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x258E9Cu;
    SET_GPR_U32(ctx, 31, 0x258EA4u);
    ctx->pc = 0x258EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E9Cu;
    // 0x258ea0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x258E9Cu, 0x258EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EA4u;
label_258ea4:
    // 0x258ea4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x258EA4u;
    {
        const bool branch_taken_0x258ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258EA4u;
        // 0x258ea8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ea4) {
            ctx->pc = 0x258ECCu;
            goto label_258ecc;
        }
    }
    ctx->pc = 0x258EACu;
label_258eac:
    // 0x258eac: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x258eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x258eb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258eb4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x258eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258eb8: 0xc09f85a  jal         func_27E168
    ctx->pc = 0x258EB8u;
    SET_GPR_U32(ctx, 31, 0x258EC0u);
    ctx->pc = 0x258EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258EB8u;
    // 0x258ebc: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E168u, 0x258EB8u, 0x258EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EC0u;
label_258ec0:
    // 0x258ec0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x258EC0u;
    {
        const bool branch_taken_0x258ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258EC0u;
        // 0x258ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ec0) {
            ctx->pc = 0x258ECCu;
            goto label_258ecc;
        }
    }
    ctx->pc = 0x258EC8u;
label_258ec8:
    // 0x258ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_258ecc:
    // 0x258ecc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x258eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_258ed0:
    // 0x258ed0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x258ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x258ed4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x258ed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258ed8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258edc: 0x3e00008  jr          $ra
    ctx->pc = 0x258EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258EDCu;
        // 0x258ee0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258EE4u;
    // 0x258ee4: 0x0  nop
    ctx->pc = 0x258ee4u;
    // NOP
}
