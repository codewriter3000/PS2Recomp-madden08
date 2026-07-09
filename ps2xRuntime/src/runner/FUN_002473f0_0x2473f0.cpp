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

// Function: FUN_002473f0
// Address: 0x2473f0 - 0x247770
void FUN_002473f0_0x2473f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002473f0_0x2473f0");
#endif

    switch (ctx->pc) {
        case 0x2473f0u: goto label_2473f0;
        case 0x2473f4u: goto label_2473f4;
        case 0x2473f8u: goto label_2473f8;
        case 0x2473fcu: goto label_2473fc;
        case 0x247400u: goto label_247400;
        case 0x247404u: goto label_247404;
        case 0x247408u: goto label_247408;
        case 0x24740cu: goto label_24740c;
        case 0x247410u: goto label_247410;
        case 0x247414u: goto label_247414;
        case 0x247418u: goto label_247418;
        case 0x24741cu: goto label_24741c;
        case 0x247420u: goto label_247420;
        case 0x247424u: goto label_247424;
        case 0x247428u: goto label_247428;
        case 0x24742cu: goto label_24742c;
        case 0x247430u: goto label_247430;
        case 0x247434u: goto label_247434;
        case 0x247438u: goto label_247438;
        case 0x24743cu: goto label_24743c;
        case 0x247440u: goto label_247440;
        case 0x247444u: goto label_247444;
        case 0x247448u: goto label_247448;
        case 0x24744cu: goto label_24744c;
        case 0x247450u: goto label_247450;
        case 0x247454u: goto label_247454;
        case 0x247458u: goto label_247458;
        case 0x24745cu: goto label_24745c;
        case 0x247460u: goto label_247460;
        case 0x247464u: goto label_247464;
        case 0x247468u: goto label_247468;
        case 0x24746cu: goto label_24746c;
        case 0x247470u: goto label_247470;
        case 0x247474u: goto label_247474;
        case 0x247478u: goto label_247478;
        case 0x24747cu: goto label_24747c;
        case 0x247480u: goto label_247480;
        case 0x247484u: goto label_247484;
        case 0x247488u: goto label_247488;
        case 0x24748cu: goto label_24748c;
        case 0x247490u: goto label_247490;
        case 0x247494u: goto label_247494;
        case 0x247498u: goto label_247498;
        case 0x24749cu: goto label_24749c;
        case 0x2474a0u: goto label_2474a0;
        case 0x2474a4u: goto label_2474a4;
        case 0x2474a8u: goto label_2474a8;
        case 0x2474acu: goto label_2474ac;
        case 0x2474b0u: goto label_2474b0;
        case 0x2474b4u: goto label_2474b4;
        case 0x2474b8u: goto label_2474b8;
        case 0x2474bcu: goto label_2474bc;
        case 0x2474c0u: goto label_2474c0;
        case 0x2474c4u: goto label_2474c4;
        case 0x2474c8u: goto label_2474c8;
        case 0x2474ccu: goto label_2474cc;
        case 0x2474d0u: goto label_2474d0;
        case 0x2474d4u: goto label_2474d4;
        case 0x2474d8u: goto label_2474d8;
        case 0x2474dcu: goto label_2474dc;
        case 0x2474e0u: goto label_2474e0;
        case 0x2474e4u: goto label_2474e4;
        case 0x2474e8u: goto label_2474e8;
        case 0x2474ecu: goto label_2474ec;
        case 0x2474f0u: goto label_2474f0;
        case 0x2474f4u: goto label_2474f4;
        case 0x2474f8u: goto label_2474f8;
        case 0x2474fcu: goto label_2474fc;
        case 0x247500u: goto label_247500;
        case 0x247504u: goto label_247504;
        case 0x247508u: goto label_247508;
        case 0x24750cu: goto label_24750c;
        case 0x247510u: goto label_247510;
        case 0x247514u: goto label_247514;
        case 0x247518u: goto label_247518;
        case 0x24751cu: goto label_24751c;
        case 0x247520u: goto label_247520;
        case 0x247524u: goto label_247524;
        case 0x247528u: goto label_247528;
        case 0x24752cu: goto label_24752c;
        case 0x247530u: goto label_247530;
        case 0x247534u: goto label_247534;
        case 0x247538u: goto label_247538;
        case 0x24753cu: goto label_24753c;
        case 0x247540u: goto label_247540;
        case 0x247544u: goto label_247544;
        case 0x247548u: goto label_247548;
        case 0x24754cu: goto label_24754c;
        case 0x247550u: goto label_247550;
        case 0x247554u: goto label_247554;
        case 0x247558u: goto label_247558;
        case 0x24755cu: goto label_24755c;
        case 0x247560u: goto label_247560;
        case 0x247564u: goto label_247564;
        case 0x247568u: goto label_247568;
        case 0x24756cu: goto label_24756c;
        case 0x247570u: goto label_247570;
        case 0x247574u: goto label_247574;
        case 0x247578u: goto label_247578;
        case 0x24757cu: goto label_24757c;
        case 0x247580u: goto label_247580;
        case 0x247584u: goto label_247584;
        case 0x247588u: goto label_247588;
        case 0x24758cu: goto label_24758c;
        case 0x247590u: goto label_247590;
        case 0x247594u: goto label_247594;
        case 0x247598u: goto label_247598;
        case 0x24759cu: goto label_24759c;
        case 0x2475a0u: goto label_2475a0;
        case 0x2475a4u: goto label_2475a4;
        case 0x2475a8u: goto label_2475a8;
        case 0x2475acu: goto label_2475ac;
        case 0x2475b0u: goto label_2475b0;
        case 0x2475b4u: goto label_2475b4;
        case 0x2475b8u: goto label_2475b8;
        case 0x2475bcu: goto label_2475bc;
        case 0x2475c0u: goto label_2475c0;
        case 0x2475c4u: goto label_2475c4;
        case 0x2475c8u: goto label_2475c8;
        case 0x2475ccu: goto label_2475cc;
        case 0x2475d0u: goto label_2475d0;
        case 0x2475d4u: goto label_2475d4;
        case 0x2475d8u: goto label_2475d8;
        case 0x2475dcu: goto label_2475dc;
        case 0x2475e0u: goto label_2475e0;
        case 0x2475e4u: goto label_2475e4;
        case 0x2475e8u: goto label_2475e8;
        case 0x2475ecu: goto label_2475ec;
        case 0x2475f0u: goto label_2475f0;
        case 0x2475f4u: goto label_2475f4;
        case 0x2475f8u: goto label_2475f8;
        case 0x2475fcu: goto label_2475fc;
        case 0x247600u: goto label_247600;
        case 0x247604u: goto label_247604;
        case 0x247608u: goto label_247608;
        case 0x24760cu: goto label_24760c;
        case 0x247610u: goto label_247610;
        case 0x247614u: goto label_247614;
        case 0x247618u: goto label_247618;
        case 0x24761cu: goto label_24761c;
        case 0x247620u: goto label_247620;
        case 0x247624u: goto label_247624;
        case 0x247628u: goto label_247628;
        case 0x24762cu: goto label_24762c;
        case 0x247630u: goto label_247630;
        case 0x247634u: goto label_247634;
        case 0x247638u: goto label_247638;
        case 0x24763cu: goto label_24763c;
        case 0x247640u: goto label_247640;
        case 0x247644u: goto label_247644;
        case 0x247648u: goto label_247648;
        case 0x24764cu: goto label_24764c;
        case 0x247650u: goto label_247650;
        case 0x247654u: goto label_247654;
        case 0x247658u: goto label_247658;
        case 0x24765cu: goto label_24765c;
        case 0x247660u: goto label_247660;
        case 0x247664u: goto label_247664;
        case 0x247668u: goto label_247668;
        case 0x24766cu: goto label_24766c;
        case 0x247670u: goto label_247670;
        case 0x247674u: goto label_247674;
        case 0x247678u: goto label_247678;
        case 0x24767cu: goto label_24767c;
        case 0x247680u: goto label_247680;
        case 0x247684u: goto label_247684;
        case 0x247688u: goto label_247688;
        case 0x24768cu: goto label_24768c;
        case 0x247690u: goto label_247690;
        case 0x247694u: goto label_247694;
        case 0x247698u: goto label_247698;
        case 0x24769cu: goto label_24769c;
        case 0x2476a0u: goto label_2476a0;
        case 0x2476a4u: goto label_2476a4;
        case 0x2476a8u: goto label_2476a8;
        case 0x2476acu: goto label_2476ac;
        case 0x2476b0u: goto label_2476b0;
        case 0x2476b4u: goto label_2476b4;
        case 0x2476b8u: goto label_2476b8;
        case 0x2476bcu: goto label_2476bc;
        case 0x2476c0u: goto label_2476c0;
        case 0x2476c4u: goto label_2476c4;
        case 0x2476c8u: goto label_2476c8;
        case 0x2476ccu: goto label_2476cc;
        case 0x2476d0u: goto label_2476d0;
        case 0x2476d4u: goto label_2476d4;
        case 0x2476d8u: goto label_2476d8;
        case 0x2476dcu: goto label_2476dc;
        case 0x2476e0u: goto label_2476e0;
        case 0x2476e4u: goto label_2476e4;
        case 0x2476e8u: goto label_2476e8;
        case 0x2476ecu: goto label_2476ec;
        case 0x2476f0u: goto label_2476f0;
        case 0x2476f4u: goto label_2476f4;
        case 0x2476f8u: goto label_2476f8;
        case 0x2476fcu: goto label_2476fc;
        case 0x247700u: goto label_247700;
        case 0x247704u: goto label_247704;
        case 0x247708u: goto label_247708;
        case 0x24770cu: goto label_24770c;
        case 0x247710u: goto label_247710;
        case 0x247714u: goto label_247714;
        case 0x247718u: goto label_247718;
        case 0x24771cu: goto label_24771c;
        case 0x247720u: goto label_247720;
        case 0x247724u: goto label_247724;
        case 0x247728u: goto label_247728;
        case 0x24772cu: goto label_24772c;
        case 0x247730u: goto label_247730;
        case 0x247734u: goto label_247734;
        case 0x247738u: goto label_247738;
        case 0x24773cu: goto label_24773c;
        case 0x247740u: goto label_247740;
        case 0x247744u: goto label_247744;
        case 0x247748u: goto label_247748;
        case 0x24774cu: goto label_24774c;
        case 0x247750u: goto label_247750;
        case 0x247754u: goto label_247754;
        case 0x247758u: goto label_247758;
        case 0x24775cu: goto label_24775c;
        case 0x247760u: goto label_247760;
        case 0x247764u: goto label_247764;
        case 0x247768u: goto label_247768;
        case 0x24776cu: goto label_24776c;
        default: break;
    }

    ctx->pc = 0x2473f0u;

label_2473f0:
    // 0x2473f0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x2473f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_2473f4:
    // 0x2473f4: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x2473f4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2473f8:
    // 0x2473f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2473f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2473fc:
    // 0x2473fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2473fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_247400:
    // 0x247400: 0x8c632e9c  lw          $v1, 0x2E9C($v1)
    ctx->pc = 0x247400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11932)));
label_247404:
    // 0x247404: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x247404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
label_247408:
    // 0x247408: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x247408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_24740c:
    // 0x24740c: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x24740cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
label_247410:
    // 0x247410: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x247410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_247414:
    // 0x247414: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x247414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
label_247418:
    // 0x247418: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x247418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_24741c:
    // 0x24741c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x24741cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
label_247420:
    // 0x247420: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x247420u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_247424:
    // 0x247424: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x247424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
label_247428:
    // 0x247428: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x247428u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24742c:
    // 0x24742c: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x24742cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
label_247430:
    // 0x247430: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x247430u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_247434:
    // 0x247434: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x247434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
label_247438:
    // 0x247438: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x247438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_24743c:
    // 0x24743c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x24743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
label_247440:
    // 0x247440: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x247440u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_247444:
    // 0x247444: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x247444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
label_247448:
    // 0x247448: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x247448u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_24744c:
    // 0x24744c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x24744cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_247450:
    // 0x247450: 0x183182b  sltu        $v1, $t4, $v1
    ctx->pc = 0x247450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_247454:
    // 0x247454: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x247454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_247458:
    // 0x247458: 0x1060009e  beqz        $v1, . + 4 + (0x9E << 2)
label_24745c:
    if (ctx->pc == 0x24745Cu) {
        ctx->pc = 0x24745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247458u;
        // 0x24745c: 0xafa400a8  sw          $a0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247460u;
        goto label_247460;
    }
    ctx->pc = 0x247458u;
    {
        const bool branch_taken_0x247458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247458u;
        // 0x24745c: 0xafa400a8  sw          $a0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247458) {
            ctx->pc = 0x2476D4u;
            goto label_2476d4;
        }
    }
    ctx->pc = 0x247460u;
label_247460:
    // 0x247460: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x247460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_247464:
    // 0x247464: 0x8c842ea0  lw          $a0, 0x2EA0($a0)
    ctx->pc = 0x247464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11936)));
label_247468:
    // 0x247468: 0x3c024d54  lui         $v0, 0x4D54
    ctx->pc = 0x247468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19796 << 16));
label_24746c:
    // 0x24746c: 0x3c084954  lui         $t0, 0x4954
    ctx->pc = 0x24746cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18772 << 16));
label_247470:
    // 0x247470: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x247470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_247474:
    // 0x247474: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x247474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_247478:
    // 0x247478: 0x34425244  ori         $v0, $v0, 0x5244
    ctx->pc = 0x247478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21060);
label_24747c:
    // 0x24747c: 0x35085244  ori         $t0, $t0, 0x5244
    ctx->pc = 0x24747cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21060);
label_247480:
    // 0x247480: 0x24630940  addiu       $v1, $v1, 0x940
    ctx->pc = 0x247480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2368));
label_247484:
    // 0x247484: 0x44400b  movn        $t0, $v0, $a0
    ctx->pc = 0x247484u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
label_247488:
    // 0x247488: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_24748c:
    // 0x24748c: 0x24a5fc90  addiu       $a1, $a1, -0x370
    ctx->pc = 0x24748cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966416));
label_247490:
    // 0x247490: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x247490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_247494:
    // 0x247494: 0xa46c0004  sh          $t4, 0x4($v1)
    ctx->pc = 0x247494u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 12));
label_247498:
    // 0x247498: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24749c:
    // 0x24749c: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x24749cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_2474a0:
    // 0x2474a0: 0x27a900a8  addiu       $t1, $sp, 0xA8
    ctx->pc = 0x2474a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_2474a4:
    // 0x2474a4: 0xc1ff91c  jal         func_7FE470
label_2474a8:
    if (ctx->pc == 0x2474A8u) {
        ctx->pc = 0x2474A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474A4u;
        // 0x2474a8: 0x27aa00ac  addiu       $t2, $sp, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2474ACu;
        goto label_2474ac;
    }
    ctx->pc = 0x2474A4u;
    SET_GPR_U32(ctx, 31, 0x2474ACu);
    ctx->pc = 0x2474A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2474A4u;
    // 0x2474a8: 0x27aa00ac  addiu       $t2, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2474A4u, 0x2474ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2474ACu;
label_2474ac:
    // 0x2474ac: 0xc19ded0  jal         func_677B40
label_2474b0:
    if (ctx->pc == 0x2474B0u) {
        ctx->pc = 0x2474B4u;
        goto label_2474b4;
    }
    ctx->pc = 0x2474ACu;
    SET_GPR_U32(ctx, 31, 0x2474B4u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x2474ACu, 0x2474B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2474B4u;
label_2474b4:
    // 0x2474b4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_2474b8:
    if (ctx->pc == 0x2474B8u) {
        ctx->pc = 0x2474B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474B4u;
        // 0x2474b8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2474BCu;
        goto label_2474bc;
    }
    ctx->pc = 0x2474B4u;
    {
        const bool branch_taken_0x2474b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2474B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474B4u;
        // 0x2474b8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2474b4) {
            ctx->pc = 0x2474F8u;
            goto label_2474f8;
        }
    }
    ctx->pc = 0x2474BCu;
label_2474bc:
    // 0x2474bc: 0xc070b58  jal         func_1C2D60
label_2474c0:
    if (ctx->pc == 0x2474C0u) {
        ctx->pc = 0x2474C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474BCu;
        // 0x2474c0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2474C4u;
        goto label_2474c4;
    }
    ctx->pc = 0x2474BCu;
    SET_GPR_U32(ctx, 31, 0x2474C4u);
    ctx->pc = 0x2474C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2474BCu;
    // 0x2474c0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2D60u, 0x2474BCu, 0x2474C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2474C4u;
label_2474c4:
    // 0x2474c4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2474c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2474c8:
    // 0x2474c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2474c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_2474cc:
    // 0x2474cc: 0x8faa00b0  lw          $t2, 0xB0($sp)
    ctx->pc = 0x2474ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_2474d0:
    // 0x2474d0: 0x24a5fcd0  addiu       $a1, $a1, -0x330
    ctx->pc = 0x2474d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966480));
label_2474d4:
    // 0x2474d4: 0x8fab00a4  lw          $t3, 0xA4($sp)
    ctx->pc = 0x2474d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_2474d8:
    // 0x2474d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2474d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2474dc:
    // 0x2474dc: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x2474dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_2474e0:
    // 0x2474e0: 0x27a700b8  addiu       $a3, $sp, 0xB8
    ctx->pc = 0x2474e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
label_2474e4:
    // 0x2474e4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2474e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2474e8:
    // 0x2474e8: 0xc1ff91c  jal         func_7FE470
label_2474ec:
    if (ctx->pc == 0x2474ECu) {
        ctx->pc = 0x2474ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474E8u;
        // 0x2474ec: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2474F0u;
        goto label_2474f0;
    }
    ctx->pc = 0x2474E8u;
    SET_GPR_U32(ctx, 31, 0x2474F0u);
    ctx->pc = 0x2474ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2474E8u;
    // 0x2474ec: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2474E8u, 0x2474F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2474F0u;
label_2474f0:
    // 0x2474f0: 0x1000000b  b           . + 4 + (0xB << 2)
label_2474f4:
    if (ctx->pc == 0x2474F4u) {
        ctx->pc = 0x2474F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474F0u;
        // 0x2474f4: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2474F8u;
        goto label_2474f8;
    }
    ctx->pc = 0x2474F0u;
    {
        const bool branch_taken_0x2474f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2474F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474F0u;
        // 0x2474f4: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2474f0) {
            ctx->pc = 0x247520u;
            goto label_247520;
        }
    }
    ctx->pc = 0x2474F8u;
label_2474f8:
    // 0x2474f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2474f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_2474fc:
    // 0x2474fc: 0x8faa00a4  lw          $t2, 0xA4($sp)
    ctx->pc = 0x2474fcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_247500:
    // 0x247500: 0x24a5fd38  addiu       $a1, $a1, -0x2C8
    ctx->pc = 0x247500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966584));
label_247504:
    // 0x247504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_247508:
    // 0x247508: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x247508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_24750c:
    // 0x24750c: 0x27a700b8  addiu       $a3, $sp, 0xB8
    ctx->pc = 0x24750cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
label_247510:
    // 0x247510: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x247510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_247514:
    // 0x247514: 0xc1ff91c  jal         func_7FE470
label_247518:
    if (ctx->pc == 0x247518u) {
        ctx->pc = 0x247518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247514u;
        // 0x247518: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24751Cu;
        goto label_24751c;
    }
    ctx->pc = 0x247514u;
    SET_GPR_U32(ctx, 31, 0x24751Cu);
    ctx->pc = 0x247518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247514u;
    // 0x247518: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247514u, 0x24751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24751Cu;
label_24751c:
    // 0x24751c: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x24751cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247520:
    // 0x247520: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x247520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_247524:
    // 0x247524: 0x8fa700a8  lw          $a3, 0xA8($sp)
    ctx->pc = 0x247524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_247528:
    // 0x247528: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_24752c:
    // 0x24752c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24752cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_247530:
    // 0x247530: 0x24a5fda8  addiu       $a1, $a1, -0x258
    ctx->pc = 0x247530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966696));
label_247534:
    // 0x247534: 0xc1ff91c  jal         func_7FE470
label_247538:
    if (ctx->pc == 0x247538u) {
        ctx->pc = 0x247538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247534u;
        // 0x247538: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24753Cu;
        goto label_24753c;
    }
    ctx->pc = 0x247534u;
    SET_GPR_U32(ctx, 31, 0x24753Cu);
    ctx->pc = 0x247538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247534u;
    // 0x247538: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247534u, 0x24753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24753Cu;
label_24753c:
    // 0x24753c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24753cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247540:
    // 0x247540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x247540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_247544:
    // 0x247544: 0xc1eb8e2  jal         func_7AE388
label_247548:
    if (ctx->pc == 0x247548u) {
        ctx->pc = 0x247548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247544u;
        // 0x247548: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24754Cu;
        goto label_24754c;
    }
    ctx->pc = 0x247544u;
    SET_GPR_U32(ctx, 31, 0x24754Cu);
    ctx->pc = 0x247548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247544u;
    // 0x247548: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x247544u, 0x24754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24754Cu;
label_24754c:
    // 0x24754c: 0x2f11821  addu        $v1, $s7, $s1
    ctx->pc = 0x24754cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
label_247550:
    // 0x247550: 0xc19ded0  jal         func_677B40
label_247554:
    if (ctx->pc == 0x247554u) {
        ctx->pc = 0x247554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247550u;
        // 0x247554: 0xa060ffff  sb          $zero, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247558u;
        goto label_247558;
    }
    ctx->pc = 0x247550u;
    SET_GPR_U32(ctx, 31, 0x247558u);
    ctx->pc = 0x247554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247550u;
    // 0x247554: 0xa060ffff  sb          $zero, -0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x247550u, 0x247558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247558u;
label_247558:
    // 0x247558: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_24755c:
    if (ctx->pc == 0x24755Cu) {
        ctx->pc = 0x24755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247558u;
        // 0x24755c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247560u;
        goto label_247560;
    }
    ctx->pc = 0x247558u;
    {
        const bool branch_taken_0x247558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247558u;
        // 0x24755c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247558) {
            ctx->pc = 0x2475CCu;
            goto label_2475cc;
        }
    }
    ctx->pc = 0x247560u;
label_247560:
    // 0x247560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x247560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_247564:
    // 0x247564: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x247564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_247568:
    // 0x247568: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_24756c:
    if (ctx->pc == 0x24756Cu) {
        ctx->pc = 0x24756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247568u;
        // 0x24756c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247570u;
        goto label_247570;
    }
    ctx->pc = 0x247568u;
    {
        const bool branch_taken_0x247568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247568u;
        // 0x24756c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247568) {
            ctx->pc = 0x2475DCu;
            goto label_2475dc;
        }
    }
    ctx->pc = 0x247570u;
label_247570:
    // 0x247570: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x247570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
label_247574:
    // 0x247574: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x247574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_247578:
    // 0x247578: 0x2442fe30  addiu       $v0, $v0, -0x1D0
    ctx->pc = 0x247578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966832));
label_24757c:
    // 0x24757c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24757cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_247580:
    // 0x247580: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x247580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_247584:
    // 0x247584: 0x800008  jr          $a0
label_247588:
    if (ctx->pc == 0x247588u) {
        ctx->pc = 0x24758Cu;
        goto label_24758c;
    }
    ctx->pc = 0x247584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247584u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24758Cu;
label_24758c:
    // 0x24758c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x24758cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_247590:
    // 0x247590: 0xc18e9e2  jal         func_63A788
label_247594:
    if (ctx->pc == 0x247594u) {
        ctx->pc = 0x247594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247590u;
        // 0x247594: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247598u;
        goto label_247598;
    }
    ctx->pc = 0x247590u;
    SET_GPR_U32(ctx, 31, 0x247598u);
    ctx->pc = 0x247594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247590u;
    // 0x247594: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x247590u, 0x247598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247598u;
label_247598:
    // 0x247598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x247598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24759c:
    // 0x24759c: 0xc1eb8d2  jal         func_7AE348
label_2475a0:
    if (ctx->pc == 0x2475A0u) {
        ctx->pc = 0x2475A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24759Cu;
        // 0x2475a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2475A4u;
        goto label_2475a4;
    }
    ctx->pc = 0x24759Cu;
    SET_GPR_U32(ctx, 31, 0x2475A4u);
    ctx->pc = 0x2475A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24759Cu;
    // 0x2475a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x24759Cu, 0x2475A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475A4u;
label_2475a4:
    // 0x2475a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2475a8:
    if (ctx->pc == 0x2475A8u) {
        ctx->pc = 0x2475A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475A4u;
        // 0x2475a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2475ACu;
        goto label_2475ac;
    }
    ctx->pc = 0x2475A4u;
    {
        const bool branch_taken_0x2475a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2475A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475A4u;
        // 0x2475a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2475a4) {
            ctx->pc = 0x2475E0u;
            goto label_2475e0;
        }
    }
    ctx->pc = 0x2475ACu;
label_2475ac:
    // 0x2475ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2475acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_2475b0:
    // 0x2475b0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2475b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2475b4:
    // 0x2475b4: 0x2443ba60  addiu       $v1, $v0, -0x45A0
    ctx->pc = 0x2475b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949472));
label_2475b8:
    // 0x2475b8: 0x9444ba60  lhu         $a0, -0x45A0($v0)
    ctx->pc = 0x2475b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949472)));
label_2475bc:
    // 0x2475bc: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x2475bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2475c0:
    // 0x2475c0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x2475c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
label_2475c4:
    // 0x2475c4: 0x10000005  b           . + 4 + (0x5 << 2)
label_2475c8:
    if (ctx->pc == 0x2475C8u) {
        ctx->pc = 0x2475C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475C4u;
        // 0x2475c8: 0xa3a50032  sb          $a1, 0x32($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2475CCu;
        goto label_2475cc;
    }
    ctx->pc = 0x2475C4u;
    {
        const bool branch_taken_0x2475c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2475C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475C4u;
        // 0x2475c8: 0xa3a50032  sb          $a1, 0x32($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2475c4) {
            ctx->pc = 0x2475DCu;
            goto label_2475dc;
        }
    }
    ctx->pc = 0x2475CCu;
label_2475cc:
    // 0x2475cc: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2475ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2475d0:
    // 0x2475d0: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2475d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2475d4:
    // 0x2475d4: 0xc1a0e94  jal         func_683A50
label_2475d8:
    if (ctx->pc == 0x2475D8u) {
        ctx->pc = 0x2475D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475D4u;
        // 0x2475d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2475DCu;
        goto label_2475dc;
    }
    ctx->pc = 0x2475D4u;
    SET_GPR_U32(ctx, 31, 0x2475DCu);
    ctx->pc = 0x2475D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2475D4u;
    // 0x2475d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683A50u, 0x2475D4u, 0x2475DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475DCu;
label_2475dc:
    // 0x2475dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2475dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2475e0:
    // 0x2475e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2475e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2475e4:
    // 0x2475e4: 0xc1eb8e2  jal         func_7AE388
label_2475e8:
    if (ctx->pc == 0x2475E8u) {
        ctx->pc = 0x2475E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475E4u;
        // 0x2475e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2475ECu;
        goto label_2475ec;
    }
    ctx->pc = 0x2475E4u;
    SET_GPR_U32(ctx, 31, 0x2475ECu);
    ctx->pc = 0x2475E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2475E4u;
    // 0x2475e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2475E4u, 0x2475ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2475ECu;
label_2475ec:
    // 0x2475ec: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x2475ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_2475f0:
    // 0x2475f0: 0xa060ffff  sb          $zero, -0x1($v1)
    ctx->pc = 0x2475f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_2475f4:
    // 0x2475f4: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x2475f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_2475f8:
    // 0x2475f8: 0x240403f7  addiu       $a0, $zero, 0x3F7
    ctx->pc = 0x2475f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_2475fc:
    // 0x2475fc: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x2475fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_247600:
    // 0x247600: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x247600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_247604:
    // 0x247604: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
label_247608:
    if (ctx->pc == 0x247608u) {
        ctx->pc = 0x247608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247604u;
        // 0x247608: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24760Cu;
        goto label_24760c;
    }
    ctx->pc = 0x247604u;
    {
        const bool branch_taken_0x247604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x247608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247604u;
        // 0x247608: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247604) {
            ctx->pc = 0x247634u;
            goto label_247634;
        }
    }
    ctx->pc = 0x24760Cu;
label_24760c:
    // 0x24760c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24760cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_247610:
    // 0x247610: 0x2446ba68  addiu       $a2, $v0, -0x4598
    ctx->pc = 0x247610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949480));
label_247614:
    // 0x247614: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x247614u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_247618:
    // 0x247618: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x247618u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_24761c:
    // 0x24761c: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x24761cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_247620:
    // 0x247620: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x247620u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
label_247624:
    // 0x247624: 0xa2c40001  sb          $a0, 0x1($s6)
    ctx->pc = 0x247624u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 4));
label_247628:
    // 0x247628: 0xa2c50002  sb          $a1, 0x2($s6)
    ctx->pc = 0x247628u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 2), (uint8_t)GPR_U32(ctx, 5));
label_24762c:
    // 0x24762c: 0x10000007  b           . + 4 + (0x7 << 2)
label_247630:
    if (ctx->pc == 0x247630u) {
        ctx->pc = 0x247630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24762Cu;
        // 0x247630: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247634u;
        goto label_247634;
    }
    ctx->pc = 0x24762Cu;
    {
        const bool branch_taken_0x24762c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24762Cu;
        // 0x247630: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24762c) {
            ctx->pc = 0x24764Cu;
            goto label_24764c;
        }
    }
    ctx->pc = 0x247634u;
label_247634:
    // 0x247634: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x247634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_247638:
    // 0x247638: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x247638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_24763c:
    // 0x24763c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x24763cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_247640:
    // 0x247640: 0xc1eb8be  jal         func_7AE2F8
label_247644:
    if (ctx->pc == 0x247644u) {
        ctx->pc = 0x247644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247640u;
        // 0x247644: 0x24a5ba70  addiu       $a1, $a1, -0x4590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247648u;
        goto label_247648;
    }
    ctx->pc = 0x247640u;
    SET_GPR_U32(ctx, 31, 0x247648u);
    ctx->pc = 0x247644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247640u;
    // 0x247644: 0x24a5ba70  addiu       $a1, $a1, -0x4590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x247640u, 0x247648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247648u;
label_247648:
    // 0x247648: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_24764c:
    // 0x24764c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24764cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_247650:
    // 0x247650: 0xc1eb8e2  jal         func_7AE388
label_247654:
    if (ctx->pc == 0x247654u) {
        ctx->pc = 0x247654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247650u;
        // 0x247654: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247658u;
        goto label_247658;
    }
    ctx->pc = 0x247650u;
    SET_GPR_U32(ctx, 31, 0x247658u);
    ctx->pc = 0x247654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247650u;
    // 0x247654: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x247650u, 0x247658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247658u;
label_247658:
    // 0x247658: 0xc19ded0  jal         func_677B40
label_24765c:
    if (ctx->pc == 0x24765Cu) {
        ctx->pc = 0x247660u;
        goto label_247660;
    }
    ctx->pc = 0x247658u;
    SET_GPR_U32(ctx, 31, 0x247660u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x247658u, 0x247660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247660u;
label_247660:
    // 0x247660: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_247664:
    if (ctx->pc == 0x247664u) {
        ctx->pc = 0x247664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247660u;
        // 0x247664: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247668u;
        goto label_247668;
    }
    ctx->pc = 0x247660u;
    {
        const bool branch_taken_0x247660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x247664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247660u;
        // 0x247664: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247660) {
            ctx->pc = 0x247690u;
            goto label_247690;
        }
    }
    ctx->pc = 0x247668u;
label_247668:
    // 0x247668: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x247668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_24766c:
    // 0x24766c: 0xc1eb932  jal         func_7AE4C8
label_247670:
    if (ctx->pc == 0x247670u) {
        ctx->pc = 0x247670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24766Cu;
        // 0x247670: 0x24a5ba78  addiu       $a1, $a1, -0x4588 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247674u;
        goto label_247674;
    }
    ctx->pc = 0x24766Cu;
    SET_GPR_U32(ctx, 31, 0x247674u);
    ctx->pc = 0x247670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24766Cu;
    // 0x247670: 0x24a5ba78  addiu       $a1, $a1, -0x4588 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x24766Cu, 0x247674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247674u;
label_247674:
    // 0x247674: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_247678:
    if (ctx->pc == 0x247678u) {
        ctx->pc = 0x247678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247674u;
        // 0x247678: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24767Cu;
        goto label_24767c;
    }
    ctx->pc = 0x247674u;
    {
        const bool branch_taken_0x247674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x247678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247674u;
        // 0x247678: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247674) {
            ctx->pc = 0x2476F8u;
            goto label_2476f8;
        }
    }
    ctx->pc = 0x24767Cu;
label_24767c:
    // 0x24767c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x24767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_247680:
    // 0x247680: 0xc1eb932  jal         func_7AE4C8
label_247684:
    if (ctx->pc == 0x247684u) {
        ctx->pc = 0x247684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247680u;
        // 0x247684: 0x24a5ba80  addiu       $a1, $a1, -0x4580 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247688u;
        goto label_247688;
    }
    ctx->pc = 0x247680u;
    SET_GPR_U32(ctx, 31, 0x247688u);
    ctx->pc = 0x247684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247680u;
    // 0x247684: 0x24a5ba80  addiu       $a1, $a1, -0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x247680u, 0x247688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247688u;
label_247688:
    // 0x247688: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_24768c:
    if (ctx->pc == 0x24768Cu) {
        ctx->pc = 0x247690u;
        goto label_247690;
    }
    ctx->pc = 0x247688u;
    {
        const bool branch_taken_0x247688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247688) {
            ctx->pc = 0x2476F8u;
            goto label_2476f8;
        }
    }
    ctx->pc = 0x247690u;
label_247690:
    // 0x247690: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x247690u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_247694:
    // 0x247694: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x247694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_247698:
    // 0x247698: 0xc1eb99e  jal         func_7AE678
label_24769c:
    if (ctx->pc == 0x24769Cu) {
        ctx->pc = 0x24769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247698u;
        // 0x24769c: 0x2610ba88  addiu       $s0, $s0, -0x4578 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476A0u;
        goto label_2476a0;
    }
    ctx->pc = 0x247698u;
    SET_GPR_U32(ctx, 31, 0x2476A0u);
    ctx->pc = 0x24769Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247698u;
    // 0x24769c: 0x2610ba88  addiu       $s0, $s0, -0x4578 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x247698u, 0x2476A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476A0u;
label_2476a0:
    // 0x2476a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2476a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2476a4:
    // 0x2476a4: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x2476a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2476a8:
    // 0x2476a8: 0xc1eb90a  jal         func_7AE428
label_2476ac:
    if (ctx->pc == 0x2476ACu) {
        ctx->pc = 0x2476ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476A8u;
        // 0x2476ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476B0u;
        goto label_2476b0;
    }
    ctx->pc = 0x2476A8u;
    SET_GPR_U32(ctx, 31, 0x2476B0u);
    ctx->pc = 0x2476ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2476A8u;
    // 0x2476ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2476A8u, 0x2476B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476B0u;
label_2476b0:
    // 0x2476b0: 0xc1eb99e  jal         func_7AE678
label_2476b4:
    if (ctx->pc == 0x2476B4u) {
        ctx->pc = 0x2476B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476B0u;
        // 0x2476b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476B8u;
        goto label_2476b8;
    }
    ctx->pc = 0x2476B0u;
    SET_GPR_U32(ctx, 31, 0x2476B8u);
    ctx->pc = 0x2476B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2476B0u;
    // 0x2476b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2476B0u, 0x2476B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476B8u;
label_2476b8:
    // 0x2476b8: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x2476b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2476bc:
    // 0x2476bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2476bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2476c0:
    // 0x2476c0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2476c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2476c4:
    // 0x2476c4: 0xc1eb90a  jal         func_7AE428
label_2476c8:
    if (ctx->pc == 0x2476C8u) {
        ctx->pc = 0x2476C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476C4u;
        // 0x2476c8: 0x2446ffff  addiu       $a2, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476CCu;
        goto label_2476cc;
    }
    ctx->pc = 0x2476C4u;
    SET_GPR_U32(ctx, 31, 0x2476CCu);
    ctx->pc = 0x2476C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2476C4u;
    // 0x2476c8: 0x2446ffff  addiu       $a2, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2476C4u, 0x2476CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476CCu;
label_2476cc:
    // 0x2476cc: 0x1000000a  b           . + 4 + (0xA << 2)
label_2476d0:
    if (ctx->pc == 0x2476D0u) {
        ctx->pc = 0x2476D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476CCu;
        // 0x2476d0: 0xa220ffff  sb          $zero, -0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4294967295), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2476D4u;
        goto label_2476d4;
    }
    ctx->pc = 0x2476CCu;
    {
        const bool branch_taken_0x2476cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2476D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2476CCu;
        // 0x2476d0: 0xa220ffff  sb          $zero, -0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4294967295), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2476cc) {
            ctx->pc = 0x2476F8u;
            goto label_2476f8;
        }
    }
    ctx->pc = 0x2476D4u;
label_2476d4:
    // 0x2476d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2476d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_2476d8:
    // 0x2476d8: 0x9082ba90  lbu         $v0, -0x4570($a0)
    ctx->pc = 0x2476d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294949520)));
label_2476dc:
    // 0x2476dc: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x2476dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_2476e0:
    // 0x2476e0: 0x9083ba90  lbu         $v1, -0x4570($a0)
    ctx->pc = 0x2476e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294949520)));
label_2476e4:
    // 0x2476e4: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x2476e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_2476e8:
    // 0x2476e8: 0x9082ba90  lbu         $v0, -0x4570($a0)
    ctx->pc = 0x2476e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294949520)));
label_2476ec:
    // 0x2476ec: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x2476ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_2476f0:
    // 0x2476f0: 0x9083ba90  lbu         $v1, -0x4570($a0)
    ctx->pc = 0x2476f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294949520)));
label_2476f4:
    // 0x2476f4: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x2476f4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
label_2476f8:
    // 0x2476f8: 0xc19ded0  jal         func_677B40
label_2476fc:
    if (ctx->pc == 0x2476FCu) {
        ctx->pc = 0x247700u;
        goto label_247700;
    }
    ctx->pc = 0x2476F8u;
    SET_GPR_U32(ctx, 31, 0x247700u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x2476F8u, 0x247700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247700u;
label_247700:
    // 0x247700: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_247704:
    if (ctx->pc == 0x247704u) {
        ctx->pc = 0x247704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247700u;
        // 0x247704: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247708u;
        goto label_247708;
    }
    ctx->pc = 0x247700u;
    {
        const bool branch_taken_0x247700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x247704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247700u;
        // 0x247704: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247700) {
            ctx->pc = 0x24771Cu;
            goto label_24771c;
        }
    }
    ctx->pc = 0x247708u;
label_247708:
    // 0x247708: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x247708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_24770c:
    // 0x24770c: 0xc19abd4  jal         func_66AF50
label_247710:
    if (ctx->pc == 0x247710u) {
        ctx->pc = 0x247710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24770Cu;
        // 0x247710: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247714u;
        goto label_247714;
    }
    ctx->pc = 0x24770Cu;
    SET_GPR_U32(ctx, 31, 0x247714u);
    ctx->pc = 0x247710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24770Cu;
    // 0x247710: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x24770Cu, 0x247714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247714u;
label_247714:
    // 0x247714: 0x10000008  b           . + 4 + (0x8 << 2)
label_247718:
    if (ctx->pc == 0x247718u) {
        ctx->pc = 0x247718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247714u;
        // 0x247718: 0x93a200a0  lbu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24771Cu;
        goto label_24771c;
    }
    ctx->pc = 0x247714u;
    {
        const bool branch_taken_0x247714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247714u;
        // 0x247718: 0x93a200a0  lbu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247714) {
            ctx->pc = 0x247738u;
            goto label_247738;
        }
    }
    ctx->pc = 0x24771Cu;
label_24771c:
    // 0x24771c: 0x8fa700a8  lw          $a3, 0xA8($sp)
    ctx->pc = 0x24771cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_247720:
    // 0x247720: 0x24a5fde0  addiu       $a1, $a1, -0x220
    ctx->pc = 0x247720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966752));
label_247724:
    // 0x247724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_247728:
    // 0x247728: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x247728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_24772c:
    // 0x24772c: 0xc1ff91c  jal         func_7FE470
label_247730:
    if (ctx->pc == 0x247730u) {
        ctx->pc = 0x247730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24772Cu;
        // 0x247730: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247734u;
        goto label_247734;
    }
    ctx->pc = 0x24772Cu;
    SET_GPR_U32(ctx, 31, 0x247734u);
    ctx->pc = 0x247730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24772Cu;
    // 0x247730: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24772Cu, 0x247734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247734u;
label_247734:
    // 0x247734: 0x93a200a0  lbu         $v0, 0xA0($sp)
    ctx->pc = 0x247734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
label_247738:
    // 0x247738: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x247738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_24773c:
    // 0x24773c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x24773cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_247740:
    // 0x247740: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x247740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_247744:
    // 0x247744: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x247744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_247748:
    // 0x247748: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x247748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_24774c:
    // 0x24774c: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x24774cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_247750:
    // 0x247750: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x247750u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_247754:
    // 0x247754: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x247754u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_247758:
    // 0x247758: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x247758u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_24775c:
    // 0x24775c: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x24775cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_247760:
    // 0x247760: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x247760u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_247764:
    // 0x247764: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x247764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_247768:
    // 0x247768: 0x3e00008  jr          $ra
label_24776c:
    if (ctx->pc == 0x24776Cu) {
        ctx->pc = 0x24776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247768u;
        // 0x24776c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247770u;
        goto label_fallthrough_0x247768;
    }
    ctx->pc = 0x247768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247768u;
        // 0x24776c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x247768:
    ctx->pc = 0x247770u;
}
