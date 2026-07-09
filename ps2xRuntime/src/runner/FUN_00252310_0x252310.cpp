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

// Function: FUN_00252310
// Address: 0x252310 - 0x2524c8
void FUN_00252310_0x252310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00252310_0x252310");
#endif

    switch (ctx->pc) {
        case 0x25234cu: goto label_25234c;
        case 0x25236cu: goto label_25236c;
        case 0x252388u: goto label_252388;
        case 0x2523a0u: goto label_2523a0;
        case 0x2523f0u: goto label_2523f0;
        case 0x252410u: goto label_252410;
        case 0x252420u: goto label_252420;
        case 0x252428u: goto label_252428;
        case 0x252448u: goto label_252448;
        case 0x252468u: goto label_252468;
        case 0x252488u: goto label_252488;
        case 0x25249cu: goto label_25249c;
        default: break;
    }

    ctx->pc = 0x252310u;

    // 0x252310: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x252310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x252314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252318: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x252318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x25231c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25231cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x252320: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x252320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x252324: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x252324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x252328: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x252328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x25232c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x25232cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x252330: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x252330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x252334: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x252334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x252338: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x252338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x25233c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x25233cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x252340: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x252340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x252344: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x252344u;
    SET_GPR_U32(ctx, 31, 0x25234Cu);
    ctx->pc = 0x252348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252344u;
    // 0x252348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x252344u, 0x25234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25234Cu;
label_25234c:
    // 0x25234c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x25234cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x252350: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252354: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x252354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x252358: 0x24a535d8  addiu       $a1, $a1, 0x35D8
    ctx->pc = 0x252358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13784));
    // 0x25235c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x25235cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x252360: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x252360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252364: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252364u;
    SET_GPR_U32(ctx, 31, 0x25236Cu);
    ctx->pc = 0x252368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252364u;
    // 0x252368: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252364u, 0x25236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25236Cu;
label_25236c:
    // 0x25236c: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x25236Cu;
    {
        const bool branch_taken_0x25236c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25236Cu;
        // 0x252370: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25236c) {
            ctx->pc = 0x25248Cu;
            goto label_25248c;
        }
    }
    ctx->pc = 0x252374u;
    // 0x252374: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x252374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x252378: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x252378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x25237c: 0x248421a0  addiu       $a0, $a0, 0x21A0
    ctx->pc = 0x25237cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8608));
    // 0x252380: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x252380u;
    SET_GPR_U32(ctx, 31, 0x252388u);
    ctx->pc = 0x252384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252380u;
    // 0x252384: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x252380u, 0x252388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252388u;
label_252388:
    // 0x252388: 0x3c170015  lui         $s7, 0x15
    ctx->pc = 0x252388u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)21 << 16));
    // 0x25238c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25238cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252390: 0x3c160015  lui         $s6, 0x15
    ctx->pc = 0x252390u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)21 << 16));
    // 0x252394: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x252394u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252398: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x252398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x25239c: 0x0  nop
    ctx->pc = 0x25239cu;
    // NOP
label_2523a0:
    // 0x2523a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2523a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2523a4: 0x26e53618  addiu       $a1, $s7, 0x3618
    ctx->pc = 0x2523a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 13848));
    // 0x2523a8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2523a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2523ac: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x2523acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2523b0: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x2523b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2523b4: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x2523b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x2523b8: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x2523b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2523bc: 0x26030026  addiu       $v1, $s0, 0x26
    ctx->pc = 0x2523bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 38));
    // 0x2523c0: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x2523c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2523c4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x2523c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x2523c8: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2523c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2523cc: 0x26070022  addiu       $a3, $s0, 0x22
    ctx->pc = 0x2523ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 34));
    // 0x2523d0: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x2523d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x2523d4: 0x26080024  addiu       $t0, $s0, 0x24
    ctx->pc = 0x2523d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x2523d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2523d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2523dc: 0x26090020  addiu       $t1, $s0, 0x20
    ctx->pc = 0x2523dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x2523e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2523e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2523e4: 0x260a0025  addiu       $t2, $s0, 0x25
    ctx->pc = 0x2523e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 37));
    // 0x2523e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2523E8u;
    SET_GPR_U32(ctx, 31, 0x2523F0u);
    ctx->pc = 0x2523ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2523E8u;
    // 0x2523ec: 0x260b0027  addiu       $t3, $s0, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2523E8u, 0x2523F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2523F0u;
label_2523f0:
    // 0x2523f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2523f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2523f4: 0x16400021  bnez        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x2523F4u;
    {
        const bool branch_taken_0x2523f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2523F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523F4u;
        // 0x2523f8: 0x8f82e620  lw          $v0, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2523f4) {
            ctx->pc = 0x25247Cu;
            goto label_25247c;
        }
    }
    ctx->pc = 0x2523FCu;
    // 0x2523fc: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x2523fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x252400: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x252400u;
    {
        const bool branch_taken_0x252400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252400u;
        // 0x252404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252400) {
            ctx->pc = 0x252418u;
            goto label_252418;
        }
    }
    ctx->pc = 0x252408u;
    // 0x252408: 0xc0947da  jal         func_251F68
    ctx->pc = 0x252408u;
    SET_GPR_U32(ctx, 31, 0x252410u);
    ctx->pc = 0x25240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252408u;
    // 0x25240c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251F68u, 0x252408u, 0x252410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252410u;
label_252410:
    // 0x252410: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x252410u;
    {
        const bool branch_taken_0x252410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252410) {
            ctx->pc = 0x252420u;
            goto label_252420;
        }
    }
    ctx->pc = 0x252418u;
label_252418:
    // 0x252418: 0xc094860  jal         func_252180
    ctx->pc = 0x252418u;
    SET_GPR_U32(ctx, 31, 0x252420u);
    ctx->pc = 0x25241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252418u;
    // 0x25241c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252180u, 0x252418u, 0x252420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252420u;
label_252420:
    // 0x252420: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x252420u;
    SET_GPR_U32(ctx, 31, 0x252428u);
    ctx->pc = 0x252424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252420u;
    // 0x252424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x252420u, 0x252428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252428u;
label_252428:
    // 0x252428: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x252428u;
    {
        const bool branch_taken_0x252428 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x252428) {
            ctx->pc = 0x25242Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x252428u;
            // 0x25242c: 0x96060020  lhu         $a2, 0x20($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25243Cu;
            goto label_25243c;
        }
    }
    ctx->pc = 0x252430u;
    // 0x252430: 0x26b50028  addiu       $s5, $s5, 0x28
    ctx->pc = 0x252430u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x252434: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x252434u;
    {
        const bool branch_taken_0x252434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252434u;
        // 0x252438: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252434) {
            ctx->pc = 0x252468u;
            goto label_252468;
        }
    }
    ctx->pc = 0x25243Cu;
label_25243c:
    // 0x25243c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25243cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252440u;
    SET_GPR_U32(ctx, 31, 0x252448u);
    ctx->pc = 0x252444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252440u;
    // 0x252444: 0x26c53348  addiu       $a1, $s6, 0x3348 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 13128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252440u, 0x252448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252448u;
label_252448:
    // 0x252448: 0x97a30034  lhu         $v1, 0x34($sp)
    ctx->pc = 0x252448u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x25244c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25244cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x252450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252458: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x252458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x25245c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x25245cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x252460: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x252460u;
    SET_GPR_U32(ctx, 31, 0x252468u);
    ctx->pc = 0x252464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252460u;
    // 0x252464: 0xa7a30034  sh          $v1, 0x34($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x252460u, 0x252468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252468u;
label_252468:
    // 0x252468: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x252468u;
    {
        const bool branch_taken_0x252468 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x25246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252468u;
        // 0x25246c: 0x2e620064  sltiu       $v0, $s3, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x252468) {
            ctx->pc = 0x252478u;
            goto label_252478;
        }
    }
    ctx->pc = 0x252470u;
    // 0x252470: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x252470u;
    {
        const bool branch_taken_0x252470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252470u;
        // 0x252474: 0x8f82e620  lw          $v0, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252470) {
            ctx->pc = 0x2523A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2523a0;
        }
    }
    ctx->pc = 0x252478u;
label_252478:
    // 0x252478: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x252478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
label_25247c:
    // 0x25247c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25247cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252480: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x252480u;
    SET_GPR_U32(ctx, 31, 0x252488u);
    ctx->pc = 0x252484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252480u;
    // 0x252484: 0xa4530fa0  sh          $s3, 0xFA0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4000), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x252480u, 0x252488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252488u;
label_252488:
    // 0x252488: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x252488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_25248c:
    // 0x25248c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25248Cu;
    {
        const bool branch_taken_0x25248c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25248Cu;
        // 0x252490: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25248c) {
            ctx->pc = 0x2524A0u;
            goto label_2524a0;
        }
    }
    ctx->pc = 0x252494u;
    // 0x252494: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x252494u;
    SET_GPR_U32(ctx, 31, 0x25249Cu);
    ctx->pc = 0x252498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252494u;
    // 0x252498: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x252494u, 0x25249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25249Cu;
label_25249c:
    // 0x25249c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x25249cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2524a0:
    // 0x2524a0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2524a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2524a4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2524a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2524a8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2524a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2524ac: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2524acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2524b0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2524b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2524b4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2524b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2524b8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2524b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2524bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2524bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2524c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2524C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2524C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524C0u;
        // 0x2524c4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2524C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2524C8u;
}
