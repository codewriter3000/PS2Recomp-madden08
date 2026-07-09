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

// Function: sub_0021CAC0
// Address: 0x21cac0 - 0x21cc60
void sub_0021CAC0_0x21cac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CAC0_0x21cac0");
#endif

    switch (ctx->pc) {
        case 0x21cafcu: goto label_21cafc;
        case 0x21cb20u: goto label_21cb20;
        case 0x21cb54u: goto label_21cb54;
        case 0x21cb88u: goto label_21cb88;
        case 0x21cb9cu: goto label_21cb9c;
        case 0x21cbe0u: goto label_21cbe0;
        case 0x21cc14u: goto label_21cc14;
        case 0x21cc2cu: goto label_21cc2c;
        default: break;
    }

    ctx->pc = 0x21cac0u;

    // 0x21cac0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x21cac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x21cac4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21cac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21cac8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x21cac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x21cacc: 0x24a5fe38  addiu       $a1, $a1, -0x1C8
    ctx->pc = 0x21caccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966840));
    // 0x21cad0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21cad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cad4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x21cad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x21cad8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x21cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x21cadc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x21cadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x21cae0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x21cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x21cae4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x21cae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x21cae8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x21cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x21caec: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x21caecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x21caf0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21caf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21caf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21CAF4u;
    SET_GPR_U32(ctx, 31, 0x21CAFCu);
    ctx->pc = 0x21CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CAF4u;
    // 0x21caf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21CAF4u, 0x21CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAFCu;
label_21cafc:
    // 0x21cafc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21cafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb00: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x21CB00u;
    {
        const bool branch_taken_0x21cb00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CB00u;
        // 0x21cb04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cb00) {
            ctx->pc = 0x21CC30u;
            goto label_21cc30;
        }
    }
    ctx->pc = 0x21CB08u;
    // 0x21cb08: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21cb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21cb0c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21cb10: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x21cb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21cb14: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x21cb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x21cb18: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21CB18u;
    SET_GPR_U32(ctx, 31, 0x21CB20u);
    ctx->pc = 0x21CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB18u;
    // 0x21cb1c: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21CB18u, 0x21CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB20u;
label_21cb20:
    // 0x21cb20: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21cb24: 0x8e48000c  lw          $t0, 0xC($s2)
    ctx->pc = 0x21cb24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x21cb28: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21cb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21cb2c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21cb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21cb30: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x21cb30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21cb34: 0x24a5ff80  addiu       $a1, $a1, -0x80
    ctx->pc = 0x21cb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967168));
    // 0x21cb38: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x21cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x21cb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21cb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb40: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x21cb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x21cb44: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x21cb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21cb48: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x21cb48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x21cb4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21CB4Cu;
    SET_GPR_U32(ctx, 31, 0x21CB54u);
    ctx->pc = 0x21CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB4Cu;
    // 0x21cb50: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21CB4Cu, 0x21CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB54u;
label_21cb54:
    // 0x21cb54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21cb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb58: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x21CB58u;
    {
        const bool branch_taken_0x21cb58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CB58u;
        // 0x21cb5c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cb58) {
            ctx->pc = 0x21CC1Cu;
            goto label_21cc1c;
        }
    }
    ctx->pc = 0x21CB60u;
    // 0x21cb60: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x21cb60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x21cb64: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x21cb64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21cb68: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x21CB68u;
    {
        const bool branch_taken_0x21cb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CB68u;
        // 0x21cb6c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cb68) {
            ctx->pc = 0x21CBFCu;
            goto label_21cbfc;
        }
    }
    ctx->pc = 0x21CB70u;
    // 0x21cb70: 0x3c170014  lui         $s7, 0x14
    ctx->pc = 0x21cb70u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)20 << 16));
    // 0x21cb74: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x21cb74u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x21cb78: 0x2415030c  addiu       $s5, $zero, 0x30C
    ctx->pc = 0x21cb78u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x21cb7c: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x21cb7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21cb80: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x21cb80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cb84: 0xa7b10034  sh          $s1, 0x34($sp)
    ctx->pc = 0x21cb84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 17));
label_21cb88:
    // 0x21cb88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21cb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cb8c: 0x26e5fea0  addiu       $a1, $s7, -0x160
    ctx->pc = 0x21cb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294966944));
    // 0x21cb90: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x21cb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21cb94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21CB94u;
    SET_GPR_U32(ctx, 31, 0x21CB9Cu);
    ctx->pc = 0x21CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CB94u;
    // 0x21cb98: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21CB94u, 0x21CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB9Cu;
label_21cb9c:
    // 0x21cb9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21cb9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cba0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21CBA0u;
    {
        const bool branch_taken_0x21cba0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CBA0u;
        // 0x21cba4: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cba0) {
            ctx->pc = 0x21CBE8u;
            goto label_21cbe8;
        }
    }
    ctx->pc = 0x21CBA8u;
    // 0x21cba8: 0x8e4b000c  lw          $t3, 0xC($s2)
    ctx->pc = 0x21cba8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x21cbac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21cbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cbb0: 0x8faa0044  lw          $t2, 0x44($sp)
    ctx->pc = 0x21cbb0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21cbb4: 0x26c5fec0  addiu       $a1, $s6, -0x140
    ctx->pc = 0x21cbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966976));
    // 0x21cbb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21cbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21cbbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21cbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cbc0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21cbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21cbc4: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x21cbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x21cbc8: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x21cbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x21cbcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21cbccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cbd0: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x21cbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
    // 0x21cbd4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x21cbd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cbd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21CBD8u;
    SET_GPR_U32(ctx, 31, 0x21CBE0u);
    ctx->pc = 0x21CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CBD8u;
    // 0x21cbdc: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21CBD8u, 0x21CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CBE0u;
label_21cbe0:
    // 0x21cbe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21cbe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cbe4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x21cbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_21cbe8:
    // 0x21cbe8: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x21cbe8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x21cbec: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x21cbecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21cbf0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x21cbf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21cbf4: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x21CBF4u;
    {
        const bool branch_taken_0x21cbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cbf4) {
            ctx->pc = 0x21CBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CBF4u;
            // 0x21cbf8: 0xa7b10034  sh          $s1, 0x34($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21cb88;
        }
    }
    ctx->pc = 0x21CBFCu;
label_21cbfc:
    // 0x21cbfc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21CBFCu;
    {
        const bool branch_taken_0x21cbfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CBFCu;
        // 0x21cc00: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cbfc) {
            ctx->pc = 0x21CC1Cu;
            goto label_21cc1c;
        }
    }
    ctx->pc = 0x21CC04u;
    // 0x21cc04: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21CC04u;
    {
        const bool branch_taken_0x21cc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC04u;
        // 0x21cc08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cc04) {
            ctx->pc = 0x21CC30u;
            goto label_21cc30;
        }
    }
    ctx->pc = 0x21CC0Cu;
    // 0x21cc0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21CC0Cu;
    SET_GPR_U32(ctx, 31, 0x21CC14u);
    ctx->pc = 0x21CC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC0Cu;
    // 0x21cc10: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21CC0Cu, 0x21CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC14u;
label_21cc14:
    // 0x21cc14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21CC14u;
    {
        const bool branch_taken_0x21cc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC14u;
        // 0x21cc18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cc14) {
            ctx->pc = 0x21CC2Cu;
            goto label_21cc2c;
        }
    }
    ctx->pc = 0x21CC1Cu;
label_21cc1c:
    // 0x21cc1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21CC1Cu;
    {
        const bool branch_taken_0x21cc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC1Cu;
        // 0x21cc20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cc1c) {
            ctx->pc = 0x21CC30u;
            goto label_21cc30;
        }
    }
    ctx->pc = 0x21CC24u;
    // 0x21cc24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21CC24u;
    SET_GPR_U32(ctx, 31, 0x21CC2Cu);
    ctx->pc = 0x21CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC24u;
    // 0x21cc28: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21CC24u, 0x21CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC2Cu;
label_21cc2c:
    // 0x21cc2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21cc2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21cc30:
    // 0x21cc30: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x21cc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21cc34: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x21cc34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21cc38: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x21cc38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21cc3c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x21cc3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21cc40: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x21cc40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21cc44: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x21cc44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21cc48: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x21cc48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21cc4c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x21cc4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21cc50: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21cc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21cc54: 0x3e00008  jr          $ra
    ctx->pc = 0x21CC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC54u;
        // 0x21cc58: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CC5Cu;
    // 0x21cc5c: 0x0  nop
    ctx->pc = 0x21cc5cu;
    // NOP
}
