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

// Function: sub_0064B820
// Address: 0x64b820 - 0x64bbc8
void sub_0064B820_0x64b820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064B820_0x64b820");
#endif

    switch (ctx->pc) {
        case 0x64b854u: goto label_64b854;
        case 0x64b86cu: goto label_64b86c;
        case 0x64b888u: goto label_64b888;
        case 0x64b8a0u: goto label_64b8a0;
        case 0x64b8e4u: goto label_64b8e4;
        case 0x64b908u: goto label_64b908;
        case 0x64b934u: goto label_64b934;
        case 0x64b948u: goto label_64b948;
        case 0x64b96cu: goto label_64b96c;
        case 0x64b9d0u: goto label_64b9d0;
        case 0x64ba6cu: goto label_64ba6c;
        case 0x64ba8cu: goto label_64ba8c;
        case 0x64babcu: goto label_64babc;
        case 0x64baf0u: goto label_64baf0;
        case 0x64bb20u: goto label_64bb20;
        case 0x64bb70u: goto label_64bb70;
        case 0x64bb88u: goto label_64bb88;
        case 0x64bb90u: goto label_64bb90;
        default: break;
    }

    ctx->pc = 0x64b820u;

    // 0x64b820: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x64b820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x64b824: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x64b824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x64b828: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x64b828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x64b82c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x64b82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x64b830: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x64b830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x64b834: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x64b834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x64b838: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x64b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x64b83c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x64b83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x64b840: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x64b840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x64b844: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x64b844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x64b848: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x64b848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x64b84c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x64B84Cu;
    SET_GPR_U32(ctx, 31, 0x64B854u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x64B84Cu, 0x64B854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B854u;
label_64b854:
    // 0x64b854: 0x28040  sll         $s0, $v0, 1
    ctx->pc = 0x64b854u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x64b858: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x64b858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x64b85c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64b85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b860: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x64b860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x64b864: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x64B864u;
    SET_GPR_U32(ctx, 31, 0x64B86Cu);
    ctx->pc = 0x64B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B864u;
    // 0x64b868: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x64B864u, 0x64B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B86Cu;
label_64b86c:
    // 0x64b86c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x64b86cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b870: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x64b870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x64b874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64b874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b878: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x64b878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b87c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x64b87cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x64b880: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64B880u;
    SET_GPR_U32(ctx, 31, 0x64B888u);
    ctx->pc = 0x64B884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B880u;
    // 0x64b884: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64B880u, 0x64B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B888u;
label_64b888:
    // 0x64b888: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64b888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64b88c: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x64b88cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x64b890: 0x24a52b10  addiu       $a1, $a1, 0x2B10
    ctx->pc = 0x64b890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11024));
    // 0x64b894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B898u;
    SET_GPR_U32(ctx, 31, 0x64B8A0u);
    ctx->pc = 0x64B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B898u;
    // 0x64b89c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B898u, 0x64B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B8A0u;
label_64b8a0:
    // 0x64b8a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64b8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b8a4: 0x160000b8  bnez        $s0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x64B8A4u;
    {
        const bool branch_taken_0x64b8a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B8A4u;
        // 0x64b8a8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b8a4) {
            ctx->pc = 0x64BB88u;
            goto label_64bb88;
        }
    }
    ctx->pc = 0x64B8ACu;
    // 0x64b8ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64b8b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64b8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64b8b4: 0x24a56840  addiu       $a1, $a1, 0x6840
    ctx->pc = 0x64b8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26688));
    // 0x64b8b8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x64b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x64b8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b8c0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x64b8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x64b8c4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x64b8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x64b8c8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x64b8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x64b8cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x64b8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b8d0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x64b8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x64b8d4: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x64b8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x64b8d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64b8d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b8dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B8DCu;
    SET_GPR_U32(ctx, 31, 0x64B8E4u);
    ctx->pc = 0x64B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B8DCu;
    // 0x64b8e0: 0x240a000a  addiu       $t2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B8DCu, 0x64B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B8E4u;
label_64b8e4:
    // 0x64b8e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64b8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b8e8: 0x16000090  bnez        $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x64B8E8u;
    {
        const bool branch_taken_0x64b8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B8E8u;
        // 0x64b8ec: 0x27a2004c  addiu       $v0, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b8e8) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64B8F0u;
    // 0x64b8f0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x64b8f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64b8f4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x64b8f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64b8f8: 0x3c1e008c  lui         $fp, 0x8C
    ctx->pc = 0x64b8f8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
    // 0x64b8fc: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x64b8fcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x64b900: 0x3c16008c  lui         $s6, 0x8C
    ctx->pc = 0x64b900u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)140 << 16));
    // 0x64b904: 0x0  nop
    ctx->pc = 0x64b904u;
    // NOP
label_64b908:
    // 0x64b908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b90c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64b90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64b910: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x64b910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x64b914: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x64b914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x64b918: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x64b918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x64b91c: 0x244568b8  addiu       $a1, $v0, 0x68B8
    ctx->pc = 0x64b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 26808));
    // 0x64b920: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x64b920u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x64b924: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x64b924u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x64b928: 0x27aa0044  addiu       $t2, $sp, 0x44
    ctx->pc = 0x64b928u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x64b92c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B92Cu;
    SET_GPR_U32(ctx, 31, 0x64B934u);
    ctx->pc = 0x64B930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B92Cu;
    // 0x64b930: 0x27ab0048  addiu       $t3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B92Cu, 0x64B934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B934u;
label_64b934:
    // 0x64b934: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64b934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b938: 0x1600007c  bnez        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x64B938u;
    {
        const bool branch_taken_0x64b938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B938u;
        // 0x64b93c: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b938) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64B940u;
    // 0x64b940: 0xc19471a  jal         func_651C68
    ctx->pc = 0x64B940u;
    SET_GPR_U32(ctx, 31, 0x64B948u);
    ctx->pc = 0x64B944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B940u;
    // 0x64b944: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x64B940u, 0x64B948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B948u;
label_64b948:
    // 0x64b948: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x64b948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x64b94c: 0x538821  addu        $s1, $v0, $s3
    ctx->pc = 0x64b94cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x64b950: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x64b950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64b954: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64B954u;
    {
        const bool branch_taken_0x64b954 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x64B958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B954u;
        // 0x64b958: 0x8fa70038  lw          $a3, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b954) {
            ctx->pc = 0x64B97Cu;
            goto label_64b97c;
        }
    }
    ctx->pc = 0x64B95Cu;
    // 0x64b95c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b960: 0x27c56930  addiu       $a1, $fp, 0x6930
    ctx->pc = 0x64b960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 26928));
    // 0x64b964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B964u;
    SET_GPR_U32(ctx, 31, 0x64B96Cu);
    ctx->pc = 0x64B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B964u;
    // 0x64b968: 0x27a60032  addiu       $a2, $sp, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B964u, 0x64B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B96Cu;
label_64b96c:
    // 0x64b96c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64b96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b970: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x64B970u;
    {
        const bool branch_taken_0x64b970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B970u;
        // 0x64b974: 0x97a20032  lhu         $v0, 0x32($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b970) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64B978u;
    // 0x64b978: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x64b978u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_64b97c:
    // 0x64b97c: 0x1600006b  bnez        $s0, . + 4 + (0x6B << 2)
    ctx->pc = 0x64B97Cu;
    {
        const bool branch_taken_0x64b97c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x64b97c) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64B984u;
    // 0x64b984: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x64b984u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64b988: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x64b988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x64b98c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x64b98cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x64b990: 0x16550009  bne         $s2, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x64B990u;
    {
        const bool branch_taken_0x64b990 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x64B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B990u;
        // 0x64b994: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b990) {
            ctx->pc = 0x64B9B8u;
            goto label_64b9b8;
        }
    }
    ctx->pc = 0x64B998u;
    // 0x64b998: 0x10740006  beq         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x64B998u;
    {
        const bool branch_taken_0x64b998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x64B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B998u;
        // 0x64b99c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b998) {
            ctx->pc = 0x64B9B4u;
            goto label_64b9b4;
        }
    }
    ctx->pc = 0x64B9A0u;
    // 0x64b9a0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x64b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x64b9a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64B9A4u;
    {
        const bool branch_taken_0x64b9a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B9A4u;
        // 0x64b9a8: 0x38620014  xori        $v0, $v1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b9a4) {
            ctx->pc = 0x64B9B4u;
            goto label_64b9b4;
        }
    }
    ctx->pc = 0x64B9ACu;
    // 0x64b9ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x64b9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b9b0: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x64b9b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_64b9b4:
    // 0x64b9b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x64b9b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_64b9b8:
    // 0x64b9b8: 0x1600005c  bnez        $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x64B9B8u;
    {
        const bool branch_taken_0x64b9b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B9B8u;
        // 0x64b9bc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b9b8) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64B9C0u;
    // 0x64b9c0: 0x16510008  bne         $s2, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64B9C0u;
    {
        const bool branch_taken_0x64b9c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x64B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B9C0u;
        // 0x64b9c4: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b9c0) {
            ctx->pc = 0x64B9E4u;
            goto label_64b9e4;
        }
    }
    ctx->pc = 0x64B9C8u;
    // 0x64b9c8: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x64B9C8u;
    SET_GPR_U32(ctx, 31, 0x64B9D0u);
    ctx->pc = 0x64B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B9C8u;
    // 0x64b9cc: 0x27a50034  addiu       $a1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x64B9C8u, 0x64B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B9D0u;
label_64b9d0:
    // 0x64b9d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64b9d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b9d4: 0x16000055  bnez        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x64B9D4u;
    {
        const bool branch_taken_0x64b9d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B9D4u;
        // 0x64b9d8: 0x93a20034  lbu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b9d4) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64B9DCu;
    // 0x64b9dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x64b9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x64b9e0: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x64b9e0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_64b9e4:
    // 0x64b9e4: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x64B9E4u;
    {
        const bool branch_taken_0x64b9e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x64b9e4) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64B9ECu;
    // 0x64b9ec: 0x16510015  bne         $s2, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x64B9ECu;
    {
        const bool branch_taken_0x64b9ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x64B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B9ECu;
        // 0x64b9f0: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b9ec) {
            ctx->pc = 0x64BA44u;
            goto label_64ba44;
        }
    }
    ctx->pc = 0x64B9F4u;
    // 0x64b9f4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64B9F4u;
    {
        const bool branch_taken_0x64b9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B9F4u;
        // 0x64b9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b9f4) {
            ctx->pc = 0x64BA0Cu;
            goto label_64ba0c;
        }
    }
    ctx->pc = 0x64B9FCu;
    // 0x64b9fc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x64b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x64ba00: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x64ba00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x64ba04: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x64BA04u;
    {
        const bool branch_taken_0x64ba04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64ba04) {
            ctx->pc = 0x64BA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64BA04u;
            // 0x64ba08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64BA38u;
            goto label_64ba38;
        }
    }
    ctx->pc = 0x64BA0Cu;
label_64ba0c:
    // 0x64ba0c: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x64BA0Cu;
    {
        const bool branch_taken_0x64ba0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x64BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BA0Cu;
        // 0x64ba10: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ba0c) {
            ctx->pc = 0x64BA20u;
            goto label_64ba20;
        }
    }
    ctx->pc = 0x64BA14u;
    // 0x64ba14: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x64ba14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x64ba18: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x64BA18u;
    {
        const bool branch_taken_0x64ba18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64ba18) {
            ctx->pc = 0x64BA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64BA18u;
            // 0x64ba1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64BA38u;
            goto label_64ba38;
        }
    }
    ctx->pc = 0x64BA20u;
label_64ba20:
    // 0x64ba20: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x64BA20u;
    {
        const bool branch_taken_0x64ba20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x64BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BA20u;
        // 0x64ba24: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ba20) {
            ctx->pc = 0x64BA3Cu;
            goto label_64ba3c;
        }
    }
    ctx->pc = 0x64BA28u;
    // 0x64ba28: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x64ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x64ba2c: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x64ba2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x64ba30: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x64BA30u;
    {
        const bool branch_taken_0x64ba30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BA30u;
        // 0x64ba34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ba30) {
            ctx->pc = 0x64BA3Cu;
            goto label_64ba3c;
        }
    }
    ctx->pc = 0x64BA38u;
label_64ba38:
    // 0x64ba38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x64ba38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_64ba3c:
    // 0x64ba3c: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x64BA3Cu;
    {
        const bool branch_taken_0x64ba3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x64ba3c) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64BA44u;
label_64ba44:
    // 0x64ba44: 0x16550037  bne         $s2, $s5, . + 4 + (0x37 << 2)
    ctx->pc = 0x64BA44u;
    {
        const bool branch_taken_0x64ba44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x64BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BA44u;
        // 0x64ba48: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ba44) {
            ctx->pc = 0x64BB24u;
            goto label_64bb24;
        }
    }
    ctx->pc = 0x64BA4Cu;
    // 0x64ba4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ba4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ba50: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x64ba50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x64ba54: 0x26e56968  addiu       $a1, $s7, 0x6968
    ctx->pc = 0x64ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 26984));
    // 0x64ba58: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x64ba58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64ba5c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x64ba5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ba60: 0x240a001f  addiu       $t2, $zero, 0x1F
    ctx->pc = 0x64ba60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x64ba64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64BA64u;
    SET_GPR_U32(ctx, 31, 0x64BA6Cu);
    ctx->pc = 0x64BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BA64u;
    // 0x64ba68: 0x240b001f  addiu       $t3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64BA64u, 0x64BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BA6Cu;
label_64ba6c:
    // 0x64ba6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64ba6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ba70: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x64BA70u;
    {
        const bool branch_taken_0x64ba70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BA70u;
        // 0x64ba74: 0x8fa80038  lw          $t0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ba70) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64BA78u;
    // 0x64ba78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ba78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ba7c: 0x26c569d8  addiu       $a1, $s6, 0x69D8
    ctx->pc = 0x64ba7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 27096));
    // 0x64ba80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64ba80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ba84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64BA84u;
    SET_GPR_U32(ctx, 31, 0x64BA8Cu);
    ctx->pc = 0x64BA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BA84u;
    // 0x64ba88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64BA84u, 0x64BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BA8Cu;
label_64ba8c:
    // 0x64ba8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64ba8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ba90: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x64BA90u;
    {
        const bool branch_taken_0x64ba90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BA90u;
        // 0x64ba94: 0x93b10030  lbu         $s1, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ba90) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64BA98u;
    // 0x64ba98: 0x16320022  bne         $s1, $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x64BA98u;
    {
        const bool branch_taken_0x64ba98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x64BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BA98u;
        // 0x64ba9c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ba98) {
            ctx->pc = 0x64BB24u;
            goto label_64bb24;
        }
    }
    ctx->pc = 0x64BAA0u;
    // 0x64baa0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64baa4: 0x97a5003c  lhu         $a1, 0x3C($sp)
    ctx->pc = 0x64baa4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x64baa8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x64baa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x64baac: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x64baacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x64bab0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x64bab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x64bab4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x64BAB4u;
    SET_GPR_U32(ctx, 31, 0x64BABCu);
    ctx->pc = 0x64BAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BAB4u;
    // 0x64bab8: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x64BAB4u, 0x64BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BABCu;
label_64babc:
    // 0x64babc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x64babcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64bac0: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x64bac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x64bac4: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x64bac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x64bac8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64bac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64bacc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x64baccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x64bad0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64bad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64bad4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x64bad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x64bad8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x64bad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x64badc: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x64badcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x64bae0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x64bae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x64bae4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x64bae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x64bae8: 0xc19a944  jal         func_66A510
    ctx->pc = 0x64BAE8u;
    SET_GPR_U32(ctx, 31, 0x64BAF0u);
    ctx->pc = 0x64BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BAE8u;
    // 0x64baec: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x64BAE8u, 0x64BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BAF0u;
label_64baf0:
    // 0x64baf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64baf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64baf4: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x64BAF4u;
    {
        const bool branch_taken_0x64baf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BAF4u;
        // 0x64baf8: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64baf4) {
            ctx->pc = 0x64BB2Cu;
            goto label_64bb2c;
        }
    }
    ctx->pc = 0x64BAFCu;
    // 0x64bafc: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x64bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x64bb00: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x64bb00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x64bb04: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x64bb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64bb08: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x64bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x64bb0c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x64bb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x64bb10: 0xa3b10024  sb          $s1, 0x24($sp)
    ctx->pc = 0x64bb10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 17));
    // 0x64bb14: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x64bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x64bb18: 0xc197a10  jal         func_65E840
    ctx->pc = 0x64BB18u;
    SET_GPR_U32(ctx, 31, 0x64BB20u);
    ctx->pc = 0x64BB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BB18u;
    // 0x64bb1c: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x64BB18u, 0x64BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BB20u;
label_64bb20:
    // 0x64bb20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64bb20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64bb24:
    // 0x64bb24: 0x1200ff78  beqz        $s0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x64BB24u;
    {
        const bool branch_taken_0x64bb24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB24u;
        // 0x64bb28: 0x27a2004c  addiu       $v0, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb24) {
            ctx->pc = 0x64B908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b908;
        }
    }
    ctx->pc = 0x64BB2Cu;
label_64bb2c:
    // 0x64bb2c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x64BB2Cu;
    {
        const bool branch_taken_0x64bb2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB2Cu;
        // 0x64bb30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb2c) {
            ctx->pc = 0x64BB50u;
            goto label_64bb50;
        }
    }
    ctx->pc = 0x64BB34u;
    // 0x64bb34: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64bb38: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64BB38u;
    {
        const bool branch_taken_0x64bb38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB38u;
        // 0x64bb3c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb38) {
            ctx->pc = 0x64BB50u;
            goto label_64bb50;
        }
    }
    ctx->pc = 0x64BB40u;
    // 0x64bb40: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64BB40u;
    {
        const bool branch_taken_0x64bb40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB40u;
        // 0x64bb44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb40) {
            ctx->pc = 0x64BB50u;
            goto label_64bb50;
        }
    }
    ctx->pc = 0x64BB48u;
    // 0x64bb48: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64BB48u;
    {
        const bool branch_taken_0x64bb48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x64BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB48u;
        // 0x64bb4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb48) {
            ctx->pc = 0x64BB58u;
            goto label_64bb58;
        }
    }
    ctx->pc = 0x64BB50u;
label_64bb50:
    // 0x64bb50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64bb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64bb54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64bb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64bb58:
    // 0x64bb58: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64BB58u;
    {
        const bool branch_taken_0x64bb58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB58u;
        // 0x64bb5c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb58) {
            ctx->pc = 0x64BB78u;
            goto label_64bb78;
        }
    }
    ctx->pc = 0x64BB60u;
    // 0x64bb60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64BB60u;
    {
        const bool branch_taken_0x64bb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB60u;
        // 0x64bb64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb60) {
            ctx->pc = 0x64BB88u;
            goto label_64bb88;
        }
    }
    ctx->pc = 0x64BB68u;
    // 0x64bb68: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64BB68u;
    SET_GPR_U32(ctx, 31, 0x64BB70u);
    ctx->pc = 0x64BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BB68u;
    // 0x64bb6c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64BB68u, 0x64BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BB70u;
label_64bb70:
    // 0x64bb70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64BB70u;
    {
        const bool branch_taken_0x64bb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BB70u;
        // 0x64bb74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bb70) {
            ctx->pc = 0x64BB88u;
            goto label_64bb88;
        }
    }
    ctx->pc = 0x64BB78u;
label_64bb78:
    // 0x64bb78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64BB78u;
    {
        const bool branch_taken_0x64bb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64bb78) {
            ctx->pc = 0x64BB88u;
            goto label_64bb88;
        }
    }
    ctx->pc = 0x64BB80u;
    // 0x64bb80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64BB80u;
    SET_GPR_U32(ctx, 31, 0x64BB88u);
    ctx->pc = 0x64BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BB80u;
    // 0x64bb84: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64BB80u, 0x64BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BB88u;
label_64bb88:
    // 0x64bb88: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x64BB88u;
    SET_GPR_U32(ctx, 31, 0x64BB90u);
    ctx->pc = 0x64BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BB88u;
    // 0x64bb8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x64BB88u, 0x64BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BB90u;
label_64bb90:
    // 0x64bb90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64bb90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bb94: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x64bb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x64bb98: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x64bb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x64bb9c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x64bb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x64bba0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x64bba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x64bba4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x64bba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x64bba8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x64bba8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64bbac: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x64bbacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64bbb0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x64bbb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x64bbb4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x64bbb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64bbb8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x64bbb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x64bbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x64BBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BBBCu;
        // 0x64bbc0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64BBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64BBC4u;
    // 0x64bbc4: 0x0  nop
    ctx->pc = 0x64bbc4u;
    // NOP
}
