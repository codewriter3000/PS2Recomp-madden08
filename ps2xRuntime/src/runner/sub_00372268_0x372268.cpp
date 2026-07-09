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

// Function: sub_00372268
// Address: 0x372268 - 0x3725c8
void sub_00372268_0x372268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00372268_0x372268");
#endif

    switch (ctx->pc) {
        case 0x372268u: goto label_372268;
        case 0x37226cu: goto label_37226c;
        case 0x372270u: goto label_372270;
        case 0x372274u: goto label_372274;
        case 0x372278u: goto label_372278;
        case 0x37227cu: goto label_37227c;
        case 0x372280u: goto label_372280;
        case 0x372284u: goto label_372284;
        case 0x372288u: goto label_372288;
        case 0x37228cu: goto label_37228c;
        case 0x372290u: goto label_372290;
        case 0x372294u: goto label_372294;
        case 0x372298u: goto label_372298;
        case 0x37229cu: goto label_37229c;
        case 0x3722a0u: goto label_3722a0;
        case 0x3722a4u: goto label_3722a4;
        case 0x3722a8u: goto label_3722a8;
        case 0x3722acu: goto label_3722ac;
        case 0x3722b0u: goto label_3722b0;
        case 0x3722b4u: goto label_3722b4;
        case 0x3722b8u: goto label_3722b8;
        case 0x3722bcu: goto label_3722bc;
        case 0x3722c0u: goto label_3722c0;
        case 0x3722c4u: goto label_3722c4;
        case 0x3722c8u: goto label_3722c8;
        case 0x3722ccu: goto label_3722cc;
        case 0x3722d0u: goto label_3722d0;
        case 0x3722d4u: goto label_3722d4;
        case 0x3722d8u: goto label_3722d8;
        case 0x3722dcu: goto label_3722dc;
        case 0x3722e0u: goto label_3722e0;
        case 0x3722e4u: goto label_3722e4;
        case 0x3722e8u: goto label_3722e8;
        case 0x3722ecu: goto label_3722ec;
        case 0x3722f0u: goto label_3722f0;
        case 0x3722f4u: goto label_3722f4;
        case 0x3722f8u: goto label_3722f8;
        case 0x3722fcu: goto label_3722fc;
        case 0x372300u: goto label_372300;
        case 0x372304u: goto label_372304;
        case 0x372308u: goto label_372308;
        case 0x37230cu: goto label_37230c;
        case 0x372310u: goto label_372310;
        case 0x372314u: goto label_372314;
        case 0x372318u: goto label_372318;
        case 0x37231cu: goto label_37231c;
        case 0x372320u: goto label_372320;
        case 0x372324u: goto label_372324;
        case 0x372328u: goto label_372328;
        case 0x37232cu: goto label_37232c;
        case 0x372330u: goto label_372330;
        case 0x372334u: goto label_372334;
        case 0x372338u: goto label_372338;
        case 0x37233cu: goto label_37233c;
        case 0x372340u: goto label_372340;
        case 0x372344u: goto label_372344;
        case 0x372348u: goto label_372348;
        case 0x37234cu: goto label_37234c;
        case 0x372350u: goto label_372350;
        case 0x372354u: goto label_372354;
        case 0x372358u: goto label_372358;
        case 0x37235cu: goto label_37235c;
        case 0x372360u: goto label_372360;
        case 0x372364u: goto label_372364;
        case 0x372368u: goto label_372368;
        case 0x37236cu: goto label_37236c;
        case 0x372370u: goto label_372370;
        case 0x372374u: goto label_372374;
        case 0x372378u: goto label_372378;
        case 0x37237cu: goto label_37237c;
        case 0x372380u: goto label_372380;
        case 0x372384u: goto label_372384;
        case 0x372388u: goto label_372388;
        case 0x37238cu: goto label_37238c;
        case 0x372390u: goto label_372390;
        case 0x372394u: goto label_372394;
        case 0x372398u: goto label_372398;
        case 0x37239cu: goto label_37239c;
        case 0x3723a0u: goto label_3723a0;
        case 0x3723a4u: goto label_3723a4;
        case 0x3723a8u: goto label_3723a8;
        case 0x3723acu: goto label_3723ac;
        case 0x3723b0u: goto label_3723b0;
        case 0x3723b4u: goto label_3723b4;
        case 0x3723b8u: goto label_3723b8;
        case 0x3723bcu: goto label_3723bc;
        case 0x3723c0u: goto label_3723c0;
        case 0x3723c4u: goto label_3723c4;
        case 0x3723c8u: goto label_3723c8;
        case 0x3723ccu: goto label_3723cc;
        case 0x3723d0u: goto label_3723d0;
        case 0x3723d4u: goto label_3723d4;
        case 0x3723d8u: goto label_3723d8;
        case 0x3723dcu: goto label_3723dc;
        case 0x3723e0u: goto label_3723e0;
        case 0x3723e4u: goto label_3723e4;
        case 0x3723e8u: goto label_3723e8;
        case 0x3723ecu: goto label_3723ec;
        case 0x3723f0u: goto label_3723f0;
        case 0x3723f4u: goto label_3723f4;
        case 0x3723f8u: goto label_3723f8;
        case 0x3723fcu: goto label_3723fc;
        case 0x372400u: goto label_372400;
        case 0x372404u: goto label_372404;
        case 0x372408u: goto label_372408;
        case 0x37240cu: goto label_37240c;
        case 0x372410u: goto label_372410;
        case 0x372414u: goto label_372414;
        case 0x372418u: goto label_372418;
        case 0x37241cu: goto label_37241c;
        case 0x372420u: goto label_372420;
        case 0x372424u: goto label_372424;
        case 0x372428u: goto label_372428;
        case 0x37242cu: goto label_37242c;
        case 0x372430u: goto label_372430;
        case 0x372434u: goto label_372434;
        case 0x372438u: goto label_372438;
        case 0x37243cu: goto label_37243c;
        case 0x372440u: goto label_372440;
        case 0x372444u: goto label_372444;
        case 0x372448u: goto label_372448;
        case 0x37244cu: goto label_37244c;
        case 0x372450u: goto label_372450;
        case 0x372454u: goto label_372454;
        case 0x372458u: goto label_372458;
        case 0x37245cu: goto label_37245c;
        case 0x372460u: goto label_372460;
        case 0x372464u: goto label_372464;
        case 0x372468u: goto label_372468;
        case 0x37246cu: goto label_37246c;
        case 0x372470u: goto label_372470;
        case 0x372474u: goto label_372474;
        case 0x372478u: goto label_372478;
        case 0x37247cu: goto label_37247c;
        case 0x372480u: goto label_372480;
        case 0x372484u: goto label_372484;
        case 0x372488u: goto label_372488;
        case 0x37248cu: goto label_37248c;
        case 0x372490u: goto label_372490;
        case 0x372494u: goto label_372494;
        case 0x372498u: goto label_372498;
        case 0x37249cu: goto label_37249c;
        case 0x3724a0u: goto label_3724a0;
        case 0x3724a4u: goto label_3724a4;
        case 0x3724a8u: goto label_3724a8;
        case 0x3724acu: goto label_3724ac;
        case 0x3724b0u: goto label_3724b0;
        case 0x3724b4u: goto label_3724b4;
        case 0x3724b8u: goto label_3724b8;
        case 0x3724bcu: goto label_3724bc;
        case 0x3724c0u: goto label_3724c0;
        case 0x3724c4u: goto label_3724c4;
        case 0x3724c8u: goto label_3724c8;
        case 0x3724ccu: goto label_3724cc;
        case 0x3724d0u: goto label_3724d0;
        case 0x3724d4u: goto label_3724d4;
        case 0x3724d8u: goto label_3724d8;
        case 0x3724dcu: goto label_3724dc;
        case 0x3724e0u: goto label_3724e0;
        case 0x3724e4u: goto label_3724e4;
        case 0x3724e8u: goto label_3724e8;
        case 0x3724ecu: goto label_3724ec;
        case 0x3724f0u: goto label_3724f0;
        case 0x3724f4u: goto label_3724f4;
        case 0x3724f8u: goto label_3724f8;
        case 0x3724fcu: goto label_3724fc;
        case 0x372500u: goto label_372500;
        case 0x372504u: goto label_372504;
        case 0x372508u: goto label_372508;
        case 0x37250cu: goto label_37250c;
        case 0x372510u: goto label_372510;
        case 0x372514u: goto label_372514;
        case 0x372518u: goto label_372518;
        case 0x37251cu: goto label_37251c;
        case 0x372520u: goto label_372520;
        case 0x372524u: goto label_372524;
        case 0x372528u: goto label_372528;
        case 0x37252cu: goto label_37252c;
        case 0x372530u: goto label_372530;
        case 0x372534u: goto label_372534;
        case 0x372538u: goto label_372538;
        case 0x37253cu: goto label_37253c;
        case 0x372540u: goto label_372540;
        case 0x372544u: goto label_372544;
        case 0x372548u: goto label_372548;
        case 0x37254cu: goto label_37254c;
        case 0x372550u: goto label_372550;
        case 0x372554u: goto label_372554;
        case 0x372558u: goto label_372558;
        case 0x37255cu: goto label_37255c;
        case 0x372560u: goto label_372560;
        case 0x372564u: goto label_372564;
        case 0x372568u: goto label_372568;
        case 0x37256cu: goto label_37256c;
        case 0x372570u: goto label_372570;
        case 0x372574u: goto label_372574;
        case 0x372578u: goto label_372578;
        case 0x37257cu: goto label_37257c;
        case 0x372580u: goto label_372580;
        case 0x372584u: goto label_372584;
        case 0x372588u: goto label_372588;
        case 0x37258cu: goto label_37258c;
        case 0x372590u: goto label_372590;
        case 0x372594u: goto label_372594;
        case 0x372598u: goto label_372598;
        case 0x37259cu: goto label_37259c;
        case 0x3725a0u: goto label_3725a0;
        case 0x3725a4u: goto label_3725a4;
        case 0x3725a8u: goto label_3725a8;
        case 0x3725acu: goto label_3725ac;
        case 0x3725b0u: goto label_3725b0;
        case 0x3725b4u: goto label_3725b4;
        case 0x3725b8u: goto label_3725b8;
        case 0x3725bcu: goto label_3725bc;
        case 0x3725c0u: goto label_3725c0;
        case 0x3725c4u: goto label_3725c4;
        default: break;
    }

    ctx->pc = 0x372268u;

label_372268:
    // 0x372268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x372268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37226c:
    // 0x37226c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_372270:
    // 0x372270: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x372270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_372274:
    // 0x372274: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x372274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_372278:
    // 0x372278: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x372278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37227c:
    // 0x37227c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37227cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372280:
    // 0x372280: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x372280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_372284:
    // 0x372284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372288:
    // 0x372288: 0xc0dcb9e  jal         func_372E78
label_37228c:
    if (ctx->pc == 0x37228Cu) {
        ctx->pc = 0x37228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372288u;
        // 0x37228c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372290u;
        goto label_372290;
    }
    ctx->pc = 0x372288u;
    SET_GPR_U32(ctx, 31, 0x372290u);
    ctx->pc = 0x37228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372288u;
    // 0x37228c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x372288u, 0x372290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372290u;
label_372290:
    // 0x372290: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x372290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_372294:
    // 0x372294: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x372294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_372298:
    // 0x372298: 0x2463be88  addiu       $v1, $v1, -0x4178
    ctx->pc = 0x372298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950536));
label_37229c:
    // 0x37229c: 0x2442beb8  addiu       $v0, $v0, -0x4148
    ctx->pc = 0x37229cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950584));
label_3722a0:
    // 0x3722a0: 0xae50002c  sw          $s0, 0x2C($s2)
    ctx->pc = 0x3722a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 16));
label_3722a4:
    // 0x3722a4: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x3722a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3722a8:
    // 0x3722a8: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3722a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3722ac:
    // 0x3722ac: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3722acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3722b0:
    // 0x3722b0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3722b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3722b4:
    // 0x3722b4: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x3722b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3722b8:
    // 0x3722b8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3722b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3722bc:
    // 0x3722bc: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3722bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3722c0:
    // 0x3722c0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3722c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3722c4:
    // 0x3722c4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3722c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3722c8:
    // 0x3722c8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x3722c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_3722cc:
    // 0x3722cc: 0x40f809  jalr        $v0
label_3722d0:
    if (ctx->pc == 0x3722D0u) {
        ctx->pc = 0x3722D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3722CCu;
        // 0x3722d0: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3722D4u;
        goto label_3722d4;
    }
    ctx->pc = 0x3722CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3722D4u);
        ctx->pc = 0x3722D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3722CCu;
        // 0x3722d0: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3722CCu, 0x3722D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3722D4u;
label_3722d4:
    // 0x3722d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3722d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3722d8:
    // 0x3722d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3722d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3722dc:
    // 0x3722dc: 0xc0da750  jal         func_369D40
label_3722e0:
    if (ctx->pc == 0x3722E0u) {
        ctx->pc = 0x3722E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3722DCu;
        // 0x3722e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3722E4u;
        goto label_3722e4;
    }
    ctx->pc = 0x3722DCu;
    SET_GPR_U32(ctx, 31, 0x3722E4u);
    ctx->pc = 0x3722E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3722DCu;
    // 0x3722e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369D40u, 0x3722DCu, 0x3722E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3722E4u;
label_3722e4:
    // 0x3722e4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3722e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3722e8:
    // 0x3722e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3722e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3722ec:
    // 0x3722ec: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x3722ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_3722f0:
    // 0x3722f0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3722f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_3722f4:
    // 0x3722f4: 0x54430017  bnel        $v0, $v1, . + 4 + (0x17 << 2)
label_3722f8:
    if (ctx->pc == 0x3722F8u) {
        ctx->pc = 0x3722F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3722F4u;
        // 0x3722f8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3722FCu;
        goto label_3722fc;
    }
    ctx->pc = 0x3722F4u;
    {
        const bool branch_taken_0x3722f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3722f4) {
            ctx->pc = 0x3722F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3722F4u;
            // 0x3722f8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372354u;
            goto label_372354;
        }
    }
    ctx->pc = 0x3722FCu;
label_3722fc:
    // 0x3722fc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3722fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_372300:
    // 0x372300: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x372300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_372304:
    // 0x372304: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x372304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_372308:
    // 0x372308: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x372308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_37230c:
    // 0x37230c: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x37230cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_372310:
    // 0x372310: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x372310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_372314:
    // 0x372314: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x372314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_372318:
    // 0x372318: 0x40f809  jalr        $v0
label_37231c:
    if (ctx->pc == 0x37231Cu) {
        ctx->pc = 0x37231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372318u;
        // 0x37231c: 0x8cd100ac  lw          $s1, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372320u;
        goto label_372320;
    }
    ctx->pc = 0x372318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372320u);
        ctx->pc = 0x37231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372318u;
        // 0x37231c: 0x8cd100ac  lw          $s1, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372318u, 0x372320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372320u;
label_372320:
    // 0x372320: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x372320u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_372324:
    // 0x372324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x372324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_372328:
    // 0x372328: 0x26102410  addiu       $s0, $s0, 0x2410
    ctx->pc = 0x372328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9232));
label_37232c:
    // 0x37232c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37232cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372330:
    // 0x372330: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372334:
    // 0x372334: 0xc0fa7e2  jal         func_3E9F88
label_372338:
    if (ctx->pc == 0x372338u) {
        ctx->pc = 0x372338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372334u;
        // 0x372338: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37233Cu;
        goto label_37233c;
    }
    ctx->pc = 0x372334u;
    SET_GPR_U32(ctx, 31, 0x37233Cu);
    ctx->pc = 0x372338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372334u;
    // 0x372338: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F88u, 0x372334u, 0x37233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37233Cu;
label_37233c:
    // 0x37233c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37233cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372340:
    // 0x372340: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372344:
    // 0x372344: 0xc0dcc2e  jal         func_3730B8
label_372348:
    if (ctx->pc == 0x372348u) {
        ctx->pc = 0x372348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372344u;
        // 0x372348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37234Cu;
        goto label_37234c;
    }
    ctx->pc = 0x372344u;
    SET_GPR_U32(ctx, 31, 0x37234Cu);
    ctx->pc = 0x372348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372344u;
    // 0x372348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x372344u, 0x37234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37234Cu;
label_37234c:
    // 0x37234c: 0x1000000d  b           . + 4 + (0xD << 2)
label_372350:
    if (ctx->pc == 0x372350u) {
        ctx->pc = 0x372350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37234Cu;
        // 0x372350: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372354u;
        goto label_372354;
    }
    ctx->pc = 0x37234Cu;
    {
        const bool branch_taken_0x37234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37234Cu;
        // 0x372350: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37234c) {
            ctx->pc = 0x372384u;
            goto label_372384;
        }
    }
    ctx->pc = 0x372354u;
label_372354:
    // 0x372354: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x372354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372358:
    // 0x372358: 0x261024b8  addiu       $s0, $s0, 0x24B8
    ctx->pc = 0x372358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9400));
label_37235c:
    // 0x37235c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37235cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_372360:
    // 0x372360: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x372360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_372364:
    // 0x372364: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x372364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372368:
    // 0x372368: 0xc0d4072  jal         func_3501C8
label_37236c:
    if (ctx->pc == 0x37236Cu) {
        ctx->pc = 0x37236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372368u;
        // 0x37236c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372370u;
        goto label_372370;
    }
    ctx->pc = 0x372368u;
    SET_GPR_U32(ctx, 31, 0x372370u);
    ctx->pc = 0x37236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372368u;
    // 0x37236c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3501C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3501C8u, 0x372368u, 0x372370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372370u;
label_372370:
    // 0x372370: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372374:
    // 0x372374: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372378:
    // 0x372378: 0xc0dcc34  jal         func_3730D0
label_37237c:
    if (ctx->pc == 0x37237Cu) {
        ctx->pc = 0x37237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372378u;
        // 0x37237c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372380u;
        goto label_372380;
    }
    ctx->pc = 0x372378u;
    SET_GPR_U32(ctx, 31, 0x372380u);
    ctx->pc = 0x37237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372378u;
    // 0x37237c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x372378u, 0x372380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372380u;
label_372380:
    // 0x372380: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x372380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_372384:
    // 0x372384: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x372384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_372388:
    // 0x372388: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x372388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37238c:
    // 0x37238c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x37238cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372390:
    // 0x372390: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x372390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372394:
    // 0x372394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372398:
    // 0x372398: 0x3e00008  jr          $ra
label_37239c:
    if (ctx->pc == 0x37239Cu) {
        ctx->pc = 0x37239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372398u;
        // 0x37239c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723A0u;
        goto label_3723a0;
    }
    ctx->pc = 0x372398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372398u;
        // 0x37239c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3723A0u;
label_3723a0:
    // 0x3723a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3723a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3723a4:
    // 0x3723a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3723a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3723a8:
    // 0x3723a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3723a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3723ac:
    // 0x3723ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3723acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3723b0:
    // 0x3723b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3723b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3723b4:
    // 0x3723b4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3723b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3723b8:
    // 0x3723b8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x3723b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_3723bc:
    // 0x3723bc: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x3723bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_3723c0:
    // 0x3723c0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3723c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_3723c4:
    // 0x3723c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3723c8:
    if (ctx->pc == 0x3723C8u) {
        ctx->pc = 0x3723C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723C4u;
        // 0x3723c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723CCu;
        goto label_3723cc;
    }
    ctx->pc = 0x3723C4u;
    {
        const bool branch_taken_0x3723c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3723C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723C4u;
        // 0x3723c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3723c4) {
            ctx->pc = 0x3723ECu;
            goto label_3723ec;
        }
    }
    ctx->pc = 0x3723CCu;
label_3723cc:
    // 0x3723cc: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3723ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3723d0:
    // 0x3723d0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3723d4:
    if (ctx->pc == 0x3723D4u) {
        ctx->pc = 0x3723D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723D0u;
        // 0x3723d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723D8u;
        goto label_3723d8;
    }
    ctx->pc = 0x3723D0u;
    {
        const bool branch_taken_0x3723d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3723D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723D0u;
        // 0x3723d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3723d0) {
            ctx->pc = 0x3723ECu;
            goto label_3723ec;
        }
    }
    ctx->pc = 0x3723D8u;
label_3723d8:
    // 0x3723d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3723d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3723dc:
    // 0x3723dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3723dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3723e0:
    // 0x3723e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3723e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3723e4:
    // 0x3723e4: 0x60f809  jalr        $v1
label_3723e8:
    if (ctx->pc == 0x3723E8u) {
        ctx->pc = 0x3723E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723E4u;
        // 0x3723e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723ECu;
        goto label_3723ec;
    }
    ctx->pc = 0x3723E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3723ECu);
        ctx->pc = 0x3723E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723E4u;
        // 0x3723e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3723E4u, 0x3723ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3723ECu;
label_3723ec:
    // 0x3723ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3723ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3723f0:
    // 0x3723f0: 0xc0dcc22  jal         func_373088
label_3723f4:
    if (ctx->pc == 0x3723F4u) {
        ctx->pc = 0x3723F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3723F0u;
        // 0x3723f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3723F8u;
        goto label_3723f8;
    }
    ctx->pc = 0x3723F0u;
    SET_GPR_U32(ctx, 31, 0x3723F8u);
    ctx->pc = 0x3723F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3723F0u;
    // 0x3723f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x3723F0u, 0x3723F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3723F8u;
label_3723f8:
    // 0x3723f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3723f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3723fc:
    // 0x3723fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3723fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372400:
    // 0x372400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372404:
    // 0x372404: 0x3e00008  jr          $ra
label_372408:
    if (ctx->pc == 0x372408u) {
        ctx->pc = 0x372408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372404u;
        // 0x372408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37240Cu;
        goto label_37240c;
    }
    ctx->pc = 0x372404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372404u;
        // 0x372408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37240Cu;
label_37240c:
    // 0x37240c: 0x0  nop
    ctx->pc = 0x37240cu;
    // NOP
label_372410:
    // 0x372410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x372410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_372414:
    // 0x372414: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x372414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_372418:
    // 0x372418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37241c:
    // 0x37241c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x37241cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_372420:
    // 0x372420: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x372420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_372424:
    // 0x372424: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
label_372428:
    if (ctx->pc == 0x372428u) {
        ctx->pc = 0x372428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372424u;
        // 0x372428: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37242Cu;
        goto label_37242c;
    }
    ctx->pc = 0x372424u;
    {
        const bool branch_taken_0x372424 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x372428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372424u;
        // 0x372428: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372424) {
            ctx->pc = 0x3724A0u;
            goto label_3724a0;
        }
    }
    ctx->pc = 0x37242Cu;
label_37242c:
    // 0x37242c: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
label_372430:
    if (ctx->pc == 0x372430u) {
        ctx->pc = 0x372430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37242Cu;
        // 0x372430: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x372434u;
        goto label_372434;
    }
    ctx->pc = 0x37242Cu;
    {
        const bool branch_taken_0x37242c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x372430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37242Cu;
        // 0x372430: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37242c) {
            ctx->pc = 0x372468u;
            goto label_372468;
        }
    }
    ctx->pc = 0x372434u;
label_372434:
    // 0x372434: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_372438:
    if (ctx->pc == 0x372438u) {
        ctx->pc = 0x372438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372434u;
        // 0x372438: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37243Cu;
        goto label_37243c;
    }
    ctx->pc = 0x372434u;
    {
        const bool branch_taken_0x372434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x372438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372434u;
        // 0x372438: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372434) {
            ctx->pc = 0x37244Cu;
            goto label_37244c;
        }
    }
    ctx->pc = 0x37243Cu;
label_37243c:
    // 0x37243c: 0x50c20008  beql        $a2, $v0, . + 4 + (0x8 << 2)
label_372440:
    if (ctx->pc == 0x372440u) {
        ctx->pc = 0x372440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37243Cu;
        // 0x372440: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372444u;
        goto label_372444;
    }
    ctx->pc = 0x37243Cu;
    {
        const bool branch_taken_0x37243c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x37243c) {
            ctx->pc = 0x372440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37243Cu;
            // 0x372440: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372460u;
            goto label_372460;
        }
    }
    ctx->pc = 0x372444u;
label_372444:
    // 0x372444: 0x10000010  b           . + 4 + (0x10 << 2)
label_372448:
    if (ctx->pc == 0x372448u) {
        ctx->pc = 0x372448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372444u;
        // 0x372448: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37244Cu;
        goto label_37244c;
    }
    ctx->pc = 0x372444u;
    {
        const bool branch_taken_0x372444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372444u;
        // 0x372448: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372444) {
            ctx->pc = 0x372488u;
            goto label_372488;
        }
    }
    ctx->pc = 0x37244Cu;
label_37244c:
    // 0x37244c: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
label_372450:
    if (ctx->pc == 0x372450u) {
        ctx->pc = 0x372450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37244Cu;
        // 0x372450: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372454u;
        goto label_372454;
    }
    ctx->pc = 0x37244Cu;
    {
        const bool branch_taken_0x37244c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x37244c) {
            ctx->pc = 0x372450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37244Cu;
            // 0x372450: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372488u;
            goto label_372488;
        }
    }
    ctx->pc = 0x372454u;
label_372454:
    // 0x372454: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x372454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_372458:
    // 0x372458: 0x10000005  b           . + 4 + (0x5 << 2)
label_37245c:
    if (ctx->pc == 0x37245Cu) {
        ctx->pc = 0x37245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372458u;
        // 0x37245c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372460u;
        goto label_372460;
    }
    ctx->pc = 0x372458u;
    {
        const bool branch_taken_0x372458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372458u;
        // 0x37245c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372458) {
            ctx->pc = 0x372470u;
            goto label_372470;
        }
    }
    ctx->pc = 0x372460u;
label_372460:
    // 0x372460: 0x10000003  b           . + 4 + (0x3 << 2)
label_372464:
    if (ctx->pc == 0x372464u) {
        ctx->pc = 0x372464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372460u;
        // 0x372464: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372468u;
        goto label_372468;
    }
    ctx->pc = 0x372460u;
    {
        const bool branch_taken_0x372460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372460u;
        // 0x372464: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372460) {
            ctx->pc = 0x372470u;
            goto label_372470;
        }
    }
    ctx->pc = 0x372468u;
label_372468:
    // 0x372468: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x372468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_37246c:
    // 0x37246c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x37246cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_372470:
    // 0x372470: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372474:
    // 0x372474: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372478:
    // 0x372478: 0x60f809  jalr        $v1
label_37247c:
    if (ctx->pc == 0x37247Cu) {
        ctx->pc = 0x37247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372478u;
        // 0x37247c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372480u;
        goto label_372480;
    }
    ctx->pc = 0x372478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372480u);
        ctx->pc = 0x37247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372478u;
        // 0x37247c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372478u, 0x372480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372480u;
label_372480:
    // 0x372480: 0x10000008  b           . + 4 + (0x8 << 2)
label_372484:
    if (ctx->pc == 0x372484u) {
        ctx->pc = 0x372484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372480u;
        // 0x372484: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372488u;
        goto label_372488;
    }
    ctx->pc = 0x372480u;
    {
        const bool branch_taken_0x372480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372480u;
        // 0x372484: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372480) {
            ctx->pc = 0x3724A4u;
            goto label_3724a4;
        }
    }
    ctx->pc = 0x372488u;
label_372488:
    // 0x372488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37248c:
    // 0x37248c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37248cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_372490:
    // 0x372490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372494:
    // 0x372494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372498:
    // 0x372498: 0x60f809  jalr        $v1
label_37249c:
    if (ctx->pc == 0x37249Cu) {
        ctx->pc = 0x37249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372498u;
        // 0x37249c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724A0u;
        goto label_3724a0;
    }
    ctx->pc = 0x372498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3724A0u);
        ctx->pc = 0x37249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372498u;
        // 0x37249c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372498u, 0x3724A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3724A0u;
label_3724a0:
    // 0x3724a0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3724a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3724a4:
    // 0x3724a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3724a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3724a8:
    // 0x3724a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3724a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3724ac:
    // 0x3724ac: 0x3e00008  jr          $ra
label_3724b0:
    if (ctx->pc == 0x3724B0u) {
        ctx->pc = 0x3724B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724ACu;
        // 0x3724b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724B4u;
        goto label_3724b4;
    }
    ctx->pc = 0x3724ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3724B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724ACu;
        // 0x3724b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3724ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3724B4u;
label_3724b4:
    // 0x3724b4: 0x0  nop
    ctx->pc = 0x3724b4u;
    // NOP
label_3724b8:
    // 0x3724b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3724b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3724bc:
    // 0x3724bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3724bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3724c0:
    // 0x3724c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3724c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3724c4:
    // 0x3724c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3724c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3724c8:
    // 0x3724c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3724c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3724cc:
    // 0x3724cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3724ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3724d0:
    // 0x3724d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3724d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3724d4:
    // 0x3724d4: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x3724d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_3724d8:
    // 0x3724d8: 0x10c00033  beqz        $a2, . + 4 + (0x33 << 2)
label_3724dc:
    if (ctx->pc == 0x3724DCu) {
        ctx->pc = 0x3724DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724D8u;
        // 0x3724dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724E0u;
        goto label_3724e0;
    }
    ctx->pc = 0x3724D8u;
    {
        const bool branch_taken_0x3724d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3724DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724D8u;
        // 0x3724dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724d8) {
            ctx->pc = 0x3725A8u;
            goto label_3725a8;
        }
    }
    ctx->pc = 0x3724E0u;
label_3724e0:
    // 0x3724e0: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x3724e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3724e4:
    // 0x3724e4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3724e8:
    if (ctx->pc == 0x3724E8u) {
        ctx->pc = 0x3724E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724E4u;
        // 0x3724e8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724ECu;
        goto label_3724ec;
    }
    ctx->pc = 0x3724E4u;
    {
        const bool branch_taken_0x3724e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3724E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724E4u;
        // 0x3724e8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724e4) {
            ctx->pc = 0x372500u;
            goto label_372500;
        }
    }
    ctx->pc = 0x3724ECu;
label_3724ec:
    // 0x3724ec: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3724ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3724f0:
    // 0x3724f0: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
label_3724f4:
    if (ctx->pc == 0x3724F4u) {
        ctx->pc = 0x3724F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F0u;
        // 0x3724f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3724F8u;
        goto label_3724f8;
    }
    ctx->pc = 0x3724F0u;
    {
        const bool branch_taken_0x3724f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3724F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F0u;
        // 0x3724f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724f0) {
            ctx->pc = 0x372578u;
            goto label_372578;
        }
    }
    ctx->pc = 0x3724F8u;
label_3724f8:
    // 0x3724f8: 0x10000027  b           . + 4 + (0x27 << 2)
label_3724fc:
    if (ctx->pc == 0x3724FCu) {
        ctx->pc = 0x3724FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F8u;
        // 0x3724fc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372500u;
        goto label_372500;
    }
    ctx->pc = 0x3724F8u;
    {
        const bool branch_taken_0x3724f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3724FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3724F8u;
        // 0x3724fc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3724f8) {
            ctx->pc = 0x372598u;
            goto label_372598;
        }
    }
    ctx->pc = 0x372500u;
label_372500:
    // 0x372500: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x372500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372504:
    // 0x372504: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x372504u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372508:
    // 0x372508: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x372508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37250c:
    // 0x37250c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x37250cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_372510:
    // 0x372510: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x372510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_372514:
    // 0x372514: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x372514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_372518:
    // 0x372518: 0x84c50008  lh          $a1, 0x8($a2)
    ctx->pc = 0x372518u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
label_37251c:
    // 0x37251c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x37251cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_372520:
    // 0x372520: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x372520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_372524:
    // 0x372524: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x372524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_372528:
    // 0x372528: 0x40f809  jalr        $v0
label_37252c:
    if (ctx->pc == 0x37252Cu) {
        ctx->pc = 0x37252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372528u;
        // 0x37252c: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372530u;
        goto label_372530;
    }
    ctx->pc = 0x372528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372530u);
        ctx->pc = 0x37252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372528u;
        // 0x37252c: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372528u, 0x372530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372530u;
label_372530:
    // 0x372530: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x372530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_372534:
    // 0x372534: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372538:
    // 0x372538: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x372538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37253c:
    // 0x37253c: 0xa0f809  jalr        $a1
label_372540:
    if (ctx->pc == 0x372540u) {
        ctx->pc = 0x372540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37253Cu;
        // 0x372540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372544u;
        goto label_372544;
    }
    ctx->pc = 0x37253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x372544u);
        ctx->pc = 0x372540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37253Cu;
        // 0x372540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37253Cu, 0x372544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372544u;
label_372544:
    // 0x372544: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x372544u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_372548:
    // 0x372548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x372548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37254c:
    // 0x37254c: 0x26102410  addiu       $s0, $s0, 0x2410
    ctx->pc = 0x37254cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9232));
label_372550:
    // 0x372550: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372554:
    // 0x372554: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372558:
    // 0x372558: 0xc0fa7e2  jal         func_3E9F88
label_37255c:
    if (ctx->pc == 0x37255Cu) {
        ctx->pc = 0x37255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372558u;
        // 0x37255c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372560u;
        goto label_372560;
    }
    ctx->pc = 0x372558u;
    SET_GPR_U32(ctx, 31, 0x372560u);
    ctx->pc = 0x37255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372558u;
    // 0x37255c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F88u, 0x372558u, 0x372560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372560u;
label_372560:
    // 0x372560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372564:
    // 0x372564: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372568:
    // 0x372568: 0xc0dcc2e  jal         func_3730B8
label_37256c:
    if (ctx->pc == 0x37256Cu) {
        ctx->pc = 0x37256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372568u;
        // 0x37256c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372570u;
        goto label_372570;
    }
    ctx->pc = 0x372568u;
    SET_GPR_U32(ctx, 31, 0x372570u);
    ctx->pc = 0x37256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372568u;
    // 0x37256c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x372568u, 0x372570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372570u;
label_372570:
    // 0x372570: 0x1000000e  b           . + 4 + (0xE << 2)
label_372574:
    if (ctx->pc == 0x372574u) {
        ctx->pc = 0x372574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372570u;
        // 0x372574: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372578u;
        goto label_372578;
    }
    ctx->pc = 0x372570u;
    {
        const bool branch_taken_0x372570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372570u;
        // 0x372574: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372570) {
            ctx->pc = 0x3725ACu;
            goto label_3725ac;
        }
    }
    ctx->pc = 0x372578u;
label_372578:
    // 0x372578: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37257c:
    // 0x37257c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x37257cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_372580:
    // 0x372580: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372584:
    // 0x372584: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372588:
    // 0x372588: 0x60f809  jalr        $v1
label_37258c:
    if (ctx->pc == 0x37258Cu) {
        ctx->pc = 0x37258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372588u;
        // 0x37258c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372590u;
        goto label_372590;
    }
    ctx->pc = 0x372588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372590u);
        ctx->pc = 0x37258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372588u;
        // 0x37258c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372588u, 0x372590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372590u;
label_372590:
    // 0x372590: 0x10000006  b           . + 4 + (0x6 << 2)
label_372594:
    if (ctx->pc == 0x372594u) {
        ctx->pc = 0x372594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372590u;
        // 0x372594: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372598u;
        goto label_372598;
    }
    ctx->pc = 0x372590u;
    {
        const bool branch_taken_0x372590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372590u;
        // 0x372594: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372590) {
            ctx->pc = 0x3725ACu;
            goto label_3725ac;
        }
    }
    ctx->pc = 0x372598u;
label_372598:
    // 0x372598: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37259c:
    // 0x37259c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37259cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3725a0:
    // 0x3725a0: 0x60f809  jalr        $v1
label_3725a4:
    if (ctx->pc == 0x3725A4u) {
        ctx->pc = 0x3725A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725A0u;
        // 0x3725a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3725A8u;
        goto label_3725a8;
    }
    ctx->pc = 0x3725A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3725A8u);
        ctx->pc = 0x3725A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725A0u;
        // 0x3725a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3725A0u, 0x3725A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3725A8u;
label_3725a8:
    // 0x3725a8: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x3725a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_3725ac:
    // 0x3725ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3725acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3725b0:
    // 0x3725b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3725b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3725b4:
    // 0x3725b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3725b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3725b8:
    // 0x3725b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3725b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3725bc:
    // 0x3725bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3725bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3725c0:
    // 0x3725c0: 0x3e00008  jr          $ra
label_3725c4:
    if (ctx->pc == 0x3725C4u) {
        ctx->pc = 0x3725C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725C0u;
        // 0x3725c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3725C8u;
        goto label_fallthrough_0x3725c0;
    }
    ctx->pc = 0x3725C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3725C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3725C0u;
        // 0x3725c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3725C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3725c0:
    ctx->pc = 0x3725C8u;
}
