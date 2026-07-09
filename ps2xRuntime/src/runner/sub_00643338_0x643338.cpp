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

// Function: sub_00643338
// Address: 0x643338 - 0x643520
void sub_00643338_0x643338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00643338_0x643338");
#endif

    switch (ctx->pc) {
        case 0x6433b0u: goto label_6433b0;
        case 0x6433e4u: goto label_6433e4;
        case 0x643400u: goto label_643400;
        case 0x643448u: goto label_643448;
        default: break;
    }

    ctx->pc = 0x643338u;

    // 0x643338: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x643338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x64333c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x64333cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x643340: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x643340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x643344: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x643344u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x643348: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x643348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x64334c: 0x3c115448  lui         $s1, 0x5448
    ctx->pc = 0x64334cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21576 << 16));
    // 0x643350: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x643350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x643354: 0x3c034147  lui         $v1, 0x4147
    ctx->pc = 0x643354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16711 << 16));
    // 0x643358: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x643358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x64335c: 0x24429e78  addiu       $v0, $v0, -0x6188
    ctx->pc = 0x64335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942328));
    // 0x643360: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x643360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x643364: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x643364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x643368: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x643368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x64336c: 0x36314344  ori         $s1, $s1, 0x4344
    ctx->pc = 0x64336cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)17220);
    // 0x643370: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x643370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x643374: 0x34634344  ori         $v1, $v1, 0x4344
    ctx->pc = 0x643374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17220);
    // 0x643378: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x643378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x64337c: 0x65880a  movz        $s1, $v1, $a1
    ctx->pc = 0x64337cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x643380: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x643380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x643384: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x643384u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643388: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x643388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x64338c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64338cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643390: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x643390u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x643394: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x643394u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x643398: 0x27b50024  addiu       $s5, $sp, 0x24
    ctx->pc = 0x643398u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x64339c: 0x27b40028  addiu       $s4, $sp, 0x28
    ctx->pc = 0x64339cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6433a0: 0x27b3002c  addiu       $s3, $sp, 0x2C
    ctx->pc = 0x6433a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6433a4: 0x3c1e0093  lui         $fp, 0x93
    ctx->pc = 0x6433a4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)147 << 16));
    // 0x6433a8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6433a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6433ac: 0x0  nop
    ctx->pc = 0x6433acu;
    // NOP
label_6433b0:
    // 0x6433b0: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x6433b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x6433b4: 0x244552a0  addiu       $a1, $v0, 0x52A0
    ctx->pc = 0x6433b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21152));
    // 0x6433b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6433b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6433bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6433bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6433c0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x6433c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x6433c4: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x6433c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x6433c8: 0x24469e78  addiu       $a2, $v0, -0x6188
    ctx->pc = 0x6433c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942328));
    // 0x6433cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6433ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6433d0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x6433d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6433d4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6433d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6433d8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x6433d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6433dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6433DCu;
    SET_GPR_U32(ctx, 31, 0x6433E4u);
    ctx->pc = 0x6433E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6433DCu;
    // 0x6433e0: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6433DCu, 0x6433E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6433E4u;
label_6433e4:
    // 0x6433e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6433e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6433e8: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6433E8u;
    {
        const bool branch_taken_0x6433e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6433ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6433E8u;
        // 0x6433ec: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6433e8) {
            ctx->pc = 0x6434ACu;
            goto label_6434ac;
        }
    }
    ctx->pc = 0x6433F0u;
    // 0x6433f0: 0x1457002c  bne         $v0, $s7, . + 4 + (0x2C << 2)
    ctx->pc = 0x6433F0u;
    {
        const bool branch_taken_0x6433f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x6433f0) {
            ctx->pc = 0x6434A4u;
            goto label_6434a4;
        }
    }
    ctx->pc = 0x6433F8u;
    // 0x6433f8: 0xc191340  jal         func_644D00
    ctx->pc = 0x6433F8u;
    SET_GPR_U32(ctx, 31, 0x643400u);
    ctx->pc = 0x6433FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6433F8u;
    // 0x6433fc: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x6433F8u, 0x643400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643400u;
label_643400:
    // 0x643400: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x643400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x643404: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x643404u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x643408: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x643408u;
    {
        const bool branch_taken_0x643408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643408u;
        // 0x64340c: 0x2e42005b  sltiu       $v0, $s2, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x643408) {
            ctx->pc = 0x6434A4u;
            goto label_6434a4;
        }
    }
    ctx->pc = 0x643410u;
    // 0x643410: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x643410u;
    {
        const bool branch_taken_0x643410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643410u;
        // 0x643414: 0x9783a04a  lhu         $v1, -0x5FB6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942794)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643410) {
            ctx->pc = 0x6434A4u;
            goto label_6434a4;
        }
    }
    ctx->pc = 0x643418u;
    // 0x643418: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x643418u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64341c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x64341cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x643420: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x643420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x643424: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x643424u;
    {
        const bool branch_taken_0x643424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643424u;
        // 0x643428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643424) {
            ctx->pc = 0x643474u;
            goto label_643474;
        }
    }
    ctx->pc = 0x64342Cu;
    // 0x64342c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x64342cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x643430: 0x8fc21f38  lw          $v0, 0x1F38($fp)
    ctx->pc = 0x643430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 7992)));
    // 0x643434: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x643434u;
    {
        const bool branch_taken_0x643434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x643438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643434u;
        // 0x643438: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643434) {
            ctx->pc = 0x643468u;
            goto label_643468;
        }
    }
    ctx->pc = 0x64343Cu;
    // 0x64343c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x64343cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643440: 0x24471f38  addiu       $a3, $v0, 0x1F38
    ctx->pc = 0x643440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 7992));
    // 0x643444: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x643444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_643448:
    // 0x643448: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x643448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x64344c: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x64344cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x643450: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x643450u;
    {
        const bool branch_taken_0x643450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x643454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643450u;
        // 0x643454: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643450) {
            ctx->pc = 0x643474u;
            goto label_643474;
        }
    }
    ctx->pc = 0x643458u;
    // 0x643458: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x643458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x64345c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x64345cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x643460: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x643460u;
    {
        const bool branch_taken_0x643460 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x643464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643460u;
        // 0x643464: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643460) {
            ctx->pc = 0x643448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_643448;
        }
    }
    ctx->pc = 0x643468u;
label_643468:
    // 0x643468: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x643468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x64346c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x64346Cu;
    {
        const bool branch_taken_0x64346c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64346c) {
            ctx->pc = 0x6434A4u;
            goto label_6434a4;
        }
    }
    ctx->pc = 0x643474u;
label_643474:
    // 0x643474: 0x8f83a044  lw          $v1, -0x5FBC($gp)
    ctx->pc = 0x643474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
    // 0x643478: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x643478u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x64347c: 0x97a40024  lhu         $a0, 0x24($sp)
    ctx->pc = 0x64347cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x643480: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x643480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x643484: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x643484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x643488: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x643488u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x64348c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x64348cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x643490: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x643490u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x643494: 0x8f84a044  lw          $a0, -0x5FBC($gp)
    ctx->pc = 0x643494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942788)));
    // 0x643498: 0x93a2002c  lbu         $v0, 0x2C($sp)
    ctx->pc = 0x643498u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x64349c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x64349cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6434a0: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x6434a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
label_6434a4:
    // 0x6434a4: 0x1200ffc2  beqz        $s0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x6434A4u;
    {
        const bool branch_taken_0x6434a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6434A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6434A4u;
        // 0x6434a8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6434a4) {
            ctx->pc = 0x6433B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6433b0;
        }
    }
    ctx->pc = 0x6434ACu;
label_6434ac:
    // 0x6434ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6434ACu;
    {
        const bool branch_taken_0x6434ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6434B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6434ACu;
        // 0x6434b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6434ac) {
            ctx->pc = 0x6434D0u;
            goto label_6434d0;
        }
    }
    ctx->pc = 0x6434B4u;
    // 0x6434b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6434b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6434b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6434B8u;
    {
        const bool branch_taken_0x6434b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6434BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6434B8u;
        // 0x6434bc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6434b8) {
            ctx->pc = 0x6434D0u;
            goto label_6434d0;
        }
    }
    ctx->pc = 0x6434C0u;
    // 0x6434c0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6434C0u;
    {
        const bool branch_taken_0x6434c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6434C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6434C0u;
        // 0x6434c4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6434c0) {
            ctx->pc = 0x6434D0u;
            goto label_6434d0;
        }
    }
    ctx->pc = 0x6434C8u;
    // 0x6434c8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6434C8u;
    {
        const bool branch_taken_0x6434c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6434CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6434C8u;
        // 0x6434cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6434c8) {
            ctx->pc = 0x6434D8u;
            goto label_6434d8;
        }
    }
    ctx->pc = 0x6434D0u;
label_6434d0:
    // 0x6434d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6434d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6434d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6434d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6434d8:
    // 0x6434d8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6434D8u;
    {
        const bool branch_taken_0x6434d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6434DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6434D8u;
        // 0x6434dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6434d8) {
            ctx->pc = 0x6434ECu;
            goto label_6434ec;
        }
    }
    ctx->pc = 0x6434E0u;
    // 0x6434e0: 0xa792a048  sh          $s2, -0x5FB8($gp)
    ctx->pc = 0x6434e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942792), (uint16_t)GPR_U32(ctx, 18));
    // 0x6434e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6434e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6434e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6434e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6434ec:
    // 0x6434ec: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6434ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6434f0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6434f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6434f4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6434f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6434f8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6434f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6434fc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6434fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x643500: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x643500u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x643504: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x643504u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x643508: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x643508u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64350c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x64350cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x643510: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x643510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x643514: 0x3e00008  jr          $ra
    ctx->pc = 0x643514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x643518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643514u;
        // 0x643518: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x643514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64351Cu;
    // 0x64351c: 0x0  nop
    ctx->pc = 0x64351cu;
    // NOP
}
