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

// Function: FUN_001c6690
// Address: 0x1c6690 - 0x1c6d90
void FUN_001c6690_0x1c6690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c6690_0x1c6690");
#endif

    switch (ctx->pc) {
        case 0x1c6710u: goto label_1c6710;
        case 0x1c6740u: goto label_1c6740;
        case 0x1c67acu: goto label_1c67ac;
        case 0x1c6810u: goto label_1c6810;
        case 0x1c6a84u: goto label_1c6a84;
        case 0x1c6ab0u: goto label_1c6ab0;
        case 0x1c6adcu: goto label_1c6adc;
        case 0x1c6b2cu: goto label_1c6b2c;
        case 0x1c6b68u: goto label_1c6b68;
        case 0x1c6cd0u: goto label_1c6cd0;
        case 0x1c6d10u: goto label_1c6d10;
        default: break;
    }

    ctx->pc = 0x1c6690u;

    // 0x1c6690: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1c6690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1c6694: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x1c6694u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1c6698: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x1c6698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x1c669c: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x1c669cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x1c66a0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c66a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66a4: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x1c66a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x1c66a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c66a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66ac: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x1c66acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x1c66b0: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c66b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1c66b4: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x1c66b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x1c66b8: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x1c66b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1c66bc: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x1c66bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x1c66c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c66c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66c4: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x1c66c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x1c66c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1c66c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66cc: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x1c66ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x1c66d0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1c66d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66d4: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x1c66d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x1c66d8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1c66d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66dc: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1c66dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1c66e0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x1c66e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66e4: 0xafa80104  sw          $t0, 0x104($sp)
    ctx->pc = 0x1c66e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 8));
    // 0x1c66e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c66e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66ec: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1c66ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1c66f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c66f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c66f4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x1c66f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x1c66f8: 0x34a54146  ori         $a1, $a1, 0x4146
    ctx->pc = 0x1c66f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    // 0x1c66fc: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1c66fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1c6700: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1c6700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x1c6704: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1c6704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1c6708: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1C6708u;
    SET_GPR_U32(ctx, 31, 0x1C6710u);
    ctx->pc = 0x1C670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6708u;
    // 0x1c670c: 0xafa000e4  sw          $zero, 0xE4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1C6708u, 0x1C6710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6710u;
label_1c6710:
    // 0x1c6710: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C6710u;
    {
        const bool branch_taken_0x1c6710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6710u;
        // 0x1c6714: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6710) {
            ctx->pc = 0x1C6770u;
            goto label_1c6770;
        }
    }
    ctx->pc = 0x1C6718u;
    // 0x1c6718: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1c6718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1c671c: 0x24a52620  addiu       $a1, $a1, 0x2620
    ctx->pc = 0x1c671cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9760));
    // 0x1c6720: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6724: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1c6724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6728: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1c6728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c672c: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1c672cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c6730: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1c6730u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c6734: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1c6734u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c6738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6738u;
    SET_GPR_U32(ctx, 31, 0x1C6740u);
    ctx->pc = 0x1C673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6738u;
    // 0x1c673c: 0x27ab00e4  addiu       $t3, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6738u, 0x1C6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6740u;
label_1c6740:
    // 0x1c6740: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6744: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6744u;
    {
        const bool branch_taken_0x1c6744 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6744u;
        // 0x1c6748: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6744) {
            ctx->pc = 0x1C6768u;
            goto label_1c6768;
        }
    }
    ctx->pc = 0x1C674Cu;
    // 0x1c674c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c6750: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6750u;
    {
        const bool branch_taken_0x1c6750 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6750u;
        // 0x1c6754: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6750) {
            ctx->pc = 0x1C6768u;
            goto label_1c6768;
        }
    }
    ctx->pc = 0x1C6758u;
    // 0x1c6758: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6758u;
    {
        const bool branch_taken_0x1c6758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6758u;
        // 0x1c675c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6758) {
            ctx->pc = 0x1C6768u;
            goto label_1c6768;
        }
    }
    ctx->pc = 0x1C6760u;
    // 0x1c6760: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6760u;
    {
        const bool branch_taken_0x1c6760 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6760) {
            ctx->pc = 0x1C6764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6760u;
            // 0x1c6764: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6770u;
            goto label_1c6770;
        }
    }
    ctx->pc = 0x1C6768u;
label_1c6768:
    // 0x1c6768: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c676c: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x1c676cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1c6770:
    // 0x1c6770: 0x16200174  bnez        $s1, . + 4 + (0x174 << 2)
    ctx->pc = 0x1C6770u;
    {
        const bool branch_taken_0x1c6770 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6770u;
        // 0x1c6774: 0x8fa200dc  lw          $v0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6770) {
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C6778u;
    // 0x1c6778: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x1C6778u;
    {
        const bool branch_taken_0x1c6778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6778u;
        // 0x1c677c: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6778) {
            ctx->pc = 0x1C69E4u;
            goto label_1c69e4;
        }
    }
    ctx->pc = 0x1C6780u;
    // 0x1c6780: 0x16000099  bnez        $s0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1C6780u;
    {
        const bool branch_taken_0x1c6780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6780u;
        // 0x1c6784: 0x27a70094  addiu       $a3, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6780) {
            ctx->pc = 0x1C69E8u;
            goto label_1c69e8;
        }
    }
    ctx->pc = 0x1C6788u;
    // 0x1c6788: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c6788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c678c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1c678cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6790: 0x24a526b0  addiu       $a1, $a1, 0x26B0
    ctx->pc = 0x1c6790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9904));
    // 0x1c6794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6798: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x1c6798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c679c: 0x27a700ec  addiu       $a3, $sp, 0xEC
    ctx->pc = 0x1c679cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1c67a0: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x1c67a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c67a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C67A4u;
    SET_GPR_U32(ctx, 31, 0x1C67ACu);
    ctx->pc = 0x1C67A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C67A4u;
    // 0x1c67a8: 0x27a900f4  addiu       $t1, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C67A4u, 0x1C67ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C67ACu;
label_1c67ac:
    // 0x1c67ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c67acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c67b0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C67B0u;
    {
        const bool branch_taken_0x1c67b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67B0u;
        // 0x1c67b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67b0) {
            ctx->pc = 0x1C67C8u;
            goto label_1c67c8;
        }
    }
    ctx->pc = 0x1C67B8u;
    // 0x1c67b8: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x1c67b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c67bc: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x1c67bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1c67c0: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x1c67c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x1c67c4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x1c67c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_1c67c8:
    // 0x1c67c8: 0x1620013a  bnez        $s1, . + 4 + (0x13A << 2)
    ctx->pc = 0x1C67C8u;
    {
        const bool branch_taken_0x1c67c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67C8u;
        // 0x1c67cc: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67c8) {
            ctx->pc = 0x1C6CB4u;
            goto label_1c6cb4;
        }
    }
    ctx->pc = 0x1C67D0u;
    // 0x1c67d0: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1c67d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c67d4: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C67D4u;
    {
        const bool branch_taken_0x1c67d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67D4u;
        // 0x1c67d8: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67d4) {
            ctx->pc = 0x1C67E4u;
            goto label_1c67e4;
        }
    }
    ctx->pc = 0x1C67DCu;
    // 0x1c67dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C67DCu;
    {
        const bool branch_taken_0x1c67dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67DCu;
        // 0x1c67e0: 0xafb400d4  sw          $s4, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67dc) {
            ctx->pc = 0x1C67E8u;
            goto label_1c67e8;
        }
    }
    ctx->pc = 0x1C67E4u;
label_1c67e4:
    // 0x1c67e4: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1c67e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
label_1c67e8:
    // 0x1c67e8: 0x56200156  bnel        $s1, $zero, . + 4 + (0x156 << 2)
    ctx->pc = 0x1C67E8u;
    {
        const bool branch_taken_0x1c67e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c67e8) {
            ctx->pc = 0x1C67ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C67E8u;
            // 0x1c67ec: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C67F0u;
    // 0x1c67f0: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x1c67f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1c67f4: 0x16050068  bne         $s0, $a1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1C67F4u;
    {
        const bool branch_taken_0x1c67f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C67F4u;
        // 0x1c67f8: 0x8fa200dc  lw          $v0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c67f4) {
            ctx->pc = 0x1C6998u;
            goto label_1c6998;
        }
    }
    ctx->pc = 0x1C67FCu;
    // 0x1c67fc: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1c67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1c6800: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c6800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6804: 0x8fa600f4  lw          $a2, 0xF4($sp)
    ctx->pc = 0x1c6804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c6808: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1C6808u;
    SET_GPR_U32(ctx, 31, 0x1C6810u);
    ctx->pc = 0x1C680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6808u;
    // 0x1c680c: 0x27a700f8  addiu       $a3, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1C6808u, 0x1C6810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6810u;
label_1c6810:
    // 0x1c6810: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6814: 0x5620014b  bnel        $s1, $zero, . + 4 + (0x14B << 2)
    ctx->pc = 0x1C6814u;
    {
        const bool branch_taken_0x1c6814 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6814) {
            ctx->pc = 0x1C6818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6814u;
            // 0x1c6818: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C681Cu;
    // 0x1c681c: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1c681cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c6820: 0x16820022  bne         $s4, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C6820u;
    {
        const bool branch_taken_0x1c6820 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6820u;
        // 0x1c6824: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6820) {
            ctx->pc = 0x1C68ACu;
            goto label_1c68ac;
        }
    }
    ctx->pc = 0x1C6828u;
    // 0x1c6828: 0x8fa600f8  lw          $a2, 0xF8($sp)
    ctx->pc = 0x1c6828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c682c: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x1c682cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1c6830: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C6830u;
    {
        const bool branch_taken_0x1c6830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6830u;
        // 0x1c6834: 0x24020069  addiu       $v0, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6830) {
            ctx->pc = 0x1C68ACu;
            goto label_1c68ac;
        }
    }
    ctx->pc = 0x1C6838u;
    // 0x1c6838: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1c6838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c683c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x1c683cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c6840: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6840u;
    {
        const bool branch_taken_0x1c6840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6840) {
            ctx->pc = 0x1C6844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6840u;
            // 0x1c6844: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6848u;
            goto label_1c6848;
        }
    }
    ctx->pc = 0x1C6848u;
label_1c6848:
    // 0x1c6848: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x1c6848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1c684c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1c684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1c6850: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c6850u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c6854: 0x1812  mflo        $v1
    ctx->pc = 0x1c6854u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c6858: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1c6858u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c685c: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x1c685cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    // 0x1c6860: 0x1010  mfhi        $v0
    ctx->pc = 0x1c6860u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c6864: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6864u;
    {
        const bool branch_taken_0x1c6864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6864u;
        // 0x1c6868: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6864) {
            ctx->pc = 0x1C687Cu;
            goto label_1c687c;
        }
    }
    ctx->pc = 0x1C686Cu;
    // 0x1c686c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C686Cu;
    {
        const bool branch_taken_0x1c686c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c686c) {
            ctx->pc = 0x1C6870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C686Cu;
            // 0x1c6870: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6874u;
            goto label_1c6874;
        }
    }
    ctx->pc = 0x1C6874u;
label_1c6874:
    // 0x1c6874: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c6874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c6878: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1c6878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
label_1c687c:
    // 0x1c687c: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x1c687cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c6880: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1c6880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c6884: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6884u;
    {
        const bool branch_taken_0x1c6884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6884u;
        // 0x1c6888: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6884) {
            ctx->pc = 0x1C6898u;
            goto label_1c6898;
        }
    }
    ctx->pc = 0x1C688Cu;
    // 0x1c688c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x1c688cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c6890: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1c6890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x1c6894: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x1c6894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_1c6898:
    // 0x1c6898: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x1c6898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c689c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C689Cu;
    {
        const bool branch_taken_0x1c689c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c689c) {
            ctx->pc = 0x1C68A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C689Cu;
            // 0x1c68a0: 0xafa500d4  sw          $a1, 0xD4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C68ACu;
            goto label_1c68ac;
        }
    }
    ctx->pc = 0x1C68A4u;
    // 0x1c68a4: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x1c68a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1c68a8: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c68a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_1c68ac:
    // 0x1c68ac: 0x56200125  bnel        $s1, $zero, . + 4 + (0x125 << 2)
    ctx->pc = 0x1C68ACu;
    {
        const bool branch_taken_0x1c68ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c68ac) {
            ctx->pc = 0x1C68B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C68ACu;
            // 0x1c68b0: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C68B4u;
    // 0x1c68b4: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x1c68b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c68b8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c68b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c68bc: 0x14c200b0  bne         $a2, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1C68BCu;
    {
        const bool branch_taken_0x1c68bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C68C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C68BCu;
        // 0x1c68c0: 0x8fa300dc  lw          $v1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c68bc) {
            ctx->pc = 0x1C6B80u;
            goto label_1c6b80;
        }
    }
    ctx->pc = 0x1C68C4u;
    // 0x1c68c4: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x1c68c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1c68c8: 0x8fa700e4  lw          $a3, 0xE4($sp)
    ctx->pc = 0x1c68c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1c68cc: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1c68ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c68d0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1c68d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c68d4: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x1c68d4u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c68d8: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C68D8u;
    {
        const bool branch_taken_0x1c68d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c68d8) {
            ctx->pc = 0x1C68DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C68D8u;
            // 0x1c68dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C68E0u;
            goto label_1c68e0;
        }
    }
    ctx->pc = 0x1C68E0u;
label_1c68e0:
    // 0x1c68e0: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c68e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c68e4: 0x1812  mflo        $v1
    ctx->pc = 0x1c68e4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c68e8: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1c68e8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c68ec: 0x1012  mflo        $v0
    ctx->pc = 0x1c68ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c68f0: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1c68f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c68f4: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1c68f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1c68f8: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1c68f8u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c68fc: 0x1012  mflo        $v0
    ctx->pc = 0x1c68fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c6900: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c6900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c6904: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C6904u;
    {
        const bool branch_taken_0x1c6904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6904u;
        // 0x1c6908: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6904) {
            ctx->pc = 0x1C6920u;
            goto label_1c6920;
        }
    }
    ctx->pc = 0x1C690Cu;
    // 0x1c690c: 0x16a20005  bne         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C690Cu;
    {
        const bool branch_taken_0x1c690c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C690Cu;
        // 0x1c6910: 0x24020067  addiu       $v0, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c690c) {
            ctx->pc = 0x1C6924u;
            goto label_1c6924;
        }
    }
    ctx->pc = 0x1C6914u;
    // 0x1c6914: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c6914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c6918: 0x14e20011  bne         $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C6918u;
    {
        const bool branch_taken_0x1c6918 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6918u;
        // 0x1c691c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6918) {
            ctx->pc = 0x1C6960u;
            goto label_1c6960;
        }
    }
    ctx->pc = 0x1C6920u;
label_1c6920:
    // 0x1c6920: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x1c6920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
label_1c6924:
    // 0x1c6924: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1c6924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c6928: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x1c6928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c692c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C692Cu;
    {
        const bool branch_taken_0x1c692c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c692c) {
            ctx->pc = 0x1C6930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C692Cu;
            // 0x1c6930: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6934u;
            goto label_1c6934;
        }
    }
    ctx->pc = 0x1C6934u;
label_1c6934:
    // 0x1c6934: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1c6934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1c6938: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1c6938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1c693c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c693cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c6940: 0x1012  mflo        $v0
    ctx->pc = 0x1c6940u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c6944: 0xa2202b  sltu        $a0, $a1, $v0
    ctx->pc = 0x1c6944u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c6948: 0x1480008d  bnez        $a0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1C6948u;
    {
        const bool branch_taken_0x1c6948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6948u;
        // 0x1c694c: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6948) {
            ctx->pc = 0x1C6B80u;
            goto label_1c6b80;
        }
    }
    ctx->pc = 0x1C6950u;
    // 0x1c6950: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x1c6950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1c6954: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1c6954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1c6958: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x1C6958u;
    {
        const bool branch_taken_0x1c6958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6958u;
        // 0x1c695c: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6958) {
            ctx->pc = 0x1C6B80u;
            goto label_1c6b80;
        }
    }
    ctx->pc = 0x1C6960u;
label_1c6960:
    // 0x1c6960: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6960u;
    {
        const bool branch_taken_0x1c6960 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6960) {
            ctx->pc = 0x1C6964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6960u;
            // 0x1c6964: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6968u;
            goto label_1c6968;
        }
    }
    ctx->pc = 0x1C6968u;
label_1c6968:
    // 0x1c6968: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x1c6968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1c696c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c696cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6970: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x1c6970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c6974: 0x16830082  bne         $s4, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x1C6974u;
    {
        const bool branch_taken_0x1c6974 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6974u;
        // 0x1c6978: 0xafa400d0  sw          $a0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6974) {
            ctx->pc = 0x1C6B80u;
            goto label_1c6b80;
        }
    }
    ctx->pc = 0x1C697Cu;
    // 0x1c697c: 0xc7001b  divu        $zero, $a2, $a3
    ctx->pc = 0x1c697cu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1c6980: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6980u;
    {
        const bool branch_taken_0x1c6980 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6980) {
            ctx->pc = 0x1C6984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6980u;
            // 0x1c6984: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6988u;
            goto label_1c6988;
        }
    }
    ctx->pc = 0x1C6988u;
label_1c6988:
    // 0x1c6988: 0x1012  mflo        $v0
    ctx->pc = 0x1c6988u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c698c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1c698cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c6990: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1C6990u;
    {
        const bool branch_taken_0x1c6990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6990u;
        // 0x1c6994: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6990) {
            ctx->pc = 0x1C6B80u;
            goto label_1c6b80;
        }
    }
    ctx->pc = 0x1C6998u;
label_1c6998:
    // 0x1c6998: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6998u;
    {
        const bool branch_taken_0x1c6998 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6998) {
            ctx->pc = 0x1C699Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6998u;
            // 0x1c699c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C69A0u;
            goto label_1c69a0;
        }
    }
    ctx->pc = 0x1C69A0u;
label_1c69a0:
    // 0x1c69a0: 0x24041fff  addiu       $a0, $zero, 0x1FFF
    ctx->pc = 0x1c69a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c69a4: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1c69a4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c69a8: 0x1012  mflo        $v0
    ctx->pc = 0x1c69a8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c69ac: 0x1810  mfhi        $v1
    ctx->pc = 0x1c69acu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1c69b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c69b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c69b4: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1c69b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c69b8: 0x16840008  bne         $s4, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C69B8u;
    {
        const bool branch_taken_0x1c69b8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C69B8u;
        // 0x1c69bc: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c69b8) {
            ctx->pc = 0x1C69DCu;
            goto label_1c69dc;
        }
    }
    ctx->pc = 0x1C69C0u;
    // 0x1c69c0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c69c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c69c4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C69C4u;
    {
        const bool branch_taken_0x1c69c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c69c4) {
            ctx->pc = 0x1C69C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C69C4u;
            // 0x1c69c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C69CCu;
            goto label_1c69cc;
        }
    }
    ctx->pc = 0x1C69CCu;
label_1c69cc:
    // 0x1c69cc: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1c69ccu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c69d0: 0x1012  mflo        $v0
    ctx->pc = 0x1c69d0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c69d4: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1c69d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c69d8: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1c69d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
label_1c69dc:
    // 0x1c69dc: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1C69DCu;
    {
        const bool branch_taken_0x1c69dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C69DCu;
        // 0x1c69e0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c69dc) {
            ctx->pc = 0x1C6B80u;
            goto label_1c6b80;
        }
    }
    ctx->pc = 0x1C69E4u;
label_1c69e4:
    // 0x1c69e4: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x1c69e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_1c69e8:
    // 0x1c69e8: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x1c69e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1c69ec: 0x27a9009c  addiu       $t1, $sp, 0x9C
    ctx->pc = 0x1c69ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1c69f0: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x1c69f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c69f4: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x1c69f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c69f8: 0x27b100bc  addiu       $s1, $sp, 0xBC
    ctx->pc = 0x1c69f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c69fc: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x1c69fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1c6a00: 0x27a3008c  addiu       $v1, $sp, 0x8C
    ctx->pc = 0x1c6a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1c6a04: 0x27ac00a8  addiu       $t4, $sp, 0xA8
    ctx->pc = 0x1c6a04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c6a08: 0x27ad00ac  addiu       $t5, $sp, 0xAC
    ctx->pc = 0x1c6a08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1c6a0c: 0x27ae00b0  addiu       $t6, $sp, 0xB0
    ctx->pc = 0x1c6a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c6a10: 0x27af00b4  addiu       $t7, $sp, 0xB4
    ctx->pc = 0x1c6a10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c6a14: 0x27b000b8  addiu       $s0, $sp, 0xB8
    ctx->pc = 0x1c6a14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c6a18: 0x27b200c0  addiu       $s2, $sp, 0xC0
    ctx->pc = 0x1c6a18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c6a1c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1c6a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1c6a20: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1c6a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1c6a24: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c6a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c6a28: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1c6a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1c6a2c: 0x24a52720  addiu       $a1, $a1, 0x2720
    ctx->pc = 0x1c6a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10016));
    // 0x1c6a30: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1c6a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1c6a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6a38: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1c6a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1c6a3c: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x1c6a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c6a40: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1c6a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1c6a44: 0x27a700ec  addiu       $a3, $sp, 0xEC
    ctx->pc = 0x1c6a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1c6a48: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x1c6a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x1c6a4c: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x1c6a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c6a50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c6a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c6a54: 0x27a900f4  addiu       $t1, $sp, 0xF4
    ctx->pc = 0x1c6a54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c6a58: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1c6a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1c6a5c: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x1c6a5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c6a60: 0x27ab0084  addiu       $t3, $sp, 0x84
    ctx->pc = 0x1c6a60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1c6a64: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1c6a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1c6a68: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1c6a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1c6a6c: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1c6a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1c6a70: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1c6a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1c6a74: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x1c6a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x1c6a78: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x1c6a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x1c6a7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6A7Cu;
    SET_GPR_U32(ctx, 31, 0x1C6A84u);
    ctx->pc = 0x1C6A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6A7Cu;
    // 0x1c6a80: 0xafb30078  sw          $s3, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6A7Cu, 0x1C6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A84u;
label_1c6a84:
    // 0x1c6a84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6a88: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1C6A88u;
    {
        const bool branch_taken_0x1c6a88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6a88) {
            ctx->pc = 0x1C6A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6A88u;
            // 0x1c6a8c: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6AB8u;
            goto label_1c6ab8;
        }
    }
    ctx->pc = 0x1C6A90u;
    // 0x1c6a90: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x1c6a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c6a94: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1c6a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c6a98: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6A98u;
    {
        const bool branch_taken_0x1c6a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c6a98) {
            ctx->pc = 0x1C6A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6A98u;
            // 0x1c6a9c: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6AB8u;
            goto label_1c6ab8;
        }
    }
    ctx->pc = 0x1C6AA0u;
    // 0x1c6aa0: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1c6aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c6aa4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1c6aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c6aa8: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x1C6AA8u;
    SET_GPR_U32(ctx, 31, 0x1C6AB0u);
    ctx->pc = 0x1C6AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6AA8u;
    // 0x1c6aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x1C6AA8u, 0x1C6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AB0u;
label_1c6ab0:
    // 0x1c6ab0: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1c6ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1c6ab4: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1c6ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
label_1c6ab8:
    // 0x1c6ab8: 0xafa000fc  sw          $zero, 0xFC($sp)
    ctx->pc = 0x1c6ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
    // 0x1c6abc: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6ABCu;
    {
        const bool branch_taken_0x1c6abc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6ABCu;
        // 0x1c6ac0: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6abc) {
            ctx->pc = 0x1C6AE0u;
            goto label_1c6ae0;
        }
    }
    ctx->pc = 0x1C6AC4u;
    // 0x1c6ac4: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1c6ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c6ac8: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x1c6ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c6acc: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x1c6accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c6ad0: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x1c6ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c6ad4: 0xc070fce  jal         func_1C3F38
    ctx->pc = 0x1C6AD4u;
    SET_GPR_U32(ctx, 31, 0x1C6ADCu);
    ctx->pc = 0x1C6AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6AD4u;
    // 0x1c6ad8: 0x8fa600ec  lw          $a2, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F38u, 0x1C6AD4u, 0x1C6ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6ADCu;
label_1c6adc:
    // 0x1c6adc: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x1c6adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
label_1c6ae0:
    // 0x1c6ae0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6AE0u;
    {
        const bool branch_taken_0x1c6ae0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6AE0u;
        // 0x1c6ae4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ae0) {
            ctx->pc = 0x1C6AF8u;
            goto label_1c6af8;
        }
    }
    ctx->pc = 0x1C6AE8u;
    // 0x1c6ae8: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x1c6ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6aec: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x1c6aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c6af0: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x1c6af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x1c6af4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x1c6af4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_1c6af8:
    // 0x1c6af8: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C6AF8u;
    {
        const bool branch_taken_0x1c6af8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6AF8u;
        // 0x1c6afc: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6af8) {
            ctx->pc = 0x1C6B30u;
            goto label_1c6b30;
        }
    }
    ctx->pc = 0x1C6B00u;
    // 0x1c6b00: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1c6b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c6b04: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6B04u;
    {
        const bool branch_taken_0x1c6b04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B04u;
        // 0x1c6b08: 0x8fa400e8  lw          $a0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b04) {
            ctx->pc = 0x1C6B14u;
            goto label_1c6b14;
        }
    }
    ctx->pc = 0x1C6B0Cu;
    // 0x1c6b0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6B0Cu;
    {
        const bool branch_taken_0x1c6b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B0Cu;
        // 0x1c6b10: 0xafb400d4  sw          $s4, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b0c) {
            ctx->pc = 0x1C6B30u;
            goto label_1c6b30;
        }
    }
    ctx->pc = 0x1C6B14u;
label_1c6b14:
    // 0x1c6b14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c6b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b18: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x1c6b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c6b1c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x1c6b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c6b20: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x1c6b20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c6b24: 0xc068012  jal         func_1A0048
    ctx->pc = 0x1C6B24u;
    SET_GPR_U32(ctx, 31, 0x1C6B2Cu);
    ctx->pc = 0x1C6B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6B24u;
    // 0x1c6b28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0048u, 0x1C6B24u, 0x1C6B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B2Cu;
label_1c6b2c:
    // 0x1c6b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c6b30:
    // 0x1c6b30: 0x16200060  bnez        $s1, . + 4 + (0x60 << 2)
    ctx->pc = 0x1C6B30u;
    {
        const bool branch_taken_0x1c6b30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B30u;
        // 0x1c6b34: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b30) {
            ctx->pc = 0x1C6CB4u;
            goto label_1c6cb4;
        }
    }
    ctx->pc = 0x1C6B38u;
    // 0x1c6b38: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1c6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6b3c: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x1c6b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c6b40: 0x8fa600e8  lw          $a2, 0xE8($sp)
    ctx->pc = 0x1c6b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c6b44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c6b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b48: 0x8fab0104  lw          $t3, 0x104($sp)
    ctx->pc = 0x1c6b48u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1c6b4c: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1c6b4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c6b50: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x1c6b50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c6b54: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x1c6b54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c6b58: 0x8fa800f4  lw          $t0, 0xF4($sp)
    ctx->pc = 0x1c6b58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c6b5c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c6b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c6b60: 0xc0680b8  jal         func_1A02E0
    ctx->pc = 0x1C6B60u;
    SET_GPR_U32(ctx, 31, 0x1C6B68u);
    ctx->pc = 0x1C6B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6B60u;
    // 0x1c6b64: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02E0u, 0x1C6B60u, 0x1C6B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B68u;
label_1c6b68:
    // 0x1c6b68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6b68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b6c: 0x56200075  bnel        $s1, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x1C6B6Cu;
    {
        const bool branch_taken_0x1c6b6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b6c) {
            ctx->pc = 0x1C6B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6B6Cu;
            // 0x1c6b70: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C6B74u;
    // 0x1c6b74: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x1c6b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c6b78: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1c6b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x1c6b7c: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x1c6b7cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1c6b80:
    // 0x1c6b80: 0x56200070  bnel        $s1, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x1C6B80u;
    {
        const bool branch_taken_0x1c6b80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b80) {
            ctx->pc = 0x1C6B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6B80u;
            // 0x1c6b84: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C6B88u;
    // 0x1c6b88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c6b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6b8c: 0x16420049  bne         $s2, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1C6B8Cu;
    {
        const bool branch_taken_0x1c6b8c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B8Cu;
        // 0x1c6b90: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b8c) {
            ctx->pc = 0x1C6CB4u;
            goto label_1c6cb4;
        }
    }
    ctx->pc = 0x1C6B94u;
    // 0x1c6b94: 0x14920007  bne         $a0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6B94u;
    {
        const bool branch_taken_0x1c6b94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6B94u;
        // 0x1c6b98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6b94) {
            ctx->pc = 0x1C6BB4u;
            goto label_1c6bb4;
        }
    }
    ctx->pc = 0x1C6B9Cu;
    // 0x1c6b9c: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1c6b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c6ba0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c6ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c6ba4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6BA4u;
    {
        const bool branch_taken_0x1c6ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BA4u;
        // 0x1c6ba8: 0x204102b  sltu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ba4) {
            ctx->pc = 0x1C6BB8u;
            goto label_1c6bb8;
        }
    }
    ctx->pc = 0x1C6BACu;
    // 0x1c6bac: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1C6BACu;
    {
        const bool branch_taken_0x1c6bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BACu;
        // 0x1c6bb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bac) {
            ctx->pc = 0x1C6C48u;
            goto label_1c6c48;
        }
    }
    ctx->pc = 0x1C6BB4u;
label_1c6bb4:
    // 0x1c6bb4: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x1c6bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1c6bb8:
    // 0x1c6bb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6BB8u;
    {
        const bool branch_taken_0x1c6bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BB8u;
        // 0x1c6bbc: 0x8fa300ec  lw          $v1, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bb8) {
            ctx->pc = 0x1C6BD8u;
            goto label_1c6bd8;
        }
    }
    ctx->pc = 0x1C6BC0u;
    // 0x1c6bc0: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1c6bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1c6bc4: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c6bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c6bc8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c6bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c6bcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c6bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c6bd0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1C6BD0u;
    {
        const bool branch_taken_0x1c6bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BD0u;
        // 0x1c6bd4: 0x80650000  lb          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bd0) {
            ctx->pc = 0x1C6C48u;
            goto label_1c6c48;
        }
    }
    ctx->pc = 0x1C6BD8u;
label_1c6bd8:
    // 0x1c6bd8: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x1c6bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c6bdc: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x1c6bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c6be0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6BE0u;
    {
        const bool branch_taken_0x1c6be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BE0u;
        // 0x1c6be4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6be0) {
            ctx->pc = 0x1C6C00u;
            goto label_1c6c00;
        }
    }
    ctx->pc = 0x1C6BE8u;
    // 0x1c6be8: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x1c6be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1c6bec: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c6becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c6bf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c6bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c6bf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6bf8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C6BF8u;
    {
        const bool branch_taken_0x1c6bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6BF8u;
        // 0x1c6bfc: 0x80450001  lb          $a1, 0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6bf8) {
            ctx->pc = 0x1C6C48u;
            goto label_1c6c48;
        }
    }
    ctx->pc = 0x1C6C00u;
label_1c6c00:
    // 0x1c6c00: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1c6c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c6c04: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1c6c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1c6c08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6C08u;
    {
        const bool branch_taken_0x1c6c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C08u;
        // 0x1c6c0c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c08) {
            ctx->pc = 0x1C6C28u;
            goto label_1c6c28;
        }
    }
    ctx->pc = 0x1C6C10u;
    // 0x1c6c10: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x1c6c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1c6c14: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c6c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c6c18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c6c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c6c1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6c20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6C20u;
    {
        const bool branch_taken_0x1c6c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C20u;
        // 0x1c6c24: 0x80450003  lb          $a1, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c20) {
            ctx->pc = 0x1C6C48u;
            goto label_1c6c48;
        }
    }
    ctx->pc = 0x1C6C28u;
label_1c6c28:
    // 0x1c6c28: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1c6c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1c6c2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C6C2Cu;
    {
        const bool branch_taken_0x1c6c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C2Cu;
        // 0x1c6c30: 0x8fa300ec  lw          $v1, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c2c) {
            ctx->pc = 0x1C6C48u;
            goto label_1c6c48;
        }
    }
    ctx->pc = 0x1C6C34u;
    // 0x1c6c34: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1c6c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1c6c38: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c6c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c6c3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c6c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c6c40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6c44: 0x80450002  lb          $a1, 0x2($v0)
    ctx->pc = 0x1c6c44u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1c6c48:
    // 0x1c6c48: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c6c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c6c4c: 0x24a60064  addiu       $a2, $a1, 0x64
    ctx->pc = 0x1c6c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    // 0x1c6c50: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1c6c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c6c54: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6C54u;
    {
        const bool branch_taken_0x1c6c54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6c54) {
            ctx->pc = 0x1C6C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6C54u;
            // 0x1c6c58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6C5Cu;
            goto label_1c6c5c;
        }
    }
    ctx->pc = 0x1C6C5Cu;
label_1c6c5c:
    // 0x1c6c5c: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1c6c5cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c6c60: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x1c6c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c6c64: 0x1012  mflo        $v0
    ctx->pc = 0x1c6c64u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c6c68: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1c6c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c6c6c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1c6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1c6c70: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1c6c70u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c6c74: 0x1012  mflo        $v0
    ctx->pc = 0x1c6c74u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c6c78: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1c6c78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c6c7c: 0x1683000d  bne         $s4, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C6C7Cu;
    {
        const bool branch_taken_0x1c6c7c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6C7Cu;
        // 0x1c6c80: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6c7c) {
            ctx->pc = 0x1C6CB4u;
            goto label_1c6cb4;
        }
    }
    ctx->pc = 0x1C6C84u;
    // 0x1c6c84: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x1c6c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c6c88: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6C88u;
    {
        const bool branch_taken_0x1c6c88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6c88) {
            ctx->pc = 0x1C6C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6C88u;
            // 0x1c6c8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6C90u;
            goto label_1c6c90;
        }
    }
    ctx->pc = 0x1C6C90u;
label_1c6c90:
    // 0x1c6c90: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1c6c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c6c94: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1c6c94u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c6c98: 0x1012  mflo        $v0
    ctx->pc = 0x1c6c98u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c6c9c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1c6c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c6ca0: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1c6ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1c6ca4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1c6ca4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c6ca8: 0x1012  mflo        $v0
    ctx->pc = 0x1c6ca8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c6cac: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1c6cacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c6cb0: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1c6cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
label_1c6cb4:
    // 0x1c6cb4: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C6CB4u;
    {
        const bool branch_taken_0x1c6cb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6CB4u;
        // 0x1c6cb8: 0xafa000f8  sw          $zero, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6cb4) {
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C6CBCu;
    // 0x1c6cbc: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x1c6cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c6cc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c6cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6cc4: 0x8fa600f4  lw          $a2, 0xF4($sp)
    ctx->pc = 0x1c6cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c6cc8: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1C6CC8u;
    SET_GPR_U32(ctx, 31, 0x1C6CD0u);
    ctx->pc = 0x1C6CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6CC8u;
    // 0x1c6ccc: 0x27a700f8  addiu       $a3, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1C6CC8u, 0x1C6CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CD0u;
label_1c6cd0:
    // 0x1c6cd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6cd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6cd4: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C6CD4u;
    {
        const bool branch_taken_0x1c6cd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6CD4u;
        // 0x1c6cd8: 0x8fa500d4  lw          $a1, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6cd4) {
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C6CDCu;
    // 0x1c6cdc: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x1c6cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c6ce0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1c6ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c6ce4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6CE4u;
    {
        const bool branch_taken_0x1c6ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6CE4u;
        // 0x1c6ce8: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6ce4) {
            ctx->pc = 0x1C6CF8u;
            goto label_1c6cf8;
        }
    }
    ctx->pc = 0x1C6CECu;
    // 0x1c6cec: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x1c6cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1c6cf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6cf4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c6cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_1c6cf8:
    // 0x1c6cf8: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x1c6cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c6cfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c6cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d00: 0x8fa700f4  lw          $a3, 0xF4($sp)
    ctx->pc = 0x1c6d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c6d04: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c6d04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c6d08: 0xc0681ea  jal         func_1A07A8
    ctx->pc = 0x1C6D08u;
    SET_GPR_U32(ctx, 31, 0x1C6D10u);
    ctx->pc = 0x1C6D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6D08u;
    // 0x1c6d0c: 0x27a900d4  addiu       $t1, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A07A8u, 0x1C6D08u, 0x1C6D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D10u;
label_1c6d10:
    // 0x1c6d10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c6d10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d14: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C6D14u;
    {
        const bool branch_taken_0x1c6d14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d14) {
            ctx->pc = 0x1C6D44u;
            goto label_1c6d44;
        }
    }
    ctx->pc = 0x1C6D1Cu;
    // 0x1c6d1c: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6D1Cu;
    {
        const bool branch_taken_0x1c6d1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6D1Cu;
        // 0x1c6d20: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6d1c) {
            ctx->pc = 0x1C6D28u;
            goto label_1c6d28;
        }
    }
    ctx->pc = 0x1C6D24u;
    // 0x1c6d24: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1c6d24u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_1c6d28:
    // 0x1c6d28: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6D28u;
    {
        const bool branch_taken_0x1c6d28 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6D28u;
        // 0x1c6d2c: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6d28) {
            ctx->pc = 0x1C6D34u;
            goto label_1c6d34;
        }
    }
    ctx->pc = 0x1C6D30u;
    // 0x1c6d30: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x1c6d30u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_1c6d34:
    // 0x1c6d34: 0x57c00009  bnel        $fp, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6D34u;
    {
        const bool branch_taken_0x1c6d34 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d34) {
            ctx->pc = 0x1C6D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6D34u;
            // 0x1c6d38: 0xafd00000  sw          $s0, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D5Cu;
            goto label_1c6d5c;
        }
    }
    ctx->pc = 0x1C6D3Cu;
    // 0x1c6d3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6D3Cu;
    {
        const bool branch_taken_0x1c6d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6D3Cu;
        // 0x1c6d40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6d3c) {
            ctx->pc = 0x1C6D60u;
            goto label_1c6d60;
        }
    }
    ctx->pc = 0x1C6D44u;
label_1c6d44:
    // 0x1c6d44: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6D44u;
    {
        const bool branch_taken_0x1c6d44 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d44) {
            ctx->pc = 0x1C6D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6D44u;
            // 0x1c6d48: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D4Cu;
            goto label_1c6d4c;
        }
    }
    ctx->pc = 0x1C6D4Cu;
label_1c6d4c:
    // 0x1c6d4c: 0x56e00001  bnel        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6D4Cu;
    {
        const bool branch_taken_0x1c6d4c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d4c) {
            ctx->pc = 0x1C6D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6D4Cu;
            // 0x1c6d50: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D54u;
            goto label_1c6d54;
        }
    }
    ctx->pc = 0x1C6D54u;
label_1c6d54:
    // 0x1c6d54: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C6D54u;
    {
        const bool branch_taken_0x1c6d54 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d54) {
            ctx->pc = 0x1C6D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C6D54u;
            // 0x1c6d58: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6D5Cu;
            goto label_1c6d5c;
        }
    }
    ctx->pc = 0x1C6D5Cu;
label_1c6d5c:
    // 0x1c6d5c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c6d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c6d60:
    // 0x1c6d60: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x1c6d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c6d64: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x1c6d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c6d68: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x1c6d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c6d6c: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x1c6d6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c6d70: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x1c6d70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c6d74: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x1c6d74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c6d78: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x1c6d78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c6d7c: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x1c6d7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c6d80: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x1c6d80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c6d84: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1c6d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c6d88: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6D88u;
        // 0x1c6d8c: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6D90u;
}
