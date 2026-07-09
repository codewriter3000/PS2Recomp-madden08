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

// Function: sub_00667A68
// Address: 0x667a68 - 0x667cd0
void sub_00667A68_0x667a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00667A68_0x667a68");
#endif

    switch (ctx->pc) {
        case 0x667ac4u: goto label_667ac4;
        case 0x667adcu: goto label_667adc;
        case 0x667b10u: goto label_667b10;
        case 0x667b4cu: goto label_667b4c;
        case 0x667b90u: goto label_667b90;
        case 0x667ba0u: goto label_667ba0;
        case 0x667be4u: goto label_667be4;
        case 0x667c48u: goto label_667c48;
        default: break;
    }

    ctx->pc = 0x667a68u;

    // 0x667a68: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x667a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x667a6c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x667a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x667a70: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x667a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x667a74: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x667a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x667a78: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x667a78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a7c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x667a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x667a80: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x667a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a84: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x667a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x667a88: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x667a88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a8c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x667a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x667a90: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x667a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x667a94: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x667a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x667a98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x667a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667a9c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x667a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x667aa0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x667aa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667aa4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x667aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x667aa8: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x667aa8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x667aac: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x667aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x667ab0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x667ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ab4: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x667ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x667ab8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x667ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x667abc: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x667ABCu;
    SET_GPR_U32(ctx, 31, 0x667AC4u);
    ctx->pc = 0x667AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667ABCu;
    // 0x667ac0: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x667ABCu, 0x667AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667AC4u;
label_667ac4:
    // 0x667ac4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x667ac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667ac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x667AC8u;
    {
        const bool branch_taken_0x667ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667AC8u;
        // 0x667acc: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667ac8) {
            ctx->pc = 0x667AECu;
            goto label_667aec;
        }
    }
    ctx->pc = 0x667AD0u;
    // 0x667ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x667ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ad4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x667AD4u;
    SET_GPR_U32(ctx, 31, 0x667ADCu);
    ctx->pc = 0x667AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667AD4u;
    // 0x667ad8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x667AD4u, 0x667ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667ADCu;
label_667adc:
    // 0x667adc: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x667adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x667ae0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ae4: 0x2431826  xor         $v1, $s2, $v1
    ctx->pc = 0x667ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 3));
    // 0x667ae8: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x667ae8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_667aec:
    // 0x667aec: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667AECu;
    {
        const bool branch_taken_0x667aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x667AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667AECu;
        // 0x667af0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667aec) {
            ctx->pc = 0x667AFCu;
            goto label_667afc;
        }
    }
    ctx->pc = 0x667AF4u;
    // 0x667af4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x667AF4u;
    {
        const bool branch_taken_0x667af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667AF4u;
        // 0x667af8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667af4) {
            ctx->pc = 0x667C8Cu;
            goto label_667c8c;
        }
    }
    ctx->pc = 0x667AFCu;
label_667afc:
    // 0x667afc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x667afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b00: 0x24a53300  addiu       $a1, $a1, 0x3300
    ctx->pc = 0x667b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13056));
    // 0x667b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667B08u;
    SET_GPR_U32(ctx, 31, 0x667B10u);
    ctx->pc = 0x667B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667B08u;
    // 0x667b0c: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667B08u, 0x667B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667B10u;
label_667b10:
    // 0x667b10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b14: 0x16200061  bnez        $s1, . + 4 + (0x61 << 2)
    ctx->pc = 0x667B14u;
    {
        const bool branch_taken_0x667b14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x667B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667B14u;
        // 0x667b18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667b14) {
            ctx->pc = 0x667C9Cu;
            goto label_667c9c;
        }
    }
    ctx->pc = 0x667B1Cu;
    // 0x667b1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x667b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x667b20: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x667b20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x667b24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x667b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x667b28: 0x24a53338  addiu       $a1, $a1, 0x3338
    ctx->pc = 0x667b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13112));
    // 0x667b2c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x667b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x667b30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x667b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b34: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x667b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x667b38: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x667b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x667b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x667b40: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x667b40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x667b44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667B44u;
    SET_GPR_U32(ctx, 31, 0x667B4Cu);
    ctx->pc = 0x667B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667B44u;
    // 0x667b48: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667B44u, 0x667B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667B4Cu;
label_667b4c:
    // 0x667b4c: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x667b4cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667b50: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x667b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x667b54: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x667b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x667b58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b5c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x667b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b60: 0x65182b  sltu        $v1, $v1, $a1
    ctx->pc = 0x667b60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x667b64: 0xc3200a  movz        $a0, $a2, $v1
    ctx->pc = 0x667b64u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
    // 0x667b68: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x667b68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x667b6c: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x667B6Cu;
    {
        const bool branch_taken_0x667b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x667B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667B6Cu;
        // 0x667b70: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667b6c) {
            ctx->pc = 0x667BD0u;
            goto label_667bd0;
        }
    }
    ctx->pc = 0x667B74u;
    // 0x667b74: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x667B74u;
    {
        const bool branch_taken_0x667b74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x667B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667B74u;
        // 0x667b78: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667b74) {
            ctx->pc = 0x667BD4u;
            goto label_667bd4;
        }
    }
    ctx->pc = 0x667B7Cu;
    // 0x667b7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x667b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b80: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x667b80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x667b84: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x667b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x667b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b8c: 0x0  nop
    ctx->pc = 0x667b8cu;
    // NOP
label_667b90:
    // 0x667b90: 0x26a53390  addiu       $a1, $s5, 0x3390
    ctx->pc = 0x667b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13200));
    // 0x667b94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x667b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667B98u;
    SET_GPR_U32(ctx, 31, 0x667BA0u);
    ctx->pc = 0x667B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667B98u;
    // 0x667b9c: 0x27a7003c  addiu       $a3, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667B98u, 0x667BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667BA0u;
label_667ba0:
    // 0x667ba0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x667ba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ba4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x667BA4u;
    {
        const bool branch_taken_0x667ba4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x667BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667BA4u;
        // 0x667ba8: 0x272102b  sltu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x667ba4) {
            ctx->pc = 0x667BC0u;
            goto label_667bc0;
        }
    }
    ctx->pc = 0x667BACu;
    // 0x667bac: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x667bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x667bb0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x667bb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x667bb4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x667bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x667bb8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x667bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x667bbc: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x667bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_667bc0:
    // 0x667bc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x667BC0u;
    {
        const bool branch_taken_0x667bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667BC0u;
        // 0x667bc4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667bc0) {
            ctx->pc = 0x667BD4u;
            goto label_667bd4;
        }
    }
    ctx->pc = 0x667BC8u;
    // 0x667bc8: 0x1220fff1  beqz        $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x667BC8u;
    {
        const bool branch_taken_0x667bc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x667BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667BC8u;
        // 0x667bcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667bc8) {
            ctx->pc = 0x667B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_667b90;
        }
    }
    ctx->pc = 0x667BD0u;
label_667bd0:
    // 0x667bd0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x667bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_667bd4:
    // 0x667bd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667BD4u;
    {
        const bool branch_taken_0x667bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x667bd4) {
            ctx->pc = 0x667BE4u;
            goto label_667be4;
        }
    }
    ctx->pc = 0x667BDCu;
    // 0x667bdc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x667BDCu;
    SET_GPR_U32(ctx, 31, 0x667BE4u);
    ctx->pc = 0x667BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667BDCu;
    // 0x667be0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x667BDCu, 0x667BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667BE4u;
label_667be4:
    // 0x667be4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x667BE4u;
    {
        const bool branch_taken_0x667be4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x667BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667BE4u;
        // 0x667be8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667be4) {
            ctx->pc = 0x667C04u;
            goto label_667c04;
        }
    }
    ctx->pc = 0x667BECu;
    // 0x667bec: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667BECu;
    {
        const bool branch_taken_0x667bec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x667BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667BECu;
        // 0x667bf0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667bec) {
            ctx->pc = 0x667C04u;
            goto label_667c04;
        }
    }
    ctx->pc = 0x667BF4u;
    // 0x667bf4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667BF4u;
    {
        const bool branch_taken_0x667bf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x667BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667BF4u;
        // 0x667bf8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667bf4) {
            ctx->pc = 0x667C04u;
            goto label_667c04;
        }
    }
    ctx->pc = 0x667BFCu;
    // 0x667bfc: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x667BFCu;
    {
        const bool branch_taken_0x667bfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x667bfc) {
            ctx->pc = 0x667C08u;
            goto label_667c08;
        }
    }
    ctx->pc = 0x667C04u;
label_667c04:
    // 0x667c04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x667c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_667c08:
    // 0x667c08: 0x16200024  bnez        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x667C08u;
    {
        const bool branch_taken_0x667c08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x667C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667C08u;
        // 0x667c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667c08) {
            ctx->pc = 0x667C9Cu;
            goto label_667c9c;
        }
    }
    ctx->pc = 0x667C10u;
    // 0x667c10: 0x2665ffff  addiu       $a1, $s3, -0x1
    ctx->pc = 0x667c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x667c14: 0x4a00014  bltz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x667C14u;
    {
        const bool branch_taken_0x667c14 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x667C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667C14u;
        // 0x667c18: 0x27a30020  addiu       $v1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667c14) {
            ctx->pc = 0x667C68u;
            goto label_667c68;
        }
    }
    ctx->pc = 0x667C1Cu;
    // 0x667c1c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x667c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x667c20: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x667c20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667c24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x667c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x667c28: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x667c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x667c2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x667c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x667c30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x667c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667c34: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x667c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x667c38: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x667C38u;
    {
        const bool branch_taken_0x667c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x667c38) {
            ctx->pc = 0x667C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667C38u;
            // 0x667c3c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667C68u;
            goto label_667c68;
        }
    }
    ctx->pc = 0x667C40u;
    // 0x667c40: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x667c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x667c44: 0x0  nop
    ctx->pc = 0x667c44u;
    // NOP
label_667c48:
    // 0x667c48: 0x4a00007  bltz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x667C48u;
    {
        const bool branch_taken_0x667c48 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x667C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667C48u;
        // 0x667c4c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667c48) {
            ctx->pc = 0x667C68u;
            goto label_667c68;
        }
    }
    ctx->pc = 0x667C50u;
    // 0x667c50: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x667c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x667c54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x667c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x667c58: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x667c58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x667c5c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x667C5Cu;
    {
        const bool branch_taken_0x667c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x667c5c) {
            ctx->pc = 0x667C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667C5Cu;
            // 0x667c60: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_667c48;
        }
    }
    ctx->pc = 0x667C64u;
    // 0x667c64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x667c64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_667c68:
    // 0x667c68: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x667C68u;
    {
        const bool branch_taken_0x667c68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x667C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667C68u;
        // 0x667c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667c68) {
            ctx->pc = 0x667C9Cu;
            goto label_667c9c;
        }
    }
    ctx->pc = 0x667C70u;
    // 0x667c70: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x667c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x667c74: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667C74u;
    {
        const bool branch_taken_0x667c74 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x667C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667C74u;
        // 0x667c78: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667c74) {
            ctx->pc = 0x667C8Cu;
            goto label_667c8c;
        }
    }
    ctx->pc = 0x667C7Cu;
    // 0x667c7c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x667c7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x667c80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x667c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x667c84: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x667c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x667c88: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x667c88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_667c8c:
    // 0x667c8c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x667C8Cu;
    {
        const bool branch_taken_0x667c8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x667C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667C8Cu;
        // 0x667c90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667c8c) {
            ctx->pc = 0x667C9Cu;
            goto label_667c9c;
        }
    }
    ctx->pc = 0x667C94u;
    // 0x667c94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x667C94u;
    {
        const bool branch_taken_0x667c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667C94u;
        // 0x667c98: 0xaed40000  sw          $s4, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667c94) {
            ctx->pc = 0x667CA0u;
            goto label_667ca0;
        }
    }
    ctx->pc = 0x667C9Cu;
label_667c9c:
    // 0x667c9c: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x667c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_667ca0:
    // 0x667ca0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x667ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ca4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x667ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x667ca8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x667ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x667cac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x667cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x667cb0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x667cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x667cb4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x667cb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x667cb8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x667cb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x667cbc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x667cbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x667cc0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x667cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x667cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x667CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667CC4u;
        // 0x667cc8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667CCCu;
    // 0x667ccc: 0x0  nop
    ctx->pc = 0x667cccu;
    // NOP
}
