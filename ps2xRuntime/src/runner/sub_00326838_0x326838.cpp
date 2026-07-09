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

// Function: sub_00326838
// Address: 0x326838 - 0x326938
void sub_00326838_0x326838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326838_0x326838");
#endif

    switch (ctx->pc) {
        case 0x326838u: goto label_326838;
        case 0x32683cu: goto label_32683c;
        case 0x326840u: goto label_326840;
        case 0x326844u: goto label_326844;
        case 0x326848u: goto label_326848;
        case 0x32684cu: goto label_32684c;
        case 0x326850u: goto label_326850;
        case 0x326854u: goto label_326854;
        case 0x326858u: goto label_326858;
        case 0x32685cu: goto label_32685c;
        case 0x326860u: goto label_326860;
        case 0x326864u: goto label_326864;
        case 0x326868u: goto label_326868;
        case 0x32686cu: goto label_32686c;
        case 0x326870u: goto label_326870;
        case 0x326874u: goto label_326874;
        case 0x326878u: goto label_326878;
        case 0x32687cu: goto label_32687c;
        case 0x326880u: goto label_326880;
        case 0x326884u: goto label_326884;
        case 0x326888u: goto label_326888;
        case 0x32688cu: goto label_32688c;
        case 0x326890u: goto label_326890;
        case 0x326894u: goto label_326894;
        case 0x326898u: goto label_326898;
        case 0x32689cu: goto label_32689c;
        case 0x3268a0u: goto label_3268a0;
        case 0x3268a4u: goto label_3268a4;
        case 0x3268a8u: goto label_3268a8;
        case 0x3268acu: goto label_3268ac;
        case 0x3268b0u: goto label_3268b0;
        case 0x3268b4u: goto label_3268b4;
        case 0x3268b8u: goto label_3268b8;
        case 0x3268bcu: goto label_3268bc;
        case 0x3268c0u: goto label_3268c0;
        case 0x3268c4u: goto label_3268c4;
        case 0x3268c8u: goto label_3268c8;
        case 0x3268ccu: goto label_3268cc;
        case 0x3268d0u: goto label_3268d0;
        case 0x3268d4u: goto label_3268d4;
        case 0x3268d8u: goto label_3268d8;
        case 0x3268dcu: goto label_3268dc;
        case 0x3268e0u: goto label_3268e0;
        case 0x3268e4u: goto label_3268e4;
        case 0x3268e8u: goto label_3268e8;
        case 0x3268ecu: goto label_3268ec;
        case 0x3268f0u: goto label_3268f0;
        case 0x3268f4u: goto label_3268f4;
        case 0x3268f8u: goto label_3268f8;
        case 0x3268fcu: goto label_3268fc;
        case 0x326900u: goto label_326900;
        case 0x326904u: goto label_326904;
        case 0x326908u: goto label_326908;
        case 0x32690cu: goto label_32690c;
        case 0x326910u: goto label_326910;
        case 0x326914u: goto label_326914;
        case 0x326918u: goto label_326918;
        case 0x32691cu: goto label_32691c;
        case 0x326920u: goto label_326920;
        case 0x326924u: goto label_326924;
        case 0x326928u: goto label_326928;
        case 0x32692cu: goto label_32692c;
        case 0x326930u: goto label_326930;
        case 0x326934u: goto label_326934;
        default: break;
    }

    ctx->pc = 0x326838u;

label_326838:
    // 0x326838: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x326838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_32683c:
    // 0x32683c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x32683cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_326840:
    // 0x326840: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x326840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_326844:
    // 0x326844: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x326844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_326848:
    // 0x326848: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x326848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_32684c:
    // 0x32684c: 0x14a20024  bne         $a1, $v0, . + 4 + (0x24 << 2)
label_326850:
    if (ctx->pc == 0x326850u) {
        ctx->pc = 0x326850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32684Cu;
        // 0x326850: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326854u;
        goto label_326854;
    }
    ctx->pc = 0x32684Cu;
    {
        const bool branch_taken_0x32684c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x326850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32684Cu;
        // 0x326850: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32684c) {
            ctx->pc = 0x3268E0u;
            goto label_3268e0;
        }
    }
    ctx->pc = 0x326854u;
label_326854:
    // 0x326854: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_326858:
    if (ctx->pc == 0x326858u) {
        ctx->pc = 0x326858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326854u;
        // 0x326858: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32685Cu;
        goto label_32685c;
    }
    ctx->pc = 0x326854u;
    {
        const bool branch_taken_0x326854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x326858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326854u;
        // 0x326858: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326854) {
            ctx->pc = 0x326894u;
            goto label_326894;
        }
    }
    ctx->pc = 0x32685Cu;
label_32685c:
    // 0x32685c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x32685cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_326860:
    // 0x326860: 0x24a72cc8  addiu       $a3, $a1, 0x2CC8
    ctx->pc = 0x326860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_326864:
    // 0x326864: 0x24444408  addiu       $a0, $v0, 0x4408
    ctx->pc = 0x326864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_326868:
    // 0x326868: 0x240300b1  addiu       $v1, $zero, 0xB1
    ctx->pc = 0x326868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
label_32686c:
    // 0x32686c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x32686cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_326870:
    // 0x326870: 0x94a22cc8  lhu         $v0, 0x2CC8($a1)
    ctx->pc = 0x326870u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_326874:
    // 0x326874: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x326874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_326878:
    // 0x326878: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x326878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
label_32687c:
    // 0x32687c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32687cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_326880:
    // 0x326880: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x326880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_326884:
    // 0x326884: 0x1466fffa  bne         $v1, $a2, . + 4 + (-0x6 << 2)
label_326888:
    if (ctx->pc == 0x326888u) {
        ctx->pc = 0x326888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326884u;
        // 0x326888: 0xa4a22cc8  sh          $v0, 0x2CC8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32688Cu;
        goto label_32688c;
    }
    ctx->pc = 0x326884u;
    {
        const bool branch_taken_0x326884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x326888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326884u;
        // 0x326888: 0xa4a22cc8  sh          $v0, 0x2CC8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326884) {
            ctx->pc = 0x326870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326870;
        }
    }
    ctx->pc = 0x32688Cu;
label_32688c:
    // 0x32688c: 0x10000015  b           . + 4 + (0x15 << 2)
label_326890:
    if (ctx->pc == 0x326890u) {
        ctx->pc = 0x326890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32688Cu;
        // 0x326890: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326894u;
        goto label_326894;
    }
    ctx->pc = 0x32688Cu;
    {
        const bool branch_taken_0x32688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32688Cu;
        // 0x326890: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32688c) {
            ctx->pc = 0x3268E4u;
            goto label_3268e4;
        }
    }
    ctx->pc = 0x326894u;
label_326894:
    // 0x326894: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x326894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_326898:
    // 0x326898: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_32689c:
    if (ctx->pc == 0x32689Cu) {
        ctx->pc = 0x32689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326898u;
        // 0x32689c: 0x245002c8  addiu       $s0, $v0, 0x2C8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3268A0u;
        goto label_3268a0;
    }
    ctx->pc = 0x326898u;
    {
        const bool branch_taken_0x326898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326898u;
        // 0x32689c: 0x245002c8  addiu       $s0, $v0, 0x2C8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326898) {
            ctx->pc = 0x3268E0u;
            goto label_3268e0;
        }
    }
    ctx->pc = 0x3268A0u;
label_3268a0:
    // 0x3268a0: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
label_3268a4:
    if (ctx->pc == 0x3268A4u) {
        ctx->pc = 0x3268A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268A0u;
        // 0x3268a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3268A8u;
        goto label_3268a8;
    }
    ctx->pc = 0x3268A0u;
    {
        const bool branch_taken_0x3268a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3268A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268A0u;
        // 0x3268a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3268a0) {
            ctx->pc = 0x3268E0u;
            goto label_3268e0;
        }
    }
    ctx->pc = 0x3268A8u;
label_3268a8:
    // 0x3268a8: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x3268a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_3268ac:
    // 0x3268ac: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x3268acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_3268b0:
    // 0x3268b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3268b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3268b4:
    // 0x3268b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3268b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3268b8:
    // 0x3268b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3268b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3268bc:
    // 0x3268bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3268bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3268c0:
    // 0x3268c0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_3268c4:
    if (ctx->pc == 0x3268C4u) {
        ctx->pc = 0x3268C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268C0u;
        // 0x3268c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3268C8u;
        goto label_3268c8;
    }
    ctx->pc = 0x3268C0u;
    {
        const bool branch_taken_0x3268c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3268C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268C0u;
        // 0x3268c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3268c0) {
            ctx->pc = 0x3268D8u;
            goto label_3268d8;
        }
    }
    ctx->pc = 0x3268C8u;
label_3268c8:
    // 0x3268c8: 0x8e232cd4  lw          $v1, 0x2CD4($s1)
    ctx->pc = 0x3268c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11476)));
label_3268cc:
    // 0x3268cc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3268ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3268d0:
    // 0x3268d0: 0x40f809  jalr        $v0
label_3268d4:
    if (ctx->pc == 0x3268D4u) {
        ctx->pc = 0x3268D8u;
        goto label_3268d8;
    }
    ctx->pc = 0x3268D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3268D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3268D0u, 0x3268D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3268D8u;
label_3268d8:
    // 0x3268d8: 0x1612fff5  bne         $s0, $s2, . + 4 + (-0xB << 2)
label_3268dc:
    if (ctx->pc == 0x3268DCu) {
        ctx->pc = 0x3268DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268D8u;
        // 0x3268dc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3268E0u;
        goto label_3268e0;
    }
    ctx->pc = 0x3268D8u;
    {
        const bool branch_taken_0x3268d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x3268DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268D8u;
        // 0x3268dc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3268d8) {
            ctx->pc = 0x3268B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3268b0;
        }
    }
    ctx->pc = 0x3268E0u;
label_3268e0:
    // 0x3268e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3268e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3268e4:
    // 0x3268e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3268e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3268e8:
    // 0x3268e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3268e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3268ec:
    // 0x3268ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3268ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3268f0:
    // 0x3268f0: 0x3e00008  jr          $ra
label_3268f4:
    if (ctx->pc == 0x3268F4u) {
        ctx->pc = 0x3268F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268F0u;
        // 0x3268f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3268F8u;
        goto label_3268f8;
    }
    ctx->pc = 0x3268F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3268F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3268F0u;
        // 0x3268f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3268F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3268F8u;
label_3268f8:
    // 0x3268f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3268f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3268fc:
    // 0x3268fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3268fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326900:
    // 0x326900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_326904:
    // 0x326904: 0xc0c9a0e  jal         func_326838
label_326908:
    if (ctx->pc == 0x326908u) {
        ctx->pc = 0x326908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326904u;
        // 0x326908: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x32690Cu;
        goto label_32690c;
    }
    ctx->pc = 0x326904u;
    SET_GPR_U32(ctx, 31, 0x32690Cu);
    ctx->pc = 0x326908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326904u;
    // 0x326908: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x326838u;
    goto label_326838;
    ctx->pc = 0x32690Cu;
label_32690c:
    // 0x32690c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326910:
    // 0x326910: 0x3e00008  jr          $ra
label_326914:
    if (ctx->pc == 0x326914u) {
        ctx->pc = 0x326914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326910u;
        // 0x326914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326918u;
        goto label_326918;
    }
    ctx->pc = 0x326910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326910u;
        // 0x326914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326918u;
label_326918:
    // 0x326918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32691c:
    // 0x32691c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32691cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_326920:
    // 0x326920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_326924:
    // 0x326924: 0xc0c9a0e  jal         func_326838
label_326928:
    if (ctx->pc == 0x326928u) {
        ctx->pc = 0x326928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326924u;
        // 0x326928: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x32692Cu;
        goto label_32692c;
    }
    ctx->pc = 0x326924u;
    SET_GPR_U32(ctx, 31, 0x32692Cu);
    ctx->pc = 0x326928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326924u;
    // 0x326928: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x326838u;
    goto label_326838;
    ctx->pc = 0x32692Cu;
label_32692c:
    // 0x32692c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32692cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326930:
    // 0x326930: 0x3e00008  jr          $ra
label_326934:
    if (ctx->pc == 0x326934u) {
        ctx->pc = 0x326934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326930u;
        // 0x326934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326938u;
        goto label_fallthrough_0x326930;
    }
    ctx->pc = 0x326930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326930u;
        // 0x326934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x326930:
    ctx->pc = 0x326938u;
}
