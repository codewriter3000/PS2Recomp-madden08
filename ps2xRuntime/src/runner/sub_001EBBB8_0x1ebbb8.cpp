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

// Function: sub_001EBBB8
// Address: 0x1ebbb8 - 0x1ebe68
void sub_001EBBB8_0x1ebbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBBB8_0x1ebbb8");
#endif

    switch (ctx->pc) {
        case 0x1ebc00u: goto label_1ebc00;
        case 0x1ebc1cu: goto label_1ebc1c;
        case 0x1ebc44u: goto label_1ebc44;
        case 0x1ebc68u: goto label_1ebc68;
        case 0x1ebc78u: goto label_1ebc78;
        case 0x1ebc94u: goto label_1ebc94;
        case 0x1ebca8u: goto label_1ebca8;
        case 0x1ebcc0u: goto label_1ebcc0;
        case 0x1ebd24u: goto label_1ebd24;
        case 0x1ebd3cu: goto label_1ebd3c;
        case 0x1ebd80u: goto label_1ebd80;
        case 0x1ebda4u: goto label_1ebda4;
        case 0x1ebdc0u: goto label_1ebdc0;
        case 0x1ebe10u: goto label_1ebe10;
        case 0x1ebe2cu: goto label_1ebe2c;
        default: break;
    }

    ctx->pc = 0x1ebbb8u;

    // 0x1ebbb8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ebbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1ebbbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ebbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebbc0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1ebbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1ebbc4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ebbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ebbc8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ebbc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebbcc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1ebbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1ebbd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ebbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebbd4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1ebbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1ebbd8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1ebbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1ebbdc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1ebbdcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1ebbe0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1ebbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1ebbe4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1ebbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1ebbe8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1ebbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1ebbec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ebbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ebbf0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1ebbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1ebbf4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ebbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ebbf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EBBF8u;
    SET_GPR_U32(ctx, 31, 0x1EBC00u);
    ctx->pc = 0x1EBBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBBF8u;
    // 0x1ebbfc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EBBF8u, 0x1EBC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC00u;
label_1ebc00:
    // 0x1ebc00: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1ebc00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebc04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ebc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ebc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc0c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ebc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ebc10: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1ebc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1ebc14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EBC14u;
    SET_GPR_U32(ctx, 31, 0x1EBC1Cu);
    ctx->pc = 0x1EBC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC14u;
    // 0x1ebc18: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EBC14u, 0x1EBC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC1Cu;
label_1ebc1c:
    // 0x1ebc1c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ebc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ebc20: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1ebc20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1ebc24: 0x24a5d988  addiu       $a1, $a1, -0x2678
    ctx->pc = 0x1ebc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957448));
    // 0x1ebc28: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1ebc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1ebc2c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1ebc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1ebc30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc34: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1ebc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1ebc38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ebc38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBC3Cu;
    SET_GPR_U32(ctx, 31, 0x1EBC44u);
    ctx->pc = 0x1EBC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC3Cu;
    // 0x1ebc40: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBC3Cu, 0x1EBC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC44u;
label_1ebc44:
    // 0x1ebc44: 0x14400075  bnez        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x1EBC44u;
    {
        const bool branch_taken_0x1ebc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC44u;
        // 0x1ebc48: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebc44) {
            ctx->pc = 0x1EBE1Cu;
            goto label_1ebe1c;
        }
    }
    ctx->pc = 0x1EBC4Cu;
    // 0x1ebc4c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x1ebc4cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x1ebc50: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1ebc50u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1ebc54: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x1ebc54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x1ebc58: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1ebc58u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1ebc5c: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1ebc5cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1ebc60: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x1ebc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x1ebc64: 0x0  nop
    ctx->pc = 0x1ebc64u;
    // NOP
label_1ebc68:
    // 0x1ebc68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc6c: 0x24455d50  addiu       $a1, $v0, 0x5D50
    ctx->pc = 0x1ebc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23888));
    // 0x1ebc70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBC70u;
    SET_GPR_U32(ctx, 31, 0x1EBC78u);
    ctx->pc = 0x1EBC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC70u;
    // 0x1ebc74: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBC70u, 0x1EBC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC78u;
label_1ebc78:
    // 0x1ebc78: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1EBC78u;
    {
        const bool branch_taken_0x1ebc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC78u;
        // 0x1ebc7c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebc78) {
            ctx->pc = 0x1EBE18u;
            goto label_1ebe18;
        }
    }
    ctx->pc = 0x1EBC80u;
    // 0x1ebc80: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1ebc80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ebc84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc88: 0x2445d9c8  addiu       $a1, $v0, -0x2638
    ctx->pc = 0x1ebc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957512));
    // 0x1ebc8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBC8Cu;
    SET_GPR_U32(ctx, 31, 0x1EBC94u);
    ctx->pc = 0x1EBC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC8Cu;
    // 0x1ebc90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBC8Cu, 0x1EBC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC94u;
label_1ebc94:
    // 0x1ebc94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ebc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc98: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EBC98u;
    {
        const bool branch_taken_0x1ebc98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC98u;
        // 0x1ebc9c: 0x3c120013  lui         $s2, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebc98) {
            ctx->pc = 0x1EBCE0u;
            goto label_1ebce0;
        }
    }
    ctx->pc = 0x1EBCA0u;
    // 0x1ebca0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1ebca0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ebca4: 0x0  nop
    ctx->pc = 0x1ebca4u;
    // NOP
label_1ebca8:
    // 0x1ebca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebcac: 0x2645da08  addiu       $a1, $s2, -0x25F8
    ctx->pc = 0x1ebcacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957576));
    // 0x1ebcb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ebcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebcb4: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1ebcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1ebcb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBCB8u;
    SET_GPR_U32(ctx, 31, 0x1EBCC0u);
    ctx->pc = 0x1EBCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBCB8u;
    // 0x1ebcbc: 0x27a80048  addiu       $t0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBCB8u, 0x1EBCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCC0u;
label_1ebcc0:
    // 0x1ebcc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ebcc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebcc4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBCC4u;
    {
        const bool branch_taken_0x1ebcc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCC4u;
        // 0x1ebcc8: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebcc4) {
            ctx->pc = 0x1EBCE0u;
            goto label_1ebce0;
        }
    }
    ctx->pc = 0x1EBCCCu;
    // 0x1ebccc: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1ebcccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1ebcd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ebcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ebcd4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1ebcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1ebcd8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1EBCD8u;
    {
        const bool branch_taken_0x1ebcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCD8u;
        // 0x1ebcdc: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebcd8) {
            ctx->pc = 0x1EBCA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ebca8;
        }
    }
    ctx->pc = 0x1EBCE0u;
label_1ebce0:
    // 0x1ebce0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBCE0u;
    {
        const bool branch_taken_0x1ebce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCE0u;
        // 0x1ebce4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebce0) {
            ctx->pc = 0x1EBD04u;
            goto label_1ebd04;
        }
    }
    ctx->pc = 0x1EBCE8u;
    // 0x1ebce8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ebce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ebcec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBCECu;
    {
        const bool branch_taken_0x1ebcec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EBCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCECu;
        // 0x1ebcf0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebcec) {
            ctx->pc = 0x1EBD04u;
            goto label_1ebd04;
        }
    }
    ctx->pc = 0x1EBCF4u;
    // 0x1ebcf4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBCF4u;
    {
        const bool branch_taken_0x1ebcf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EBCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCF4u;
        // 0x1ebcf8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebcf4) {
            ctx->pc = 0x1EBD04u;
            goto label_1ebd04;
        }
    }
    ctx->pc = 0x1EBCFCu;
    // 0x1ebcfc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBCFCu;
    {
        const bool branch_taken_0x1ebcfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCFCu;
        // 0x1ebd00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebcfc) {
            ctx->pc = 0x1EBD0Cu;
            goto label_1ebd0c;
        }
    }
    ctx->pc = 0x1EBD04u;
label_1ebd04:
    // 0x1ebd04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ebd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebd08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ebd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ebd0c:
    // 0x1ebd0c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EBD0Cu;
    {
        const bool branch_taken_0x1ebd0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD0Cu;
        // 0x1ebd10: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd0c) {
            ctx->pc = 0x1EBD2Cu;
            goto label_1ebd2c;
        }
    }
    ctx->pc = 0x1EBD14u;
    // 0x1ebd14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EBD14u;
    {
        const bool branch_taken_0x1ebd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD14u;
        // 0x1ebd18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd14) {
            ctx->pc = 0x1EBD3Cu;
            goto label_1ebd3c;
        }
    }
    ctx->pc = 0x1EBD1Cu;
    // 0x1ebd1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EBD1Cu;
    SET_GPR_U32(ctx, 31, 0x1EBD24u);
    ctx->pc = 0x1EBD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD1Cu;
    // 0x1ebd20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EBD1Cu, 0x1EBD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD24u;
label_1ebd24:
    // 0x1ebd24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBD24u;
    {
        const bool branch_taken_0x1ebd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD24u;
        // 0x1ebd28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd24) {
            ctx->pc = 0x1EBD3Cu;
            goto label_1ebd3c;
        }
    }
    ctx->pc = 0x1EBD2Cu;
label_1ebd2c:
    // 0x1ebd2c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EBD2Cu;
    {
        const bool branch_taken_0x1ebd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebd2c) {
            ctx->pc = 0x1EBD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EBD2Cu;
            // 0x1ebd30: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EBD40u;
            goto label_1ebd40;
        }
    }
    ctx->pc = 0x1EBD34u;
    // 0x1ebd34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EBD34u;
    SET_GPR_U32(ctx, 31, 0x1EBD3Cu);
    ctx->pc = 0x1EBD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD34u;
    // 0x1ebd38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EBD34u, 0x1EBD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD3Cu;
label_1ebd3c:
    // 0x1ebd3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ebd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1ebd40:
    // 0x1ebd40: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ebd40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ebd44: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x1ebd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x1ebd48: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1EBD48u;
    {
        const bool branch_taken_0x1ebd48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD48u;
        // 0x1ebd4c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd48) {
            ctx->pc = 0x1EBE18u;
            goto label_1ebe18;
        }
    }
    ctx->pc = 0x1EBD50u;
    // 0x1ebd50: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1ebd50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ebd54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebd58: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1ebd58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ebd5c: 0x27c5da38  addiu       $a1, $fp, -0x25C8
    ctx->pc = 0x1ebd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957624));
    // 0x1ebd60: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1ebd60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ebd64: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1ebd64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebd68: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1ebd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1ebd6c: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1ebd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ebd70: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1ebd70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1ebd74: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1ebd74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ebd78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBD78u;
    SET_GPR_U32(ctx, 31, 0x1EBD80u);
    ctx->pc = 0x1EBD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD78u;
    // 0x1ebd7c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBD78u, 0x1EBD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD80u;
label_1ebd80:
    // 0x1ebd80: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EBD80u;
    {
        const bool branch_taken_0x1ebd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD80u;
        // 0x1ebd84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd80) {
            ctx->pc = 0x1EBE18u;
            goto label_1ebe18;
        }
    }
    ctx->pc = 0x1EBD88u;
    // 0x1ebd88: 0x8faa0040  lw          $t2, 0x40($sp)
    ctx->pc = 0x1ebd88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ebd8c: 0x26e5da78  addiu       $a1, $s7, -0x2588
    ctx->pc = 0x1ebd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957688));
    // 0x1ebd90: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1ebd90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ebd94: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1ebd94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ebd98: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x1ebd98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ebd9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBD9Cu;
    SET_GPR_U32(ctx, 31, 0x1EBDA4u);
    ctx->pc = 0x1EBDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD9Cu;
    // 0x1ebda0: 0x27a9003c  addiu       $t1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBD9Cu, 0x1EBDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDA4u;
label_1ebda4:
    // 0x1ebda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ebda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebda8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EBDA8u;
    {
        const bool branch_taken_0x1ebda8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBDA8u;
        // 0x1ebdac: 0x27a30030  addiu       $v1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebda8) {
            ctx->pc = 0x1EBE18u;
            goto label_1ebe18;
        }
    }
    ctx->pc = 0x1EBDB0u;
    // 0x1ebdb0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1ebdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebdb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ebdb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebdb8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ebdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ebdbc: 0x0  nop
    ctx->pc = 0x1ebdbcu;
    // NOP
label_1ebdc0:
    // 0x1ebdc0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ebdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ebdc4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EBDC4u;
    {
        const bool branch_taken_0x1ebdc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebdc4) {
            ctx->pc = 0x1EBDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EBDC4u;
            // 0x1ebdc8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EBDD8u;
            goto label_1ebdd8;
        }
    }
    ctx->pc = 0x1EBDCCu;
    // 0x1ebdcc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ebdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ebdd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ebdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ebdd4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1ebdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1ebdd8:
    // 0x1ebdd8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ebdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ebddc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1ebddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1ebde0: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x1ebde0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ebde4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1EBDE4u;
    {
        const bool branch_taken_0x1ebde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBDE4u;
        // 0x1ebde8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebde4) {
            ctx->pc = 0x1EBDC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ebdc0;
        }
    }
    ctx->pc = 0x1EBDECu;
    // 0x1ebdec: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EBDECu;
    {
        const bool branch_taken_0x1ebdec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBDECu;
        // 0x1ebdf0: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebdec) {
            ctx->pc = 0x1EBE18u;
            goto label_1ebe18;
        }
    }
    ctx->pc = 0x1EBDF4u;
    // 0x1ebdf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebdf8: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x1ebdf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ebdfc: 0x26c5dae8  addiu       $a1, $s6, -0x2518
    ctx->pc = 0x1ebdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957800));
    // 0x1ebe00: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1ebe00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ebe04: 0x8fa9003c  lw          $t1, 0x3C($sp)
    ctx->pc = 0x1ebe04u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ebe08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBE08u;
    SET_GPR_U32(ctx, 31, 0x1EBE10u);
    ctx->pc = 0x1EBE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE08u;
    // 0x1ebe0c: 0x8faa0040  lw          $t2, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBE08u, 0x1EBE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE10u;
label_1ebe10:
    // 0x1ebe10: 0x1040ff95  beqz        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x1EBE10u;
    {
        const bool branch_taken_0x1ebe10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBE10u;
        // 0x1ebe14: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebe10) {
            ctx->pc = 0x1EBC68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ebc68;
        }
    }
    ctx->pc = 0x1EBE18u;
label_1ebe18:
    // 0x1ebe18: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ebe18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ebe1c:
    // 0x1ebe1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EBE1Cu;
    {
        const bool branch_taken_0x1ebe1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBE1Cu;
        // 0x1ebe20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebe1c) {
            ctx->pc = 0x1EBE30u;
            goto label_1ebe30;
        }
    }
    ctx->pc = 0x1EBE24u;
    // 0x1ebe24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EBE24u;
    SET_GPR_U32(ctx, 31, 0x1EBE2Cu);
    ctx->pc = 0x1EBE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE24u;
    // 0x1ebe28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EBE24u, 0x1EBE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE2Cu;
label_1ebe2c:
    // 0x1ebe2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ebe2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ebe30:
    // 0x1ebe30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ebe30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe34: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1ebe34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ebe38: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1ebe38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ebe3c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1ebe3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ebe40: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1ebe40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ebe44: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1ebe44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ebe48: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1ebe48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ebe4c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1ebe4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ebe50: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ebe50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ebe54: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1ebe54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ebe58: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ebe58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ebe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBE5Cu;
        // 0x1ebe60: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBE64u;
    // 0x1ebe64: 0x0  nop
    ctx->pc = 0x1ebe64u;
    // NOP
}
