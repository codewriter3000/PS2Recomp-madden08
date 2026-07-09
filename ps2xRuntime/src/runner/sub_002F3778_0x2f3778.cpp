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

// Function: sub_002F3778
// Address: 0x2f3778 - 0x2f3aa0
void sub_002F3778_0x2f3778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3778_0x2f3778");
#endif

    switch (ctx->pc) {
        case 0x2f3778u: goto label_2f3778;
        case 0x2f377cu: goto label_2f377c;
        case 0x2f3780u: goto label_2f3780;
        case 0x2f3784u: goto label_2f3784;
        case 0x2f3788u: goto label_2f3788;
        case 0x2f378cu: goto label_2f378c;
        case 0x2f3790u: goto label_2f3790;
        case 0x2f3794u: goto label_2f3794;
        case 0x2f3798u: goto label_2f3798;
        case 0x2f379cu: goto label_2f379c;
        case 0x2f37a0u: goto label_2f37a0;
        case 0x2f37a4u: goto label_2f37a4;
        case 0x2f37a8u: goto label_2f37a8;
        case 0x2f37acu: goto label_2f37ac;
        case 0x2f37b0u: goto label_2f37b0;
        case 0x2f37b4u: goto label_2f37b4;
        case 0x2f37b8u: goto label_2f37b8;
        case 0x2f37bcu: goto label_2f37bc;
        case 0x2f37c0u: goto label_2f37c0;
        case 0x2f37c4u: goto label_2f37c4;
        case 0x2f37c8u: goto label_2f37c8;
        case 0x2f37ccu: goto label_2f37cc;
        case 0x2f37d0u: goto label_2f37d0;
        case 0x2f37d4u: goto label_2f37d4;
        case 0x2f37d8u: goto label_2f37d8;
        case 0x2f37dcu: goto label_2f37dc;
        case 0x2f37e0u: goto label_2f37e0;
        case 0x2f37e4u: goto label_2f37e4;
        case 0x2f37e8u: goto label_2f37e8;
        case 0x2f37ecu: goto label_2f37ec;
        case 0x2f37f0u: goto label_2f37f0;
        case 0x2f37f4u: goto label_2f37f4;
        case 0x2f37f8u: goto label_2f37f8;
        case 0x2f37fcu: goto label_2f37fc;
        case 0x2f3800u: goto label_2f3800;
        case 0x2f3804u: goto label_2f3804;
        case 0x2f3808u: goto label_2f3808;
        case 0x2f380cu: goto label_2f380c;
        case 0x2f3810u: goto label_2f3810;
        case 0x2f3814u: goto label_2f3814;
        case 0x2f3818u: goto label_2f3818;
        case 0x2f381cu: goto label_2f381c;
        case 0x2f3820u: goto label_2f3820;
        case 0x2f3824u: goto label_2f3824;
        case 0x2f3828u: goto label_2f3828;
        case 0x2f382cu: goto label_2f382c;
        case 0x2f3830u: goto label_2f3830;
        case 0x2f3834u: goto label_2f3834;
        case 0x2f3838u: goto label_2f3838;
        case 0x2f383cu: goto label_2f383c;
        case 0x2f3840u: goto label_2f3840;
        case 0x2f3844u: goto label_2f3844;
        case 0x2f3848u: goto label_2f3848;
        case 0x2f384cu: goto label_2f384c;
        case 0x2f3850u: goto label_2f3850;
        case 0x2f3854u: goto label_2f3854;
        case 0x2f3858u: goto label_2f3858;
        case 0x2f385cu: goto label_2f385c;
        case 0x2f3860u: goto label_2f3860;
        case 0x2f3864u: goto label_2f3864;
        case 0x2f3868u: goto label_2f3868;
        case 0x2f386cu: goto label_2f386c;
        case 0x2f3870u: goto label_2f3870;
        case 0x2f3874u: goto label_2f3874;
        case 0x2f3878u: goto label_2f3878;
        case 0x2f387cu: goto label_2f387c;
        case 0x2f3880u: goto label_2f3880;
        case 0x2f3884u: goto label_2f3884;
        case 0x2f3888u: goto label_2f3888;
        case 0x2f388cu: goto label_2f388c;
        case 0x2f3890u: goto label_2f3890;
        case 0x2f3894u: goto label_2f3894;
        case 0x2f3898u: goto label_2f3898;
        case 0x2f389cu: goto label_2f389c;
        case 0x2f38a0u: goto label_2f38a0;
        case 0x2f38a4u: goto label_2f38a4;
        case 0x2f38a8u: goto label_2f38a8;
        case 0x2f38acu: goto label_2f38ac;
        case 0x2f38b0u: goto label_2f38b0;
        case 0x2f38b4u: goto label_2f38b4;
        case 0x2f38b8u: goto label_2f38b8;
        case 0x2f38bcu: goto label_2f38bc;
        case 0x2f38c0u: goto label_2f38c0;
        case 0x2f38c4u: goto label_2f38c4;
        case 0x2f38c8u: goto label_2f38c8;
        case 0x2f38ccu: goto label_2f38cc;
        case 0x2f38d0u: goto label_2f38d0;
        case 0x2f38d4u: goto label_2f38d4;
        case 0x2f38d8u: goto label_2f38d8;
        case 0x2f38dcu: goto label_2f38dc;
        case 0x2f38e0u: goto label_2f38e0;
        case 0x2f38e4u: goto label_2f38e4;
        case 0x2f38e8u: goto label_2f38e8;
        case 0x2f38ecu: goto label_2f38ec;
        case 0x2f38f0u: goto label_2f38f0;
        case 0x2f38f4u: goto label_2f38f4;
        case 0x2f38f8u: goto label_2f38f8;
        case 0x2f38fcu: goto label_2f38fc;
        case 0x2f3900u: goto label_2f3900;
        case 0x2f3904u: goto label_2f3904;
        case 0x2f3908u: goto label_2f3908;
        case 0x2f390cu: goto label_2f390c;
        case 0x2f3910u: goto label_2f3910;
        case 0x2f3914u: goto label_2f3914;
        case 0x2f3918u: goto label_2f3918;
        case 0x2f391cu: goto label_2f391c;
        case 0x2f3920u: goto label_2f3920;
        case 0x2f3924u: goto label_2f3924;
        case 0x2f3928u: goto label_2f3928;
        case 0x2f392cu: goto label_2f392c;
        case 0x2f3930u: goto label_2f3930;
        case 0x2f3934u: goto label_2f3934;
        case 0x2f3938u: goto label_2f3938;
        case 0x2f393cu: goto label_2f393c;
        case 0x2f3940u: goto label_2f3940;
        case 0x2f3944u: goto label_2f3944;
        case 0x2f3948u: goto label_2f3948;
        case 0x2f394cu: goto label_2f394c;
        case 0x2f3950u: goto label_2f3950;
        case 0x2f3954u: goto label_2f3954;
        case 0x2f3958u: goto label_2f3958;
        case 0x2f395cu: goto label_2f395c;
        case 0x2f3960u: goto label_2f3960;
        case 0x2f3964u: goto label_2f3964;
        case 0x2f3968u: goto label_2f3968;
        case 0x2f396cu: goto label_2f396c;
        case 0x2f3970u: goto label_2f3970;
        case 0x2f3974u: goto label_2f3974;
        case 0x2f3978u: goto label_2f3978;
        case 0x2f397cu: goto label_2f397c;
        case 0x2f3980u: goto label_2f3980;
        case 0x2f3984u: goto label_2f3984;
        case 0x2f3988u: goto label_2f3988;
        case 0x2f398cu: goto label_2f398c;
        case 0x2f3990u: goto label_2f3990;
        case 0x2f3994u: goto label_2f3994;
        case 0x2f3998u: goto label_2f3998;
        case 0x2f399cu: goto label_2f399c;
        case 0x2f39a0u: goto label_2f39a0;
        case 0x2f39a4u: goto label_2f39a4;
        case 0x2f39a8u: goto label_2f39a8;
        case 0x2f39acu: goto label_2f39ac;
        case 0x2f39b0u: goto label_2f39b0;
        case 0x2f39b4u: goto label_2f39b4;
        case 0x2f39b8u: goto label_2f39b8;
        case 0x2f39bcu: goto label_2f39bc;
        case 0x2f39c0u: goto label_2f39c0;
        case 0x2f39c4u: goto label_2f39c4;
        case 0x2f39c8u: goto label_2f39c8;
        case 0x2f39ccu: goto label_2f39cc;
        case 0x2f39d0u: goto label_2f39d0;
        case 0x2f39d4u: goto label_2f39d4;
        case 0x2f39d8u: goto label_2f39d8;
        case 0x2f39dcu: goto label_2f39dc;
        case 0x2f39e0u: goto label_2f39e0;
        case 0x2f39e4u: goto label_2f39e4;
        case 0x2f39e8u: goto label_2f39e8;
        case 0x2f39ecu: goto label_2f39ec;
        case 0x2f39f0u: goto label_2f39f0;
        case 0x2f39f4u: goto label_2f39f4;
        case 0x2f39f8u: goto label_2f39f8;
        case 0x2f39fcu: goto label_2f39fc;
        case 0x2f3a00u: goto label_2f3a00;
        case 0x2f3a04u: goto label_2f3a04;
        case 0x2f3a08u: goto label_2f3a08;
        case 0x2f3a0cu: goto label_2f3a0c;
        case 0x2f3a10u: goto label_2f3a10;
        case 0x2f3a14u: goto label_2f3a14;
        case 0x2f3a18u: goto label_2f3a18;
        case 0x2f3a1cu: goto label_2f3a1c;
        case 0x2f3a20u: goto label_2f3a20;
        case 0x2f3a24u: goto label_2f3a24;
        case 0x2f3a28u: goto label_2f3a28;
        case 0x2f3a2cu: goto label_2f3a2c;
        case 0x2f3a30u: goto label_2f3a30;
        case 0x2f3a34u: goto label_2f3a34;
        case 0x2f3a38u: goto label_2f3a38;
        case 0x2f3a3cu: goto label_2f3a3c;
        case 0x2f3a40u: goto label_2f3a40;
        case 0x2f3a44u: goto label_2f3a44;
        case 0x2f3a48u: goto label_2f3a48;
        case 0x2f3a4cu: goto label_2f3a4c;
        case 0x2f3a50u: goto label_2f3a50;
        case 0x2f3a54u: goto label_2f3a54;
        case 0x2f3a58u: goto label_2f3a58;
        case 0x2f3a5cu: goto label_2f3a5c;
        case 0x2f3a60u: goto label_2f3a60;
        case 0x2f3a64u: goto label_2f3a64;
        case 0x2f3a68u: goto label_2f3a68;
        case 0x2f3a6cu: goto label_2f3a6c;
        case 0x2f3a70u: goto label_2f3a70;
        case 0x2f3a74u: goto label_2f3a74;
        case 0x2f3a78u: goto label_2f3a78;
        case 0x2f3a7cu: goto label_2f3a7c;
        case 0x2f3a80u: goto label_2f3a80;
        case 0x2f3a84u: goto label_2f3a84;
        case 0x2f3a88u: goto label_2f3a88;
        case 0x2f3a8cu: goto label_2f3a8c;
        case 0x2f3a90u: goto label_2f3a90;
        case 0x2f3a94u: goto label_2f3a94;
        case 0x2f3a98u: goto label_2f3a98;
        case 0x2f3a9cu: goto label_2f3a9c;
        default: break;
    }

    ctx->pc = 0x2f3778u;

label_2f3778:
    // 0x2f3778: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2f3778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2f377c:
    // 0x2f377c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f377cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3780:
    // 0x2f3780: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2f3780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2f3784:
    // 0x2f3784: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x2f3784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f3788:
    // 0x2f3788: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2f3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2f378c:
    // 0x2f378c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2f378cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f3790:
    // 0x2f3790: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2f3790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2f3794:
    // 0x2f3794: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2f3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2f3798:
    // 0x2f3798: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2f3798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2f379c:
    // 0x2f379c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2f37a0:
    // 0x2f37a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2f37a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2f37a4:
    // 0x2f37a4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2f37a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2f37a8:
    // 0x2f37a8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2f37a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2f37ac:
    // 0x2f37ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f37acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f37b0:
    // 0x2f37b0: 0x8e86001c  lw          $a2, 0x1C($s4)
    ctx->pc = 0x2f37b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_2f37b4:
    // 0x2f37b4: 0x10c200ad  beq         $a2, $v0, . + 4 + (0xAD << 2)
label_2f37b8:
    if (ctx->pc == 0x2F37B8u) {
        ctx->pc = 0x2F37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37B4u;
        // 0x2f37b8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F37BCu;
        goto label_2f37bc;
    }
    ctx->pc = 0x2F37B4u;
    {
        const bool branch_taken_0x2f37b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37B4u;
        // 0x2f37b8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f37b4) {
            ctx->pc = 0x2F3A6Cu;
            goto label_2f3a6c;
        }
    }
    ctx->pc = 0x2F37BCu;
label_2f37bc:
    // 0x2f37bc: 0x80c30008  lb          $v1, 0x8($a2)
    ctx->pc = 0x2f37bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
label_2f37c0:
    // 0x2f37c0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2f37c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2f37c4:
    // 0x2f37c4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_2f37c8:
    if (ctx->pc == 0x2F37C8u) {
        ctx->pc = 0x2F37C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37C4u;
        // 0x2f37c8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F37CCu;
        goto label_2f37cc;
    }
    ctx->pc = 0x2F37C4u;
    {
        const bool branch_taken_0x2f37c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F37C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37C4u;
        // 0x2f37c8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f37c4) {
            ctx->pc = 0x2F3810u;
            goto label_2f3810;
        }
    }
    ctx->pc = 0x2F37CCu;
label_2f37cc:
    // 0x2f37cc: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x2f37ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_2f37d0:
    // 0x2f37d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f37d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f37d4:
    // 0x2f37d4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x2f37d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f37d8:
    // 0x2f37d8: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x2f37d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_2f37dc:
    // 0x2f37dc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f37dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f37e0:
    // 0x2f37e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f37e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f37e4:
    // 0x2f37e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f37e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f37e8:
    // 0x2f37e8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f37ec:
    if (ctx->pc == 0x2F37ECu) {
        ctx->pc = 0x2F37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37E8u;
        // 0x2f37ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F37F0u;
        goto label_2f37f0;
    }
    ctx->pc = 0x2F37E8u;
    {
        const bool branch_taken_0x2f37e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F37E8u;
        // 0x2f37ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f37e8) {
            ctx->pc = 0x2F3804u;
            goto label_2f3804;
        }
    }
    ctx->pc = 0x2F37F0u;
label_2f37f0:
    // 0x2f37f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f37f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f37f4:
    // 0x2f37f4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f37f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f37f8:
    // 0x2f37f8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f37f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f37fc:
    // 0x2f37fc: 0xa0f809  jalr        $a1
label_2f3800:
    if (ctx->pc == 0x2F3800u) {
        ctx->pc = 0x2F3804u;
        goto label_2f3804;
    }
    ctx->pc = 0x2F37FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3804u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F37FCu, 0x2F3804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3804u;
label_2f3804:
    // 0x2f3804: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x2f3804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_2f3808:
    // 0x2f3808: 0x10000098  b           . + 4 + (0x98 << 2)
label_2f380c:
    if (ctx->pc == 0x2F380Cu) {
        ctx->pc = 0x2F380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3808u;
        // 0x2f380c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3810u;
        goto label_2f3810;
    }
    ctx->pc = 0x2F3808u;
    {
        const bool branch_taken_0x2f3808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3808u;
        // 0x2f380c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3808) {
            ctx->pc = 0x2F3A6Cu;
            goto label_2f3a6c;
        }
    }
    ctx->pc = 0x2F3810u;
label_2f3810:
    // 0x2f3810: 0x3c1e0097  lui         $fp, 0x97
    ctx->pc = 0x2f3810u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)151 << 16));
label_2f3814:
    // 0x2f3814: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
label_2f3818:
    if (ctx->pc == 0x2F3818u) {
        ctx->pc = 0x2F3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3814u;
        // 0x2f3818: 0x2697001c  addiu       $s7, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F381Cu;
        goto label_2f381c;
    }
    ctx->pc = 0x2F3814u;
    {
        const bool branch_taken_0x2f3814 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3814u;
        // 0x2f3818: 0x2697001c  addiu       $s7, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3814) {
            ctx->pc = 0x2F3898u;
            goto label_2f3898;
        }
    }
    ctx->pc = 0x2F381Cu;
label_2f381c:
    // 0x2f381c: 0x2416000d  addiu       $s6, $zero, 0xD
    ctx->pc = 0x2f381cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2f3820:
    // 0x2f3820: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2f3820u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3824:
    // 0x2f3824: 0x24150012  addiu       $s5, $zero, 0x12
    ctx->pc = 0x2f3824u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f3828:
    // 0x2f3828: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2f3828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f382c:
    // 0x2f382c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f382cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3830:
    // 0x2f3830: 0xc0ca38c  jal         func_328E30
label_2f3834:
    if (ctx->pc == 0x2F3834u) {
        ctx->pc = 0x2F3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3830u;
        // 0x2f3834: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3838u;
        goto label_2f3838;
    }
    ctx->pc = 0x2F3830u;
    SET_GPR_U32(ctx, 31, 0x2F3838u);
    ctx->pc = 0x2F3834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3830u;
    // 0x2f3834: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F3830u, 0x2F3838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3838u;
label_2f3838:
    // 0x2f3838: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
label_2f383c:
    if (ctx->pc == 0x2F383Cu) {
        ctx->pc = 0x2F3840u;
        goto label_2f3840;
    }
    ctx->pc = 0x2F3838u;
    {
        const bool branch_taken_0x2f3838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2f3838) {
            ctx->pc = 0x2F384Cu;
            goto label_2f384c;
        }
    }
    ctx->pc = 0x2F3840u;
label_2f3840:
    // 0x2f3840: 0xc0ca3f4  jal         func_328FD0
label_2f3844:
    if (ctx->pc == 0x2F3844u) {
        ctx->pc = 0x2F3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3840u;
        // 0x2f3844: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3848u;
        goto label_2f3848;
    }
    ctx->pc = 0x2F3840u;
    SET_GPR_U32(ctx, 31, 0x2F3848u);
    ctx->pc = 0x2F3844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3840u;
    // 0x2f3844: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F3840u, 0x2F3848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3848u;
label_2f3848:
    // 0x2f3848: 0x262800a  movz        $s0, $s3, $v0
    ctx->pc = 0x2f3848u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
label_2f384c:
    // 0x2f384c: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
label_2f3850:
    if (ctx->pc == 0x2F3850u) {
        ctx->pc = 0x2F3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F384Cu;
        // 0x2f3850: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3854u;
        goto label_2f3854;
    }
    ctx->pc = 0x2F384Cu;
    {
        const bool branch_taken_0x2f384c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f384c) {
            ctx->pc = 0x2F3850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F384Cu;
            // 0x2f3850: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F387Cu;
            goto label_2f387c;
        }
    }
    ctx->pc = 0x2F3854u;
label_2f3854:
    // 0x2f3854: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f3854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3858:
    // 0x2f3858: 0xc0ca38c  jal         func_328E30
label_2f385c:
    if (ctx->pc == 0x2F385Cu) {
        ctx->pc = 0x2F385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3858u;
        // 0x2f385c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3860u;
        goto label_2f3860;
    }
    ctx->pc = 0x2F3858u;
    SET_GPR_U32(ctx, 31, 0x2F3860u);
    ctx->pc = 0x2F385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3858u;
    // 0x2f385c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F3858u, 0x2F3860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3860u;
label_2f3860:
    // 0x2f3860: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
label_2f3864:
    if (ctx->pc == 0x2F3864u) {
        ctx->pc = 0x2F3868u;
        goto label_2f3868;
    }
    ctx->pc = 0x2F3860u;
    {
        const bool branch_taken_0x2f3860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2f3860) {
            ctx->pc = 0x2F3874u;
            goto label_2f3874;
        }
    }
    ctx->pc = 0x2F3868u;
label_2f3868:
    // 0x2f3868: 0xc0ca3f4  jal         func_328FD0
label_2f386c:
    if (ctx->pc == 0x2F386Cu) {
        ctx->pc = 0x2F386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3868u;
        // 0x2f386c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3870u;
        goto label_2f3870;
    }
    ctx->pc = 0x2F3868u;
    SET_GPR_U32(ctx, 31, 0x2F3870u);
    ctx->pc = 0x2F386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3868u;
    // 0x2f386c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F3868u, 0x2F3870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3870u;
label_2f3870:
    // 0x2f3870: 0x262800a  movz        $s0, $s3, $v0
    ctx->pc = 0x2f3870u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
label_2f3874:
    // 0x2f3874: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_2f3878:
    if (ctx->pc == 0x2F3878u) {
        ctx->pc = 0x2F3878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3874u;
        // 0x2f3878: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F387Cu;
        goto label_2f387c;
    }
    ctx->pc = 0x2F3874u;
    {
        const bool branch_taken_0x2f3874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3874) {
            ctx->pc = 0x2F3878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3874u;
            // 0x2f3878: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F387Cu;
            goto label_2f387c;
        }
    }
    ctx->pc = 0x2F387Cu;
label_2f387c:
    // 0x2f387c: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_2f3880:
    if (ctx->pc == 0x2F3880u) {
        ctx->pc = 0x2F3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F387Cu;
        // 0x2f3880: 0x27c43148  addiu       $a0, $fp, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 12616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3884u;
        goto label_2f3884;
    }
    ctx->pc = 0x2F387Cu;
    {
        const bool branch_taken_0x2f387c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F387Cu;
        // 0x2f3880: 0x27c43148  addiu       $a0, $fp, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 12616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f387c) {
            ctx->pc = 0x2F389Cu;
            goto label_2f389c;
        }
    }
    ctx->pc = 0x2F3884u;
label_2f3884:
    // 0x2f3884: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x2f3884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_2f3888:
    // 0x2f3888: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2f388c:
    if (ctx->pc == 0x2F388Cu) {
        ctx->pc = 0x2F388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3888u;
        // 0x2f388c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3890u;
        goto label_2f3890;
    }
    ctx->pc = 0x2F3888u;
    {
        const bool branch_taken_0x2f3888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3888u;
        // 0x2f388c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3888) {
            ctx->pc = 0x2F38A0u;
            goto label_2f38a0;
        }
    }
    ctx->pc = 0x2F3890u;
label_2f3890:
    // 0x2f3890: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_2f3894:
    if (ctx->pc == 0x2F3894u) {
        ctx->pc = 0x2F3894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3890u;
        // 0x2f3894: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3898u;
        goto label_2f3898;
    }
    ctx->pc = 0x2F3890u;
    {
        const bool branch_taken_0x2f3890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3890u;
        // 0x2f3894: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3890) {
            ctx->pc = 0x2F3828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f3828;
        }
    }
    ctx->pc = 0x2F3898u;
label_2f3898:
    // 0x2f3898: 0x27c43148  addiu       $a0, $fp, 0x3148
    ctx->pc = 0x2f3898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 12616));
label_2f389c:
    // 0x2f389c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f389cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f38a0:
    // 0x2f38a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f38a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f38a4:
    // 0x2f38a4: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x2f38a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2f38a8:
    // 0x2f38a8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2f38a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f38ac:
    // 0x2f38ac: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2f38acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f38b0:
    // 0x2f38b0: 0xc0b6e8c  jal         func_2DBA30
label_2f38b4:
    if (ctx->pc == 0x2F38B4u) {
        ctx->pc = 0x2F38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F38B0u;
        // 0x2f38b4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F38B8u;
        goto label_2f38b8;
    }
    ctx->pc = 0x2F38B0u;
    SET_GPR_U32(ctx, 31, 0x2F38B8u);
    ctx->pc = 0x2F38B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F38B0u;
    // 0x2f38b4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2F38B0u, 0x2F38B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F38B8u;
label_2f38b8:
    // 0x2f38b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f38b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f38bc:
    // 0x2f38bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f38bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f38c0:
    // 0x2f38c0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f38c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f38c4:
    // 0x2f38c4: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
label_2f38c8:
    if (ctx->pc == 0x2F38C8u) {
        ctx->pc = 0x2F38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F38C4u;
        // 0x2f38c8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F38CCu;
        goto label_2f38cc;
    }
    ctx->pc = 0x2F38C4u;
    {
        const bool branch_taken_0x2f38c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F38C4u;
        // 0x2f38c8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f38c4) {
            ctx->pc = 0x2F3A64u;
            goto label_2f3a64;
        }
    }
    ctx->pc = 0x2F38CCu;
label_2f38cc:
    // 0x2f38cc: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2f38ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2f38d0:
    // 0x2f38d0: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2f38d4:
    if (ctx->pc == 0x2F38D4u) {
        ctx->pc = 0x2F38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F38D0u;
        // 0x2f38d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F38D8u;
        goto label_2f38d8;
    }
    ctx->pc = 0x2F38D0u;
    {
        const bool branch_taken_0x2f38d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F38D0u;
        // 0x2f38d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f38d0) {
            ctx->pc = 0x2F3958u;
            goto label_2f3958;
        }
    }
    ctx->pc = 0x2F38D8u;
label_2f38d8:
    // 0x2f38d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f38d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f38dc:
    // 0x2f38dc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2f38dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f38e0:
    // 0x2f38e0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f38e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f38e4:
    // 0x2f38e4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f38e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f38e8:
    // 0x2f38e8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f38e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f38ec:
    // 0x2f38ec: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2f38ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2f38f0:
    // 0x2f38f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f38f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f38f4:
    // 0x2f38f4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f38f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f38f8:
    // 0x2f38f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f38f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f38fc:
    // 0x2f38fc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f38fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f3900:
    // 0x2f3900: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f3904:
    if (ctx->pc == 0x2F3904u) {
        ctx->pc = 0x2F3904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3900u;
        // 0x2f3904: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3908u;
        goto label_2f3908;
    }
    ctx->pc = 0x2F3900u;
    {
        const bool branch_taken_0x2f3900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3900) {
            ctx->pc = 0x2F3904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3900u;
            // 0x2f3904: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F391Cu;
            goto label_2f391c;
        }
    }
    ctx->pc = 0x2F3908u;
label_2f3908:
    // 0x2f3908: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f3908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f390c:
    // 0x2f390c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f390cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f3910:
    // 0x2f3910: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f3910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f3914:
    // 0x2f3914: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f3918:
    if (ctx->pc == 0x2F3918u) {
        ctx->pc = 0x2F3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3914u;
        // 0x2f3918: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F391Cu;
        goto label_2f391c;
    }
    ctx->pc = 0x2F3914u;
    {
        const bool branch_taken_0x2f3914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3914u;
        // 0x2f3918: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3914) {
            ctx->pc = 0x2F3930u;
            goto label_2f3930;
        }
    }
    ctx->pc = 0x2F391Cu;
label_2f391c:
    // 0x2f391c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f391cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f3920:
    // 0x2f3920: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f3920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f3924:
    // 0x2f3924: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f3924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f3928:
    // 0x2f3928: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f3928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f392c:
    // 0x2f392c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f392cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f3930:
    // 0x2f3930: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2f3930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f3934:
    // 0x2f3934: 0xc0c9d22  jal         func_327488
label_2f3938:
    if (ctx->pc == 0x2F3938u) {
        ctx->pc = 0x2F3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3934u;
        // 0x2f3938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F393Cu;
        goto label_2f393c;
    }
    ctx->pc = 0x2F3934u;
    SET_GPR_U32(ctx, 31, 0x2F393Cu);
    ctx->pc = 0x2F3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3934u;
    // 0x2f3938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2F3934u, 0x2F393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F393Cu;
label_2f393c:
    // 0x2f393c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2f3940:
    if (ctx->pc == 0x2F3940u) {
        ctx->pc = 0x2F3940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F393Cu;
        // 0x2f3940: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3944u;
        goto label_2f3944;
    }
    ctx->pc = 0x2F393Cu;
    {
        const bool branch_taken_0x2f393c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f393c) {
            ctx->pc = 0x2F3940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F393Cu;
            // 0x2f3940: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3978u;
            goto label_2f3978;
        }
    }
    ctx->pc = 0x2F3944u;
label_2f3944:
    // 0x2f3944: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f3948:
    // 0x2f3948: 0xc0c7c90  jal         func_31F240
label_2f394c:
    if (ctx->pc == 0x2F394Cu) {
        ctx->pc = 0x2F394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3948u;
        // 0x2f394c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3950u;
        goto label_2f3950;
    }
    ctx->pc = 0x2F3948u;
    SET_GPR_U32(ctx, 31, 0x2F3950u);
    ctx->pc = 0x2F394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3948u;
    // 0x2f394c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2F3948u, 0x2F3950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3950u;
label_2f3950:
    // 0x2f3950: 0x10000009  b           . + 4 + (0x9 << 2)
label_2f3954:
    if (ctx->pc == 0x2F3954u) {
        ctx->pc = 0x2F3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3950u;
        // 0x2f3954: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3958u;
        goto label_2f3958;
    }
    ctx->pc = 0x2F3950u;
    {
        const bool branch_taken_0x2f3950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3950u;
        // 0x2f3954: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3950) {
            ctx->pc = 0x2F3978u;
            goto label_2f3978;
        }
    }
    ctx->pc = 0x2F3958u;
label_2f3958:
    // 0x2f3958: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f3958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f395c:
    // 0x2f395c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f395cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f3960:
    // 0x2f3960: 0x40f809  jalr        $v0
label_2f3964:
    if (ctx->pc == 0x2F3964u) {
        ctx->pc = 0x2F3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3960u;
        // 0x2f3964: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3968u;
        goto label_2f3968;
    }
    ctx->pc = 0x2F3960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3968u);
        ctx->pc = 0x2F3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3960u;
        // 0x2f3964: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3960u, 0x2F3968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3968u;
label_2f3968:
    // 0x2f3968: 0xc0c4dba  jal         func_3136E8
label_2f396c:
    if (ctx->pc == 0x2F396Cu) {
        ctx->pc = 0x2F396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3968u;
        // 0x2f396c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3970u;
        goto label_2f3970;
    }
    ctx->pc = 0x2F3968u;
    SET_GPR_U32(ctx, 31, 0x2F3970u);
    ctx->pc = 0x2F396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3968u;
    // 0x2f396c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2F3968u, 0x2F3970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3970u;
label_2f3970:
    // 0x2f3970: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f3970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f3974:
    // 0x2f3974: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2f3974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2f3978:
    // 0x2f3978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f3978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f397c:
    // 0x2f397c: 0xc0c81fc  jal         func_3207F0
label_2f3980:
    if (ctx->pc == 0x2F3980u) {
        ctx->pc = 0x2F3980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F397Cu;
        // 0x2f3980: 0x8c450034  lw          $a1, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3984u;
        goto label_2f3984;
    }
    ctx->pc = 0x2F397Cu;
    SET_GPR_U32(ctx, 31, 0x2F3984u);
    ctx->pc = 0x2F3980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F397Cu;
    // 0x2f3980: 0x8c450034  lw          $a1, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2F397Cu, 0x2F3984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3984u;
label_2f3984:
    // 0x2f3984: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f3984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3988:
    // 0x2f3988: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f3988u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f398c:
    // 0x2f398c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f398cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f3990:
    // 0x2f3990: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f3990u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f3994:
    // 0x2f3994: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f3994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3998:
    // 0x2f3998: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3998u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f399c:
    // 0x2f399c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f399cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f39a0:
    // 0x2f39a0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f39a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f39a4:
    // 0x2f39a4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f39a8:
    if (ctx->pc == 0x2F39A8u) {
        ctx->pc = 0x2F39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39A4u;
        // 0x2f39a8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F39ACu;
        goto label_2f39ac;
    }
    ctx->pc = 0x2F39A4u;
    {
        const bool branch_taken_0x2f39a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39A4u;
        // 0x2f39a8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f39a4) {
            ctx->pc = 0x2F39C0u;
            goto label_2f39c0;
        }
    }
    ctx->pc = 0x2F39ACu;
label_2f39ac:
    // 0x2f39ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f39acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f39b0:
    // 0x2f39b0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f39b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f39b4:
    // 0x2f39b4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f39b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f39b8:
    // 0x2f39b8: 0xa0f809  jalr        $a1
label_2f39bc:
    if (ctx->pc == 0x2F39BCu) {
        ctx->pc = 0x2F39C0u;
        goto label_2f39c0;
    }
    ctx->pc = 0x2F39B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F39C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F39B8u, 0x2F39C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F39C0u;
label_2f39c0:
    // 0x2f39c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f39c4:
    // 0x2f39c4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2f39c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2f39c8:
    // 0x2f39c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f39c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f39cc:
    // 0x2f39cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f39ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f39d0:
    // 0x2f39d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f39d4:
    // 0x2f39d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f39d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f39d8:
    // 0x2f39d8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f39dc:
    if (ctx->pc == 0x2F39DCu) {
        ctx->pc = 0x2F39DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39D8u;
        // 0x2f39dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F39E0u;
        goto label_2f39e0;
    }
    ctx->pc = 0x2F39D8u;
    {
        const bool branch_taken_0x2f39d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F39DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39D8u;
        // 0x2f39dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f39d8) {
            ctx->pc = 0x2F39F4u;
            goto label_2f39f4;
        }
    }
    ctx->pc = 0x2F39E0u;
label_2f39e0:
    // 0x2f39e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f39e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f39e4:
    // 0x2f39e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f39e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f39e8:
    // 0x2f39e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f39e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f39ec:
    // 0x2f39ec: 0xa0f809  jalr        $a1
label_2f39f0:
    if (ctx->pc == 0x2F39F0u) {
        ctx->pc = 0x2F39F4u;
        goto label_2f39f4;
    }
    ctx->pc = 0x2F39ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F39F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F39ECu, 0x2F39F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F39F4u;
label_2f39f4:
    // 0x2f39f4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2f39f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f39f8:
    // 0x2f39f8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f39f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f39fc:
    // 0x2f39fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f39fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f3a00:
    // 0x2f3a00: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f3a00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f3a04:
    // 0x2f3a04: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x2f3a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_2f3a08:
    // 0x2f3a08: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3a08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3a0c:
    // 0x2f3a0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3a10:
    // 0x2f3a10: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3a14:
    // 0x2f3a14: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3a18:
    if (ctx->pc == 0x2F3A18u) {
        ctx->pc = 0x2F3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A14u;
        // 0x2f3a18: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3A1Cu;
        goto label_2f3a1c;
    }
    ctx->pc = 0x2F3A14u;
    {
        const bool branch_taken_0x2f3a14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A14u;
        // 0x2f3a18: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3a14) {
            ctx->pc = 0x2F3A30u;
            goto label_2f3a30;
        }
    }
    ctx->pc = 0x2F3A1Cu;
label_2f3a1c:
    // 0x2f3a1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3a20:
    // 0x2f3a20: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3a24:
    // 0x2f3a24: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3a28:
    // 0x2f3a28: 0xa0f809  jalr        $a1
label_2f3a2c:
    if (ctx->pc == 0x2F3A2Cu) {
        ctx->pc = 0x2F3A30u;
        goto label_2f3a30;
    }
    ctx->pc = 0x2F3A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3A30u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3A28u, 0x2F3A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3A30u;
label_2f3a30:
    // 0x2f3a30: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2f3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f3a34:
    // 0x2f3a34: 0x27c43148  addiu       $a0, $fp, 0x3148
    ctx->pc = 0x2f3a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 12616));
label_2f3a38:
    // 0x2f3a38: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f3a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f3a3c:
    // 0x2f3a3c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x2f3a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2f3a40:
    // 0x2f3a40: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x2f3a40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
label_2f3a44:
    // 0x2f3a44: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2f3a44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f3a48:
    // 0x2f3a48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f3a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3a4c:
    // 0x2f3a4c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2f3a4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3a50:
    // 0x2f3a50: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f3a50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3a54:
    // 0x2f3a54: 0xc0b6668  jal         func_2D99A0
label_2f3a58:
    if (ctx->pc == 0x2F3A58u) {
        ctx->pc = 0x2F3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A54u;
        // 0x2f3a58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3A5Cu;
        goto label_2f3a5c;
    }
    ctx->pc = 0x2F3A54u;
    SET_GPR_U32(ctx, 31, 0x2F3A5Cu);
    ctx->pc = 0x2F3A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3A54u;
    // 0x2f3a58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2F3A54u, 0x2F3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3A5Cu;
label_2f3a5c:
    // 0x2f3a5c: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f3a60:
    if (ctx->pc == 0x2F3A60u) {
        ctx->pc = 0x2F3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A5Cu;
        // 0x2f3a60: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3A64u;
        goto label_2f3a64;
    }
    ctx->pc = 0x2F3A5Cu;
    {
        const bool branch_taken_0x2f3a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A5Cu;
        // 0x2f3a60: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3a5c) {
            ctx->pc = 0x2F3A70u;
            goto label_2f3a70;
        }
    }
    ctx->pc = 0x2F3A64u;
label_2f3a64:
    // 0x2f3a64: 0xc0c5c68  jal         func_3171A0
label_2f3a68:
    if (ctx->pc == 0x2F3A68u) {
        ctx->pc = 0x2F3A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A64u;
        // 0x2f3a68: 0x26850018  addiu       $a1, $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3A6Cu;
        goto label_2f3a6c;
    }
    ctx->pc = 0x2F3A64u;
    SET_GPR_U32(ctx, 31, 0x2F3A6Cu);
    ctx->pc = 0x2F3A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3A64u;
    // 0x2f3a68: 0x26850018  addiu       $a1, $s4, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F3A64u, 0x2F3A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3A6Cu;
label_2f3a6c:
    // 0x2f3a6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2f3a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2f3a70:
    // 0x2f3a70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2f3a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f3a74:
    // 0x2f3a74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2f3a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f3a78:
    // 0x2f3a78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2f3a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f3a7c:
    // 0x2f3a7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2f3a7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f3a80:
    // 0x2f3a80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f3a80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f3a84:
    // 0x2f3a84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2f3a84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f3a88:
    // 0x2f3a88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2f3a88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f3a8c:
    // 0x2f3a8c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2f3a8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f3a90:
    // 0x2f3a90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f3a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f3a94:
    // 0x2f3a94: 0x3e00008  jr          $ra
label_2f3a98:
    if (ctx->pc == 0x2F3A98u) {
        ctx->pc = 0x2F3A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A94u;
        // 0x2f3a98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3A9Cu;
        goto label_2f3a9c;
    }
    ctx->pc = 0x2F3A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3A94u;
        // 0x2f3a98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3A9Cu;
label_2f3a9c:
    // 0x2f3a9c: 0x0  nop
    ctx->pc = 0x2f3a9cu;
    // NOP
}
