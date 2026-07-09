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

// Function: sub_001F8A38
// Address: 0x1f8a38 - 0x1f8df8
void sub_001F8A38_0x1f8a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8A38_0x1f8a38");
#endif

    switch (ctx->pc) {
        case 0x1f8a80u: goto label_1f8a80;
        case 0x1f8ab8u: goto label_1f8ab8;
        case 0x1f8ad4u: goto label_1f8ad4;
        case 0x1f8af4u: goto label_1f8af4;
        case 0x1f8b18u: goto label_1f8b18;
        case 0x1f8b34u: goto label_1f8b34;
        case 0x1f8b40u: goto label_1f8b40;
        case 0x1f8b54u: goto label_1f8b54;
        case 0x1f8bb0u: goto label_1f8bb0;
        case 0x1f8bc8u: goto label_1f8bc8;
        case 0x1f8be8u: goto label_1f8be8;
        case 0x1f8bf4u: goto label_1f8bf4;
        case 0x1f8c28u: goto label_1f8c28;
        case 0x1f8c30u: goto label_1f8c30;
        case 0x1f8c38u: goto label_1f8c38;
        case 0x1f8c50u: goto label_1f8c50;
        case 0x1f8c68u: goto label_1f8c68;
        case 0x1f8c90u: goto label_1f8c90;
        case 0x1f8c98u: goto label_1f8c98;
        case 0x1f8cc8u: goto label_1f8cc8;
        case 0x1f8cd0u: goto label_1f8cd0;
        case 0x1f8cf8u: goto label_1f8cf8;
        case 0x1f8d20u: goto label_1f8d20;
        case 0x1f8d30u: goto label_1f8d30;
        case 0x1f8d38u: goto label_1f8d38;
        case 0x1f8d54u: goto label_1f8d54;
        case 0x1f8d78u: goto label_1f8d78;
        case 0x1f8d90u: goto label_1f8d90;
        case 0x1f8dacu: goto label_1f8dac;
        case 0x1f8dc0u: goto label_1f8dc0;
        default: break;
    }

    ctx->pc = 0x1f8a38u;

    // 0x1f8a38: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1f8a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1f8a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f8a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8a40: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1f8a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1f8a44: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f8a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f8a48: 0x309e00ff  andi        $fp, $a0, 0xFF
    ctx->pc = 0x1f8a48u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f8a4c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1f8a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1f8a50: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1f8a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1f8a54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f8a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8a58: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1f8a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1f8a5c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1f8a5cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8a60: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1f8a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1f8a64: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1f8a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1f8a68: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1f8a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1f8a6c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1f8a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1f8a70: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f8a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f8a74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f8a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f8a78: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F8A78u;
    SET_GPR_U32(ctx, 31, 0x1F8A80u);
    ctx->pc = 0x1F8A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8A78u;
    // 0x1f8a7c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F8A78u, 0x1F8A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8A80u;
label_1f8a80:
    // 0x1f8a80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f8a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f8a84: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1f8a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f8a88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f8a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f8a8c: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x1f8a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x1f8a90: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f8a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f8a94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8a98: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1f8a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1f8a9c: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x1f8a9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x1f8aa0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f8aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f8aa4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f8aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f8aa8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f8aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f8aac: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1f8aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1f8ab0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F8AB0u;
    SET_GPR_U32(ctx, 31, 0x1F8AB8u);
    ctx->pc = 0x1F8AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8AB0u;
    // 0x1f8ab4: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F8AB0u, 0x1F8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AB8u;
label_1f8ab8:
    // 0x1f8ab8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8AB8u;
    {
        const bool branch_taken_0x1f8ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8AB8u;
        // 0x1f8abc: 0x3c054153  lui         $a1, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ab8) {
            ctx->pc = 0x1F8AD4u;
            goto label_1f8ad4;
        }
    }
    ctx->pc = 0x1F8AC0u;
    // 0x1f8ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f8ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ac8: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x1f8ac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x1f8acc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F8ACCu;
    SET_GPR_U32(ctx, 31, 0x1F8AD4u);
    ctx->pc = 0x1F8AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8ACCu;
    // 0x1f8ad0: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F8ACCu, 0x1F8AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AD4u;
label_1f8ad4:
    // 0x1f8ad4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f8ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f8ad8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f8ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f8adc: 0x24a51d48  addiu       $a1, $a1, 0x1D48
    ctx->pc = 0x1f8adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7496));
    // 0x1f8ae0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f8ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ae4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f8ae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ae8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1f8ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8aec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8AECu;
    SET_GPR_U32(ctx, 31, 0x1F8AF4u);
    ctx->pc = 0x1F8AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8AECu;
    // 0x1f8af0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8AECu, 0x1F8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8AF4u;
label_1f8af4:
    // 0x1f8af4: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x1f8af4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8af8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F8AF8u;
    {
        const bool branch_taken_0x1f8af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8AF8u;
        // 0x1f8afc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8af8) {
            ctx->pc = 0x1F8B6Cu;
            goto label_1f8b6c;
        }
    }
    ctx->pc = 0x1F8B00u;
    // 0x1f8b00: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1f8b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1f8b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1f8b08: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1f8b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1f8b0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f8b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b10: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1F8B10u;
    SET_GPR_U32(ctx, 31, 0x1F8B18u);
    ctx->pc = 0x1F8B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B10u;
    // 0x1f8b14: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1F8B10u, 0x1F8B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B18u;
label_1f8b18:
    // 0x1f8b18: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1f8b18u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8b1c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f8b1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b20: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1f8b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f8b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b28: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1f8b28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1f8b2c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1F8B2Cu;
    SET_GPR_U32(ctx, 31, 0x1F8B34u);
    ctx->pc = 0x1F8B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B2Cu;
    // 0x1f8b30: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1F8B2Cu, 0x1F8B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B34u;
label_1f8b34:
    // 0x1f8b34: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F8B34u;
    {
        const bool branch_taken_0x1f8b34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B34u;
        // 0x1f8b38: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b34) {
            ctx->pc = 0x1F8B6Cu;
            goto label_1f8b6c;
        }
    }
    ctx->pc = 0x1F8B3Cu;
    // 0x1f8b3c: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x1f8b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1f8b40:
    // 0x1f8b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b44: 0x26457330  addiu       $a1, $s2, 0x7330
    ctx->pc = 0x1f8b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29488));
    // 0x1f8b48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f8b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8B4Cu;
    SET_GPR_U32(ctx, 31, 0x1F8B54u);
    ctx->pc = 0x1F8B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8B4Cu;
    // 0x1f8b50: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8B4Cu, 0x1F8B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8B54u;
label_1f8b54:
    // 0x1f8b54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f8b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8b58: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8B58u;
    {
        const bool branch_taken_0x1f8b58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B58u;
        // 0x1f8b5c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b58) {
            ctx->pc = 0x1F8B6Cu;
            goto label_1f8b6c;
        }
    }
    ctx->pc = 0x1F8B60u;
    // 0x1f8b60: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1f8b60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1f8b64: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F8B64u;
    {
        const bool branch_taken_0x1f8b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B64u;
        // 0x1f8b68: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b64) {
            ctx->pc = 0x1F8B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f8b40;
        }
    }
    ctx->pc = 0x1F8B6Cu;
label_1f8b6c:
    // 0x1f8b6c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8B6Cu;
    {
        const bool branch_taken_0x1f8b6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B6Cu;
        // 0x1f8b70: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b6c) {
            ctx->pc = 0x1F8B90u;
            goto label_1f8b90;
        }
    }
    ctx->pc = 0x1F8B74u;
    // 0x1f8b74: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f8b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f8b78: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8B78u;
    {
        const bool branch_taken_0x1f8b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F8B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B78u;
        // 0x1f8b7c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b78) {
            ctx->pc = 0x1F8B90u;
            goto label_1f8b90;
        }
    }
    ctx->pc = 0x1F8B80u;
    // 0x1f8b80: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8B80u;
    {
        const bool branch_taken_0x1f8b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B80u;
        // 0x1f8b84: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b80) {
            ctx->pc = 0x1F8B90u;
            goto label_1f8b90;
        }
    }
    ctx->pc = 0x1F8B88u;
    // 0x1f8b88: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8B88u;
    {
        const bool branch_taken_0x1f8b88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B88u;
        // 0x1f8b8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b88) {
            ctx->pc = 0x1F8B98u;
            goto label_1f8b98;
        }
    }
    ctx->pc = 0x1F8B90u;
label_1f8b90:
    // 0x1f8b90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f8b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f8b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8b98:
    // 0x1f8b98: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F8B98u;
    {
        const bool branch_taken_0x1f8b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8B98u;
        // 0x1f8b9c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8b98) {
            ctx->pc = 0x1F8BB8u;
            goto label_1f8bb8;
        }
    }
    ctx->pc = 0x1F8BA0u;
    // 0x1f8ba0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F8BA0u;
    {
        const bool branch_taken_0x1f8ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BA0u;
        // 0x1f8ba4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ba0) {
            ctx->pc = 0x1F8BC8u;
            goto label_1f8bc8;
        }
    }
    ctx->pc = 0x1F8BA8u;
    // 0x1f8ba8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F8BA8u;
    SET_GPR_U32(ctx, 31, 0x1F8BB0u);
    ctx->pc = 0x1F8BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BA8u;
    // 0x1f8bac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F8BA8u, 0x1F8BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BB0u;
label_1f8bb0:
    // 0x1f8bb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8BB0u;
    {
        const bool branch_taken_0x1f8bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BB0u;
        // 0x1f8bb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8bb0) {
            ctx->pc = 0x1F8BC8u;
            goto label_1f8bc8;
        }
    }
    ctx->pc = 0x1F8BB8u;
label_1f8bb8:
    // 0x1f8bb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8BB8u;
    {
        const bool branch_taken_0x1f8bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8bb8) {
            ctx->pc = 0x1F8BC8u;
            goto label_1f8bc8;
        }
    }
    ctx->pc = 0x1F8BC0u;
    // 0x1f8bc0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F8BC0u;
    SET_GPR_U32(ctx, 31, 0x1F8BC8u);
    ctx->pc = 0x1F8BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BC0u;
    // 0x1f8bc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F8BC0u, 0x1F8BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BC8u;
label_1f8bc8:
    // 0x1f8bc8: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F8BC8u;
    {
        const bool branch_taken_0x1f8bc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BC8u;
        // 0x1f8bcc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8bc8) {
            ctx->pc = 0x1F8C28u;
            goto label_1f8c28;
        }
    }
    ctx->pc = 0x1F8BD0u;
    // 0x1f8bd0: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1f8bd0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8bd4: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x1f8bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f8bd8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F8BD8u;
    {
        const bool branch_taken_0x1f8bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8BD8u;
        // 0x1f8bdc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8bd8) {
            ctx->pc = 0x1F8C28u;
            goto label_1f8c28;
        }
    }
    ctx->pc = 0x1F8BE0u;
    // 0x1f8be0: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x1f8be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8be4: 0x0  nop
    ctx->pc = 0x1f8be4u;
    // NOP
label_1f8be8:
    // 0x1f8be8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8bec: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F8BECu;
    SET_GPR_U32(ctx, 31, 0x1F8BF4u);
    ctx->pc = 0x1F8BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8BECu;
    // 0x1f8bf0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F8BECu, 0x1F8BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8BF4u;
label_1f8bf4:
    // 0x1f8bf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f8bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f8bf8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1f8bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1f8bfc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1f8bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8c00: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1f8c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1f8c04: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f8c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f8c08: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1f8c08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1f8c0c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1f8c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8c10: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f8c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1f8c14: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1f8c14u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8c18: 0x245102b  sltu        $v0, $s2, $a1
    ctx->pc = 0x1f8c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f8c1c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1F8C1Cu;
    {
        const bool branch_taken_0x1f8c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C1Cu;
        // 0x1f8c20: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c1c) {
            ctx->pc = 0x1F8BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f8be8;
        }
    }
    ctx->pc = 0x1F8C24u;
    // 0x1f8c24: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f8c24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f8c28:
    // 0x1f8c28: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f8c28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c2c: 0x0  nop
    ctx->pc = 0x1f8c2cu;
    // NOP
label_1f8c30:
    // 0x1f8c30: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8C30u;
    SET_GPR_U32(ctx, 31, 0x1F8C38u);
    ctx->pc = 0x1F8C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C30u;
    // 0x1f8c34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8C30u, 0x1F8C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C38u;
label_1f8c38:
    // 0x1f8c38: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x1f8c38u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f8c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c40: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1F8C40u;
    {
        const bool branch_taken_0x1f8c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C40u;
        // 0x1f8c44: 0x26750001  addiu       $s5, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c40) {
            ctx->pc = 0x1F8D4Cu;
            goto label_1f8d4c;
        }
    }
    ctx->pc = 0x1F8C48u;
    // 0x1f8c48: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1f8c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1f8c4c: 0x0  nop
    ctx->pc = 0x1f8c4cu;
    // NOP
label_1f8c50:
    // 0x1f8c50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f8c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c54: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1f8c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1f8c58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1f8c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8c5c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1f8c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c60: 0xc07e442  jal         func_1F9108
    ctx->pc = 0x1F8C60u;
    SET_GPR_U32(ctx, 31, 0x1F8C68u);
    ctx->pc = 0x1F8C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C60u;
    // 0x1f8c64: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9108u, 0x1F8C60u, 0x1F8C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C68u;
label_1f8c68:
    // 0x1f8c68: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1F8C68u;
    {
        const bool branch_taken_0x1f8c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C68u;
        // 0x1f8c6c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c68) {
            ctx->pc = 0x1F8D14u;
            goto label_1f8d14;
        }
    }
    ctx->pc = 0x1F8C70u;
    // 0x1f8c70: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f8c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c74: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1f8c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f8c78: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1f8c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f8c7c: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1f8c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f8c80: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1f8c80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c84: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1f8c84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8c88: 0xc07ce7c  jal         func_1F39F0
    ctx->pc = 0x1F8C88u;
    SET_GPR_U32(ctx, 31, 0x1F8C90u);
    ctx->pc = 0x1F8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C88u;
    // 0x1f8c8c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F39F0u, 0x1F8C88u, 0x1F8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C90u;
label_1f8c90:
    // 0x1f8c90: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8C90u;
    SET_GPR_U32(ctx, 31, 0x1F8C98u);
    ctx->pc = 0x1F8C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8C90u;
    // 0x1f8c94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8C90u, 0x1F8C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8C98u;
label_1f8c98:
    // 0x1f8c98: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F8C98u;
    {
        const bool branch_taken_0x1f8c98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8C98u;
        // 0x1f8c9c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8c98) {
            ctx->pc = 0x1F8D3Cu;
            goto label_1f8d3c;
        }
    }
    ctx->pc = 0x1F8CA0u;
    // 0x1f8ca0: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f8ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f8ca4: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x1f8ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f8ca8: 0x10910009  beq         $a0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F8CA8u;
    {
        const bool branch_taken_0x1f8ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x1F8CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CA8u;
        // 0x1f8cac: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ca8) {
            ctx->pc = 0x1F8CD0u;
            goto label_1f8cd0;
        }
    }
    ctx->pc = 0x1F8CB0u;
    // 0x1f8cb0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1f8cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8cb4: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1f8cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f8cb8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1f8cb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8cbc: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1f8cbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f8cc0: 0xc07cd50  jal         func_1F3540
    ctx->pc = 0x1F8CC0u;
    SET_GPR_U32(ctx, 31, 0x1F8CC8u);
    ctx->pc = 0x1F8CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CC0u;
    // 0x1f8cc4: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3540u, 0x1F8CC0u, 0x1F8CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CC8u;
label_1f8cc8:
    // 0x1f8cc8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8CC8u;
    SET_GPR_U32(ctx, 31, 0x1F8CD0u);
    ctx->pc = 0x1F8CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CC8u;
    // 0x1f8ccc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8CC8u, 0x1F8CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CD0u;
label_1f8cd0:
    // 0x1f8cd0: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F8CD0u;
    {
        const bool branch_taken_0x1f8cd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CD0u;
        // 0x1f8cd4: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8cd0) {
            ctx->pc = 0x1F8D3Cu;
            goto label_1f8d3c;
        }
    }
    ctx->pc = 0x1F8CD8u;
    // 0x1f8cd8: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f8cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f8cdc: 0x10910008  beq         $a0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8CDCu;
    {
        const bool branch_taken_0x1f8cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x1F8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8CDCu;
        // 0x1f8ce0: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8cdc) {
            ctx->pc = 0x1F8D00u;
            goto label_1f8d00;
        }
    }
    ctx->pc = 0x1F8CE4u;
    // 0x1f8ce4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1f8ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ce8: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1f8ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f8cec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1f8cecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8cf0: 0xc07cde4  jal         func_1F3790
    ctx->pc = 0x1F8CF0u;
    SET_GPR_U32(ctx, 31, 0x1F8CF8u);
    ctx->pc = 0x1F8CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8CF0u;
    // 0x1f8cf4: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3790u, 0x1F8CF0u, 0x1F8CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8CF8u;
label_1f8cf8:
    // 0x1f8cf8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1F8CF8u;
    {
        const bool branch_taken_0x1f8cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8cf8) {
            ctx->pc = 0x1F8CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8CF8u;
            // 0x1f8cfc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8D38u;
            goto label_1f8d38;
        }
    }
    ctx->pc = 0x1F8D00u;
label_1f8d00:
    // 0x1f8d00: 0x1680000e  bnez        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x1F8D00u;
    {
        const bool branch_taken_0x1f8d00 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D00u;
        // 0x1f8d04: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d00) {
            ctx->pc = 0x1F8D3Cu;
            goto label_1f8d3c;
        }
    }
    ctx->pc = 0x1F8D08u;
    // 0x1f8d08: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1f8d08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f8d0c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F8D0Cu;
    {
        const bool branch_taken_0x1f8d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D0Cu;
        // 0x1f8d10: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d0c) {
            ctx->pc = 0x1F8D3Cu;
            goto label_1f8d3c;
        }
    }
    ctx->pc = 0x1F8D14u;
label_1f8d14:
    // 0x1f8d14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f8d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8d18: 0xc07e008  jal         func_1F8020
    ctx->pc = 0x1F8D18u;
    SET_GPR_U32(ctx, 31, 0x1F8D20u);
    ctx->pc = 0x1F8D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D18u;
    // 0x1f8d1c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8020u, 0x1F8D18u, 0x1F8D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D20u;
label_1f8d20:
    // 0x1f8d20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8D20u;
    {
        const bool branch_taken_0x1f8d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D20u;
        // 0x1f8d24: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d20) {
            ctx->pc = 0x1F8D38u;
            goto label_1f8d38;
        }
    }
    ctx->pc = 0x1F8D28u;
    // 0x1f8d28: 0xc07cd94  jal         func_1F3650
    ctx->pc = 0x1F8D28u;
    SET_GPR_U32(ctx, 31, 0x1F8D30u);
    ctx->pc = 0x1F8D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D28u;
    // 0x1f8d2c: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3650u, 0x1F8D28u, 0x1F8D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D30u;
label_1f8d30:
    // 0x1f8d30: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8D30u;
    SET_GPR_U32(ctx, 31, 0x1F8D38u);
    ctx->pc = 0x1F8D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D30u;
    // 0x1f8d34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8D30u, 0x1F8D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D38u;
label_1f8d38:
    // 0x1f8d38: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1f8d38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_1f8d3c:
    // 0x1f8d3c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f8d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f8d40: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1f8d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f8d44: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1F8D44u;
    {
        const bool branch_taken_0x1f8d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D44u;
        // 0x1f8d48: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d44) {
            ctx->pc = 0x1F8C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f8c50;
        }
    }
    ctx->pc = 0x1F8D4Cu;
label_1f8d4c:
    // 0x1f8d4c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8D4Cu;
    SET_GPR_U32(ctx, 31, 0x1F8D54u);
    ctx->pc = 0x1F8D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D4Cu;
    // 0x1f8d50: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8D4Cu, 0x1F8D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D54u;
label_1f8d54:
    // 0x1f8d54: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x1f8d54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1f8d58: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1F8D58u;
    {
        const bool branch_taken_0x1f8d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d58) {
            ctx->pc = 0x1F8C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f8c30;
        }
    }
    ctx->pc = 0x1F8D60u;
    // 0x1f8d60: 0x56c0ffb1  bnel        $s6, $zero, . + 4 + (-0x4F << 2)
    ctx->pc = 0x1F8D60u;
    {
        const bool branch_taken_0x1f8d60 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8d60) {
            ctx->pc = 0x1F8D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8D60u;
            // 0x1f8d64: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f8c28;
        }
    }
    ctx->pc = 0x1F8D68u;
    // 0x1f8d68: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8D68u;
    {
        const bool branch_taken_0x1f8d68 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D68u;
        // 0x1f8d6c: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d68) {
            ctx->pc = 0x1F8D7Cu;
            goto label_1f8d7c;
        }
    }
    ctx->pc = 0x1F8D70u;
    // 0x1f8d70: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1F8D70u;
    SET_GPR_U32(ctx, 31, 0x1F8D78u);
    ctx->pc = 0x1F8D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D70u;
    // 0x1f8d74: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1F8D70u, 0x1F8D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D78u;
label_1f8d78:
    // 0x1f8d78: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f8d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1f8d7c:
    // 0x1f8d7c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F8D7Cu;
    {
        const bool branch_taken_0x1f8d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D7Cu;
        // 0x1f8d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d7c) {
            ctx->pc = 0x1F8DC0u;
            goto label_1f8dc0;
        }
    }
    ctx->pc = 0x1F8D84u;
    // 0x1f8d84: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x1f8d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x1f8d88: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F8D88u;
    SET_GPR_U32(ctx, 31, 0x1F8D90u);
    ctx->pc = 0x1F8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8D88u;
    // 0x1f8d8c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F8D88u, 0x1F8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8D90u;
label_1f8d90:
    // 0x1f8d90: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F8D90u;
    {
        const bool branch_taken_0x1f8d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D90u;
        // 0x1f8d94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d90) {
            ctx->pc = 0x1F8DC4u;
            goto label_1f8dc4;
        }
    }
    ctx->pc = 0x1F8D98u;
    // 0x1f8d98: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8D98u;
    {
        const bool branch_taken_0x1f8d98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8D98u;
        // 0x1f8d9c: 0x3c054153  lui         $a1, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8d98) {
            ctx->pc = 0x1F8DB4u;
            goto label_1f8db4;
        }
    }
    ctx->pc = 0x1F8DA0u;
    // 0x1f8da0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8da4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F8DA4u;
    SET_GPR_U32(ctx, 31, 0x1F8DACu);
    ctx->pc = 0x1F8DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DA4u;
    // 0x1f8da8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F8DA4u, 0x1F8DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DACu;
label_1f8dac:
    // 0x1f8dac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8DACu;
    {
        const bool branch_taken_0x1f8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8DACu;
        // 0x1f8db0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8dac) {
            ctx->pc = 0x1F8DC0u;
            goto label_1f8dc0;
        }
    }
    ctx->pc = 0x1F8DB4u;
label_1f8db4:
    // 0x1f8db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8db8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F8DB8u;
    SET_GPR_U32(ctx, 31, 0x1F8DC0u);
    ctx->pc = 0x1F8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8DB8u;
    // 0x1f8dbc: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F8DB8u, 0x1F8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8DC0u;
label_1f8dc0:
    // 0x1f8dc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f8dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f8dc4:
    // 0x1f8dc4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1f8dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f8dc8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1f8dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f8dcc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1f8dccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f8dd0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1f8dd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f8dd4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1f8dd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f8dd8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1f8dd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f8ddc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f8ddcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f8de0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1f8de0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f8de4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1f8de4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f8de8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f8de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8dec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8DECu;
        // 0x1f8df0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8DF4u;
    // 0x1f8df4: 0x0  nop
    ctx->pc = 0x1f8df4u;
    // NOP
}
