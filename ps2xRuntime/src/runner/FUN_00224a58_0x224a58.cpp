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

// Function: FUN_00224a58
// Address: 0x224a58 - 0x224bf0
void FUN_00224a58_0x224a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00224a58_0x224a58");
#endif

    switch (ctx->pc) {
        case 0x224accu: goto label_224acc;
        case 0x224af4u: goto label_224af4;
        case 0x224afcu: goto label_224afc;
        case 0x224b24u: goto label_224b24;
        case 0x224b5cu: goto label_224b5c;
        case 0x224b78u: goto label_224b78;
        case 0x224b98u: goto label_224b98;
        case 0x224ba0u: goto label_224ba0;
        default: break;
    }

    ctx->pc = 0x224a58u;

    // 0x224a58: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x224a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x224a5c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x224a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x224a60: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x224a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x224a64: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x224a64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a68: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x224a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x224a6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x224a6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a70: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x224a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x224a74: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x224a74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a78: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x224a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x224a7c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224a80: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x224a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x224a84: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x224a84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a88: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x224a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x224a8c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x224a8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a90: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x224a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x224a94: 0x24a53ea0  addiu       $a1, $a1, 0x3EA0
    ctx->pc = 0x224a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16032));
    // 0x224a98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x224a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x224a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224aa0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x224aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x224aa4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x224aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x224aa8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x224aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x224aac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x224aacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224ab0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x224ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x224ab4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x224ab4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224ab8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x224ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x224abc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x224abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x224ac0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x224ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x224ac4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224AC4u;
    SET_GPR_U32(ctx, 31, 0x224ACCu);
    ctx->pc = 0x224AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224AC4u;
    // 0x224ac8: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224AC4u, 0x224ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224ACCu;
label_224acc:
    // 0x224acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ad0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x224AD0u;
    {
        const bool branch_taken_0x224ad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224AD0u;
        // 0x224ad4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ad0) {
            ctx->pc = 0x224AF4u;
            goto label_224af4;
        }
    }
    ctx->pc = 0x224AD8u;
    // 0x224ad8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x224ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x224adc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x224ADCu;
    {
        const bool branch_taken_0x224adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x224AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224ADCu;
        // 0x224ae0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224adc) {
            ctx->pc = 0x224AF4u;
            goto label_224af4;
        }
    }
    ctx->pc = 0x224AE4u;
    // 0x224ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x224ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ae8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x224ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224aec: 0xc19ea40  jal         func_67A900
    ctx->pc = 0x224AECu;
    SET_GPR_U32(ctx, 31, 0x224AF4u);
    ctx->pc = 0x224AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224AECu;
    // 0x224af0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A900u, 0x224AECu, 0x224AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224AF4u;
label_224af4:
    // 0x224af4: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x224AF4u;
    SET_GPR_U32(ctx, 31, 0x224AFCu);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x224AF4u, 0x224AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224AFCu;
label_224afc:
    // 0x224afc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224AFCu;
    {
        const bool branch_taken_0x224afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224afc) {
            ctx->pc = 0x224B0Cu;
            goto label_224b0c;
        }
    }
    ctx->pc = 0x224B04u;
    // 0x224b04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x224b04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x224b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224b0c:
    // 0x224b0c: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x224B0Cu;
    {
        const bool branch_taken_0x224b0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x224B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B0Cu;
        // 0x224b10: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b0c) {
            ctx->pc = 0x224BA4u;
            goto label_224ba4;
        }
    }
    ctx->pc = 0x224B14u;
    // 0x224b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b18: 0x24a53ec8  addiu       $a1, $a1, 0x3EC8
    ctx->pc = 0x224b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16072));
    // 0x224b1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224B1Cu;
    SET_GPR_U32(ctx, 31, 0x224B24u);
    ctx->pc = 0x224B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B1Cu;
    // 0x224b20: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224B1Cu, 0x224B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224B24u;
label_224b24:
    // 0x224b24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b28: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x224B28u;
    {
        const bool branch_taken_0x224b28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B28u;
        // 0x224b2c: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b28) {
            ctx->pc = 0x224BA8u;
            goto label_224ba8;
        }
    }
    ctx->pc = 0x224B30u;
    // 0x224b30: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x224b30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x224b34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224b38: 0x24a53ef0  addiu       $a1, $a1, 0x3EF0
    ctx->pc = 0x224b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16112));
    // 0x224b3c: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x224b3cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b40: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x224b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x224b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b48: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x224b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x224b4c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x224b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x224b50: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x224b50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x224b54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224B54u;
    SET_GPR_U32(ctx, 31, 0x224B5Cu);
    ctx->pc = 0x224B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B54u;
    // 0x224b58: 0x27a90028  addiu       $t1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224B54u, 0x224B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224B5Cu;
label_224b5c:
    // 0x224b5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b60: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x224B60u;
    {
        const bool branch_taken_0x224b60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B60u;
        // 0x224b64: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b60) {
            ctx->pc = 0x224BA8u;
            goto label_224ba8;
        }
    }
    ctx->pc = 0x224B68u;
    // 0x224b68: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x224b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x224b6c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x224b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x224b70: 0xc089352  jal         func_224D48
    ctx->pc = 0x224B70u;
    SET_GPR_U32(ctx, 31, 0x224B78u);
    ctx->pc = 0x224B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B70u;
    // 0x224b74: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224D48u, 0x224B70u, 0x224B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224B78u;
label_224b78:
    // 0x224b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b7c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x224B7Cu;
    {
        const bool branch_taken_0x224b7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B7Cu;
        // 0x224b80: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b7c) {
            ctx->pc = 0x224BA8u;
            goto label_224ba8;
        }
    }
    ctx->pc = 0x224B84u;
    // 0x224b84: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x224b84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224b88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x224B88u;
    {
        const bool branch_taken_0x224b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x224B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224B88u;
        // 0x224b8c: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224b88) {
            ctx->pc = 0x224BA8u;
            goto label_224ba8;
        }
    }
    ctx->pc = 0x224B90u;
    // 0x224b90: 0xc0893b4  jal         func_224ED0
    ctx->pc = 0x224B90u;
    SET_GPR_U32(ctx, 31, 0x224B98u);
    ctx->pc = 0x224B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B90u;
    // 0x224b94: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224ED0u, 0x224B90u, 0x224B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224B98u;
label_224b98:
    // 0x224b98: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x224B98u;
    SET_GPR_U32(ctx, 31, 0x224BA0u);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x224B98u, 0x224BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224BA0u;
label_224ba0:
    // 0x224ba0: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x224ba0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_224ba4:
    // 0x224ba4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x224ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_224ba8:
    // 0x224ba8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x224ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224bac: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x224bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x224bb0: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x224bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x224bb4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x224bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x224bb8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x224bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224bbc: 0xaee50000  sw          $a1, 0x0($s7)
    ctx->pc = 0x224bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 5));
    // 0x224bc0: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x224bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
    // 0x224bc4: 0xa2d10000  sb          $s1, 0x0($s6)
    ctx->pc = 0x224bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x224bc8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x224bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x224bcc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x224bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x224bd0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x224bd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x224bd4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x224bd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224bd8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x224bd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x224bdc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x224bdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224be0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x224be0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224be4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x224be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224be8: 0x3e00008  jr          $ra
    ctx->pc = 0x224BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224BE8u;
        // 0x224bec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224BF0u;
}
