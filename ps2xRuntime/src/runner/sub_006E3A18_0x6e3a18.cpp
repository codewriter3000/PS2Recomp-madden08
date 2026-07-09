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

// Function: sub_006E3A18
// Address: 0x6e3a18 - 0x6e3be0
void sub_006E3A18_0x6e3a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3A18_0x6e3a18");
#endif

    switch (ctx->pc) {
        case 0x6e3aa0u: goto label_6e3aa0;
        case 0x6e3ac0u: goto label_6e3ac0;
        case 0x6e3b30u: goto label_6e3b30;
        case 0x6e3b44u: goto label_6e3b44;
        case 0x6e3b6cu: goto label_6e3b6c;
        case 0x6e3bacu: goto label_6e3bac;
        default: break;
    }

    ctx->pc = 0x6e3a18u;

    // 0x6e3a18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6e3a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6e3a1c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6e3a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6e3a20: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6e3a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6e3a24: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x6e3a24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6e3a28: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6e3a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6e3a2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e3a2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3a30: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6e3a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6e3a34: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6e3a34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3a38: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6e3a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6e3a3c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x6e3a3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3a40: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6e3a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6e3a44: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6e3a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6e3a48: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6e3a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6e3a4c: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x6E3A4Cu;
    {
        const bool branch_taken_0x6e3a4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3A4Cu;
        // 0x6e3a50: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3a4c) {
            ctx->pc = 0x6E3A58u;
            goto label_6e3a58;
        }
    }
    ctx->pc = 0x6E3A54u;
    // 0x6e3a54: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x6e3a54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_6e3a58:
    // 0x6e3a58: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e3a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e3a5c: 0x12220053  beq         $s1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x6E3A5Cu;
    {
        const bool branch_taken_0x6e3a5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3A5Cu;
        // 0x6e3a60: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3a5c) {
            ctx->pc = 0x6E3BACu;
            goto label_6e3bac;
        }
    }
    ctx->pc = 0x6E3A64u;
    // 0x6e3a64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e3a68: 0x12220050  beq         $s1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x6E3A68u;
    {
        const bool branch_taken_0x6e3a68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3A68u;
        // 0x6e3a6c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3a68) {
            ctx->pc = 0x6E3BACu;
            goto label_6e3bac;
        }
    }
    ctx->pc = 0x6E3A70u;
    // 0x6e3a70: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3a74: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6e3a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6e3a78: 0x24a5db40  addiu       $a1, $a1, -0x24C0
    ctx->pc = 0x6e3a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
    // 0x6e3a7c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6e3a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6e3a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3a84: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x6e3a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x6e3a88: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6e3a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e3a8c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x6e3a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x6e3a90: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x6e3a90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6e3a94: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x6e3a94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6e3a98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3A98u;
    SET_GPR_U32(ctx, 31, 0x6E3AA0u);
    ctx->pc = 0x6E3A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3A98u;
    // 0x6e3a9c: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3A98u, 0x6E3AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3AA0u;
label_6e3aa0:
    // 0x6e3aa0: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6E3AA0u;
    {
        const bool branch_taken_0x6e3aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3AA0u;
        // 0x6e3aa4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3aa0) {
            ctx->pc = 0x6E3BB0u;
            goto label_6e3bb0;
        }
    }
    ctx->pc = 0x6E3AA8u;
    // 0x6e3aa8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ab0: 0x24a5db98  addiu       $a1, $a1, -0x2468
    ctx->pc = 0x6e3ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957976));
    // 0x6e3ab4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6e3ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6e3ab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3AB8u;
    SET_GPR_U32(ctx, 31, 0x6E3AC0u);
    ctx->pc = 0x6E3ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3AB8u;
    // 0x6e3abc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3AB8u, 0x6E3AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3AC0u;
label_6e3ac0:
    // 0x6e3ac0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6e3ac0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ac4: 0x16a0003a  bnez        $s5, . + 4 + (0x3A << 2)
    ctx->pc = 0x6E3AC4u;
    {
        const bool branch_taken_0x6e3ac4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E3AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3AC4u;
        // 0x6e3ac8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3ac4) {
            ctx->pc = 0x6E3BB0u;
            goto label_6e3bb0;
        }
    }
    ctx->pc = 0x6E3ACCu;
    // 0x6e3acc: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6E3ACCu;
    {
        const bool branch_taken_0x6e3acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3ACCu;
        // 0x6e3ad0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3acc) {
            ctx->pc = 0x6E3B90u;
            goto label_6e3b90;
        }
    }
    ctx->pc = 0x6E3AD4u;
    // 0x6e3ad4: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x6e3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x6e3ad8: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x6e3ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x6e3adc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3ADCu;
    {
        const bool branch_taken_0x6e3adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e3adc) {
            ctx->pc = 0x6E3AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E3ADCu;
            // 0x6e3ae0: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E3AFCu;
            goto label_6e3afc;
        }
    }
    ctx->pc = 0x6E3AE4u;
    // 0x6e3ae4: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x6e3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6e3ae8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E3AE8u;
    {
        const bool branch_taken_0x6e3ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3AE8u;
        // 0x6e3aec: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3ae8) {
            ctx->pc = 0x6E3AF8u;
            goto label_6e3af8;
        }
    }
    ctx->pc = 0x6E3AF0u;
    // 0x6e3af0: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6E3AF0u;
    {
        const bool branch_taken_0x6e3af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e3af0) {
            ctx->pc = 0x6E3B90u;
            goto label_6e3b90;
        }
    }
    ctx->pc = 0x6E3AF8u;
label_6e3af8:
    // 0x6e3af8: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x6e3af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_6e3afc:
    // 0x6e3afc: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x6e3afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6e3b00: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6e3b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3b04: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6e3b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6e3b08: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6e3b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6e3b0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E3B0Cu;
    {
        const bool branch_taken_0x6e3b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B0Cu;
        // 0x6e3b10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b0c) {
            ctx->pc = 0x6E3B1Cu;
            goto label_6e3b1c;
        }
    }
    ctx->pc = 0x6E3B14u;
    // 0x6e3b14: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6e3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6e3b18: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6e3b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_6e3b1c:
    // 0x6e3b1c: 0x2414004c  addiu       $s4, $zero, 0x4C
    ctx->pc = 0x6e3b1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6e3b20: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x6e3b20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e3b24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E3B24u;
    {
        const bool branch_taken_0x6e3b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B24u;
        // 0x6e3b28: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b24) {
            ctx->pc = 0x6E3B48u;
            goto label_6e3b48;
        }
    }
    ctx->pc = 0x6E3B2Cu;
    // 0x6e3b2c: 0x0  nop
    ctx->pc = 0x6e3b2cu;
    // NOP
label_6e3b30:
    // 0x6e3b30: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E3B30u;
    {
        const bool branch_taken_0x6e3b30 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6E3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B30u;
        // 0x6e3b34: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b30) {
            ctx->pc = 0x6E3B40u;
            goto label_6e3b40;
        }
    }
    ctx->pc = 0x6E3B38u;
    // 0x6e3b38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E3B38u;
    {
        const bool branch_taken_0x6e3b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B38u;
        // 0x6e3b3c: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b38) {
            ctx->pc = 0x6E3B44u;
            goto label_6e3b44;
        }
    }
    ctx->pc = 0x6E3B40u;
label_6e3b40:
    // 0x6e3b40: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6e3b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_6e3b44:
    // 0x6e3b44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e3b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6e3b48:
    // 0x6e3b48: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6e3b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3b4c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6e3b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6e3b50: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E3B50u;
    {
        const bool branch_taken_0x6e3b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B50u;
        // 0x6e3b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b50) {
            ctx->pc = 0x6E3B90u;
            goto label_6e3b90;
        }
    }
    ctx->pc = 0x6E3B58u;
    // 0x6e3b58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e3b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3b5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e3b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3b60: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6e3b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3b64: 0xc1b8ef8  jal         func_6E3BE0
    ctx->pc = 0x6E3B64u;
    SET_GPR_U32(ctx, 31, 0x6E3B6Cu);
    ctx->pc = 0x6E3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3B64u;
    // 0x6e3b68: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3BE0u, 0x6E3B64u, 0x6E3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3B6Cu;
label_6e3b6c:
    // 0x6e3b6c: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6E3B6Cu;
    {
        const bool branch_taken_0x6e3b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B6Cu;
        // 0x6e3b70: 0x83a20000  lb          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b6c) {
            ctx->pc = 0x6E3B44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e3b44;
        }
    }
    ctx->pc = 0x6E3B74u;
    // 0x6e3b74: 0x1454ffee  bne         $v0, $s4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6E3B74u;
    {
        const bool branch_taken_0x6e3b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x6E3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B74u;
        // 0x6e3b78: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b74) {
            ctx->pc = 0x6E3B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e3b30;
        }
    }
    ctx->pc = 0x6E3B7Cu;
    // 0x6e3b7c: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E3B7Cu;
    {
        const bool branch_taken_0x6e3b7c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6E3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B7Cu;
        // 0x6e3b80: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b7c) {
            ctx->pc = 0x6E3B8Cu;
            goto label_6e3b8c;
        }
    }
    ctx->pc = 0x6E3B84u;
    // 0x6e3b84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E3B84u;
    {
        const bool branch_taken_0x6e3b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B84u;
        // 0x6e3b88: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b84) {
            ctx->pc = 0x6E3B90u;
            goto label_6e3b90;
        }
    }
    ctx->pc = 0x6E3B8Cu;
label_6e3b8c:
    // 0x6e3b8c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6e3b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_6e3b90:
    // 0x6e3b90: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3B90u;
    {
        const bool branch_taken_0x6e3b90 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B90u;
        // 0x6e3b94: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b90) {
            ctx->pc = 0x6E3BB0u;
            goto label_6e3bb0;
        }
    }
    ctx->pc = 0x6E3B98u;
    // 0x6e3b98: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E3B98u;
    {
        const bool branch_taken_0x6e3b98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3B98u;
        // 0x6e3b9c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3b98) {
            ctx->pc = 0x6E3BB0u;
            goto label_6e3bb0;
        }
    }
    ctx->pc = 0x6E3BA0u;
    // 0x6e3ba0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e3ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ba4: 0xc1b8724  jal         func_6E1C90
    ctx->pc = 0x6E3BA4u;
    SET_GPR_U32(ctx, 31, 0x6E3BACu);
    ctx->pc = 0x6E3BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3BA4u;
    // 0x6e3ba8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1C90u, 0x6E3BA4u, 0x6E3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3BACu;
label_6e3bac:
    // 0x6e3bac: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6e3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6e3bb0:
    // 0x6e3bb0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6e3bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6e3bb4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6e3bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6e3bb8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6e3bb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e3bbc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6e3bbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e3bc0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6e3bc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e3bc4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6e3bc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e3bc8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6e3bc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e3bcc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6e3bccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e3bd0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6e3bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e3bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3BD4u;
        // 0x6e3bd8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3BDCu;
    // 0x6e3bdc: 0x0  nop
    ctx->pc = 0x6e3bdcu;
    // NOP
}
