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

// Function: FUN_001f9a20
// Address: 0x1f9a20 - 0x1f9c88
void FUN_001f9a20_0x1f9a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f9a20_0x1f9a20");
#endif

    switch (ctx->pc) {
        case 0x1f9a5cu: goto label_1f9a5c;
        case 0x1f9a74u: goto label_1f9a74;
        case 0x1f9aacu: goto label_1f9aac;
        case 0x1f9ad0u: goto label_1f9ad0;
        case 0x1f9ae0u: goto label_1f9ae0;
        case 0x1f9afcu: goto label_1f9afc;
        case 0x1f9b18u: goto label_1f9b18;
        case 0x1f9b2cu: goto label_1f9b2c;
        case 0x1f9b58u: goto label_1f9b58;
        case 0x1f9b70u: goto label_1f9b70;
        case 0x1f9b84u: goto label_1f9b84;
        case 0x1f9b9cu: goto label_1f9b9c;
        case 0x1f9bb0u: goto label_1f9bb0;
        case 0x1f9bc8u: goto label_1f9bc8;
        case 0x1f9be0u: goto label_1f9be0;
        case 0x1f9bf4u: goto label_1f9bf4;
        case 0x1f9c44u: goto label_1f9c44;
        case 0x1f9c5cu: goto label_1f9c5c;
        default: break;
    }

    ctx->pc = 0x1f9a20u;

    // 0x1f9a20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f9a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f9a24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a28: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1f9a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1f9a2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f9a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a30: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1f9a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1f9a34: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f9a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f9a38: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1f9a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1f9a3c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1f9a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1f9a40: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1f9a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1f9a44: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1f9a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1f9a48: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f9a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f9a4c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1f9a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1f9a50: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f9a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f9a54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F9A54u;
    SET_GPR_U32(ctx, 31, 0x1F9A5Cu);
    ctx->pc = 0x1F9A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9A54u;
    // 0x1f9a58: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F9A54u, 0x1F9A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A5Cu;
label_1f9a5c:
    // 0x1f9a5c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f9a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f9a60: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1f9a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1f9a64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f9a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F9A6Cu;
    SET_GPR_U32(ctx, 31, 0x1F9A74u);
    ctx->pc = 0x1F9A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9A6Cu;
    // 0x1f9a70: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F9A6Cu, 0x1F9A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A74u;
label_1f9a74:
    // 0x1f9a74: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f9a78: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1f9a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1f9a7c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9a80: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1f9a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1f9a84: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1f9a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1f9a88: 0x24a52188  addiu       $a1, $a1, 0x2188
    ctx->pc = 0x1f9a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8584));
    // 0x1f9a8c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1f9a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1f9a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a94: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f9a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f9a98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f9a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9a9c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1f9a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1f9aa0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f9aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9AA4u;
    SET_GPR_U32(ctx, 31, 0x1F9AACu);
    ctx->pc = 0x1F9AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9AA4u;
    // 0x1f9aa8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9AA4u, 0x1F9AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AACu;
label_1f9aac:
    // 0x1f9aac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ab0: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1F9AB0u;
    {
        const bool branch_taken_0x1f9ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9AB0u;
        // 0x1f9ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ab0) {
            ctx->pc = 0x1F9C00u;
            goto label_1f9c00;
        }
    }
    ctx->pc = 0x1F9AB8u;
    // 0x1f9ab8: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1f9ab8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x1f9abc: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1f9abcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1f9ac0: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1f9ac0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1f9ac4: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1f9ac4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1f9ac8: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f9ac8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f9acc: 0x0  nop
    ctx->pc = 0x1f9accu;
    // NOP
label_1f9ad0:
    // 0x1f9ad0: 0x26c57330  addiu       $a1, $s6, 0x7330
    ctx->pc = 0x1f9ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 29488));
    // 0x1f9ad4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f9ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9AD8u;
    SET_GPR_U32(ctx, 31, 0x1F9AE0u);
    ctx->pc = 0x1F9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9AD8u;
    // 0x1f9adc: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9AD8u, 0x1F9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AE0u;
label_1f9ae0:
    // 0x1f9ae0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ae4: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1F9AE4u;
    {
        const bool branch_taken_0x1f9ae4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9AE4u;
        // 0x1f9ae8: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ae4) {
            ctx->pc = 0x1F9C00u;
            goto label_1f9c00;
        }
    }
    ctx->pc = 0x1F9AECu;
    // 0x1f9aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9af0: 0x26a51df0  addiu       $a1, $s5, 0x1DF0
    ctx->pc = 0x1f9af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 7664));
    // 0x1f9af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9AF4u;
    SET_GPR_U32(ctx, 31, 0x1F9AFCu);
    ctx->pc = 0x1F9AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9AF4u;
    // 0x1f9af8: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9AF4u, 0x1F9AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AFCu;
label_1f9afc:
    // 0x1f9afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b00: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1F9B00u;
    {
        const bool branch_taken_0x1f9b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B00u;
        // 0x1f9b04: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b00) {
            ctx->pc = 0x1F9C00u;
            goto label_1f9c00;
        }
    }
    ctx->pc = 0x1F9B08u;
    // 0x1f9b08: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1F9B08u;
    {
        const bool branch_taken_0x1f9b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B08u;
        // 0x1f9b0c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b08) {
            ctx->pc = 0x1F9BF8u;
            goto label_1f9bf8;
        }
    }
    ctx->pc = 0x1F9B10u;
    // 0x1f9b10: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x1F9B10u;
    SET_GPR_U32(ctx, 31, 0x1F9B18u);
    ctx->pc = 0x1F9B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B10u;
    // 0x1f9b14: 0x27a50038  addiu       $a1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x1F9B10u, 0x1F9B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B18u;
label_1f9b18:
    // 0x1f9b18: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1f9b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f9b1c: 0x268521d8  addiu       $a1, $s4, 0x21D8
    ctx->pc = 0x1f9b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 8664));
    // 0x1f9b20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f9b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9B24u;
    SET_GPR_U32(ctx, 31, 0x1F9B2Cu);
    ctx->pc = 0x1F9B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B24u;
    // 0x1f9b28: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9B24u, 0x1F9B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B2Cu;
label_1f9b2c:
    // 0x1f9b2c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1F9B2Cu;
    {
        const bool branch_taken_0x1f9b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B2Cu;
        // 0x1f9b30: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b2c) {
            ctx->pc = 0x1F9BE4u;
            goto label_1f9be4;
        }
    }
    ctx->pc = 0x1F9B34u;
    // 0x1f9b34: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1f9b34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9b38: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1f9b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1f9b3c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F9B3Cu;
    {
        const bool branch_taken_0x1f9b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B3Cu;
        // 0x1f9b40: 0x97a50020  lhu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b3c) {
            ctx->pc = 0x1F9B78u;
            goto label_1f9b78;
        }
    }
    ctx->pc = 0x1F9B44u;
    // 0x1f9b44: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1f9b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f9b48: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9B48u;
    {
        const bool branch_taken_0x1f9b48 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B48u;
        // 0x1f9b4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b48) {
            ctx->pc = 0x1F9B60u;
            goto label_1f9b60;
        }
    }
    ctx->pc = 0x1F9B50u;
    // 0x1f9b50: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F9B50u;
    SET_GPR_U32(ctx, 31, 0x1F9B58u);
    ctx->pc = 0x1F9B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B50u;
    // 0x1f9b54: 0x52842  srl         $a1, $a1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F9B50u, 0x1F9B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B58u;
label_1f9b58:
    // 0x1f9b58: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F9B58u;
    {
        const bool branch_taken_0x1f9b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B58u;
        // 0x1f9b5c: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b58) {
            ctx->pc = 0x1F9B88u;
            goto label_1f9b88;
        }
    }
    ctx->pc = 0x1F9B60u;
label_1f9b60:
    // 0x1f9b60: 0x97a40020  lhu         $a0, 0x20($sp)
    ctx->pc = 0x1f9b60u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9b64: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1f9b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b68: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F9B68u;
    SET_GPR_U32(ctx, 31, 0x1F9B70u);
    ctx->pc = 0x1F9B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B68u;
    // 0x1f9b6c: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F9B68u, 0x1F9B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B70u;
label_1f9b70:
    // 0x1f9b70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9B70u;
    {
        const bool branch_taken_0x1f9b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B70u;
        // 0x1f9b74: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b70) {
            ctx->pc = 0x1F9B88u;
            goto label_1f9b88;
        }
    }
    ctx->pc = 0x1F9B78u;
label_1f9b78:
    // 0x1f9b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b7c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F9B7Cu;
    SET_GPR_U32(ctx, 31, 0x1F9B84u);
    ctx->pc = 0x1F9B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B7Cu;
    // 0x1f9b80: 0x52842  srl         $a1, $a1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F9B7Cu, 0x1F9B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B84u;
label_1f9b84:
    // 0x1f9b84: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x1f9b84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
label_1f9b88:
    // 0x1f9b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b8c: 0x26652230  addiu       $a1, $s3, 0x2230
    ctx->pc = 0x1f9b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8752));
    // 0x1f9b90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f9b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9B94u;
    SET_GPR_U32(ctx, 31, 0x1F9B9Cu);
    ctx->pc = 0x1F9B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B94u;
    // 0x1f9b98: 0x27a7003c  addiu       $a3, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9B94u, 0x1F9B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B9Cu;
label_1f9b9c:
    // 0x1f9b9c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F9B9Cu;
    {
        const bool branch_taken_0x1f9b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9B9Cu;
        // 0x1f9ba0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9b9c) {
            ctx->pc = 0x1F9BE4u;
            goto label_1f9be4;
        }
    }
    ctx->pc = 0x1F9BA4u;
    // 0x1f9ba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ba8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F9BA8u;
    SET_GPR_U32(ctx, 31, 0x1F9BB0u);
    ctx->pc = 0x1F9BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9BA8u;
    // 0x1f9bac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F9BA8u, 0x1F9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BB0u;
label_1f9bb0:
    // 0x1f9bb0: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1f9bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9bb4: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x1f9bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f9bb8: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1f9bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1f9bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9bc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9BC0u;
    SET_GPR_U32(ctx, 31, 0x1F9BC8u);
    ctx->pc = 0x1F9BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9BC0u;
    // 0x1f9bc4: 0x26452250  addiu       $a1, $s2, 0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9BC0u, 0x1F9BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BC8u;
label_1f9bc8:
    // 0x1f9bc8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F9BC8u;
    {
        const bool branch_taken_0x1f9bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BC8u;
        // 0x1f9bcc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9bc8) {
            ctx->pc = 0x1F9BE4u;
            goto label_1f9be4;
        }
    }
    ctx->pc = 0x1F9BD0u;
    // 0x1f9bd0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1f9bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9bd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f9bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9bd8: 0xc07e842  jal         func_1FA108
    ctx->pc = 0x1F9BD8u;
    SET_GPR_U32(ctx, 31, 0x1F9BE0u);
    ctx->pc = 0x1F9BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9BD8u;
    // 0x1f9bdc: 0x8fa5003c  lw          $a1, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA108u, 0x1F9BD8u, 0x1F9BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BE0u;
label_1f9be0:
    // 0x1f9be0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1f9be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1f9be4:
    // 0x1f9be4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9BE4u;
    {
        const bool branch_taken_0x1f9be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BE4u;
        // 0x1f9be8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9be4) {
            ctx->pc = 0x1F9BF8u;
            goto label_1f9bf8;
        }
    }
    ctx->pc = 0x1F9BECu;
    // 0x1f9bec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F9BECu;
    SET_GPR_U32(ctx, 31, 0x1F9BF4u);
    ctx->pc = 0x1F9BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9BECu;
    // 0x1f9bf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F9BECu, 0x1F9BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9BF4u;
label_1f9bf4:
    // 0x1f9bf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f9bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9bf8:
    // 0x1f9bf8: 0x1200ffb5  beqz        $s0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1F9BF8u;
    {
        const bool branch_taken_0x1f9bf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9BF8u;
        // 0x1f9bfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9bf8) {
            ctx->pc = 0x1F9AD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f9ad0;
        }
    }
    ctx->pc = 0x1F9C00u;
label_1f9c00:
    // 0x1f9c00: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F9C00u;
    {
        const bool branch_taken_0x1f9c00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C00u;
        // 0x1f9c04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c00) {
            ctx->pc = 0x1F9C24u;
            goto label_1f9c24;
        }
    }
    ctx->pc = 0x1F9C08u;
    // 0x1f9c08: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f9c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f9c0c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9C0Cu;
    {
        const bool branch_taken_0x1f9c0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C0Cu;
        // 0x1f9c10: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c0c) {
            ctx->pc = 0x1F9C24u;
            goto label_1f9c24;
        }
    }
    ctx->pc = 0x1F9C14u;
    // 0x1f9c14: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9C14u;
    {
        const bool branch_taken_0x1f9c14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F9C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C14u;
        // 0x1f9c18: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c14) {
            ctx->pc = 0x1F9C24u;
            goto label_1f9c24;
        }
    }
    ctx->pc = 0x1F9C1Cu;
    // 0x1f9c1c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9C1Cu;
    {
        const bool branch_taken_0x1f9c1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F9C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C1Cu;
        // 0x1f9c20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c1c) {
            ctx->pc = 0x1F9C2Cu;
            goto label_1f9c2c;
        }
    }
    ctx->pc = 0x1F9C24u;
label_1f9c24:
    // 0x1f9c24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9c28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9c2c:
    // 0x1f9c2c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9C2Cu;
    {
        const bool branch_taken_0x1f9c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C2Cu;
        // 0x1f9c30: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c2c) {
            ctx->pc = 0x1F9C4Cu;
            goto label_1f9c4c;
        }
    }
    ctx->pc = 0x1F9C34u;
    // 0x1f9c34: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F9C34u;
    {
        const bool branch_taken_0x1f9c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C34u;
        // 0x1f9c38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c34) {
            ctx->pc = 0x1F9C5Cu;
            goto label_1f9c5c;
        }
    }
    ctx->pc = 0x1F9C3Cu;
    // 0x1f9c3c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F9C3Cu;
    SET_GPR_U32(ctx, 31, 0x1F9C44u);
    ctx->pc = 0x1F9C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9C3Cu;
    // 0x1f9c40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F9C3Cu, 0x1F9C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C44u;
label_1f9c44:
    // 0x1f9c44: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9C44u;
    {
        const bool branch_taken_0x1f9c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C44u;
        // 0x1f9c48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c44) {
            ctx->pc = 0x1F9C5Cu;
            goto label_1f9c5c;
        }
    }
    ctx->pc = 0x1F9C4Cu;
label_1f9c4c:
    // 0x1f9c4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9C4Cu;
    {
        const bool branch_taken_0x1f9c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C4Cu;
        // 0x1f9c50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9c4c) {
            ctx->pc = 0x1F9C60u;
            goto label_1f9c60;
        }
    }
    ctx->pc = 0x1F9C54u;
    // 0x1f9c54: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F9C54u;
    SET_GPR_U32(ctx, 31, 0x1F9C5Cu);
    ctx->pc = 0x1F9C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9C54u;
    // 0x1f9c58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F9C54u, 0x1F9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C5Cu;
label_1f9c5c:
    // 0x1f9c5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f9c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f9c60:
    // 0x1f9c60: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1f9c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f9c64: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1f9c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f9c68: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1f9c68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f9c6c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1f9c6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f9c70: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1f9c70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f9c74: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f9c74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f9c78: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1f9c78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f9c7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f9c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f9c80: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9C80u;
        // 0x1f9c84: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9C88u;
}
