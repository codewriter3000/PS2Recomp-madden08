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

// Function: sub_001A3790
// Address: 0x1a3790 - 0x1a39c0
void sub_001A3790_0x1a3790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3790_0x1a3790");
#endif

    switch (ctx->pc) {
        case 0x1a37e0u: goto label_1a37e0;
        case 0x1a3868u: goto label_1a3868;
        case 0x1a38c8u: goto label_1a38c8;
        case 0x1a38d8u: goto label_1a38d8;
        case 0x1a38e8u: goto label_1a38e8;
        case 0x1a3928u: goto label_1a3928;
        default: break;
    }

    ctx->pc = 0x1a3790u;

    // 0x1a3790: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1a3790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1a3794: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1a3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x1a3798: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a3798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a379c: 0x3c158fff  lui         $s5, 0x8FFF
    ctx->pc = 0x1a379cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)36863 << 16));
    // 0x1a37a0: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x1a37a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x1a37a4: 0x30beffff  andi        $fp, $a1, 0xFFFF
    ctx->pc = 0x1a37a4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a37a8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1a37a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x1a37ac: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x1a37acu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x1a37b0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1a37b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x1a37b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1a37b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37b8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1a37b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x1a37bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a37bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37c0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1a37c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x1a37c4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1a37c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x1a37c8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1a37c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1a37cc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1a37ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1a37d0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a37d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a37d4: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x1a37d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x1a37d8: 0x13c0004d  beqz        $fp, . + 4 + (0x4D << 2)
    ctx->pc = 0x1A37D8u;
    {
        const bool branch_taken_0x1a37d8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A37D8u;
        // 0x1a37dc: 0xa4e00000  sh          $zero, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a37d8) {
            ctx->pc = 0x1A3910u;
            goto label_1a3910;
        }
    }
    ctx->pc = 0x1A37E0u;
label_1a37e0:
    // 0x1a37e0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a37e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a37e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a37e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a37e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a37ec: 0x400013  mtlo        $v0
    ctx->pc = 0x1a37ecu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a37f0: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a37f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a37f4: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A37F4u;
    {
        const bool branch_taken_0x1a37f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A37F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A37F4u;
        // 0x1a37f8: 0x70a21800  madd        $v1, $a1, $v0 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a37f4) {
            ctx->pc = 0x1A3808u;
            goto label_1a3808;
        }
    }
    ctx->pc = 0x1A37FCu;
    // 0x1a37fc: 0x84670024  lh          $a3, 0x24($v1)
    ctx->pc = 0x1a37fcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1a3800: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A3800u;
    {
        const bool branch_taken_0x1a3800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3800u;
        // 0x1a3804: 0x84660020  lh          $a2, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3800) {
            ctx->pc = 0x1A3830u;
            goto label_1a3830;
        }
    }
    ctx->pc = 0x1A3808u;
label_1a3808:
    // 0x1a3808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a380c: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A380Cu;
    {
        const bool branch_taken_0x1a380c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A380Cu;
        // 0x1a3810: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a380c) {
            ctx->pc = 0x1A3820u;
            goto label_1a3820;
        }
    }
    ctx->pc = 0x1A3814u;
    // 0x1a3814: 0x84670040  lh          $a3, 0x40($v1)
    ctx->pc = 0x1a3814u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x1a3818: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3818u;
    {
        const bool branch_taken_0x1a3818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3818u;
        // 0x1a381c: 0x8466003c  lh          $a2, 0x3C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3818) {
            ctx->pc = 0x1A3830u;
            goto label_1a3830;
        }
    }
    ctx->pc = 0x1A3820u;
label_1a3820:
    // 0x1a3820: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3820u;
    {
        const bool branch_taken_0x1a3820 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3820u;
        // 0x1a3824: 0x24b20001  addiu       $s2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3820) {
            ctx->pc = 0x1A3834u;
            goto label_1a3834;
        }
    }
    ctx->pc = 0x1A3828u;
    // 0x1a3828: 0x8467005c  lh          $a3, 0x5C($v1)
    ctx->pc = 0x1a3828u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x1a382c: 0x84660058  lh          $a2, 0x58($v1)
    ctx->pc = 0x1a382cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_1a3830:
    // 0x1a3830: 0x24b20001  addiu       $s2, $a1, 0x1
    ctx->pc = 0x1a3830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1a3834:
    // 0x1a3834: 0xc7a023  subu        $s4, $a2, $a3
    ctx->pc = 0x1a3834u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1a3838: 0x25e102a  slt         $v0, $s2, $fp
    ctx->pc = 0x1a3838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1a383c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1A383Cu;
    {
        const bool branch_taken_0x1a383c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A383Cu;
        // 0x1a3840: 0x240b82d  daddu       $s7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a383c) {
            ctx->pc = 0x1A38FCu;
            goto label_1a38fc;
        }
    }
    ctx->pc = 0x1A3844u;
    // 0x1a3844: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a3844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a3848: 0x3d79023  subu        $s2, $fp, $s7
    ctx->pc = 0x1a3848u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x1a384c: 0x400013  mtlo        $v0
    ctx->pc = 0x1a384cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a3850: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a3850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3854: 0x70a2b000  madd        $s6, $a1, $v0
    ctx->pc = 0x1a3854u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x1a3858: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1a3858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a385c: 0x400013  mtlo        $v0
    ctx->pc = 0x1a385cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a3860: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a3860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3864: 0x72e28800  madd        $s1, $s7, $v0
    ctx->pc = 0x1a3864u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_1a3868:
    // 0x1a3868: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1a3868u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a386c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a386cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3870: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3870u;
    {
        const bool branch_taken_0x1a3870 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3870u;
        // 0x1a3874: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3870) {
            ctx->pc = 0x1A3884u;
            goto label_1a3884;
        }
    }
    ctx->pc = 0x1A3878u;
    // 0x1a3878: 0x84670024  lh          $a3, 0x24($v1)
    ctx->pc = 0x1a3878u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x1a387c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A387Cu;
    {
        const bool branch_taken_0x1a387c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A387Cu;
        // 0x1a3880: 0x84660020  lh          $a2, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a387c) {
            ctx->pc = 0x1A38ACu;
            goto label_1a38ac;
        }
    }
    ctx->pc = 0x1A3884u;
label_1a3884:
    // 0x1a3884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3888: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3888u;
    {
        const bool branch_taken_0x1a3888 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3888u;
        // 0x1a388c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3888) {
            ctx->pc = 0x1A389Cu;
            goto label_1a389c;
        }
    }
    ctx->pc = 0x1A3890u;
    // 0x1a3890: 0x84670040  lh          $a3, 0x40($v1)
    ctx->pc = 0x1a3890u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x1a3894: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3894u;
    {
        const bool branch_taken_0x1a3894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3894u;
        // 0x1a3898: 0x8466003c  lh          $a2, 0x3C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3894) {
            ctx->pc = 0x1A38ACu;
            goto label_1a38ac;
        }
    }
    ctx->pc = 0x1A389Cu;
label_1a389c:
    // 0x1a389c: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A389Cu;
    {
        const bool branch_taken_0x1a389c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A38A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A389Cu;
        // 0x1a38a0: 0xc78023  subu        $s0, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a389c) {
            ctx->pc = 0x1A38B0u;
            goto label_1a38b0;
        }
    }
    ctx->pc = 0x1A38A4u;
    // 0x1a38a4: 0x8467005c  lh          $a3, 0x5C($v1)
    ctx->pc = 0x1a38a4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x1a38a8: 0x84660058  lh          $a2, 0x58($v1)
    ctx->pc = 0x1a38a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_1a38ac:
    // 0x1a38ac: 0xc78023  subu        $s0, $a2, $a3
    ctx->pc = 0x1a38acu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1a38b0:
    // 0x1a38b0: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x1a38b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a38b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A38B4u;
    {
        const bool branch_taken_0x1a38b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A38B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38B4u;
        // 0x1a38b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38b4) {
            ctx->pc = 0x1A38E8u;
            goto label_1a38e8;
        }
    }
    ctx->pc = 0x1A38BCu;
    // 0x1a38bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a38bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38c0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A38C0u;
    SET_GPR_U32(ctx, 31, 0x1A38C8u);
    ctx->pc = 0x1A38C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A38C0u;
    // 0x1a38c4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A38C0u, 0x1A38C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38C8u;
label_1a38c8:
    // 0x1a38c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a38c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a38ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38d0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A38D0u;
    SET_GPR_U32(ctx, 31, 0x1A38D8u);
    ctx->pc = 0x1A38D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A38D0u;
    // 0x1a38d4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A38D0u, 0x1A38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38D8u;
label_1a38d8:
    // 0x1a38d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a38d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a38dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38e0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A38E0u;
    SET_GPR_U32(ctx, 31, 0x1A38E8u);
    ctx->pc = 0x1A38E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A38E0u;
    // 0x1a38e4: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A38E0u, 0x1A38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38E8u;
label_1a38e8:
    // 0x1a38e8: 0x2b0102a  slt         $v0, $s5, $s0
    ctx->pc = 0x1a38e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a38ec: 0x26310060  addiu       $s1, $s1, 0x60
    ctx->pc = 0x1a38ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x1a38f0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1a38f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1a38f4: 0x1640ffdc  bnez        $s2, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A38F4u;
    {
        const bool branch_taken_0x1a38f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38F4u;
        // 0x1a38f8: 0x202a80b  movn        $s5, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38f4) {
            ctx->pc = 0x1A3868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3868;
        }
    }
    ctx->pc = 0x1A38FCu;
label_1a38fc:
    // 0x1a38fc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a38fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3900: 0x2b4102a  slt         $v0, $s5, $s4
    ctx->pc = 0x1a3900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1a3904: 0xbe182a  slt         $v1, $a1, $fp
    ctx->pc = 0x1a3904u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1a3908: 0x1460ffb5  bnez        $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1A3908u;
    {
        const bool branch_taken_0x1a3908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3908u;
        // 0x1a390c: 0x282a80b  movn        $s5, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3908) {
            ctx->pc = 0x1A37E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a37e0;
        }
    }
    ctx->pc = 0x1A3910u;
label_1a3910:
    // 0x1a3910: 0x13c0001b  beqz        $fp, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A3910u;
    {
        const bool branch_taken_0x1a3910 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3910u;
        // 0x1a3914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3910) {
            ctx->pc = 0x1A3980u;
            goto label_1a3980;
        }
    }
    ctx->pc = 0x1A3918u;
    // 0x1a3918: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1a3918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a391c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1a391cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3920: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a3920u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3924: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a3924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a3928:
    // 0x1a3928: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a392c: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A392Cu;
    {
        const bool branch_taken_0x1a392c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A392Cu;
        // 0x1a3930: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a392c) {
            ctx->pc = 0x1A3940u;
            goto label_1a3940;
        }
    }
    ctx->pc = 0x1A3934u;
    // 0x1a3934: 0x84860020  lh          $a2, 0x20($a0)
    ctx->pc = 0x1a3934u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a3938: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A3938u;
    {
        const bool branch_taken_0x1a3938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3938u;
        // 0x1a393c: 0x84870024  lh          $a3, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3938) {
            ctx->pc = 0x1A3964u;
            goto label_1a3964;
        }
    }
    ctx->pc = 0x1A3940u;
label_1a3940:
    // 0x1a3940: 0x16680004  bne         $s3, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3940u;
    {
        const bool branch_taken_0x1a3940 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 8));
        if (branch_taken_0x1a3940) {
            ctx->pc = 0x1A3954u;
            goto label_1a3954;
        }
    }
    ctx->pc = 0x1A3948u;
    // 0x1a3948: 0x8486003c  lh          $a2, 0x3C($a0)
    ctx->pc = 0x1a3948u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1a394c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A394Cu;
    {
        const bool branch_taken_0x1a394c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A394Cu;
        // 0x1a3950: 0x84870040  lh          $a3, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a394c) {
            ctx->pc = 0x1A3964u;
            goto label_1a3964;
        }
    }
    ctx->pc = 0x1A3954u;
label_1a3954:
    // 0x1a3954: 0x16630004  bne         $s3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3954u;
    {
        const bool branch_taken_0x1a3954 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3954u;
        // 0x1a3958: 0xc7a023  subu        $s4, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3954) {
            ctx->pc = 0x1A3968u;
            goto label_1a3968;
        }
    }
    ctx->pc = 0x1A395Cu;
    // 0x1a395c: 0x84860058  lh          $a2, 0x58($a0)
    ctx->pc = 0x1a395cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1a3960: 0x8487005c  lh          $a3, 0x5C($a0)
    ctx->pc = 0x1a3960u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 92)));
label_1a3964:
    // 0x1a3964: 0xc7a023  subu        $s4, $a2, $a3
    ctx->pc = 0x1a3964u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1a3968:
    // 0x1a3968: 0x16950003  bne         $s4, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3968u;
    {
        const bool branch_taken_0x1a3968 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        ctx->pc = 0x1A396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3968u;
        // 0x1a396c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3968) {
            ctx->pc = 0x1A3978u;
            goto label_1a3978;
        }
    }
    ctx->pc = 0x1A3970u;
    // 0x1a3970: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a3970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a3974: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a3974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a3978:
    // 0x1a3978: 0x14a0ffeb  bnez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A3978u;
    {
        const bool branch_taken_0x1a3978 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3978u;
        // 0x1a397c: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3978) {
            ctx->pc = 0x1A3928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3928;
        }
    }
    ctx->pc = 0x1A3980u;
label_1a3980:
    // 0x1a3980: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1a3980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1a3984: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1a3984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a3988: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1a3988u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a398c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1a398cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a3990: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3994: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1a3994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a3998: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1a3998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a399c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1a399cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a39a0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1a39a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a39a4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1a39a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a39a8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1a39a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a39ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a39acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a39b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a39b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a39b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A39B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A39B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A39B4u;
        // 0x1a39b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A39B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A39BCu;
    // 0x1a39bc: 0x0  nop
    ctx->pc = 0x1a39bcu;
    // NOP
}
