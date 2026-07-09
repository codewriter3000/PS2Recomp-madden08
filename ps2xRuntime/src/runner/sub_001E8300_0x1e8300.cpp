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

// Function: sub_001E8300
// Address: 0x1e8300 - 0x1e8550
void sub_001E8300_0x1e8300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8300_0x1e8300");
#endif

    switch (ctx->pc) {
        case 0x1e8348u: goto label_1e8348;
        case 0x1e838cu: goto label_1e838c;
        case 0x1e83c4u: goto label_1e83c4;
        case 0x1e8420u: goto label_1e8420;
        case 0x1e8444u: goto label_1e8444;
        case 0x1e84f8u: goto label_1e84f8;
        case 0x1e8510u: goto label_1e8510;
        default: break;
    }

    ctx->pc = 0x1e8300u;

    // 0x1e8300: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e8300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e8304: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1e8304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8308: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1e8308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1e830c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1e830cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1e8310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e8310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8314: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1e8314u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8318: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1e8318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1e831c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1e831cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1e8320: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1e8320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8324: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e8324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8328: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1e8328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1e832c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1e832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1e8330: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1e8330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1e8334: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e8334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e8338: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1e8338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1e833c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e833cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e8340: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1E8340u;
    SET_GPR_U32(ctx, 31, 0x1E8348u);
    ctx->pc = 0x1E8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8340u;
    // 0x1e8344: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1E8340u, 0x1E8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8348u;
label_1e8348:
    // 0x1e8348: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1e8348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1e834c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e8350: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e8350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e8354: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e8354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e8358: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e8358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e835c: 0x24a5bfb8  addiu       $a1, $a1, -0x4048
    ctx->pc = 0x1e835cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950840));
    // 0x1e8360: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1e8360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1e8364: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1e8364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e8368: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e8368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e836c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e836cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8370: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1e8370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1e8374: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1e8374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8378: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1e8378u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e837c: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1e837cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8380: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1e8380u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8384u;
    SET_GPR_U32(ctx, 31, 0x1E838Cu);
    ctx->pc = 0x1E8388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8384u;
    // 0x1e8388: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8384u, 0x1E838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E838Cu;
label_1e838c:
    // 0x1e838c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e838cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8390: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1E8390u;
    {
        const bool branch_taken_0x1e8390 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8390u;
        // 0x1e8394: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8390) {
            ctx->pc = 0x1E84B4u;
            goto label_1e84b4;
        }
    }
    ctx->pc = 0x1E8398u;
    // 0x1e8398: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1e8398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e839c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e839cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e83a0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1e83a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e83a4: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x1e83a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e83a8: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1e83a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e83ac: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x1e83acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e83b0: 0xa7b20004  sh          $s2, 0x4($sp)
    ctx->pc = 0x1e83b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x1e83b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e83b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e83b8: 0x24a5c048  addiu       $a1, $a1, -0x3FB8
    ctx->pc = 0x1e83b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950984));
    // 0x1e83bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E83BCu;
    SET_GPR_U32(ctx, 31, 0x1E83C4u);
    ctx->pc = 0x1E83C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E83BCu;
    // 0x1e83c0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E83BCu, 0x1E83C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83C4u;
label_1e83c4:
    // 0x1e83c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e83c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e83c8: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1E83C8u;
    {
        const bool branch_taken_0x1e83c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E83C8u;
        // 0x1e83cc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e83c8) {
            ctx->pc = 0x1E84B4u;
            goto label_1e84b4;
        }
    }
    ctx->pc = 0x1E83D0u;
    // 0x1e83d0: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E83D0u;
    {
        const bool branch_taken_0x1e83d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E83D0u;
        // 0x1e83d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e83d0) {
            ctx->pc = 0x1E83E4u;
            goto label_1e83e4;
        }
    }
    ctx->pc = 0x1E83D8u;
    // 0x1e83d8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e83d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e83dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x1e83dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x1e83e0: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1e83e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1e83e4:
    // 0x1e83e4: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1e83e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e83e8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1e83e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e83ec: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E83ECu;
    {
        const bool branch_taken_0x1e83ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E83F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E83ECu;
        // 0x1e83f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e83ec) {
            ctx->pc = 0x1E8404u;
            goto label_1e8404;
        }
    }
    ctx->pc = 0x1E83F4u;
    // 0x1e83f4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e83f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e83f8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1e83f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x1e83fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e83fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e8400: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e8400u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e8404:
    // 0x1e8404: 0x2631025  or          $v0, $s3, $v1
    ctx->pc = 0x1e8404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x1e8408: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1e8408u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e840c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1e840cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e8410: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x1e8410u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e8414: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x1e8414u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8418: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e8418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e841c: 0x0  nop
    ctx->pc = 0x1e841cu;
    // NOP
label_1e8420:
    // 0x1e8420: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1e8420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1e8424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8428: 0xa7b20004  sh          $s2, 0x4($sp)
    ctx->pc = 0x1e8428u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x1e842c: 0x2445c048  addiu       $a1, $v0, -0x3FB8
    ctx->pc = 0x1e842cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950984));
    // 0x1e8430: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e8430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8434: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1e8434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8438: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1e8438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e843c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E843Cu;
    SET_GPR_U32(ctx, 31, 0x1E8444u);
    ctx->pc = 0x1E8440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E843Cu;
    // 0x1e8440: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E843Cu, 0x1E8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8444u;
label_1e8444:
    // 0x1e8444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8448: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E8448u;
    {
        const bool branch_taken_0x1e8448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8448) {
            ctx->pc = 0x1E84B4u;
            goto label_1e84b4;
        }
    }
    ctx->pc = 0x1E8450u;
    // 0x1e8450: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x1E8450u;
    {
        const bool branch_taken_0x1e8450 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8450u;
        // 0x1e8454: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8450) {
            ctx->pc = 0x1E8484u;
            goto label_1e8484;
        }
    }
    ctx->pc = 0x1E8458u;
    // 0x1e8458: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8458u;
    {
        const bool branch_taken_0x1e8458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8458u;
        // 0x1e845c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8458) {
            ctx->pc = 0x1E846Cu;
            goto label_1e846c;
        }
    }
    ctx->pc = 0x1E8460u;
    // 0x1e8460: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e8460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e8464: 0x10560010  beq         $v0, $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E8464u;
    {
        const bool branch_taken_0x1e8464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x1E8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8464u;
        // 0x1e8468: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8464) {
            ctx->pc = 0x1E84A8u;
            goto label_1e84a8;
        }
    }
    ctx->pc = 0x1E846Cu;
label_1e846c:
    // 0x1e846c: 0x14510011  bne         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E846Cu;
    {
        const bool branch_taken_0x1e846c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E846Cu;
        // 0x1e8470: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e846c) {
            ctx->pc = 0x1E84B4u;
            goto label_1e84b4;
        }
    }
    ctx->pc = 0x1E8474u;
    // 0x1e8474: 0x1455000f  bne         $v0, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x1E8474u;
    {
        const bool branch_taken_0x1e8474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x1e8474) {
            ctx->pc = 0x1E84B4u;
            goto label_1e84b4;
        }
    }
    ctx->pc = 0x1E847Cu;
    // 0x1e847c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E847Cu;
    {
        const bool branch_taken_0x1e847c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E847Cu;
        // 0x1e8480: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e847c) {
            ctx->pc = 0x1E84ACu;
            goto label_1e84ac;
        }
    }
    ctx->pc = 0x1E8484u;
label_1e8484:
    // 0x1e8484: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8484u;
    {
        const bool branch_taken_0x1e8484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8484u;
        // 0x1e8488: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8484) {
            ctx->pc = 0x1E8498u;
            goto label_1e8498;
        }
    }
    ctx->pc = 0x1E848Cu;
    // 0x1e848c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e848cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e8490: 0x10550005  beq         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8490u;
    {
        const bool branch_taken_0x1e8490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1E8494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8490u;
        // 0x1e8494: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8490) {
            ctx->pc = 0x1E84A8u;
            goto label_1e84a8;
        }
    }
    ctx->pc = 0x1E8498u;
label_1e8498:
    // 0x1e8498: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8498u;
    {
        const bool branch_taken_0x1e8498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8498u;
        // 0x1e849c: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8498) {
            ctx->pc = 0x1E84B4u;
            goto label_1e84b4;
        }
    }
    ctx->pc = 0x1E84A0u;
    // 0x1e84a0: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E84A0u;
    {
        const bool branch_taken_0x1e84a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1e84a0) {
            ctx->pc = 0x1E84B4u;
            goto label_1e84b4;
        }
    }
    ctx->pc = 0x1E84A8u;
label_1e84a8:
    // 0x1e84a8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e84a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1e84ac:
    // 0x1e84ac: 0x1200ffdc  beqz        $s0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1E84ACu;
    {
        const bool branch_taken_0x1e84ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E84B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84ACu;
        // 0x1e84b0: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84ac) {
            ctx->pc = 0x1E8420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e8420;
        }
    }
    ctx->pc = 0x1E84B4u;
label_1e84b4:
    // 0x1e84b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E84B4u;
    {
        const bool branch_taken_0x1e84b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84B4u;
        // 0x1e84b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84b4) {
            ctx->pc = 0x1E84D8u;
            goto label_1e84d8;
        }
    }
    ctx->pc = 0x1E84BCu;
    // 0x1e84bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e84bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e84c0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E84C0u;
    {
        const bool branch_taken_0x1e84c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84C0u;
        // 0x1e84c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84c0) {
            ctx->pc = 0x1E84D8u;
            goto label_1e84d8;
        }
    }
    ctx->pc = 0x1E84C8u;
    // 0x1e84c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E84C8u;
    {
        const bool branch_taken_0x1e84c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84C8u;
        // 0x1e84cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84c8) {
            ctx->pc = 0x1E84D8u;
            goto label_1e84d8;
        }
    }
    ctx->pc = 0x1E84D0u;
    // 0x1e84d0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E84D0u;
    {
        const bool branch_taken_0x1e84d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84D0u;
        // 0x1e84d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84d0) {
            ctx->pc = 0x1E84E0u;
            goto label_1e84e0;
        }
    }
    ctx->pc = 0x1E84D8u;
label_1e84d8:
    // 0x1e84d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e84d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e84dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e84dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e84e0:
    // 0x1e84e0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E84E0u;
    {
        const bool branch_taken_0x1e84e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E84E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84E0u;
        // 0x1e84e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84e0) {
            ctx->pc = 0x1E8500u;
            goto label_1e8500;
        }
    }
    ctx->pc = 0x1E84E8u;
    // 0x1e84e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E84E8u;
    {
        const bool branch_taken_0x1e84e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84E8u;
        // 0x1e84ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84e8) {
            ctx->pc = 0x1E8510u;
            goto label_1e8510;
        }
    }
    ctx->pc = 0x1E84F0u;
    // 0x1e84f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E84F0u;
    SET_GPR_U32(ctx, 31, 0x1E84F8u);
    ctx->pc = 0x1E84F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E84F0u;
    // 0x1e84f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E84F0u, 0x1E84F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E84F8u;
label_1e84f8:
    // 0x1e84f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E84F8u;
    {
        const bool branch_taken_0x1e84f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E84FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84F8u;
        // 0x1e84fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84f8) {
            ctx->pc = 0x1E8510u;
            goto label_1e8510;
        }
    }
    ctx->pc = 0x1E8500u;
label_1e8500:
    // 0x1e8500: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8500u;
    {
        const bool branch_taken_0x1e8500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8500) {
            ctx->pc = 0x1E8510u;
            goto label_1e8510;
        }
    }
    ctx->pc = 0x1E8508u;
    // 0x1e8508: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E8508u;
    SET_GPR_U32(ctx, 31, 0x1E8510u);
    ctx->pc = 0x1E850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8508u;
    // 0x1e850c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E8508u, 0x1E8510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8510u;
label_1e8510:
    // 0x1e8510: 0x56e00001  bnel        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E8510u;
    {
        const bool branch_taken_0x1e8510 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8510) {
            ctx->pc = 0x1E8514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8510u;
            // 0x1e8514: 0xaef40000  sw          $s4, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8518u;
            goto label_1e8518;
        }
    }
    ctx->pc = 0x1E8518u;
label_1e8518:
    // 0x1e8518: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e8518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e851c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1e851cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e8520: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1e8520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e8524: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1e8524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e8528: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1e8528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e852c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1e852cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e8530: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1e8530u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e8534: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e8534u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e8538: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1e8538u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e853c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1e853cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8540: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e8540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e8544: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8544u;
        // 0x1e8548: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E854Cu;
    // 0x1e854c: 0x0  nop
    ctx->pc = 0x1e854cu;
    // NOP
}
