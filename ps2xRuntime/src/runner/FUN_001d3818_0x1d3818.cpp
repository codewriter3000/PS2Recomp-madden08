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

// Function: FUN_001d3818
// Address: 0x1d3818 - 0x1d3c08
void FUN_001d3818_0x1d3818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d3818_0x1d3818");
#endif

    switch (ctx->pc) {
        case 0x1d387cu: goto label_1d387c;
        case 0x1d38a4u: goto label_1d38a4;
        case 0x1d38b8u: goto label_1d38b8;
        case 0x1d38d8u: goto label_1d38d8;
        case 0x1d38fcu: goto label_1d38fc;
        case 0x1d3924u: goto label_1d3924;
        case 0x1d3964u: goto label_1d3964;
        case 0x1d39b0u: goto label_1d39b0;
        case 0x1d39dcu: goto label_1d39dc;
        case 0x1d3a38u: goto label_1d3a38;
        case 0x1d3a64u: goto label_1d3a64;
        case 0x1d3ab4u: goto label_1d3ab4;
        case 0x1d3b00u: goto label_1d3b00;
        case 0x1d3b40u: goto label_1d3b40;
        case 0x1d3b84u: goto label_1d3b84;
        case 0x1d3ba4u: goto label_1d3ba4;
        default: break;
    }

    ctx->pc = 0x1d3818u;

    // 0x1d3818: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1d3818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1d381c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1d381cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d3820: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1d3820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1d3824: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d3824u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d3828: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1d3828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1d382c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d382cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3830: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1d3830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1d3834: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1d3834u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3838: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1d3838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1d383c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d383cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3840: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d3840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d3844: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d3844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3848: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1d3848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1d384c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1d384cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3850: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1d3850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1d3854: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1d3854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1d3858: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1d3858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1d385c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d385cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d3860: 0x14d200d5  bne         $a2, $s2, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1D3860u;
    {
        const bool branch_taken_0x1d3860 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 18));
        ctx->pc = 0x1D3864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3860u;
        // 0x1d3864: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3860) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3868u;
    // 0x1d3868: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d386c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d386cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3870: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1d3870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
    // 0x1d3874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D3874u;
    SET_GPR_U32(ctx, 31, 0x1D387Cu);
    ctx->pc = 0x1D3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3874u;
    // 0x1d3878: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3874u, 0x1D387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D387Cu;
label_1d387c:
    // 0x1d387c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1d387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d3880: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3884: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3884u;
    {
        const bool branch_taken_0x1d3884 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3884u;
        // 0x1d3888: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3884) {
            ctx->pc = 0x1D38A8u;
            goto label_1d38a8;
        }
    }
    ctx->pc = 0x1D388Cu;
    // 0x1d388c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d388cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d3890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3894: 0x24a56ac0  addiu       $a1, $a1, 0x6AC0
    ctx->pc = 0x1d3894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27328));
    // 0x1d3898: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1d3898u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1d389c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D389Cu;
    SET_GPR_U32(ctx, 31, 0x1D38A4u);
    ctx->pc = 0x1D38A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D389Cu;
    // 0x1d38a0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D389Cu, 0x1D38A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38A4u;
label_1d38a4:
    // 0x1d38a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d38a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d38a8:
    // 0x1d38a8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D38A8u;
    {
        const bool branch_taken_0x1d38a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38A8u;
        // 0x1d38ac: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38a8) {
            ctx->pc = 0x1D38BCu;
            goto label_1d38bc;
        }
    }
    ctx->pc = 0x1D38B0u;
    // 0x1d38b0: 0xc199292  jal         func_664A48
    ctx->pc = 0x1D38B0u;
    SET_GPR_U32(ctx, 31, 0x1D38B8u);
    ctx->pc = 0x1D38B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38B0u;
    // 0x1d38b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x1D38B0u, 0x1D38B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38B8u;
label_1d38b8:
    // 0x1d38b8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1d38b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d38bc:
    // 0x1d38bc: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D38BCu;
    {
        const bool branch_taken_0x1d38bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38BCu;
        // 0x1d38c0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38bc) {
            ctx->pc = 0x1D38DCu;
            goto label_1d38dc;
        }
    }
    ctx->pc = 0x1D38C4u;
    // 0x1d38c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d38c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d38c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d38c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d38cc: 0x24a56af8  addiu       $a1, $a1, 0x6AF8
    ctx->pc = 0x1d38ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27384));
    // 0x1d38d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D38D0u;
    SET_GPR_U32(ctx, 31, 0x1D38D8u);
    ctx->pc = 0x1D38D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38D0u;
    // 0x1d38d4: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D38D0u, 0x1D38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38D8u;
label_1d38d8:
    // 0x1d38d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d38d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d38dc:
    // 0x1d38dc: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D38DCu;
    {
        const bool branch_taken_0x1d38dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D38E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38DCu;
        // 0x1d38e0: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38dc) {
            ctx->pc = 0x1D3900u;
            goto label_1d3900;
        }
    }
    ctx->pc = 0x1D38E4u;
    // 0x1d38e4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d38e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d38e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d38e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d38ec: 0x24a59ae0  addiu       $a1, $a1, -0x6520
    ctx->pc = 0x1d38ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941408));
    // 0x1d38f0: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1d38f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1d38f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D38F4u;
    SET_GPR_U32(ctx, 31, 0x1D38FCu);
    ctx->pc = 0x1D38F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38F4u;
    // 0x1d38f8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D38F4u, 0x1D38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38FCu;
label_1d38fc:
    // 0x1d38fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d38fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3900:
    // 0x1d3900: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d3900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3904: 0x251800a  movz        $s0, $s2, $s1
    ctx->pc = 0x1d3904u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x1d3908: 0x161200ab  bne         $s0, $s2, . + 4 + (0xAB << 2)
    ctx->pc = 0x1D3908u;
    {
        const bool branch_taken_0x1d3908 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x1D390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3908u;
        // 0x1d390c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3908) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3910u;
    // 0x1d3910: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d3914: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1d3914u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3918: 0x24a56b20  addiu       $a1, $a1, 0x6B20
    ctx->pc = 0x1d3918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27424));
    // 0x1d391c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D391Cu;
    SET_GPR_U32(ctx, 31, 0x1D3924u);
    ctx->pc = 0x1D3920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D391Cu;
    // 0x1d3920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D391Cu, 0x1D3924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3924u;
label_1d3924:
    // 0x1d3924: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3928: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3928u;
    {
        const bool branch_taken_0x1d3928 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3928) {
            ctx->pc = 0x1D392Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3928u;
            // 0x1d392c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3944u;
            goto label_1d3944;
        }
    }
    ctx->pc = 0x1D3930u;
    // 0x1d3930: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1d3930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3934: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3934u;
    {
        const bool branch_taken_0x1d3934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3934u;
        // 0x1d3938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3934) {
            ctx->pc = 0x1D3948u;
            goto label_1d3948;
        }
    }
    ctx->pc = 0x1D393Cu;
    // 0x1d393c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1d393cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3940: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d3940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3944:
    // 0x1d3944: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3948:
    // 0x1d3948: 0x1602009b  bne         $s0, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1D3948u;
    {
        const bool branch_taken_0x1d3948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3948u;
        // 0x1d394c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3948) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3950u;
    // 0x1d3950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3954: 0x24a53af0  addiu       $a1, $a1, 0x3AF0
    ctx->pc = 0x1d3954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15088));
    // 0x1d3958: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1d3958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1d395c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D395Cu;
    SET_GPR_U32(ctx, 31, 0x1D3964u);
    ctx->pc = 0x1D3960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D395Cu;
    // 0x1d3960: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D395Cu, 0x1D3964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3964u;
label_1d3964:
    // 0x1d3964: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3968: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3968u;
    {
        const bool branch_taken_0x1d3968 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3968) {
            ctx->pc = 0x1D396Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3968u;
            // 0x1d396c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3980u;
            goto label_1d3980;
        }
    }
    ctx->pc = 0x1D3970u;
    // 0x1d3970: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1d3970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1d3974: 0x10550004  beq         $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3974u;
    {
        const bool branch_taken_0x1d3974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1D3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3974u;
        // 0x1d3978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3974) {
            ctx->pc = 0x1D3988u;
            goto label_1d3988;
        }
    }
    ctx->pc = 0x1D397Cu;
    // 0x1d397c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d397cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3980:
    // 0x1d3980: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1d3980u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3988:
    // 0x1d3988: 0x1602008b  bne         $s0, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x1D3988u;
    {
        const bool branch_taken_0x1d3988 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3988u;
        // 0x1d398c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3988) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3990u;
    // 0x1d3990: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1D3990u;
    {
        const bool branch_taken_0x1d3990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3990u;
        // 0x1d3994: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3990) {
            ctx->pc = 0x1D3AD4u;
            goto label_1d3ad4;
        }
    }
    ctx->pc = 0x1D3998u;
    // 0x1d3998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d399c: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1d399cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1d39a0: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1d39a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1d39a4: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x1d39a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1d39a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D39A8u;
    SET_GPR_U32(ctx, 31, 0x1D39B0u);
    ctx->pc = 0x1D39ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D39A8u;
    // 0x1d39ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D39A8u, 0x1D39B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D39B0u;
label_1d39b0:
    // 0x1d39b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d39b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39b4: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D39B4u;
    {
        const bool branch_taken_0x1d39b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d39b4) {
            ctx->pc = 0x1D39B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D39B4u;
            // 0x1d39b8: 0x11800b  movn        $s0, $zero, $s1 (Delay Slot)
            if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3A0Cu;
            goto label_1d3a0c;
        }
    }
    ctx->pc = 0x1D39BCu;
    // 0x1d39bc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1d39bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1d39c0: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1d39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1d39c4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D39C4u;
    {
        const bool branch_taken_0x1d39c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D39C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39C4u;
        // 0x1d39c8: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39c4) {
            ctx->pc = 0x1D3A08u;
            goto label_1d3a08;
        }
    }
    ctx->pc = 0x1D39CCu;
    // 0x1d39cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d39ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39d0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1d39d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d39d4: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x1D39D4u;
    SET_GPR_U32(ctx, 31, 0x1D39DCu);
    ctx->pc = 0x1D39D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D39D4u;
    // 0x1d39d8: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x1D39D4u, 0x1D39DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D39DCu;
label_1d39dc:
    // 0x1d39dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d39dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d39e0: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D39E0u;
    {
        const bool branch_taken_0x1d39e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39E0u;
        // 0x1d39e4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39e0) {
            ctx->pc = 0x1D3A08u;
            goto label_1d3a08;
        }
    }
    ctx->pc = 0x1D39E8u;
    // 0x1d39e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d39e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d39ec: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1d39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d39f0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D39F0u;
    {
        const bool branch_taken_0x1d39f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39F0u;
        // 0x1d39f4: 0x2462fffe  addiu       $v0, $v1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39f0) {
            ctx->pc = 0x1D3A04u;
            goto label_1d3a04;
        }
    }
    ctx->pc = 0x1D39F8u;
    // 0x1d39f8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1d39f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d39fc: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D39FCu;
    {
        const bool branch_taken_0x1d39fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1d39fc) {
            ctx->pc = 0x1D3A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D39FCu;
            // 0x1d3a00: 0x11800b  movn        $s0, $zero, $s1 (Delay Slot)
            if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3A0Cu;
            goto label_1d3a0c;
        }
    }
    ctx->pc = 0x1D3A04u;
label_1d3a04:
    // 0x1d3a04: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d3a04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3a08:
    // 0x1d3a08: 0x11800b  movn        $s0, $zero, $s1
    ctx->pc = 0x1d3a08u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1d3a0c:
    // 0x1d3a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3a10: 0x16020069  bne         $s0, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1D3A10u;
    {
        const bool branch_taken_0x1d3a10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A10u;
        // 0x1d3a14: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a10) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3A18u;
    // 0x1d3a18: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x1d3a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x1d3a1c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D3A1Cu;
    {
        const bool branch_taken_0x1d3a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D3A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A1Cu;
        // 0x1d3a20: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a1c) {
            ctx->pc = 0x1D3A8Cu;
            goto label_1d3a8c;
        }
    }
    ctx->pc = 0x1D3A24u;
    // 0x1d3a24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3a28: 0x24a56b48  addiu       $a1, $a1, 0x6B48
    ctx->pc = 0x1d3a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27464));
    // 0x1d3a2c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1d3a2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1d3a30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D3A30u;
    SET_GPR_U32(ctx, 31, 0x1D3A38u);
    ctx->pc = 0x1D3A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A30u;
    // 0x1d3a34: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3A30u, 0x1D3A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A38u;
label_1d3a38:
    // 0x1d3a38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3a3c: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D3A3Cu;
    {
        const bool branch_taken_0x1d3a3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A3Cu;
        // 0x1d3a40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a3c) {
            ctx->pc = 0x1D3A90u;
            goto label_1d3a90;
        }
    }
    ctx->pc = 0x1D3A44u;
    // 0x1d3a44: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x1d3a44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d3a48: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D3A48u;
    {
        const bool branch_taken_0x1d3a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A48u;
        // 0x1d3a4c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a48) {
            ctx->pc = 0x1D3A8Cu;
            goto label_1d3a8c;
        }
    }
    ctx->pc = 0x1D3A50u;
    // 0x1d3a50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3a54: 0x24a56b80  addiu       $a1, $a1, 0x6B80
    ctx->pc = 0x1d3a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27520));
    // 0x1d3a58: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1d3a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d3a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D3A5Cu;
    SET_GPR_U32(ctx, 31, 0x1D3A64u);
    ctx->pc = 0x1D3A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A5Cu;
    // 0x1d3a60: 0x24070096  addiu       $a3, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3A5Cu, 0x1D3A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A64u;
label_1d3a64:
    // 0x1d3a64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3a68: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3A68u;
    {
        const bool branch_taken_0x1d3a68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A68u;
        // 0x1d3a6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a68) {
            ctx->pc = 0x1D3A90u;
            goto label_1d3a90;
        }
    }
    ctx->pc = 0x1D3A70u;
    // 0x1d3a70: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1d3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3a74: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1d3a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1d3a78: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1d3a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d3a7c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3A7Cu;
    {
        const bool branch_taken_0x1d3a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A7Cu;
        // 0x1d3a80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a7c) {
            ctx->pc = 0x1D3A90u;
            goto label_1d3a90;
        }
    }
    ctx->pc = 0x1D3A84u;
    // 0x1d3a84: 0x24120016  addiu       $s2, $zero, 0x16
    ctx->pc = 0x1d3a84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1d3a88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d3a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3a8c:
    // 0x1d3a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3a90:
    // 0x1d3a90: 0x16020049  bne         $s0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D3A90u;
    {
        const bool branch_taken_0x1d3a90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3a90) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3A98u;
    // 0x1d3a98: 0x1670000f  bne         $s3, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D3A98u;
    {
        const bool branch_taken_0x1d3a98 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D3A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A98u;
        // 0x1d3a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a98) {
            ctx->pc = 0x1D3AD8u;
            goto label_1d3ad8;
        }
    }
    ctx->pc = 0x1D3AA0u;
    // 0x1d3aa0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d3aa4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1d3aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3aa8: 0x24a56bb8  addiu       $a1, $a1, 0x6BB8
    ctx->pc = 0x1d3aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27576));
    // 0x1d3aac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D3AACu;
    SET_GPR_U32(ctx, 31, 0x1D3AB4u);
    ctx->pc = 0x1D3AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3AACu;
    // 0x1d3ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3AACu, 0x1D3AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3AB4u;
label_1d3ab4:
    // 0x1d3ab4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3ab8: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3AB8u;
    {
        const bool branch_taken_0x1d3ab8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ab8) {
            ctx->pc = 0x1D3ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3AB8u;
            // 0x1d3abc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3AD4u;
            goto label_1d3ad4;
        }
    }
    ctx->pc = 0x1D3AC0u;
    // 0x1d3ac0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1d3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3ac4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3AC4u;
    {
        const bool branch_taken_0x1d3ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AC4u;
        // 0x1d3ac8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ac4) {
            ctx->pc = 0x1D3AD8u;
            goto label_1d3ad8;
        }
    }
    ctx->pc = 0x1D3ACCu;
    // 0x1d3acc: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1d3accu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3ad0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d3ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3ad4:
    // 0x1d3ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3ad8:
    // 0x1d3ad8: 0x16020037  bne         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D3AD8u;
    {
        const bool branch_taken_0x1d3ad8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3ad8) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3AE0u;
    // 0x1d3ae0: 0x16f00010  bne         $s7, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D3AE0u;
    {
        const bool branch_taken_0x1d3ae0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D3AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AE0u;
        // 0x1d3ae4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ae0) {
            ctx->pc = 0x1D3B24u;
            goto label_1d3b24;
        }
    }
    ctx->pc = 0x1D3AE8u;
    // 0x1d3ae8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d3ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d3aec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1d3aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3af0: 0x24a56be0  addiu       $a1, $a1, 0x6BE0
    ctx->pc = 0x1d3af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27616));
    // 0x1d3af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D3AF8u;
    SET_GPR_U32(ctx, 31, 0x1D3B00u);
    ctx->pc = 0x1D3AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3AF8u;
    // 0x1d3afc: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3AF8u, 0x1D3B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B00u;
label_1d3b00:
    // 0x1d3b00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3b00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b04: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3B04u;
    {
        const bool branch_taken_0x1d3b04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b04) {
            ctx->pc = 0x1D3B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3B04u;
            // 0x1d3b08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3B20u;
            goto label_1d3b20;
        }
    }
    ctx->pc = 0x1D3B0Cu;
    // 0x1d3b0c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1d3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1d3b10: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3B10u;
    {
        const bool branch_taken_0x1d3b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D3B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B10u;
        // 0x1d3b14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b10) {
            ctx->pc = 0x1D3B24u;
            goto label_1d3b24;
        }
    }
    ctx->pc = 0x1D3B18u;
    // 0x1d3b18: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1d3b18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3b1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d3b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3b20:
    // 0x1d3b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3b24:
    // 0x1d3b24: 0x16020024  bne         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D3B24u;
    {
        const bool branch_taken_0x1d3b24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3b24) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3B2Cu;
    // 0x1d3b2c: 0x16f0000e  bne         $s7, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D3B2Cu;
    {
        const bool branch_taken_0x1d3b2c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B2Cu;
        // 0x1d3b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b2c) {
            ctx->pc = 0x1D3B68u;
            goto label_1d3b68;
        }
    }
    ctx->pc = 0x1D3B34u;
    // 0x1d3b34: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x1d3b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1d3b38: 0xc1993d8  jal         func_664F60
    ctx->pc = 0x1D3B38u;
    SET_GPR_U32(ctx, 31, 0x1D3B40u);
    ctx->pc = 0x1D3B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B38u;
    // 0x1d3b3c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F60u, 0x1D3B38u, 0x1D3B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B40u;
label_1d3b40:
    // 0x1d3b40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b44: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3B44u;
    {
        const bool branch_taken_0x1d3b44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b44) {
            ctx->pc = 0x1D3B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3B44u;
            // 0x1d3b48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3B64u;
            goto label_1d3b64;
        }
    }
    ctx->pc = 0x1D3B4Cu;
    // 0x1d3b4c: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x1d3b4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d3b50: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x1d3b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1d3b54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3B54u;
    {
        const bool branch_taken_0x1d3b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B54u;
        // 0x1d3b58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b54) {
            ctx->pc = 0x1D3B68u;
            goto label_1d3b68;
        }
    }
    ctx->pc = 0x1D3B5Cu;
    // 0x1d3b5c: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x1d3b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d3b60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d3b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3b64:
    // 0x1d3b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3b68:
    // 0x1d3b68: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D3B68u;
    {
        const bool branch_taken_0x1d3b68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B68u;
        // 0x1d3b6c: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b68) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3B70u;
    // 0x1d3b70: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D3B70u;
    {
        const bool branch_taken_0x1d3b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B70u;
        // 0x1d3b74: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b70) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3B78u;
    // 0x1d3b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b7c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D3B7Cu;
    SET_GPR_U32(ctx, 31, 0x1D3B84u);
    ctx->pc = 0x1D3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B7Cu;
    // 0x1d3b80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D3B7Cu, 0x1D3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B84u;
label_1d3b84:
    // 0x1d3b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d3b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d3b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d3b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3b90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d3b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b94: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1d3b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d3b98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d3b98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3b9c: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x1D3B9Cu;
    SET_GPR_U32(ctx, 31, 0x1D3BA4u);
    ctx->pc = 0x1D3BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B9Cu;
    // 0x1d3ba0: 0x37a90006  ori         $t1, $sp, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x1D3B9Cu, 0x1D3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3BA4u;
label_1d3ba4:
    // 0x1d3ba4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d3ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3ba8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3BA8u;
    {
        const bool branch_taken_0x1d3ba8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BA8u;
        // 0x1d3bac: 0x93a20006  lbu         $v0, 0x6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ba8) {
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3BB0u;
    // 0x1d3bb0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D3BB0u;
    {
        const bool branch_taken_0x1d3bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3bb0) {
            ctx->pc = 0x1D3BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3BB0u;
            // 0x1d3bb4: 0x26120005  addiu       $s2, $s0, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3BB8u;
            goto label_1d3bb8;
        }
    }
    ctx->pc = 0x1D3BB8u;
label_1d3bb8:
    // 0x1d3bb8: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3BB8u;
    {
        const bool branch_taken_0x1d3bb8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BB8u;
        // 0x1d3bbc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bb8) {
            ctx->pc = 0x1D3BD8u;
            goto label_1d3bd8;
        }
    }
    ctx->pc = 0x1D3BC0u;
    // 0x1d3bc0: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3BC0u;
    {
        const bool branch_taken_0x1d3bc0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BC0u;
        // 0x1d3bc4: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bc0) {
            ctx->pc = 0x1D3BD0u;
            goto label_1d3bd0;
        }
    }
    ctx->pc = 0x1D3BC8u;
    // 0x1d3bc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D3BC8u;
    {
        const bool branch_taken_0x1d3bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BC8u;
        // 0x1d3bcc: 0xaed20000  sw          $s2, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bc8) {
            ctx->pc = 0x1D3BD4u;
            goto label_1d3bd4;
        }
    }
    ctx->pc = 0x1D3BD0u;
label_1d3bd0:
    // 0x1d3bd0: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1d3bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_1d3bd4:
    // 0x1d3bd4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1d3bd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3bd8:
    // 0x1d3bd8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1d3bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d3bdc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1d3bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d3be0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1d3be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d3be4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1d3be4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d3be8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1d3be8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3bec: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1d3becu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d3bf0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d3bf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d3bf4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1d3bf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d3bf8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1d3bf8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d3bfc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d3bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d3c00: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C00u;
        // 0x1d3c04: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3C08u;
}
