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

// Function: FUN_0020ba88
// Address: 0x20ba88 - 0x20c620
void FUN_0020ba88_0x20ba88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020ba88_0x20ba88");
#endif

    switch (ctx->pc) {
        case 0x20baecu: goto label_20baec;
        case 0x20bb3cu: goto label_20bb3c;
        case 0x20bb78u: goto label_20bb78;
        case 0x20bba0u: goto label_20bba0;
        case 0x20bbd8u: goto label_20bbd8;
        case 0x20bc24u: goto label_20bc24;
        case 0x20bc4cu: goto label_20bc4c;
        case 0x20bc84u: goto label_20bc84;
        case 0x20bcd0u: goto label_20bcd0;
        case 0x20bcf8u: goto label_20bcf8;
        case 0x20bd30u: goto label_20bd30;
        case 0x20bd7cu: goto label_20bd7c;
        case 0x20bdd8u: goto label_20bdd8;
        case 0x20be20u: goto label_20be20;
        case 0x20be48u: goto label_20be48;
        case 0x20be80u: goto label_20be80;
        case 0x20bec8u: goto label_20bec8;
        case 0x20bef0u: goto label_20bef0;
        case 0x20bf28u: goto label_20bf28;
        case 0x20bf70u: goto label_20bf70;
        case 0x20bf98u: goto label_20bf98;
        case 0x20bfd4u: goto label_20bfd4;
        case 0x20c02cu: goto label_20c02c;
        case 0x20c090u: goto label_20c090;
        case 0x20c0d8u: goto label_20c0d8;
        case 0x20c100u: goto label_20c100;
        case 0x20c138u: goto label_20c138;
        case 0x20c180u: goto label_20c180;
        case 0x20c1a8u: goto label_20c1a8;
        case 0x20c1e0u: goto label_20c1e0;
        case 0x20c228u: goto label_20c228;
        case 0x20c250u: goto label_20c250;
        case 0x20c288u: goto label_20c288;
        case 0x20c2d4u: goto label_20c2d4;
        case 0x20c330u: goto label_20c330;
        case 0x20c358u: goto label_20c358;
        case 0x20c390u: goto label_20c390;
        case 0x20c3b8u: goto label_20c3b8;
        case 0x20c3f0u: goto label_20c3f0;
        case 0x20c418u: goto label_20c418;
        case 0x20c450u: goto label_20c450;
        case 0x20c4b4u: goto label_20c4b4;
        case 0x20c4dcu: goto label_20c4dc;
        case 0x20c514u: goto label_20c514;
        case 0x20c53cu: goto label_20c53c;
        case 0x20c574u: goto label_20c574;
        case 0x20c59cu: goto label_20c59c;
        case 0x20c5d4u: goto label_20c5d4;
        case 0x20c600u: goto label_20c600;
        default: break;
    }

    ctx->pc = 0x20ba88u;

    // 0x20ba88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20ba88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20ba8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x20ba8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x20ba90: 0x27a80012  addiu       $t0, $sp, 0x12
    ctx->pc = 0x20ba90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x20ba94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x20ba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x20ba98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20ba98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20ba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x20baa0: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x20baa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x20baa4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x20baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x20baa8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x20baa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20baac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20baacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20bab0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20bab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20bab4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x20bab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x20bab8: 0x24a58518  addiu       $a1, $a1, -0x7AE8
    ctx->pc = 0x20bab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935832));
    // 0x20babc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x20babcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x20bac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20bac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bac4: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x20bac4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bac8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x20bac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20bacc: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x20baccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bad0: 0x27a70011  addiu       $a3, $sp, 0x11
    ctx->pc = 0x20bad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x20bad4: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x20bad4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bad8: 0x27a90013  addiu       $t1, $sp, 0x13
    ctx->pc = 0x20bad8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 19));
    // 0x20badc: 0xa3a00013  sb          $zero, 0x13($sp)
    ctx->pc = 0x20badcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bae0: 0x27aa0014  addiu       $t2, $sp, 0x14
    ctx->pc = 0x20bae0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20bae4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20BAE4u;
    SET_GPR_U32(ctx, 31, 0x20BAECu);
    ctx->pc = 0x20BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BAE4u;
    // 0x20bae8: 0x27ab0018  addiu       $t3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20BAE4u, 0x20BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BAECu;
label_20baec:
    // 0x20baec: 0x12000201  beqz        $s0, . + 4 + (0x201 << 2)
    ctx->pc = 0x20BAECu;
    {
        const bool branch_taken_0x20baec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BAECu;
        // 0x20baf0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20baec) {
            ctx->pc = 0x20C2F4u;
            goto label_20c2f4;
        }
    }
    ctx->pc = 0x20BAF4u;
    // 0x20baf4: 0x146001ff  bnez        $v1, . + 4 + (0x1FF << 2)
    ctx->pc = 0x20BAF4u;
    {
        const bool branch_taken_0x20baf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20baf4) {
            ctx->pc = 0x20C2F4u;
            goto label_20c2f4;
        }
    }
    ctx->pc = 0x20BAFCu;
    // 0x20bafc: 0x56400155  bnel        $s2, $zero, . + 4 + (0x155 << 2)
    ctx->pc = 0x20BAFCu;
    {
        const bool branch_taken_0x20bafc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bafc) {
            ctx->pc = 0x20BB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20BAFCu;
            // 0x20bb00: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C054u;
            goto label_20c054;
        }
    }
    ctx->pc = 0x20BB04u;
    // 0x20bb04: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bb04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bb08: 0x110000a4  beqz        $t0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x20BB08u;
    {
        const bool branch_taken_0x20bb08 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB08u;
        // 0x20bb0c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb08) {
            ctx->pc = 0x20BD9Cu;
            goto label_20bd9c;
        }
    }
    ctx->pc = 0x20BB10u;
    // 0x20bb10: 0x145100a2  bne         $v0, $s1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x20BB10u;
    {
        const bool branch_taken_0x20bb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x20BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB10u;
        // 0x20bb14: 0x93a40010  lbu         $a0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb10) {
            ctx->pc = 0x20BD9Cu;
            goto label_20bd9c;
        }
    }
    ctx->pc = 0x20BB18u;
    // 0x20bb18: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20bb18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x20bb1c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20BB1Cu;
    {
        const bool branch_taken_0x20bb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB1Cu;
        // 0x20bb20: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb1c) {
            ctx->pc = 0x20BB5Cu;
            goto label_20bb5c;
        }
    }
    ctx->pc = 0x20BB24u;
    // 0x20bb24: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bb24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bb28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb2c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x20bb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x20bb30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bb30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb34: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BB34u;
    SET_GPR_U32(ctx, 31, 0x20BB3Cu);
    ctx->pc = 0x20BB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BB34u;
    // 0x20bb38: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BB34u, 0x20BB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BB3Cu;
label_20bb3c:
    // 0x20bb3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bb3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb40: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x20BB40u;
    {
        const bool branch_taken_0x20bb40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB40u;
        // 0x20bb44: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb40) {
            ctx->pc = 0x20BBA8u;
            goto label_20bba8;
        }
    }
    ctx->pc = 0x20BB48u;
    // 0x20bb48: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bb48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bb4c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bb4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bb50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb54: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20BB54u;
    {
        const bool branch_taken_0x20bb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB54u;
        // 0x20bb58: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb54) {
            ctx->pc = 0x20BB94u;
            goto label_20bb94;
        }
    }
    ctx->pc = 0x20BB5Cu;
label_20bb5c:
    // 0x20bb5c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20BB5Cu;
    {
        const bool branch_taken_0x20bb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB5Cu;
        // 0x20bb60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb5c) {
            ctx->pc = 0x20BBA4u;
            goto label_20bba4;
        }
    }
    ctx->pc = 0x20BB64u;
    // 0x20bb64: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bb64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bb68: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x20bb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x20bb6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bb6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb70: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BB70u;
    SET_GPR_U32(ctx, 31, 0x20BB78u);
    ctx->pc = 0x20BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BB70u;
    // 0x20bb74: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BB70u, 0x20BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BB78u;
label_20bb78:
    // 0x20bb78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bb78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb7c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20BB7Cu;
    {
        const bool branch_taken_0x20bb7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB7Cu;
        // 0x20bb80: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb7c) {
            ctx->pc = 0x20BBA8u;
            goto label_20bba8;
        }
    }
    ctx->pc = 0x20BB84u;
    // 0x20bb84: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bb84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bb88: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bb88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bb8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb90: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x20bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_20bb94:
    // 0x20bb94: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20bb94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bb98: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BB98u;
    SET_GPR_U32(ctx, 31, 0x20BBA0u);
    ctx->pc = 0x20BB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BB98u;
    // 0x20bb9c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BB98u, 0x20BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BBA0u;
label_20bba0:
    // 0x20bba0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bba0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20bba4:
    // 0x20bba4: 0x93a40013  lbu         $a0, 0x13($sp)
    ctx->pc = 0x20bba4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
label_20bba8:
    // 0x20bba8: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20bba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x20bbac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20BBACu;
    {
        const bool branch_taken_0x20bbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BBACu;
        // 0x20bbb0: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bbac) {
            ctx->pc = 0x20BBF8u;
            goto label_20bbf8;
        }
    }
    ctx->pc = 0x20BBB4u;
    // 0x20bbb4: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x20BBB4u;
    {
        const bool branch_taken_0x20bbb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BBB4u;
        // 0x20bbb8: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bbb4) {
            ctx->pc = 0x20BC54u;
            goto label_20bc54;
        }
    }
    ctx->pc = 0x20BBBCu;
    // 0x20bbbc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bbbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bbc0: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bbc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bbc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bbc8: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x20bbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x20bbcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bbd0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BBD0u;
    SET_GPR_U32(ctx, 31, 0x20BBD8u);
    ctx->pc = 0x20BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BBD0u;
    // 0x20bbd4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BBD0u, 0x20BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BBD8u;
label_20bbd8:
    // 0x20bbd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bbd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bbdc: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x20BBDCu;
    {
        const bool branch_taken_0x20bbdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BBDCu;
        // 0x20bbe0: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bbdc) {
            ctx->pc = 0x20BC54u;
            goto label_20bc54;
        }
    }
    ctx->pc = 0x20BBE4u;
    // 0x20bbe4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bbe4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bbe8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bbe8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bbec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bbf0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20BBF0u;
    {
        const bool branch_taken_0x20bbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BBF0u;
        // 0x20bbf4: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bbf0) {
            ctx->pc = 0x20BC40u;
            goto label_20bc40;
        }
    }
    ctx->pc = 0x20BBF8u;
label_20bbf8:
    // 0x20bbf8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20BBF8u;
    {
        const bool branch_taken_0x20bbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BBF8u;
        // 0x20bbfc: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bbf8) {
            ctx->pc = 0x20BC54u;
            goto label_20bc54;
        }
    }
    ctx->pc = 0x20BC00u;
    // 0x20bc00: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20BC00u;
    {
        const bool branch_taken_0x20bc00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC00u;
        // 0x20bc04: 0x2c820046  sltiu       $v0, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc00) {
            ctx->pc = 0x20BC58u;
            goto label_20bc58;
        }
    }
    ctx->pc = 0x20BC08u;
    // 0x20bc08: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bc08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bc0c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bc0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bc10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc14: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x20bc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x20bc18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bc18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc1c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BC1Cu;
    SET_GPR_U32(ctx, 31, 0x20BC24u);
    ctx->pc = 0x20BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BC1Cu;
    // 0x20bc20: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BC1Cu, 0x20BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BC24u;
label_20bc24:
    // 0x20bc24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bc24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc28: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20BC28u;
    {
        const bool branch_taken_0x20bc28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC28u;
        // 0x20bc2c: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc28) {
            ctx->pc = 0x20BC54u;
            goto label_20bc54;
        }
    }
    ctx->pc = 0x20BC30u;
    // 0x20bc30: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bc30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bc34: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bc34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bc38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc3c: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x20bc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_20bc40:
    // 0x20bc40: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20bc40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bc44: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BC44u;
    SET_GPR_U32(ctx, 31, 0x20BC4Cu);
    ctx->pc = 0x20BC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BC44u;
    // 0x20bc48: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BC44u, 0x20BC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BC4Cu;
label_20bc4c:
    // 0x20bc4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bc4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc50: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x20bc50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_20bc54:
    // 0x20bc54: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20bc54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20bc58:
    // 0x20bc58: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20BC58u;
    {
        const bool branch_taken_0x20bc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC58u;
        // 0x20bc5c: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc58) {
            ctx->pc = 0x20BCA4u;
            goto label_20bca4;
        }
    }
    ctx->pc = 0x20BC60u;
    // 0x20bc60: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x20BC60u;
    {
        const bool branch_taken_0x20bc60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC60u;
        // 0x20bc64: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc60) {
            ctx->pc = 0x20BD00u;
            goto label_20bd00;
        }
    }
    ctx->pc = 0x20BC68u;
    // 0x20bc68: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bc68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bc6c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bc6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bc70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc74: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x20bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x20bc78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bc78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc7c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BC7Cu;
    SET_GPR_U32(ctx, 31, 0x20BC84u);
    ctx->pc = 0x20BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BC7Cu;
    // 0x20bc80: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BC7Cu, 0x20BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BC84u;
label_20bc84:
    // 0x20bc84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bc84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc88: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x20BC88u;
    {
        const bool branch_taken_0x20bc88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC88u;
        // 0x20bc8c: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc88) {
            ctx->pc = 0x20BD00u;
            goto label_20bd00;
        }
    }
    ctx->pc = 0x20BC90u;
    // 0x20bc90: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bc90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bc94: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bc94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bc98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc9c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20BC9Cu;
    {
        const bool branch_taken_0x20bc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC9Cu;
        // 0x20bca0: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc9c) {
            ctx->pc = 0x20BCECu;
            goto label_20bcec;
        }
    }
    ctx->pc = 0x20BCA4u;
label_20bca4:
    // 0x20bca4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20BCA4u;
    {
        const bool branch_taken_0x20bca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCA4u;
        // 0x20bca8: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bca4) {
            ctx->pc = 0x20BD00u;
            goto label_20bd00;
        }
    }
    ctx->pc = 0x20BCACu;
    // 0x20bcac: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20BCACu;
    {
        const bool branch_taken_0x20bcac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCACu;
        // 0x20bcb0: 0x2c820046  sltiu       $v0, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bcac) {
            ctx->pc = 0x20BD04u;
            goto label_20bd04;
        }
    }
    ctx->pc = 0x20BCB4u;
    // 0x20bcb4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bcb4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bcb8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bcb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bcbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bcc0: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x20bcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x20bcc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bcc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bcc8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BCC8u;
    SET_GPR_U32(ctx, 31, 0x20BCD0u);
    ctx->pc = 0x20BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BCC8u;
    // 0x20bccc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BCC8u, 0x20BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BCD0u;
label_20bcd0:
    // 0x20bcd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bcd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bcd4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20BCD4u;
    {
        const bool branch_taken_0x20bcd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCD4u;
        // 0x20bcd8: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bcd4) {
            ctx->pc = 0x20BD00u;
            goto label_20bd00;
        }
    }
    ctx->pc = 0x20BCDCu;
    // 0x20bcdc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bcdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bce0: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bce4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bce8: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x20bce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_20bcec:
    // 0x20bcec: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20bcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bcf0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BCF0u;
    SET_GPR_U32(ctx, 31, 0x20BCF8u);
    ctx->pc = 0x20BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BCF0u;
    // 0x20bcf4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BCF0u, 0x20BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BCF8u;
label_20bcf8:
    // 0x20bcf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bcf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bcfc: 0x93a40012  lbu         $a0, 0x12($sp)
    ctx->pc = 0x20bcfcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_20bd00:
    // 0x20bd00: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20bd00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20bd04:
    // 0x20bd04: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20BD04u;
    {
        const bool branch_taken_0x20bd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD04u;
        // 0x20bd08: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd04) {
            ctx->pc = 0x20BD50u;
            goto label_20bd50;
        }
    }
    ctx->pc = 0x20BD0Cu;
    // 0x20bd0c: 0x1460023e  bnez        $v1, . + 4 + (0x23E << 2)
    ctx->pc = 0x20BD0Cu;
    {
        const bool branch_taken_0x20bd0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD0Cu;
        // 0x20bd10: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd0c) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20BD14u;
    // 0x20bd14: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bd14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bd18: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bd18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd20: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x20bd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x20bd24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd28: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BD28u;
    SET_GPR_U32(ctx, 31, 0x20BD30u);
    ctx->pc = 0x20BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD28u;
    // 0x20bd2c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BD28u, 0x20BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BD30u;
label_20bd30:
    // 0x20bd30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bd30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd34: 0x14600234  bnez        $v1, . + 4 + (0x234 << 2)
    ctx->pc = 0x20BD34u;
    {
        const bool branch_taken_0x20bd34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD34u;
        // 0x20bd38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd34) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20BD3Cu;
    // 0x20bd3c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bd40: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bd40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bd44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd48: 0x10000229  b           . + 4 + (0x229 << 2)
    ctx->pc = 0x20BD48u;
    {
        const bool branch_taken_0x20bd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD48u;
        // 0x20bd4c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd48) {
            ctx->pc = 0x20C5F0u;
            goto label_20c5f0;
        }
    }
    ctx->pc = 0x20BD50u;
label_20bd50:
    // 0x20bd50: 0x1040022d  beqz        $v0, . + 4 + (0x22D << 2)
    ctx->pc = 0x20BD50u;
    {
        const bool branch_taken_0x20bd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD50u;
        // 0x20bd54: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd50) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20BD58u;
    // 0x20bd58: 0x1460022c  bnez        $v1, . + 4 + (0x22C << 2)
    ctx->pc = 0x20BD58u;
    {
        const bool branch_taken_0x20bd58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD58u;
        // 0x20bd5c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd58) {
            ctx->pc = 0x20C60Cu;
            goto label_20c60c;
        }
    }
    ctx->pc = 0x20BD60u;
    // 0x20bd60: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bd60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bd64: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bd64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bd68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd6c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x20bd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x20bd70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bd70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd74: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BD74u;
    SET_GPR_U32(ctx, 31, 0x20BD7Cu);
    ctx->pc = 0x20BD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD74u;
    // 0x20bd78: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BD74u, 0x20BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BD7Cu;
label_20bd7c:
    // 0x20bd7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bd7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd80: 0x14600221  bnez        $v1, . + 4 + (0x221 << 2)
    ctx->pc = 0x20BD80u;
    {
        const bool branch_taken_0x20bd80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD80u;
        // 0x20bd84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd80) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20BD88u;
    // 0x20bd88: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bd88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bd8c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20bd8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20bd90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bd94: 0x10000216  b           . + 4 + (0x216 << 2)
    ctx->pc = 0x20BD94u;
    {
        const bool branch_taken_0x20bd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD94u;
        // 0x20bd98: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd94) {
            ctx->pc = 0x20C5F0u;
            goto label_20c5f0;
        }
    }
    ctx->pc = 0x20BD9Cu;
label_20bd9c:
    // 0x20bd9c: 0x164000ad  bnez        $s2, . + 4 + (0xAD << 2)
    ctx->pc = 0x20BD9Cu;
    {
        const bool branch_taken_0x20bd9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD9Cu;
        // 0x20bda0: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd9c) {
            ctx->pc = 0x20C054u;
            goto label_20c054;
        }
    }
    ctx->pc = 0x20BDA4u;
    // 0x20bda4: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x20bda4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bda8: 0x2c820050  sltiu       $v0, $a0, 0x50
    ctx->pc = 0x20bda8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x20bdac: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20BDACu;
    {
        const bool branch_taken_0x20bdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDACu;
        // 0x20bdb0: 0x2c820041  sltiu       $v0, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bdac) {
            ctx->pc = 0x20BDF4u;
            goto label_20bdf4;
        }
    }
    ctx->pc = 0x20BDB4u;
    // 0x20bdb4: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20BDB4u;
    {
        const bool branch_taken_0x20bdb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDB4u;
        // 0x20bdb8: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bdb4) {
            ctx->pc = 0x20BE50u;
            goto label_20be50;
        }
    }
    ctx->pc = 0x20BDBCu;
    // 0x20bdbc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bdbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bdc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bdc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20bdc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bdc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bdc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bdcc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bdccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bdd0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BDD0u;
    SET_GPR_U32(ctx, 31, 0x20BDD8u);
    ctx->pc = 0x20BDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BDD0u;
    // 0x20bdd4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BDD0u, 0x20BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BDD8u;
label_20bdd8:
    // 0x20bdd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bdd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bddc: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20BDDCu;
    {
        const bool branch_taken_0x20bddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDDCu;
        // 0x20bde0: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bddc) {
            ctx->pc = 0x20BE50u;
            goto label_20be50;
        }
    }
    ctx->pc = 0x20BDE4u;
    // 0x20bde4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bde4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bde8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bdec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20BDECu;
    {
        const bool branch_taken_0x20bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDECu;
        // 0x20bdf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bdec) {
            ctx->pc = 0x20BE38u;
            goto label_20be38;
        }
    }
    ctx->pc = 0x20BDF4u;
label_20bdf4:
    // 0x20bdf4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20BDF4u;
    {
        const bool branch_taken_0x20bdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDF4u;
        // 0x20bdf8: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bdf4) {
            ctx->pc = 0x20BE50u;
            goto label_20be50;
        }
    }
    ctx->pc = 0x20BDFCu;
    // 0x20bdfc: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20BDFCu;
    {
        const bool branch_taken_0x20bdfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BDFCu;
        // 0x20be00: 0x2c820050  sltiu       $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bdfc) {
            ctx->pc = 0x20BE54u;
            goto label_20be54;
        }
    }
    ctx->pc = 0x20BE04u;
    // 0x20be04: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20be04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20be08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20be08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x20be0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20be10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20be10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be14: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20be14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20be18: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BE18u;
    SET_GPR_U32(ctx, 31, 0x20BE20u);
    ctx->pc = 0x20BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE18u;
    // 0x20be1c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BE18u, 0x20BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE20u;
label_20be20:
    // 0x20be20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20be20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be24: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20BE24u;
    {
        const bool branch_taken_0x20be24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE24u;
        // 0x20be28: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be24) {
            ctx->pc = 0x20BE50u;
            goto label_20be50;
        }
    }
    ctx->pc = 0x20BE2Cu;
    // 0x20be2c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20be2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20be30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20be30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be34: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x20be34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_20be38:
    // 0x20be38: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20be38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20be3c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20be3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20be40: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BE40u;
    SET_GPR_U32(ctx, 31, 0x20BE48u);
    ctx->pc = 0x20BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE40u;
    // 0x20be44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BE40u, 0x20BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE48u;
label_20be48:
    // 0x20be48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20be48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be4c: 0x93a40013  lbu         $a0, 0x13($sp)
    ctx->pc = 0x20be4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
label_20be50:
    // 0x20be50: 0x2c820050  sltiu       $v0, $a0, 0x50
    ctx->pc = 0x20be50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_20be54:
    // 0x20be54: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20BE54u;
    {
        const bool branch_taken_0x20be54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE54u;
        // 0x20be58: 0x2c820041  sltiu       $v0, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be54) {
            ctx->pc = 0x20BE9Cu;
            goto label_20be9c;
        }
    }
    ctx->pc = 0x20BE5Cu;
    // 0x20be5c: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20BE5Cu;
    {
        const bool branch_taken_0x20be5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE5Cu;
        // 0x20be60: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be5c) {
            ctx->pc = 0x20BEF8u;
            goto label_20bef8;
        }
    }
    ctx->pc = 0x20BE64u;
    // 0x20be64: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20be64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20be68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20be68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20be6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20be70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20be70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be74: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20be74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20be78: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BE78u;
    SET_GPR_U32(ctx, 31, 0x20BE80u);
    ctx->pc = 0x20BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE78u;
    // 0x20be7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BE78u, 0x20BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE80u;
label_20be80:
    // 0x20be80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20be80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be84: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20BE84u;
    {
        const bool branch_taken_0x20be84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE84u;
        // 0x20be88: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be84) {
            ctx->pc = 0x20BEF8u;
            goto label_20bef8;
        }
    }
    ctx->pc = 0x20BE8Cu;
    // 0x20be8c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20be8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20be90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20be90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20be94: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20BE94u;
    {
        const bool branch_taken_0x20be94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE94u;
        // 0x20be98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be94) {
            ctx->pc = 0x20BEE0u;
            goto label_20bee0;
        }
    }
    ctx->pc = 0x20BE9Cu;
label_20be9c:
    // 0x20be9c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20BE9Cu;
    {
        const bool branch_taken_0x20be9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE9Cu;
        // 0x20bea0: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be9c) {
            ctx->pc = 0x20BEF8u;
            goto label_20bef8;
        }
    }
    ctx->pc = 0x20BEA4u;
    // 0x20bea4: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20BEA4u;
    {
        const bool branch_taken_0x20bea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEA4u;
        // 0x20bea8: 0x2c820050  sltiu       $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bea4) {
            ctx->pc = 0x20BEFCu;
            goto label_20befc;
        }
    }
    ctx->pc = 0x20BEACu;
    // 0x20beac: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20beacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20beb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20beb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20beb4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x20beb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20beb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20beb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bebc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bebcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bec0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BEC0u;
    SET_GPR_U32(ctx, 31, 0x20BEC8u);
    ctx->pc = 0x20BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BEC0u;
    // 0x20bec4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BEC0u, 0x20BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BEC8u;
label_20bec8:
    // 0x20bec8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bec8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20becc: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20BECCu;
    {
        const bool branch_taken_0x20becc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BECCu;
        // 0x20bed0: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20becc) {
            ctx->pc = 0x20BEF8u;
            goto label_20bef8;
        }
    }
    ctx->pc = 0x20BED4u;
    // 0x20bed4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bed4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bedc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x20bedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_20bee0:
    // 0x20bee0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20bee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bee4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bee4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bee8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BEE8u;
    SET_GPR_U32(ctx, 31, 0x20BEF0u);
    ctx->pc = 0x20BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BEE8u;
    // 0x20beec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BEE8u, 0x20BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BEF0u;
label_20bef0:
    // 0x20bef0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bef0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bef4: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x20bef4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_20bef8:
    // 0x20bef8: 0x2c820050  sltiu       $v0, $a0, 0x50
    ctx->pc = 0x20bef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_20befc:
    // 0x20befc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20BEFCu;
    {
        const bool branch_taken_0x20befc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEFCu;
        // 0x20bf00: 0x2c820041  sltiu       $v0, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20befc) {
            ctx->pc = 0x20BF44u;
            goto label_20bf44;
        }
    }
    ctx->pc = 0x20BF04u;
    // 0x20bf04: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20BF04u;
    {
        const bool branch_taken_0x20bf04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF04u;
        // 0x20bf08: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf04) {
            ctx->pc = 0x20BFA0u;
            goto label_20bfa0;
        }
    }
    ctx->pc = 0x20BF0Cu;
    // 0x20bf0c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bf0cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bf10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf14: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20bf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bf18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bf18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf1c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bf1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bf20: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BF20u;
    SET_GPR_U32(ctx, 31, 0x20BF28u);
    ctx->pc = 0x20BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF20u;
    // 0x20bf24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BF20u, 0x20BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF28u;
label_20bf28:
    // 0x20bf28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bf28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf2c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20BF2Cu;
    {
        const bool branch_taken_0x20bf2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF2Cu;
        // 0x20bf30: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf2c) {
            ctx->pc = 0x20BFA0u;
            goto label_20bfa0;
        }
    }
    ctx->pc = 0x20BF34u;
    // 0x20bf34: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bf34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bf38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf3c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20BF3Cu;
    {
        const bool branch_taken_0x20bf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF3Cu;
        // 0x20bf40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf3c) {
            ctx->pc = 0x20BF88u;
            goto label_20bf88;
        }
    }
    ctx->pc = 0x20BF44u;
label_20bf44:
    // 0x20bf44: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20BF44u;
    {
        const bool branch_taken_0x20bf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF44u;
        // 0x20bf48: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf44) {
            ctx->pc = 0x20BFA0u;
            goto label_20bfa0;
        }
    }
    ctx->pc = 0x20BF4Cu;
    // 0x20bf4c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20BF4Cu;
    {
        const bool branch_taken_0x20bf4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF4Cu;
        // 0x20bf50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf4c) {
            ctx->pc = 0x20BFA4u;
            goto label_20bfa4;
        }
    }
    ctx->pc = 0x20BF54u;
    // 0x20bf54: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bf54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bf58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf5c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x20bf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20bf60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bf60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf64: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bf64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bf68: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BF68u;
    SET_GPR_U32(ctx, 31, 0x20BF70u);
    ctx->pc = 0x20BF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF68u;
    // 0x20bf6c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BF68u, 0x20BF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF70u;
label_20bf70:
    // 0x20bf70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bf70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf74: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20BF74u;
    {
        const bool branch_taken_0x20bf74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF74u;
        // 0x20bf78: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf74) {
            ctx->pc = 0x20BFA0u;
            goto label_20bfa0;
        }
    }
    ctx->pc = 0x20BF7Cu;
    // 0x20bf7c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bf80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf84: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x20bf84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_20bf88:
    // 0x20bf88: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20bf88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bf8c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bf8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bf90: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BF90u;
    SET_GPR_U32(ctx, 31, 0x20BF98u);
    ctx->pc = 0x20BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF90u;
    // 0x20bf94: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BF90u, 0x20BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF98u;
label_20bf98:
    // 0x20bf98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bf98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bf9c: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x20bf9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_20bfa0:
    // 0x20bfa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20bfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20bfa4:
    // 0x20bfa4: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x20bfa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x20bfa8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x20BFA8u;
    {
        const bool branch_taken_0x20bfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFA8u;
        // 0x20bfac: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bfa8) {
            ctx->pc = 0x20BFFCu;
            goto label_20bffc;
        }
    }
    ctx->pc = 0x20BFB0u;
    // 0x20bfb0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x20BFB0u;
    {
        const bool branch_taken_0x20bfb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFB0u;
        // 0x20bfb4: 0x2c420041  sltiu       $v0, $v0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bfb0) {
            ctx->pc = 0x20C000u;
            goto label_20c000;
        }
    }
    ctx->pc = 0x20BFB8u;
    // 0x20bfb8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bfb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bfbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bfc0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20bfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20bfc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bfc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bfc8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bfc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bfcc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20BFCCu;
    SET_GPR_U32(ctx, 31, 0x20BFD4u);
    ctx->pc = 0x20BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BFCCu;
    // 0x20bfd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20BFCCu, 0x20BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BFD4u;
label_20bfd4:
    // 0x20bfd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bfd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bfd8: 0x1460018b  bnez        $v1, . + 4 + (0x18B << 2)
    ctx->pc = 0x20BFD8u;
    {
        const bool branch_taken_0x20bfd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFD8u;
        // 0x20bfdc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bfd8) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20BFE0u;
    // 0x20bfe0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20bfe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20bfe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20bfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bfe8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x20bfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20bfec: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20bfecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bff0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20bff0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20bff4: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x20BFF4u;
    {
        const bool branch_taken_0x20bff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFF4u;
        // 0x20bff8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bff4) {
            ctx->pc = 0x20C5F8u;
            goto label_20c5f8;
        }
    }
    ctx->pc = 0x20BFFCu;
label_20bffc:
    // 0x20bffc: 0x2c420041  sltiu       $v0, $v0, 0x41
    ctx->pc = 0x20bffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
label_20c000:
    // 0x20c000: 0x10400181  beqz        $v0, . + 4 + (0x181 << 2)
    ctx->pc = 0x20C000u;
    {
        const bool branch_taken_0x20c000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C000u;
        // 0x20c004: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c000) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C008u;
    // 0x20c008: 0x14600180  bnez        $v1, . + 4 + (0x180 << 2)
    ctx->pc = 0x20C008u;
    {
        const bool branch_taken_0x20c008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C008u;
        // 0x20c00c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c008) {
            ctx->pc = 0x20C60Cu;
            goto label_20c60c;
        }
    }
    ctx->pc = 0x20C010u;
    // 0x20c010: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c010u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c018: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x20c018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20c01c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c020: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c020u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c024: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C024u;
    SET_GPR_U32(ctx, 31, 0x20C02Cu);
    ctx->pc = 0x20C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C024u;
    // 0x20c028: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C024u, 0x20C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C02Cu;
label_20c02c:
    // 0x20c02c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c02cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c030: 0x14600175  bnez        $v1, . + 4 + (0x175 << 2)
    ctx->pc = 0x20C030u;
    {
        const bool branch_taken_0x20c030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C030u;
        // 0x20c034: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c030) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C038u;
    // 0x20c038: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c038u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c040: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x20c040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20c044: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c048: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c048u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c04c: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x20C04Cu;
    {
        const bool branch_taken_0x20c04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C04Cu;
        // 0x20c050: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c04c) {
            ctx->pc = 0x20C5F8u;
            goto label_20c5f8;
        }
    }
    ctx->pc = 0x20C054u;
label_20c054:
    // 0x20c054: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x20c054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20c058: 0x1040016a  beqz        $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x20C058u;
    {
        const bool branch_taken_0x20c058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C058u;
        // 0x20c05c: 0x93a40010  lbu         $a0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c058) {
            ctx->pc = 0x20C604u;
            goto label_20c604;
        }
    }
    ctx->pc = 0x20C060u;
    // 0x20c060: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20c060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x20c064: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20C064u;
    {
        const bool branch_taken_0x20c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C064u;
        // 0x20c068: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c064) {
            ctx->pc = 0x20C0ACu;
            goto label_20c0ac;
        }
    }
    ctx->pc = 0x20C06Cu;
    // 0x20c06c: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20C06Cu;
    {
        const bool branch_taken_0x20c06c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C06Cu;
        // 0x20c070: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c06c) {
            ctx->pc = 0x20C108u;
            goto label_20c108;
        }
    }
    ctx->pc = 0x20C074u;
    // 0x20c074: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c074u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c078: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c07c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x20c07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x20c080: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c084: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c084u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c088: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C088u;
    SET_GPR_U32(ctx, 31, 0x20C090u);
    ctx->pc = 0x20C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C088u;
    // 0x20c08c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C088u, 0x20C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C090u;
label_20c090:
    // 0x20c090: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c090u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c094: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20C094u;
    {
        const bool branch_taken_0x20c094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C094u;
        // 0x20c098: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c094) {
            ctx->pc = 0x20C108u;
            goto label_20c108;
        }
    }
    ctx->pc = 0x20C09Cu;
    // 0x20c09c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c09cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c0a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c0a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20C0A4u;
    {
        const bool branch_taken_0x20c0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0A4u;
        // 0x20c0a8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0a4) {
            ctx->pc = 0x20C0F0u;
            goto label_20c0f0;
        }
    }
    ctx->pc = 0x20C0ACu;
label_20c0ac:
    // 0x20c0ac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C0ACu;
    {
        const bool branch_taken_0x20c0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0ACu;
        // 0x20c0b0: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0ac) {
            ctx->pc = 0x20C108u;
            goto label_20c108;
        }
    }
    ctx->pc = 0x20C0B4u;
    // 0x20c0b4: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C0B4u;
    {
        const bool branch_taken_0x20c0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0B4u;
        // 0x20c0b8: 0x2c820046  sltiu       $v0, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0b4) {
            ctx->pc = 0x20C10Cu;
            goto label_20c10c;
        }
    }
    ctx->pc = 0x20C0BCu;
    // 0x20c0bc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c0c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c0c4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x20c0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20c0c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c0c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c0cc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c0ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c0d0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C0D0u;
    SET_GPR_U32(ctx, 31, 0x20C0D8u);
    ctx->pc = 0x20C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C0D0u;
    // 0x20c0d4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C0D0u, 0x20C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C0D8u;
label_20c0d8:
    // 0x20c0d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c0d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c0dc: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C0DCu;
    {
        const bool branch_taken_0x20c0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C0DCu;
        // 0x20c0e0: 0x93a40013  lbu         $a0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c0dc) {
            ctx->pc = 0x20C108u;
            goto label_20c108;
        }
    }
    ctx->pc = 0x20C0E4u;
    // 0x20c0e4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c0e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c0e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c0ec: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x20c0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_20c0f0:
    // 0x20c0f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c0f4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c0f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c0f8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C0F8u;
    SET_GPR_U32(ctx, 31, 0x20C100u);
    ctx->pc = 0x20C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C0F8u;
    // 0x20c0fc: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C0F8u, 0x20C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C100u;
label_20c100:
    // 0x20c100: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c100u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c104: 0x93a40013  lbu         $a0, 0x13($sp)
    ctx->pc = 0x20c104u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
label_20c108:
    // 0x20c108: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20c108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20c10c:
    // 0x20c10c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20C10Cu;
    {
        const bool branch_taken_0x20c10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C10Cu;
        // 0x20c110: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c10c) {
            ctx->pc = 0x20C154u;
            goto label_20c154;
        }
    }
    ctx->pc = 0x20C114u;
    // 0x20c114: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20C114u;
    {
        const bool branch_taken_0x20c114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C114u;
        // 0x20c118: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c114) {
            ctx->pc = 0x20C1B0u;
            goto label_20c1b0;
        }
    }
    ctx->pc = 0x20C11Cu;
    // 0x20c11c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c11cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c124: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x20c124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x20c128: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c12c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c12cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c130: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C130u;
    SET_GPR_U32(ctx, 31, 0x20C138u);
    ctx->pc = 0x20C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C130u;
    // 0x20c134: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C130u, 0x20C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C138u;
label_20c138:
    // 0x20c138: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c138u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c13c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20C13Cu;
    {
        const bool branch_taken_0x20c13c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C13Cu;
        // 0x20c140: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c13c) {
            ctx->pc = 0x20C1B0u;
            goto label_20c1b0;
        }
    }
    ctx->pc = 0x20C144u;
    // 0x20c144: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c144u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c14c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20C14Cu;
    {
        const bool branch_taken_0x20c14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C14Cu;
        // 0x20c150: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c14c) {
            ctx->pc = 0x20C198u;
            goto label_20c198;
        }
    }
    ctx->pc = 0x20C154u;
label_20c154:
    // 0x20c154: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C154u;
    {
        const bool branch_taken_0x20c154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C154u;
        // 0x20c158: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c154) {
            ctx->pc = 0x20C1B0u;
            goto label_20c1b0;
        }
    }
    ctx->pc = 0x20C15Cu;
    // 0x20c15c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C15Cu;
    {
        const bool branch_taken_0x20c15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C15Cu;
        // 0x20c160: 0x2c820046  sltiu       $v0, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c15c) {
            ctx->pc = 0x20C1B4u;
            goto label_20c1b4;
        }
    }
    ctx->pc = 0x20C164u;
    // 0x20c164: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c164u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c16c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x20c16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x20c170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c174: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c174u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c178: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C178u;
    SET_GPR_U32(ctx, 31, 0x20C180u);
    ctx->pc = 0x20C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C178u;
    // 0x20c17c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C178u, 0x20C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C180u;
label_20c180:
    // 0x20c180: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c180u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c184: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C184u;
    {
        const bool branch_taken_0x20c184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C184u;
        // 0x20c188: 0x93a40011  lbu         $a0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c184) {
            ctx->pc = 0x20C1B0u;
            goto label_20c1b0;
        }
    }
    ctx->pc = 0x20C18Cu;
    // 0x20c18c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c18cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c194: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x20c194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_20c198:
    // 0x20c198: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c19c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c19cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c1a0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C1A0u;
    SET_GPR_U32(ctx, 31, 0x20C1A8u);
    ctx->pc = 0x20C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C1A0u;
    // 0x20c1a4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C1A0u, 0x20C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C1A8u;
label_20c1a8:
    // 0x20c1a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c1a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1ac: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x20c1acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_20c1b0:
    // 0x20c1b0: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20c1b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20c1b4:
    // 0x20c1b4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20C1B4u;
    {
        const bool branch_taken_0x20c1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1B4u;
        // 0x20c1b8: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1b4) {
            ctx->pc = 0x20C1FCu;
            goto label_20c1fc;
        }
    }
    ctx->pc = 0x20C1BCu;
    // 0x20c1bc: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x20C1BCu;
    {
        const bool branch_taken_0x20c1bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1BCu;
        // 0x20c1c0: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1bc) {
            ctx->pc = 0x20C258u;
            goto label_20c258;
        }
    }
    ctx->pc = 0x20C1C4u;
    // 0x20c1c4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c1c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1cc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x20c1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20c1d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1d4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c1d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c1d8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C1D8u;
    SET_GPR_U32(ctx, 31, 0x20C1E0u);
    ctx->pc = 0x20C1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C1D8u;
    // 0x20c1dc: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C1D8u, 0x20C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C1E0u;
label_20c1e0:
    // 0x20c1e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c1e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1e4: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20C1E4u;
    {
        const bool branch_taken_0x20c1e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1E4u;
        // 0x20c1e8: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1e4) {
            ctx->pc = 0x20C258u;
            goto label_20c258;
        }
    }
    ctx->pc = 0x20C1ECu;
    // 0x20c1ec: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c1f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c1f4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20C1F4u;
    {
        const bool branch_taken_0x20c1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1F4u;
        // 0x20c1f8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1f4) {
            ctx->pc = 0x20C240u;
            goto label_20c240;
        }
    }
    ctx->pc = 0x20C1FCu;
label_20c1fc:
    // 0x20c1fc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C1FCu;
    {
        const bool branch_taken_0x20c1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C1FCu;
        // 0x20c200: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c1fc) {
            ctx->pc = 0x20C258u;
            goto label_20c258;
        }
    }
    ctx->pc = 0x20C204u;
    // 0x20c204: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C204u;
    {
        const bool branch_taken_0x20c204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C204u;
        // 0x20c208: 0x2c820046  sltiu       $v0, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c204) {
            ctx->pc = 0x20C25Cu;
            goto label_20c25c;
        }
    }
    ctx->pc = 0x20C20Cu;
    // 0x20c20c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c20cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c214: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x20c214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x20c218: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c21c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c21cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c220: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C220u;
    SET_GPR_U32(ctx, 31, 0x20C228u);
    ctx->pc = 0x20C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C220u;
    // 0x20c224: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C220u, 0x20C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C228u;
label_20c228:
    // 0x20c228: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c228u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c22c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C22Cu;
    {
        const bool branch_taken_0x20c22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C22Cu;
        // 0x20c230: 0x93a40012  lbu         $a0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c22c) {
            ctx->pc = 0x20C258u;
            goto label_20c258;
        }
    }
    ctx->pc = 0x20C234u;
    // 0x20c234: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c234u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c23c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x20c23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_20c240:
    // 0x20c240: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c244: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c244u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c248: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C248u;
    SET_GPR_U32(ctx, 31, 0x20C250u);
    ctx->pc = 0x20C24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C248u;
    // 0x20c24c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C248u, 0x20C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C250u;
label_20c250:
    // 0x20c250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c254: 0x93a40012  lbu         $a0, 0x12($sp)
    ctx->pc = 0x20c254u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_20c258:
    // 0x20c258: 0x2c820046  sltiu       $v0, $a0, 0x46
    ctx->pc = 0x20c258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20c25c:
    // 0x20c25c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20C25Cu;
    {
        const bool branch_taken_0x20c25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C25Cu;
        // 0x20c260: 0x2c82003c  sltiu       $v0, $a0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c25c) {
            ctx->pc = 0x20C2A8u;
            goto label_20c2a8;
        }
    }
    ctx->pc = 0x20C264u;
    // 0x20c264: 0x146000e8  bnez        $v1, . + 4 + (0xE8 << 2)
    ctx->pc = 0x20C264u;
    {
        const bool branch_taken_0x20c264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C264u;
        // 0x20c268: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c264) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C26Cu;
    // 0x20c26c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c26cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c274: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x20c274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x20c278: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c27c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c27cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c280: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C280u;
    SET_GPR_U32(ctx, 31, 0x20C288u);
    ctx->pc = 0x20C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C280u;
    // 0x20c284: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C280u, 0x20C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C288u;
label_20c288:
    // 0x20c288: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c288u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c28c: 0x146000de  bnez        $v1, . + 4 + (0xDE << 2)
    ctx->pc = 0x20C28Cu;
    {
        const bool branch_taken_0x20c28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C28Cu;
        // 0x20c290: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c28c) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C294u;
    // 0x20c294: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c294u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c29c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x20c29cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c2a0: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x20C2A0u;
    {
        const bool branch_taken_0x20c2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2A0u;
        // 0x20c2a4: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2a0) {
            ctx->pc = 0x20C5F0u;
            goto label_20c5f0;
        }
    }
    ctx->pc = 0x20C2A8u;
label_20c2a8:
    // 0x20c2a8: 0x104000d7  beqz        $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x20C2A8u;
    {
        const bool branch_taken_0x20c2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2A8u;
        // 0x20c2ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2a8) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C2B0u;
    // 0x20c2b0: 0x146000d6  bnez        $v1, . + 4 + (0xD6 << 2)
    ctx->pc = 0x20C2B0u;
    {
        const bool branch_taken_0x20c2b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2B0u;
        // 0x20c2b4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2b0) {
            ctx->pc = 0x20C60Cu;
            goto label_20c60c;
        }
    }
    ctx->pc = 0x20C2B8u;
    // 0x20c2b8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c2b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c2bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c2c0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x20c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x20c2c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c2c8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c2c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c2cc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C2CCu;
    SET_GPR_U32(ctx, 31, 0x20C2D4u);
    ctx->pc = 0x20C2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C2CCu;
    // 0x20c2d0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C2CCu, 0x20C2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C2D4u;
label_20c2d4:
    // 0x20c2d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c2d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c2d8: 0x146000cb  bnez        $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x20C2D8u;
    {
        const bool branch_taken_0x20c2d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2D8u;
        // 0x20c2dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2d8) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C2E0u;
    // 0x20c2e0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c2e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c2e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x20c2e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c2ec: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x20C2ECu;
    {
        const bool branch_taken_0x20c2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2ECu;
        // 0x20c2f0: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2ec) {
            ctx->pc = 0x20C5F0u;
            goto label_20c5f0;
        }
    }
    ctx->pc = 0x20C2F4u;
label_20c2f4:
    // 0x20c2f4: 0x16400060  bnez        $s2, . + 4 + (0x60 << 2)
    ctx->pc = 0x20C2F4u;
    {
        const bool branch_taken_0x20c2f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C2F4u;
        // 0x20c2f8: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c2f4) {
            ctx->pc = 0x20C478u;
            goto label_20c478;
        }
    }
    ctx->pc = 0x20C2FCu;
    // 0x20c2fc: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x20c2fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c300: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x20c300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x20c304: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C304u;
    {
        const bool branch_taken_0x20c304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C304u;
        // 0x20c308: 0x93a20013  lbu         $v0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c304) {
            ctx->pc = 0x20C360u;
            goto label_20c360;
        }
    }
    ctx->pc = 0x20C30Cu;
    // 0x20c30c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C30Cu;
    {
        const bool branch_taken_0x20c30c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C30Cu;
        // 0x20c310: 0x2c420050  sltiu       $v0, $v0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c30c) {
            ctx->pc = 0x20C364u;
            goto label_20c364;
        }
    }
    ctx->pc = 0x20C314u;
    // 0x20c314: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c314u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c31c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x20c31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20c320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c324: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c324u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c328: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C328u;
    SET_GPR_U32(ctx, 31, 0x20C330u);
    ctx->pc = 0x20C32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C328u;
    // 0x20c32c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C328u, 0x20C330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C330u;
label_20c330:
    // 0x20c330: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c330u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c334: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C334u;
    {
        const bool branch_taken_0x20c334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C334u;
        // 0x20c338: 0x93a20013  lbu         $v0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c334) {
            ctx->pc = 0x20C360u;
            goto label_20c360;
        }
    }
    ctx->pc = 0x20C33Cu;
    // 0x20c33c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c33cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c344: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x20c344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20c348: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c34c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c34cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c350: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C350u;
    SET_GPR_U32(ctx, 31, 0x20C358u);
    ctx->pc = 0x20C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C350u;
    // 0x20c354: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C350u, 0x20C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C358u;
label_20c358:
    // 0x20c358: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c358u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c35c: 0x93a20013  lbu         $v0, 0x13($sp)
    ctx->pc = 0x20c35cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
label_20c360:
    // 0x20c360: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x20c360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_20c364:
    // 0x20c364: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C364u;
    {
        const bool branch_taken_0x20c364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C364u;
        // 0x20c368: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c364) {
            ctx->pc = 0x20C3C0u;
            goto label_20c3c0;
        }
    }
    ctx->pc = 0x20C36Cu;
    // 0x20c36c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C36Cu;
    {
        const bool branch_taken_0x20c36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C36Cu;
        // 0x20c370: 0x2c420050  sltiu       $v0, $v0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c36c) {
            ctx->pc = 0x20C3C4u;
            goto label_20c3c4;
        }
    }
    ctx->pc = 0x20C374u;
    // 0x20c374: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c374u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c37c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x20c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20c380: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c384: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c384u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c388: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C388u;
    SET_GPR_U32(ctx, 31, 0x20C390u);
    ctx->pc = 0x20C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C388u;
    // 0x20c38c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C388u, 0x20C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C390u;
label_20c390:
    // 0x20c390: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c394: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C394u;
    {
        const bool branch_taken_0x20c394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C394u;
        // 0x20c398: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c394) {
            ctx->pc = 0x20C3C0u;
            goto label_20c3c0;
        }
    }
    ctx->pc = 0x20C39Cu;
    // 0x20c39c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c39cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c3a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c3a4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x20c3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20c3a8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c3ac: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c3acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c3b0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C3B0u;
    SET_GPR_U32(ctx, 31, 0x20C3B8u);
    ctx->pc = 0x20C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C3B0u;
    // 0x20c3b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C3B0u, 0x20C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C3B8u;
label_20c3b8:
    // 0x20c3b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c3b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c3bc: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x20c3bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_20c3c0:
    // 0x20c3c0: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x20c3c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_20c3c4:
    // 0x20c3c4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C3C4u;
    {
        const bool branch_taken_0x20c3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3C4u;
        // 0x20c3c8: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3c4) {
            ctx->pc = 0x20C420u;
            goto label_20c420;
        }
    }
    ctx->pc = 0x20C3CCu;
    // 0x20c3cc: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C3CCu;
    {
        const bool branch_taken_0x20c3cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3CCu;
        // 0x20c3d0: 0x2c420050  sltiu       $v0, $v0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3cc) {
            ctx->pc = 0x20C424u;
            goto label_20c424;
        }
    }
    ctx->pc = 0x20C3D4u;
    // 0x20c3d4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c3d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c3dc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20c3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20c3e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c3e4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c3e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c3e8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C3E8u;
    SET_GPR_U32(ctx, 31, 0x20C3F0u);
    ctx->pc = 0x20C3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C3E8u;
    // 0x20c3ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C3E8u, 0x20C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C3F0u;
label_20c3f0:
    // 0x20c3f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c3f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c3f4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C3F4u;
    {
        const bool branch_taken_0x20c3f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3F4u;
        // 0x20c3f8: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3f4) {
            ctx->pc = 0x20C420u;
            goto label_20c420;
        }
    }
    ctx->pc = 0x20C3FCu;
    // 0x20c3fc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c404: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20c404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20c408: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c40c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c40cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c410: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C410u;
    SET_GPR_U32(ctx, 31, 0x20C418u);
    ctx->pc = 0x20C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C410u;
    // 0x20c414: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C410u, 0x20C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C418u;
label_20c418:
    // 0x20c418: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c418u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c41c: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x20c41cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_20c420:
    // 0x20c420: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x20c420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
label_20c424:
    // 0x20c424: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x20C424u;
    {
        const bool branch_taken_0x20c424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C424u;
        // 0x20c428: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c424) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C42Cu;
    // 0x20c42c: 0x14600077  bnez        $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x20C42Cu;
    {
        const bool branch_taken_0x20c42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C42Cu;
        // 0x20c430: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c42c) {
            ctx->pc = 0x20C60Cu;
            goto label_20c60c;
        }
    }
    ctx->pc = 0x20C434u;
    // 0x20c434: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c434u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c438: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c43c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x20c43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x20c440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c444: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c444u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c448: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C448u;
    SET_GPR_U32(ctx, 31, 0x20C450u);
    ctx->pc = 0x20C44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C448u;
    // 0x20c44c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C448u, 0x20C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C450u;
label_20c450:
    // 0x20c450: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c450u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c454: 0x1460006c  bnez        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x20C454u;
    {
        const bool branch_taken_0x20c454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C454u;
        // 0x20c458: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c454) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C45Cu;
    // 0x20c45c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c45cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c464: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x20c464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x20c468: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c46c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c46cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c470: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x20C470u;
    {
        const bool branch_taken_0x20c470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C470u;
        // 0x20c474: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c470) {
            ctx->pc = 0x20C5F8u;
            goto label_20c5f8;
        }
    }
    ctx->pc = 0x20C478u;
label_20c478:
    // 0x20c478: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x20c478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20c47c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x20C47Cu;
    {
        const bool branch_taken_0x20c47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C47Cu;
        // 0x20c480: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c47c) {
            ctx->pc = 0x20C604u;
            goto label_20c604;
        }
    }
    ctx->pc = 0x20C484u;
    // 0x20c484: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x20c484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x20c488: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C488u;
    {
        const bool branch_taken_0x20c488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C488u;
        // 0x20c48c: 0x93a20013  lbu         $v0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c488) {
            ctx->pc = 0x20C4E4u;
            goto label_20c4e4;
        }
    }
    ctx->pc = 0x20C490u;
    // 0x20c490: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C490u;
    {
        const bool branch_taken_0x20c490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C490u;
        // 0x20c494: 0x2c420046  sltiu       $v0, $v0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c490) {
            ctx->pc = 0x20C4E8u;
            goto label_20c4e8;
        }
    }
    ctx->pc = 0x20C498u;
    // 0x20c498: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c498u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c49c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c4a0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x20c4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20c4a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c4a8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c4a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c4ac: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C4ACu;
    SET_GPR_U32(ctx, 31, 0x20C4B4u);
    ctx->pc = 0x20C4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4ACu;
    // 0x20c4b0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C4ACu, 0x20C4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4B4u;
label_20c4b4:
    // 0x20c4b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c4b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c4b8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C4B8u;
    {
        const bool branch_taken_0x20c4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4B8u;
        // 0x20c4bc: 0x93a20013  lbu         $v0, 0x13($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c4b8) {
            ctx->pc = 0x20C4E4u;
            goto label_20c4e4;
        }
    }
    ctx->pc = 0x20C4C0u;
    // 0x20c4c0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c4c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c4c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c4c8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x20c4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20c4cc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c4d0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c4d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c4d4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C4D4u;
    SET_GPR_U32(ctx, 31, 0x20C4DCu);
    ctx->pc = 0x20C4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4D4u;
    // 0x20c4d8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C4D4u, 0x20C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4DCu;
label_20c4dc:
    // 0x20c4dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c4dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c4e0: 0x93a20013  lbu         $v0, 0x13($sp)
    ctx->pc = 0x20c4e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 19)));
label_20c4e4:
    // 0x20c4e4: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x20c4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20c4e8:
    // 0x20c4e8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C4E8u;
    {
        const bool branch_taken_0x20c4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4E8u;
        // 0x20c4ec: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c4e8) {
            ctx->pc = 0x20C544u;
            goto label_20c544;
        }
    }
    ctx->pc = 0x20C4F0u;
    // 0x20c4f0: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C4F0u;
    {
        const bool branch_taken_0x20c4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4F0u;
        // 0x20c4f4: 0x2c420046  sltiu       $v0, $v0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c4f0) {
            ctx->pc = 0x20C548u;
            goto label_20c548;
        }
    }
    ctx->pc = 0x20C4F8u;
    // 0x20c4f8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c4f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c4fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c500: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x20c500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20c504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c508: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c508u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c50c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C50Cu;
    SET_GPR_U32(ctx, 31, 0x20C514u);
    ctx->pc = 0x20C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C50Cu;
    // 0x20c510: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C50Cu, 0x20C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C514u;
label_20c514:
    // 0x20c514: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c514u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c518: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C518u;
    {
        const bool branch_taken_0x20c518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C518u;
        // 0x20c51c: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c518) {
            ctx->pc = 0x20C544u;
            goto label_20c544;
        }
    }
    ctx->pc = 0x20C520u;
    // 0x20c520: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c520u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c528: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x20c528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20c52c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c530: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c530u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c534: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C534u;
    SET_GPR_U32(ctx, 31, 0x20C53Cu);
    ctx->pc = 0x20C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C534u;
    // 0x20c538: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C534u, 0x20C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C53Cu;
label_20c53c:
    // 0x20c53c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c53cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c540: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x20c540u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_20c544:
    // 0x20c544: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x20c544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20c548:
    // 0x20c548: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C548u;
    {
        const bool branch_taken_0x20c548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C548u;
        // 0x20c54c: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c548) {
            ctx->pc = 0x20C5A4u;
            goto label_20c5a4;
        }
    }
    ctx->pc = 0x20C550u;
    // 0x20c550: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x20C550u;
    {
        const bool branch_taken_0x20c550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C550u;
        // 0x20c554: 0x2c420046  sltiu       $v0, $v0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c550) {
            ctx->pc = 0x20C5A8u;
            goto label_20c5a8;
        }
    }
    ctx->pc = 0x20C558u;
    // 0x20c558: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c558u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c55c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c560: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x20c560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x20c564: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c568: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c568u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c56c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C56Cu;
    SET_GPR_U32(ctx, 31, 0x20C574u);
    ctx->pc = 0x20C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C56Cu;
    // 0x20c570: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C56Cu, 0x20C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C574u;
label_20c574:
    // 0x20c574: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c574u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c578: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20C578u;
    {
        const bool branch_taken_0x20c578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C578u;
        // 0x20c57c: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c578) {
            ctx->pc = 0x20C5A4u;
            goto label_20c5a4;
        }
    }
    ctx->pc = 0x20C580u;
    // 0x20c580: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c580u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c588: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x20c588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x20c58c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c590: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c590u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c594: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C594u;
    SET_GPR_U32(ctx, 31, 0x20C59Cu);
    ctx->pc = 0x20C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C594u;
    // 0x20c598: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C594u, 0x20C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C59Cu;
label_20c59c:
    // 0x20c59c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c59cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5a0: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x20c5a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
label_20c5a4:
    // 0x20c5a4: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x20c5a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
label_20c5a8:
    // 0x20c5a8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x20C5A8u;
    {
        const bool branch_taken_0x20c5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5A8u;
        // 0x20c5ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c5a8) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C5B0u;
    // 0x20c5b0: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C5B0u;
    {
        const bool branch_taken_0x20c5b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5B0u;
        // 0x20c5b4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c5b0) {
            ctx->pc = 0x20C60Cu;
            goto label_20c60c;
        }
    }
    ctx->pc = 0x20C5B8u;
    // 0x20c5b8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5c0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x20c5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20c5c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5c8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c5c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20c5cc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C5CCu;
    SET_GPR_U32(ctx, 31, 0x20C5D4u);
    ctx->pc = 0x20C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C5CCu;
    // 0x20c5d0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C5CCu, 0x20C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C5D4u;
label_20c5d4:
    // 0x20c5d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c5d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5d8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20C5D8u;
    {
        const bool branch_taken_0x20c5d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5D8u;
        // 0x20c5dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c5d8) {
            ctx->pc = 0x20C608u;
            goto label_20c608;
        }
    }
    ctx->pc = 0x20C5E0u;
    // 0x20c5e0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20c5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20c5e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20c5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x20c5e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5ec: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x20c5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_20c5f0:
    // 0x20c5f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20c5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20c5f4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20c5f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_20c5f8:
    // 0x20c5f8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20C5F8u;
    SET_GPR_U32(ctx, 31, 0x20C600u);
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20C5F8u, 0x20C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C600u;
label_20c600:
    // 0x20c600: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20c600u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20c604:
    // 0x20c604: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x20c604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_20c608:
    // 0x20c608: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x20c608u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20c60c:
    // 0x20c60c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x20c60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20c610: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20c610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c614: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20c614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c618: 0x3e00008  jr          $ra
    ctx->pc = 0x20C618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C618u;
        // 0x20c61c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C620u;
}
