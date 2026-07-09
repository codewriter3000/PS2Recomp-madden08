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

// Function: sub_00385360
// Address: 0x385360 - 0x385920
void sub_00385360_0x385360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385360_0x385360");
#endif

    switch (ctx->pc) {
        case 0x385360u: goto label_385360;
        case 0x385364u: goto label_385364;
        case 0x385368u: goto label_385368;
        case 0x38536cu: goto label_38536c;
        case 0x385370u: goto label_385370;
        case 0x385374u: goto label_385374;
        case 0x385378u: goto label_385378;
        case 0x38537cu: goto label_38537c;
        case 0x385380u: goto label_385380;
        case 0x385384u: goto label_385384;
        case 0x385388u: goto label_385388;
        case 0x38538cu: goto label_38538c;
        case 0x385390u: goto label_385390;
        case 0x385394u: goto label_385394;
        case 0x385398u: goto label_385398;
        case 0x38539cu: goto label_38539c;
        case 0x3853a0u: goto label_3853a0;
        case 0x3853a4u: goto label_3853a4;
        case 0x3853a8u: goto label_3853a8;
        case 0x3853acu: goto label_3853ac;
        case 0x3853b0u: goto label_3853b0;
        case 0x3853b4u: goto label_3853b4;
        case 0x3853b8u: goto label_3853b8;
        case 0x3853bcu: goto label_3853bc;
        case 0x3853c0u: goto label_3853c0;
        case 0x3853c4u: goto label_3853c4;
        case 0x3853c8u: goto label_3853c8;
        case 0x3853ccu: goto label_3853cc;
        case 0x3853d0u: goto label_3853d0;
        case 0x3853d4u: goto label_3853d4;
        case 0x3853d8u: goto label_3853d8;
        case 0x3853dcu: goto label_3853dc;
        case 0x3853e0u: goto label_3853e0;
        case 0x3853e4u: goto label_3853e4;
        case 0x3853e8u: goto label_3853e8;
        case 0x3853ecu: goto label_3853ec;
        case 0x3853f0u: goto label_3853f0;
        case 0x3853f4u: goto label_3853f4;
        case 0x3853f8u: goto label_3853f8;
        case 0x3853fcu: goto label_3853fc;
        case 0x385400u: goto label_385400;
        case 0x385404u: goto label_385404;
        case 0x385408u: goto label_385408;
        case 0x38540cu: goto label_38540c;
        case 0x385410u: goto label_385410;
        case 0x385414u: goto label_385414;
        case 0x385418u: goto label_385418;
        case 0x38541cu: goto label_38541c;
        case 0x385420u: goto label_385420;
        case 0x385424u: goto label_385424;
        case 0x385428u: goto label_385428;
        case 0x38542cu: goto label_38542c;
        case 0x385430u: goto label_385430;
        case 0x385434u: goto label_385434;
        case 0x385438u: goto label_385438;
        case 0x38543cu: goto label_38543c;
        case 0x385440u: goto label_385440;
        case 0x385444u: goto label_385444;
        case 0x385448u: goto label_385448;
        case 0x38544cu: goto label_38544c;
        case 0x385450u: goto label_385450;
        case 0x385454u: goto label_385454;
        case 0x385458u: goto label_385458;
        case 0x38545cu: goto label_38545c;
        case 0x385460u: goto label_385460;
        case 0x385464u: goto label_385464;
        case 0x385468u: goto label_385468;
        case 0x38546cu: goto label_38546c;
        case 0x385470u: goto label_385470;
        case 0x385474u: goto label_385474;
        case 0x385478u: goto label_385478;
        case 0x38547cu: goto label_38547c;
        case 0x385480u: goto label_385480;
        case 0x385484u: goto label_385484;
        case 0x385488u: goto label_385488;
        case 0x38548cu: goto label_38548c;
        case 0x385490u: goto label_385490;
        case 0x385494u: goto label_385494;
        case 0x385498u: goto label_385498;
        case 0x38549cu: goto label_38549c;
        case 0x3854a0u: goto label_3854a0;
        case 0x3854a4u: goto label_3854a4;
        case 0x3854a8u: goto label_3854a8;
        case 0x3854acu: goto label_3854ac;
        case 0x3854b0u: goto label_3854b0;
        case 0x3854b4u: goto label_3854b4;
        case 0x3854b8u: goto label_3854b8;
        case 0x3854bcu: goto label_3854bc;
        case 0x3854c0u: goto label_3854c0;
        case 0x3854c4u: goto label_3854c4;
        case 0x3854c8u: goto label_3854c8;
        case 0x3854ccu: goto label_3854cc;
        case 0x3854d0u: goto label_3854d0;
        case 0x3854d4u: goto label_3854d4;
        case 0x3854d8u: goto label_3854d8;
        case 0x3854dcu: goto label_3854dc;
        case 0x3854e0u: goto label_3854e0;
        case 0x3854e4u: goto label_3854e4;
        case 0x3854e8u: goto label_3854e8;
        case 0x3854ecu: goto label_3854ec;
        case 0x3854f0u: goto label_3854f0;
        case 0x3854f4u: goto label_3854f4;
        case 0x3854f8u: goto label_3854f8;
        case 0x3854fcu: goto label_3854fc;
        case 0x385500u: goto label_385500;
        case 0x385504u: goto label_385504;
        case 0x385508u: goto label_385508;
        case 0x38550cu: goto label_38550c;
        case 0x385510u: goto label_385510;
        case 0x385514u: goto label_385514;
        case 0x385518u: goto label_385518;
        case 0x38551cu: goto label_38551c;
        case 0x385520u: goto label_385520;
        case 0x385524u: goto label_385524;
        case 0x385528u: goto label_385528;
        case 0x38552cu: goto label_38552c;
        case 0x385530u: goto label_385530;
        case 0x385534u: goto label_385534;
        case 0x385538u: goto label_385538;
        case 0x38553cu: goto label_38553c;
        case 0x385540u: goto label_385540;
        case 0x385544u: goto label_385544;
        case 0x385548u: goto label_385548;
        case 0x38554cu: goto label_38554c;
        case 0x385550u: goto label_385550;
        case 0x385554u: goto label_385554;
        case 0x385558u: goto label_385558;
        case 0x38555cu: goto label_38555c;
        case 0x385560u: goto label_385560;
        case 0x385564u: goto label_385564;
        case 0x385568u: goto label_385568;
        case 0x38556cu: goto label_38556c;
        case 0x385570u: goto label_385570;
        case 0x385574u: goto label_385574;
        case 0x385578u: goto label_385578;
        case 0x38557cu: goto label_38557c;
        case 0x385580u: goto label_385580;
        case 0x385584u: goto label_385584;
        case 0x385588u: goto label_385588;
        case 0x38558cu: goto label_38558c;
        case 0x385590u: goto label_385590;
        case 0x385594u: goto label_385594;
        case 0x385598u: goto label_385598;
        case 0x38559cu: goto label_38559c;
        case 0x3855a0u: goto label_3855a0;
        case 0x3855a4u: goto label_3855a4;
        case 0x3855a8u: goto label_3855a8;
        case 0x3855acu: goto label_3855ac;
        case 0x3855b0u: goto label_3855b0;
        case 0x3855b4u: goto label_3855b4;
        case 0x3855b8u: goto label_3855b8;
        case 0x3855bcu: goto label_3855bc;
        case 0x3855c0u: goto label_3855c0;
        case 0x3855c4u: goto label_3855c4;
        case 0x3855c8u: goto label_3855c8;
        case 0x3855ccu: goto label_3855cc;
        case 0x3855d0u: goto label_3855d0;
        case 0x3855d4u: goto label_3855d4;
        case 0x3855d8u: goto label_3855d8;
        case 0x3855dcu: goto label_3855dc;
        case 0x3855e0u: goto label_3855e0;
        case 0x3855e4u: goto label_3855e4;
        case 0x3855e8u: goto label_3855e8;
        case 0x3855ecu: goto label_3855ec;
        case 0x3855f0u: goto label_3855f0;
        case 0x3855f4u: goto label_3855f4;
        case 0x3855f8u: goto label_3855f8;
        case 0x3855fcu: goto label_3855fc;
        case 0x385600u: goto label_385600;
        case 0x385604u: goto label_385604;
        case 0x385608u: goto label_385608;
        case 0x38560cu: goto label_38560c;
        case 0x385610u: goto label_385610;
        case 0x385614u: goto label_385614;
        case 0x385618u: goto label_385618;
        case 0x38561cu: goto label_38561c;
        case 0x385620u: goto label_385620;
        case 0x385624u: goto label_385624;
        case 0x385628u: goto label_385628;
        case 0x38562cu: goto label_38562c;
        case 0x385630u: goto label_385630;
        case 0x385634u: goto label_385634;
        case 0x385638u: goto label_385638;
        case 0x38563cu: goto label_38563c;
        case 0x385640u: goto label_385640;
        case 0x385644u: goto label_385644;
        case 0x385648u: goto label_385648;
        case 0x38564cu: goto label_38564c;
        case 0x385650u: goto label_385650;
        case 0x385654u: goto label_385654;
        case 0x385658u: goto label_385658;
        case 0x38565cu: goto label_38565c;
        case 0x385660u: goto label_385660;
        case 0x385664u: goto label_385664;
        case 0x385668u: goto label_385668;
        case 0x38566cu: goto label_38566c;
        case 0x385670u: goto label_385670;
        case 0x385674u: goto label_385674;
        case 0x385678u: goto label_385678;
        case 0x38567cu: goto label_38567c;
        case 0x385680u: goto label_385680;
        case 0x385684u: goto label_385684;
        case 0x385688u: goto label_385688;
        case 0x38568cu: goto label_38568c;
        case 0x385690u: goto label_385690;
        case 0x385694u: goto label_385694;
        case 0x385698u: goto label_385698;
        case 0x38569cu: goto label_38569c;
        case 0x3856a0u: goto label_3856a0;
        case 0x3856a4u: goto label_3856a4;
        case 0x3856a8u: goto label_3856a8;
        case 0x3856acu: goto label_3856ac;
        case 0x3856b0u: goto label_3856b0;
        case 0x3856b4u: goto label_3856b4;
        case 0x3856b8u: goto label_3856b8;
        case 0x3856bcu: goto label_3856bc;
        case 0x3856c0u: goto label_3856c0;
        case 0x3856c4u: goto label_3856c4;
        case 0x3856c8u: goto label_3856c8;
        case 0x3856ccu: goto label_3856cc;
        case 0x3856d0u: goto label_3856d0;
        case 0x3856d4u: goto label_3856d4;
        case 0x3856d8u: goto label_3856d8;
        case 0x3856dcu: goto label_3856dc;
        case 0x3856e0u: goto label_3856e0;
        case 0x3856e4u: goto label_3856e4;
        case 0x3856e8u: goto label_3856e8;
        case 0x3856ecu: goto label_3856ec;
        case 0x3856f0u: goto label_3856f0;
        case 0x3856f4u: goto label_3856f4;
        case 0x3856f8u: goto label_3856f8;
        case 0x3856fcu: goto label_3856fc;
        case 0x385700u: goto label_385700;
        case 0x385704u: goto label_385704;
        case 0x385708u: goto label_385708;
        case 0x38570cu: goto label_38570c;
        case 0x385710u: goto label_385710;
        case 0x385714u: goto label_385714;
        case 0x385718u: goto label_385718;
        case 0x38571cu: goto label_38571c;
        case 0x385720u: goto label_385720;
        case 0x385724u: goto label_385724;
        case 0x385728u: goto label_385728;
        case 0x38572cu: goto label_38572c;
        case 0x385730u: goto label_385730;
        case 0x385734u: goto label_385734;
        case 0x385738u: goto label_385738;
        case 0x38573cu: goto label_38573c;
        case 0x385740u: goto label_385740;
        case 0x385744u: goto label_385744;
        case 0x385748u: goto label_385748;
        case 0x38574cu: goto label_38574c;
        case 0x385750u: goto label_385750;
        case 0x385754u: goto label_385754;
        case 0x385758u: goto label_385758;
        case 0x38575cu: goto label_38575c;
        case 0x385760u: goto label_385760;
        case 0x385764u: goto label_385764;
        case 0x385768u: goto label_385768;
        case 0x38576cu: goto label_38576c;
        case 0x385770u: goto label_385770;
        case 0x385774u: goto label_385774;
        case 0x385778u: goto label_385778;
        case 0x38577cu: goto label_38577c;
        case 0x385780u: goto label_385780;
        case 0x385784u: goto label_385784;
        case 0x385788u: goto label_385788;
        case 0x38578cu: goto label_38578c;
        case 0x385790u: goto label_385790;
        case 0x385794u: goto label_385794;
        case 0x385798u: goto label_385798;
        case 0x38579cu: goto label_38579c;
        case 0x3857a0u: goto label_3857a0;
        case 0x3857a4u: goto label_3857a4;
        case 0x3857a8u: goto label_3857a8;
        case 0x3857acu: goto label_3857ac;
        case 0x3857b0u: goto label_3857b0;
        case 0x3857b4u: goto label_3857b4;
        case 0x3857b8u: goto label_3857b8;
        case 0x3857bcu: goto label_3857bc;
        case 0x3857c0u: goto label_3857c0;
        case 0x3857c4u: goto label_3857c4;
        case 0x3857c8u: goto label_3857c8;
        case 0x3857ccu: goto label_3857cc;
        case 0x3857d0u: goto label_3857d0;
        case 0x3857d4u: goto label_3857d4;
        case 0x3857d8u: goto label_3857d8;
        case 0x3857dcu: goto label_3857dc;
        case 0x3857e0u: goto label_3857e0;
        case 0x3857e4u: goto label_3857e4;
        case 0x3857e8u: goto label_3857e8;
        case 0x3857ecu: goto label_3857ec;
        case 0x3857f0u: goto label_3857f0;
        case 0x3857f4u: goto label_3857f4;
        case 0x3857f8u: goto label_3857f8;
        case 0x3857fcu: goto label_3857fc;
        case 0x385800u: goto label_385800;
        case 0x385804u: goto label_385804;
        case 0x385808u: goto label_385808;
        case 0x38580cu: goto label_38580c;
        case 0x385810u: goto label_385810;
        case 0x385814u: goto label_385814;
        case 0x385818u: goto label_385818;
        case 0x38581cu: goto label_38581c;
        case 0x385820u: goto label_385820;
        case 0x385824u: goto label_385824;
        case 0x385828u: goto label_385828;
        case 0x38582cu: goto label_38582c;
        case 0x385830u: goto label_385830;
        case 0x385834u: goto label_385834;
        case 0x385838u: goto label_385838;
        case 0x38583cu: goto label_38583c;
        case 0x385840u: goto label_385840;
        case 0x385844u: goto label_385844;
        case 0x385848u: goto label_385848;
        case 0x38584cu: goto label_38584c;
        case 0x385850u: goto label_385850;
        case 0x385854u: goto label_385854;
        case 0x385858u: goto label_385858;
        case 0x38585cu: goto label_38585c;
        case 0x385860u: goto label_385860;
        case 0x385864u: goto label_385864;
        case 0x385868u: goto label_385868;
        case 0x38586cu: goto label_38586c;
        case 0x385870u: goto label_385870;
        case 0x385874u: goto label_385874;
        case 0x385878u: goto label_385878;
        case 0x38587cu: goto label_38587c;
        case 0x385880u: goto label_385880;
        case 0x385884u: goto label_385884;
        case 0x385888u: goto label_385888;
        case 0x38588cu: goto label_38588c;
        case 0x385890u: goto label_385890;
        case 0x385894u: goto label_385894;
        case 0x385898u: goto label_385898;
        case 0x38589cu: goto label_38589c;
        case 0x3858a0u: goto label_3858a0;
        case 0x3858a4u: goto label_3858a4;
        case 0x3858a8u: goto label_3858a8;
        case 0x3858acu: goto label_3858ac;
        case 0x3858b0u: goto label_3858b0;
        case 0x3858b4u: goto label_3858b4;
        case 0x3858b8u: goto label_3858b8;
        case 0x3858bcu: goto label_3858bc;
        case 0x3858c0u: goto label_3858c0;
        case 0x3858c4u: goto label_3858c4;
        case 0x3858c8u: goto label_3858c8;
        case 0x3858ccu: goto label_3858cc;
        case 0x3858d0u: goto label_3858d0;
        case 0x3858d4u: goto label_3858d4;
        case 0x3858d8u: goto label_3858d8;
        case 0x3858dcu: goto label_3858dc;
        case 0x3858e0u: goto label_3858e0;
        case 0x3858e4u: goto label_3858e4;
        case 0x3858e8u: goto label_3858e8;
        case 0x3858ecu: goto label_3858ec;
        case 0x3858f0u: goto label_3858f0;
        case 0x3858f4u: goto label_3858f4;
        case 0x3858f8u: goto label_3858f8;
        case 0x3858fcu: goto label_3858fc;
        case 0x385900u: goto label_385900;
        case 0x385904u: goto label_385904;
        case 0x385908u: goto label_385908;
        case 0x38590cu: goto label_38590c;
        case 0x385910u: goto label_385910;
        case 0x385914u: goto label_385914;
        case 0x385918u: goto label_385918;
        case 0x38591cu: goto label_38591c;
        default: break;
    }

    ctx->pc = 0x385360u;

label_385360:
    // 0x385360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_385364:
    // 0x385364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385368:
    // 0x385368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x385368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38536c:
    // 0x38536c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38536cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385370:
    // 0x385370: 0xc0e1312  jal         func_384C48
label_385374:
    if (ctx->pc == 0x385374u) {
        ctx->pc = 0x385374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385370u;
        // 0x385374: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385378u;
        goto label_385378;
    }
    ctx->pc = 0x385370u;
    SET_GPR_U32(ctx, 31, 0x385378u);
    ctx->pc = 0x385374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385370u;
    // 0x385374: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C48u, 0x385370u, 0x385378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385378u;
label_385378:
    // 0x385378: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x385378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38537c:
    // 0x38537c: 0x50e00012  beql        $a3, $zero, . + 4 + (0x12 << 2)
label_385380:
    if (ctx->pc == 0x385380u) {
        ctx->pc = 0x385380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38537Cu;
        // 0x385380: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385384u;
        goto label_385384;
    }
    ctx->pc = 0x38537Cu;
    {
        const bool branch_taken_0x38537c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x38537c) {
            ctx->pc = 0x385380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38537Cu;
            // 0x385380: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3853C8u;
            goto label_3853c8;
        }
    }
    ctx->pc = 0x385384u;
label_385384:
    // 0x385384: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x385384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_385388:
    // 0x385388: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_38538c:
    if (ctx->pc == 0x38538Cu) {
        ctx->pc = 0x38538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385388u;
        // 0x38538c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385390u;
        goto label_385390;
    }
    ctx->pc = 0x385388u;
    {
        const bool branch_taken_0x385388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385388u;
        // 0x38538c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385388) {
            ctx->pc = 0x3853B0u;
            goto label_3853b0;
        }
    }
    ctx->pc = 0x385390u;
label_385390:
    // 0x385390: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x385390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_385394:
    // 0x385394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x385394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_385398:
    // 0x385398: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x385398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38539c:
    // 0x38539c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38539cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3853a0:
    // 0x3853a0: 0x40f809  jalr        $v0
label_3853a4:
    if (ctx->pc == 0x3853A4u) {
        ctx->pc = 0x3853A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853A0u;
        // 0x3853a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3853A8u;
        goto label_3853a8;
    }
    ctx->pc = 0x3853A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3853A8u);
        ctx->pc = 0x3853A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853A0u;
        // 0x3853a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3853A0u, 0x3853A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3853A8u;
label_3853a8:
    // 0x3853a8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3853ac:
    if (ctx->pc == 0x3853ACu) {
        ctx->pc = 0x3853ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853A8u;
        // 0x3853ac: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3853B0u;
        goto label_3853b0;
    }
    ctx->pc = 0x3853A8u;
    {
        const bool branch_taken_0x3853a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3853ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853A8u;
        // 0x3853ac: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3853a8) {
            ctx->pc = 0x3853C8u;
            goto label_3853c8;
        }
    }
    ctx->pc = 0x3853B0u;
label_3853b0:
    // 0x3853b0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3853b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3853b4:
    // 0x3853b4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3853b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3853b8:
    // 0x3853b8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3853b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3853bc:
    // 0x3853bc: 0x60f809  jalr        $v1
label_3853c0:
    if (ctx->pc == 0x3853C0u) {
        ctx->pc = 0x3853C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853BCu;
        // 0x3853c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3853C4u;
        goto label_3853c4;
    }
    ctx->pc = 0x3853BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3853C4u);
        ctx->pc = 0x3853C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853BCu;
        // 0x3853c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3853BCu, 0x3853C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3853C4u;
label_3853c4:
    // 0x3853c4: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x3853c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_3853c8:
    // 0x3853c8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_3853cc:
    if (ctx->pc == 0x3853CCu) {
        ctx->pc = 0x3853CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853C8u;
        // 0x3853cc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3853D0u;
        goto label_3853d0;
    }
    ctx->pc = 0x3853C8u;
    {
        const bool branch_taken_0x3853c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3853CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853C8u;
        // 0x3853cc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3853c8) {
            ctx->pc = 0x38543Cu;
            goto label_38543c;
        }
    }
    ctx->pc = 0x3853D0u;
label_3853d0:
    // 0x3853d0: 0xc115ad6  jal         func_456B58
label_3853d4:
    if (ctx->pc == 0x3853D4u) {
        ctx->pc = 0x3853D8u;
        goto label_3853d8;
    }
    ctx->pc = 0x3853D0u;
    SET_GPR_U32(ctx, 31, 0x3853D8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3853D0u, 0x3853D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3853D8u;
label_3853d8:
    // 0x3853d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3853d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3853dc:
    // 0x3853dc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3853dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3853e0:
    // 0x3853e0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3853e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3853e4:
    // 0x3853e4: 0xa0f809  jalr        $a1
label_3853e8:
    if (ctx->pc == 0x3853E8u) {
        ctx->pc = 0x3853E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853E4u;
        // 0x3853e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3853ECu;
        goto label_3853ec;
    }
    ctx->pc = 0x3853E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3853ECu);
        ctx->pc = 0x3853E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853E4u;
        // 0x3853e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3853E4u, 0x3853ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3853ECu;
label_3853ec:
    // 0x3853ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3853ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3853f0:
    // 0x3853f0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3853f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3853f4:
    // 0x3853f4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x3853f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3853f8:
    // 0x3853f8: 0xa0f809  jalr        $a1
label_3853fc:
    if (ctx->pc == 0x3853FCu) {
        ctx->pc = 0x3853FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853F8u;
        // 0x3853fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385400u;
        goto label_385400;
    }
    ctx->pc = 0x3853F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x385400u);
        ctx->pc = 0x3853FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3853F8u;
        // 0x3853fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3853F8u, 0x385400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385400u;
label_385400:
    // 0x385400: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x385400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385404:
    // 0x385404: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_385408:
    if (ctx->pc == 0x385408u) {
        ctx->pc = 0x385408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385404u;
        // 0x385408: 0x26250030  addiu       $a1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38540Cu;
        goto label_38540c;
    }
    ctx->pc = 0x385404u;
    {
        const bool branch_taken_0x385404 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x385408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385404u;
        // 0x385408: 0x26250030  addiu       $a1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385404) {
            ctx->pc = 0x385438u;
            goto label_385438;
        }
    }
    ctx->pc = 0x38540Cu;
label_38540c:
    // 0x38540c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x38540cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_385410:
    // 0x385410: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x385410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_385414:
    // 0x385414: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x385414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_385418:
    // 0x385418: 0x40f809  jalr        $v0
label_38541c:
    if (ctx->pc == 0x38541Cu) {
        ctx->pc = 0x38541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385418u;
        // 0x38541c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385420u;
        goto label_385420;
    }
    ctx->pc = 0x385418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385420u);
        ctx->pc = 0x38541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385418u;
        // 0x38541c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385418u, 0x385420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385420u;
label_385420:
    // 0x385420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x385420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385424:
    // 0x385424: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x385424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_385428:
    // 0x385428: 0xc115d5a  jal         func_457568
label_38542c:
    if (ctx->pc == 0x38542Cu) {
        ctx->pc = 0x38542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385428u;
        // 0x38542c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385430u;
        goto label_385430;
    }
    ctx->pc = 0x385428u;
    SET_GPR_U32(ctx, 31, 0x385430u);
    ctx->pc = 0x38542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385428u;
    // 0x38542c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385428u, 0x385430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385430u;
label_385430:
    // 0x385430: 0x10000007  b           . + 4 + (0x7 << 2)
label_385434:
    if (ctx->pc == 0x385434u) {
        ctx->pc = 0x385434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385430u;
        // 0x385434: 0xae30005c  sw          $s0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385438u;
        goto label_385438;
    }
    ctx->pc = 0x385430u;
    {
        const bool branch_taken_0x385430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385430u;
        // 0x385434: 0xae30005c  sw          $s0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385430) {
            ctx->pc = 0x385450u;
            goto label_385450;
        }
    }
    ctx->pc = 0x385438u;
label_385438:
    // 0x385438: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38543c:
    // 0x38543c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38543cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385440:
    // 0x385440: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385444:
    // 0x385444: 0x24a50560  addiu       $a1, $a1, 0x560
    ctx->pc = 0x385444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1376));
label_385448:
    // 0x385448: 0xc0e3cea  jal         func_38F3A8
label_38544c:
    if (ctx->pc == 0x38544Cu) {
        ctx->pc = 0x38544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385448u;
        // 0x38544c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385450u;
        goto label_385450;
    }
    ctx->pc = 0x385448u;
    SET_GPR_U32(ctx, 31, 0x385450u);
    ctx->pc = 0x38544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385448u;
    // 0x38544c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385448u, 0x385450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385450u;
label_385450:
    // 0x385450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x385450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385454:
    // 0x385454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385458:
    // 0x385458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38545c:
    // 0x38545c: 0x3e00008  jr          $ra
label_385460:
    if (ctx->pc == 0x385460u) {
        ctx->pc = 0x385460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38545Cu;
        // 0x385460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385464u;
        goto label_385464;
    }
    ctx->pc = 0x38545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38545Cu;
        // 0x385460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38545Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385464u;
label_385464:
    // 0x385464: 0x0  nop
    ctx->pc = 0x385464u;
    // NOP
label_385468:
    // 0x385468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38546c:
    // 0x38546c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38546cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385470:
    // 0x385470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385474:
    // 0x385474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x385474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_385478:
    // 0x385478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38547c:
    // 0x38547c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38547cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385480:
    // 0x385480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_385484:
    // 0x385484: 0xc115d5a  jal         func_457568
label_385488:
    if (ctx->pc == 0x385488u) {
        ctx->pc = 0x385488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385484u;
        // 0x385488: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38548Cu;
        goto label_38548c;
    }
    ctx->pc = 0x385484u;
    SET_GPR_U32(ctx, 31, 0x38548Cu);
    ctx->pc = 0x385488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385484u;
    // 0x385488: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385484u, 0x38548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38548Cu;
label_38548c:
    // 0x38548c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38548cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_385490:
    // 0x385490: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
label_385494:
    if (ctx->pc == 0x385494u) {
        ctx->pc = 0x385494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385490u;
        // 0x385494: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385498u;
        goto label_385498;
    }
    ctx->pc = 0x385490u;
    {
        const bool branch_taken_0x385490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x385494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385490u;
        // 0x385494: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385490) {
            ctx->pc = 0x3854BCu;
            goto label_3854bc;
        }
    }
    ctx->pc = 0x385498u;
label_385498:
    // 0x385498: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38549c:
    // 0x38549c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38549cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3854a0:
    // 0x3854a0: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x3854a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
label_3854a4:
    // 0x3854a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3854a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3854a8:
    // 0x3854a8: 0x24a50590  addiu       $a1, $a1, 0x590
    ctx->pc = 0x3854a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
label_3854ac:
    // 0x3854ac: 0xc0e3cea  jal         func_38F3A8
label_3854b0:
    if (ctx->pc == 0x3854B0u) {
        ctx->pc = 0x3854B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854ACu;
        // 0x3854b0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3854B4u;
        goto label_3854b4;
    }
    ctx->pc = 0x3854ACu;
    SET_GPR_U32(ctx, 31, 0x3854B4u);
    ctx->pc = 0x3854B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3854ACu;
    // 0x3854b0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3854ACu, 0x3854B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3854B4u;
label_3854b4:
    // 0x3854b4: 0x10000008  b           . + 4 + (0x8 << 2)
label_3854b8:
    if (ctx->pc == 0x3854B8u) {
        ctx->pc = 0x3854B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854B4u;
        // 0x3854b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3854BCu;
        goto label_3854bc;
    }
    ctx->pc = 0x3854B4u;
    {
        const bool branch_taken_0x3854b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3854B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854B4u;
        // 0x3854b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3854b4) {
            ctx->pc = 0x3854D8u;
            goto label_3854d8;
        }
    }
    ctx->pc = 0x3854BCu;
label_3854bc:
    // 0x3854bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3854bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3854c0:
    // 0x3854c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3854c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3854c4:
    // 0x3854c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3854c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3854c8:
    // 0x3854c8: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x3854c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
label_3854cc:
    // 0x3854cc: 0xc0e3cea  jal         func_38F3A8
label_3854d0:
    if (ctx->pc == 0x3854D0u) {
        ctx->pc = 0x3854D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854CCu;
        // 0x3854d0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3854D4u;
        goto label_3854d4;
    }
    ctx->pc = 0x3854CCu;
    SET_GPR_U32(ctx, 31, 0x3854D4u);
    ctx->pc = 0x3854D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3854CCu;
    // 0x3854d0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3854CCu, 0x3854D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3854D4u;
label_3854d4:
    // 0x3854d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3854d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3854d8:
    // 0x3854d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3854d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3854dc:
    // 0x3854dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3854dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3854e0:
    // 0x3854e0: 0x3e00008  jr          $ra
label_3854e4:
    if (ctx->pc == 0x3854E4u) {
        ctx->pc = 0x3854E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854E0u;
        // 0x3854e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3854E8u;
        goto label_3854e8;
    }
    ctx->pc = 0x3854E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3854E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854E0u;
        // 0x3854e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3854E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3854E8u;
label_3854e8:
    // 0x3854e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3854e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3854ec:
    // 0x3854ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3854ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3854f0:
    // 0x3854f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3854f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3854f4:
    // 0x3854f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3854f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3854f8:
    // 0x3854f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3854f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3854fc:
    // 0x3854fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3854fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_385500:
    // 0x385500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_385504:
    // 0x385504: 0xc115d5a  jal         func_457568
label_385508:
    if (ctx->pc == 0x385508u) {
        ctx->pc = 0x385508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385504u;
        // 0x385508: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38550Cu;
        goto label_38550c;
    }
    ctx->pc = 0x385504u;
    SET_GPR_U32(ctx, 31, 0x38550Cu);
    ctx->pc = 0x385508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385504u;
    // 0x385508: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385504u, 0x38550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38550Cu;
label_38550c:
    // 0x38550c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38550cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_385510:
    // 0x385510: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_385514:
    if (ctx->pc == 0x385514u) {
        ctx->pc = 0x385514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385510u;
        // 0x385514: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385518u;
        goto label_385518;
    }
    ctx->pc = 0x385510u;
    {
        const bool branch_taken_0x385510 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x385514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385510u;
        // 0x385514: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385510) {
            ctx->pc = 0x385538u;
            goto label_385538;
        }
    }
    ctx->pc = 0x385518u;
label_385518:
    // 0x385518: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x385518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_38551c:
    // 0x38551c: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_385520:
    if (ctx->pc == 0x385520u) {
        ctx->pc = 0x385520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38551Cu;
        // 0x385520: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385524u;
        goto label_385524;
    }
    ctx->pc = 0x38551Cu;
    {
        const bool branch_taken_0x38551c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x38551c) {
            ctx->pc = 0x385520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38551Cu;
            // 0x385520: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385558u;
            goto label_385558;
        }
    }
    ctx->pc = 0x385524u;
label_385524:
    // 0x385524: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385528:
    // 0x385528: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385528u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38552c:
    // 0x38552c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38552cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_385530:
    // 0x385530: 0x10000005  b           . + 4 + (0x5 << 2)
label_385534:
    if (ctx->pc == 0x385534u) {
        ctx->pc = 0x385534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385530u;
        // 0x385534: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385538u;
        goto label_385538;
    }
    ctx->pc = 0x385530u;
    {
        const bool branch_taken_0x385530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385530u;
        // 0x385534: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385530) {
            ctx->pc = 0x385548u;
            goto label_385548;
        }
    }
    ctx->pc = 0x385538u;
label_385538:
    // 0x385538: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38553c:
    // 0x38553c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38553cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385540:
    // 0x385540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x385540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_385544:
    // 0x385544: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x385544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_385548:
    // 0x385548: 0xc0e3cea  jal         func_38F3A8
label_38554c:
    if (ctx->pc == 0x38554Cu) {
        ctx->pc = 0x38554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385548u;
        // 0x38554c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385550u;
        goto label_385550;
    }
    ctx->pc = 0x385548u;
    SET_GPR_U32(ctx, 31, 0x385550u);
    ctx->pc = 0x38554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385548u;
    // 0x38554c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385548u, 0x385550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385550u;
label_385550:
    // 0x385550: 0x10000007  b           . + 4 + (0x7 << 2)
label_385554:
    if (ctx->pc == 0x385554u) {
        ctx->pc = 0x385554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385550u;
        // 0x385554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385558u;
        goto label_385558;
    }
    ctx->pc = 0x385550u;
    {
        const bool branch_taken_0x385550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385550u;
        // 0x385554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385550) {
            ctx->pc = 0x385570u;
            goto label_385570;
        }
    }
    ctx->pc = 0x385558u;
label_385558:
    // 0x385558: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385558u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38555c:
    // 0x38555c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38555cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_385560:
    // 0x385560: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x385560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
label_385564:
    // 0x385564: 0xc0e3cea  jal         func_38F3A8
label_385568:
    if (ctx->pc == 0x385568u) {
        ctx->pc = 0x385568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385564u;
        // 0x385568: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38556Cu;
        goto label_38556c;
    }
    ctx->pc = 0x385564u;
    SET_GPR_U32(ctx, 31, 0x38556Cu);
    ctx->pc = 0x385568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385564u;
    // 0x385568: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385564u, 0x38556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38556Cu;
label_38556c:
    // 0x38556c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38556cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385570:
    // 0x385570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385574:
    // 0x385574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385578:
    // 0x385578: 0x3e00008  jr          $ra
label_38557c:
    if (ctx->pc == 0x38557Cu) {
        ctx->pc = 0x38557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385578u;
        // 0x38557c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385580u;
        goto label_385580;
    }
    ctx->pc = 0x385578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385578u;
        // 0x38557c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385580u;
label_385580:
    // 0x385580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_385584:
    // 0x385584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x385584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385588:
    // 0x385588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38558c:
    // 0x38558c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38558cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_385590:
    // 0x385590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385594:
    // 0x385594: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x385594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385598:
    // 0x385598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38559c:
    // 0x38559c: 0xc115d5a  jal         func_457568
label_3855a0:
    if (ctx->pc == 0x3855A0u) {
        ctx->pc = 0x3855A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38559Cu;
        // 0x3855a0: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3855A4u;
        goto label_3855a4;
    }
    ctx->pc = 0x38559Cu;
    SET_GPR_U32(ctx, 31, 0x3855A4u);
    ctx->pc = 0x3855A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38559Cu;
    // 0x3855a0: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38559Cu, 0x3855A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3855A4u;
label_3855a4:
    // 0x3855a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3855a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3855a8:
    // 0x3855a8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_3855ac:
    if (ctx->pc == 0x3855ACu) {
        ctx->pc = 0x3855ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855A8u;
        // 0x3855ac: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3855B0u;
        goto label_3855b0;
    }
    ctx->pc = 0x3855A8u;
    {
        const bool branch_taken_0x3855a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3855ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855A8u;
        // 0x3855ac: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3855a8) {
            ctx->pc = 0x3855D0u;
            goto label_3855d0;
        }
    }
    ctx->pc = 0x3855B0u;
label_3855b0:
    // 0x3855b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3855b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3855b4:
    // 0x3855b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3855b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3855b8:
    // 0x3855b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3855b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3855bc:
    // 0x3855bc: 0x24a505d0  addiu       $a1, $a1, 0x5D0
    ctx->pc = 0x3855bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1488));
label_3855c0:
    // 0x3855c0: 0xc0e3cea  jal         func_38F3A8
label_3855c4:
    if (ctx->pc == 0x3855C4u) {
        ctx->pc = 0x3855C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855C0u;
        // 0x3855c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3855C8u;
        goto label_3855c8;
    }
    ctx->pc = 0x3855C0u;
    SET_GPR_U32(ctx, 31, 0x3855C8u);
    ctx->pc = 0x3855C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3855C0u;
    // 0x3855c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3855C0u, 0x3855C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3855C8u;
label_3855c8:
    // 0x3855c8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3855cc:
    if (ctx->pc == 0x3855CCu) {
        ctx->pc = 0x3855CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855C8u;
        // 0x3855cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3855D0u;
        goto label_3855d0;
    }
    ctx->pc = 0x3855C8u;
    {
        const bool branch_taken_0x3855c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3855CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855C8u;
        // 0x3855cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3855c8) {
            ctx->pc = 0x3855ECu;
            goto label_3855ec;
        }
    }
    ctx->pc = 0x3855D0u;
label_3855d0:
    // 0x3855d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3855d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3855d4:
    // 0x3855d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3855d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3855d8:
    // 0x3855d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3855d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3855dc:
    // 0x3855dc: 0x24a505e0  addiu       $a1, $a1, 0x5E0
    ctx->pc = 0x3855dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1504));
label_3855e0:
    // 0x3855e0: 0xc0e3cea  jal         func_38F3A8
label_3855e4:
    if (ctx->pc == 0x3855E4u) {
        ctx->pc = 0x3855E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855E0u;
        // 0x3855e4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3855E8u;
        goto label_3855e8;
    }
    ctx->pc = 0x3855E0u;
    SET_GPR_U32(ctx, 31, 0x3855E8u);
    ctx->pc = 0x3855E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3855E0u;
    // 0x3855e4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3855E0u, 0x3855E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3855E8u;
label_3855e8:
    // 0x3855e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3855e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3855ec:
    // 0x3855ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3855ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3855f0:
    // 0x3855f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3855f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3855f4:
    // 0x3855f4: 0x3e00008  jr          $ra
label_3855f8:
    if (ctx->pc == 0x3855F8u) {
        ctx->pc = 0x3855F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855F4u;
        // 0x3855f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3855FCu;
        goto label_3855fc;
    }
    ctx->pc = 0x3855F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3855F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855F4u;
        // 0x3855f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3855F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3855FCu;
label_3855fc:
    // 0x3855fc: 0x0  nop
    ctx->pc = 0x3855fcu;
    // NOP
label_385600:
    // 0x385600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x385600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_385604:
    // 0x385604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_385608:
    // 0x385608: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x385608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38560c:
    // 0x38560c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_385610:
    // 0x385610: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x385610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_385614:
    // 0x385614: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x385614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_385618:
    // 0x385618: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x385618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38561c:
    // 0x38561c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38561cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_385620:
    // 0x385620: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x385620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385624:
    // 0x385624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385628:
    // 0x385628: 0xc115d5a  jal         func_457568
label_38562c:
    if (ctx->pc == 0x38562Cu) {
        ctx->pc = 0x38562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385628u;
        // 0x38562c: 0x8e640058  lw          $a0, 0x58($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385630u;
        goto label_385630;
    }
    ctx->pc = 0x385628u;
    SET_GPR_U32(ctx, 31, 0x385630u);
    ctx->pc = 0x38562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385628u;
    // 0x38562c: 0x8e640058  lw          $a0, 0x58($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385628u, 0x385630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385630u;
label_385630:
    // 0x385630: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x385630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_385634:
    // 0x385634: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
label_385638:
    if (ctx->pc == 0x385638u) {
        ctx->pc = 0x385638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385634u;
        // 0x385638: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38563Cu;
        goto label_38563c;
    }
    ctx->pc = 0x385634u;
    {
        const bool branch_taken_0x385634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x385638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385634u;
        // 0x385638: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385634) {
            ctx->pc = 0x3856ECu;
            goto label_3856ec;
        }
    }
    ctx->pc = 0x38563Cu;
label_38563c:
    // 0x38563c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x38563cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_385640:
    // 0x385640: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x385640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_385644:
    // 0x385644: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_385648:
    if (ctx->pc == 0x385648u) {
        ctx->pc = 0x385648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385644u;
        // 0x385648: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38564Cu;
        goto label_38564c;
    }
    ctx->pc = 0x385644u;
    {
        const bool branch_taken_0x385644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385644u;
        // 0x385648: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385644) {
            ctx->pc = 0x3856F0u;
            goto label_3856f0;
        }
    }
    ctx->pc = 0x38564Cu;
label_38564c:
    // 0x38564c: 0xc116efa  jal         func_45BBE8
label_385650:
    if (ctx->pc == 0x385650u) {
        ctx->pc = 0x385650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38564Cu;
        // 0x385650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385654u;
        goto label_385654;
    }
    ctx->pc = 0x38564Cu;
    SET_GPR_U32(ctx, 31, 0x385654u);
    ctx->pc = 0x385650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38564Cu;
    // 0x385650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38564Cu, 0x385654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385654u;
label_385654:
    // 0x385654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x385654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385658:
    // 0x385658: 0x8e640064  lw          $a0, 0x64($s3)
    ctx->pc = 0x385658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_38565c:
    // 0x38565c: 0xc115d5a  jal         func_457568
label_385660:
    if (ctx->pc == 0x385660u) {
        ctx->pc = 0x385660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38565Cu;
        // 0x385660: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385664u;
        goto label_385664;
    }
    ctx->pc = 0x38565Cu;
    SET_GPR_U32(ctx, 31, 0x385664u);
    ctx->pc = 0x385660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38565Cu;
    // 0x385660: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38565Cu, 0x385664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385664u;
label_385664:
    // 0x385664: 0xae700064  sw          $s0, 0x64($s3)
    ctx->pc = 0x385664u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 100), GPR_U32(ctx, 16));
label_385668:
    // 0x385668: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x385668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_38566c:
    // 0x38566c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38566cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_385670:
    // 0x385670: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x385670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_385674:
    // 0x385674: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x385674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_385678:
    // 0x385678: 0x40f809  jalr        $v0
label_38567c:
    if (ctx->pc == 0x38567Cu) {
        ctx->pc = 0x38567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385678u;
        // 0x38567c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385680u;
        goto label_385680;
    }
    ctx->pc = 0x385678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385680u);
        ctx->pc = 0x38567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385678u;
        // 0x38567c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385678u, 0x385680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385680u;
label_385680:
    // 0x385680: 0x8e660064  lw          $a2, 0x64($s3)
    ctx->pc = 0x385680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_385684:
    // 0x385684: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x385684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385688:
    // 0x385688: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x385688u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_38568c:
    // 0x38568c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x38568cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_385690:
    // 0x385690: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x385690u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_385694:
    // 0x385694: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x385694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_385698:
    // 0x385698: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x385698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_38569c:
    // 0x38569c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x38569cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3856a0:
    // 0x3856a0: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3856a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3856a4:
    // 0x3856a4: 0x40f809  jalr        $v0
label_3856a8:
    if (ctx->pc == 0x3856A8u) {
        ctx->pc = 0x3856A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856A4u;
        // 0x3856a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856ACu;
        goto label_3856ac;
    }
    ctx->pc = 0x3856A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3856ACu);
        ctx->pc = 0x3856A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856A4u;
        // 0x3856a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3856A4u, 0x3856ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3856ACu;
label_3856ac:
    // 0x3856ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3856acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3856b0:
    // 0x3856b0: 0xc0e1778  jal         func_385DE0
label_3856b4:
    if (ctx->pc == 0x3856B4u) {
        ctx->pc = 0x3856B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856B0u;
        // 0x3856b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856B8u;
        goto label_3856b8;
    }
    ctx->pc = 0x3856B0u;
    SET_GPR_U32(ctx, 31, 0x3856B8u);
    ctx->pc = 0x3856B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3856B0u;
    // 0x3856b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385DE0u, 0x3856B0u, 0x3856B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3856B8u;
label_3856b8:
    // 0x3856b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3856b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3856bc:
    // 0x3856bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3856bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3856c0:
    // 0x3856c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3856c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3856c4:
    // 0x3856c4: 0x60f809  jalr        $v1
label_3856c8:
    if (ctx->pc == 0x3856C8u) {
        ctx->pc = 0x3856C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856C4u;
        // 0x3856c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856CCu;
        goto label_3856cc;
    }
    ctx->pc = 0x3856C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3856CCu);
        ctx->pc = 0x3856C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856C4u;
        // 0x3856c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3856C4u, 0x3856CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3856CCu;
label_3856cc:
    // 0x3856cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3856ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3856d0:
    // 0x3856d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3856d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3856d4:
    // 0x3856d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3856d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3856d8:
    // 0x3856d8: 0x24a505f0  addiu       $a1, $a1, 0x5F0
    ctx->pc = 0x3856d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
label_3856dc:
    // 0x3856dc: 0xc0e3cea  jal         func_38F3A8
label_3856e0:
    if (ctx->pc == 0x3856E0u) {
        ctx->pc = 0x3856E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856DCu;
        // 0x3856e0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856E4u;
        goto label_3856e4;
    }
    ctx->pc = 0x3856DCu;
    SET_GPR_U32(ctx, 31, 0x3856E4u);
    ctx->pc = 0x3856E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3856DCu;
    // 0x3856e0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3856DCu, 0x3856E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3856E4u;
label_3856e4:
    // 0x3856e4: 0x1000000a  b           . + 4 + (0xA << 2)
label_3856e8:
    if (ctx->pc == 0x3856E8u) {
        ctx->pc = 0x3856E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856E4u;
        // 0x3856e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3856ECu;
        goto label_3856ec;
    }
    ctx->pc = 0x3856E4u;
    {
        const bool branch_taken_0x3856e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3856E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3856E4u;
        // 0x3856e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3856e4) {
            ctx->pc = 0x385710u;
            goto label_385710;
        }
    }
    ctx->pc = 0x3856ECu;
label_3856ec:
    // 0x3856ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3856ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3856f0:
    // 0x3856f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3856f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3856f4:
    // 0x3856f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3856f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3856f8:
    // 0x3856f8: 0xae62003c  sw          $v0, 0x3C($s3)
    ctx->pc = 0x3856f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 2));
label_3856fc:
    // 0x3856fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3856fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_385700:
    // 0x385700: 0x24a50600  addiu       $a1, $a1, 0x600
    ctx->pc = 0x385700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1536));
label_385704:
    // 0x385704: 0xc0e3cea  jal         func_38F3A8
label_385708:
    if (ctx->pc == 0x385708u) {
        ctx->pc = 0x385708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385704u;
        // 0x385708: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38570Cu;
        goto label_38570c;
    }
    ctx->pc = 0x385704u;
    SET_GPR_U32(ctx, 31, 0x38570Cu);
    ctx->pc = 0x385708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385704u;
    // 0x385708: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385704u, 0x38570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38570Cu;
label_38570c:
    // 0x38570c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38570cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_385710:
    // 0x385710: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x385710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_385714:
    // 0x385714: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x385714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385718:
    // 0x385718: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x385718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38571c:
    // 0x38571c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385720:
    // 0x385720: 0x3e00008  jr          $ra
label_385724:
    if (ctx->pc == 0x385724u) {
        ctx->pc = 0x385724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385720u;
        // 0x385724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385728u;
        goto label_385728;
    }
    ctx->pc = 0x385720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385720u;
        // 0x385724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385728u;
label_385728:
    // 0x385728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38572c:
    // 0x38572c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38572cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385730:
    // 0x385730: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385734:
    // 0x385734: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x385734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_385738:
    // 0x385738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38573c:
    // 0x38573c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38573cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385740:
    // 0x385740: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_385744:
    // 0x385744: 0xc115d5a  jal         func_457568
label_385748:
    if (ctx->pc == 0x385748u) {
        ctx->pc = 0x385748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385744u;
        // 0x385748: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38574Cu;
        goto label_38574c;
    }
    ctx->pc = 0x385744u;
    SET_GPR_U32(ctx, 31, 0x38574Cu);
    ctx->pc = 0x385748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385744u;
    // 0x385748: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385744u, 0x38574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38574Cu;
label_38574c:
    // 0x38574c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x38574cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_385750:
    // 0x385750: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
label_385754:
    if (ctx->pc == 0x385754u) {
        ctx->pc = 0x385754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385750u;
        // 0x385754: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385758u;
        goto label_385758;
    }
    ctx->pc = 0x385750u;
    {
        const bool branch_taken_0x385750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x385754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385750u;
        // 0x385754: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385750) {
            ctx->pc = 0x385760u;
            goto label_385760;
        }
    }
    ctx->pc = 0x385758u;
label_385758:
    // 0x385758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x385758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38575c:
    // 0x38575c: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x38575cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_385760:
    // 0x385760: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x385760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_385764:
    // 0x385764: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
label_385768:
    if (ctx->pc == 0x385768u) {
        ctx->pc = 0x385768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385764u;
        // 0x385768: 0x2a020006  slti        $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38576Cu;
        goto label_38576c;
    }
    ctx->pc = 0x385764u;
    {
        const bool branch_taken_0x385764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x385768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385764u;
        // 0x385768: 0x2a020006  slti        $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x385764) {
            ctx->pc = 0x38582Cu;
            goto label_38582c;
        }
    }
    ctx->pc = 0x38576Cu;
label_38576c:
    // 0x38576c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_385770:
    if (ctx->pc == 0x385770u) {
        ctx->pc = 0x385770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38576Cu;
        // 0x385770: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385774u;
        goto label_385774;
    }
    ctx->pc = 0x38576Cu;
    {
        const bool branch_taken_0x38576c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38576Cu;
        // 0x385770: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38576c) {
            ctx->pc = 0x385784u;
            goto label_385784;
        }
    }
    ctx->pc = 0x385774u;
label_385774:
    // 0x385774: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
label_385778:
    if (ctx->pc == 0x385778u) {
        ctx->pc = 0x385778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385774u;
        // 0x385778: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38577Cu;
        goto label_38577c;
    }
    ctx->pc = 0x385774u;
    {
        const bool branch_taken_0x385774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x385778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385774u;
        // 0x385778: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385774) {
            ctx->pc = 0x38581Cu;
            goto label_38581c;
        }
    }
    ctx->pc = 0x38577Cu;
label_38577c:
    // 0x38577c: 0x10000037  b           . + 4 + (0x37 << 2)
label_385780:
    if (ctx->pc == 0x385780u) {
        ctx->pc = 0x385780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38577Cu;
        // 0x385780: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385784u;
        goto label_385784;
    }
    ctx->pc = 0x38577Cu;
    {
        const bool branch_taken_0x38577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38577Cu;
        // 0x385780: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38577c) {
            ctx->pc = 0x38585Cu;
            goto label_38585c;
        }
    }
    ctx->pc = 0x385784u;
label_385784:
    // 0x385784: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x385784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_385788:
    // 0x385788: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_38578c:
    if (ctx->pc == 0x38578Cu) {
        ctx->pc = 0x38578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385788u;
        // 0x38578c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385790u;
        goto label_385790;
    }
    ctx->pc = 0x385788u;
    {
        const bool branch_taken_0x385788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385788u;
        // 0x38578c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385788) {
            ctx->pc = 0x385840u;
            goto label_385840;
        }
    }
    ctx->pc = 0x385790u;
label_385790:
    // 0x385790: 0x16030032  bne         $s0, $v1, . + 4 + (0x32 << 2)
label_385794:
    if (ctx->pc == 0x385794u) {
        ctx->pc = 0x385794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385790u;
        // 0x385794: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385798u;
        goto label_385798;
    }
    ctx->pc = 0x385790u;
    {
        const bool branch_taken_0x385790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x385794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385790u;
        // 0x385794: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385790) {
            ctx->pc = 0x38585Cu;
            goto label_38585c;
        }
    }
    ctx->pc = 0x385798u;
label_385798:
    // 0x385798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x385798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38579c:
    // 0x38579c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3857a0:
    // 0x3857a0: 0xc0e1312  jal         func_384C48
label_3857a4:
    if (ctx->pc == 0x3857A4u) {
        ctx->pc = 0x3857A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857A0u;
        // 0x3857a4: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857A8u;
        goto label_3857a8;
    }
    ctx->pc = 0x3857A0u;
    SET_GPR_U32(ctx, 31, 0x3857A8u);
    ctx->pc = 0x3857A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857A0u;
    // 0x3857a4: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C48u, 0x3857A0u, 0x3857A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857A8u;
label_3857a8:
    // 0x3857a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3857a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3857ac:
    // 0x3857ac: 0xc0e16a0  jal         func_385A80
label_3857b0:
    if (ctx->pc == 0x3857B0u) {
        ctx->pc = 0x3857B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857ACu;
        // 0x3857b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857B4u;
        goto label_3857b4;
    }
    ctx->pc = 0x3857ACu;
    SET_GPR_U32(ctx, 31, 0x3857B4u);
    ctx->pc = 0x3857B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857ACu;
    // 0x3857b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A80u, 0x3857ACu, 0x3857B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857B4u;
label_3857b4:
    // 0x3857b4: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_3857b8:
    if (ctx->pc == 0x3857B8u) {
        ctx->pc = 0x3857B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857B4u;
        // 0x3857b8: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857BCu;
        goto label_3857bc;
    }
    ctx->pc = 0x3857B4u;
    {
        const bool branch_taken_0x3857b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3857B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857B4u;
        // 0x3857b8: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3857b4) {
            ctx->pc = 0x3857ECu;
            goto label_3857ec;
        }
    }
    ctx->pc = 0x3857BCu;
label_3857bc:
    // 0x3857bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3857bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3857c0:
    // 0x3857c0: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x3857c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3857c4:
    // 0x3857c4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3857c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3857c8:
    // 0x3857c8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3857c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3857cc:
    // 0x3857cc: 0x40f809  jalr        $v0
label_3857d0:
    if (ctx->pc == 0x3857D0u) {
        ctx->pc = 0x3857D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857CCu;
        // 0x3857d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857D4u;
        goto label_3857d4;
    }
    ctx->pc = 0x3857CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3857D4u);
        ctx->pc = 0x3857D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857CCu;
        // 0x3857d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3857CCu, 0x3857D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3857D4u;
label_3857d4:
    // 0x3857d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3857d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3857d8:
    // 0x3857d8: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x3857d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3857dc:
    // 0x3857dc: 0xc115d5a  jal         func_457568
label_3857e0:
    if (ctx->pc == 0x3857E0u) {
        ctx->pc = 0x3857E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857DCu;
        // 0x3857e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857E4u;
        goto label_3857e4;
    }
    ctx->pc = 0x3857DCu;
    SET_GPR_U32(ctx, 31, 0x3857E4u);
    ctx->pc = 0x3857E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857DCu;
    // 0x3857e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3857DCu, 0x3857E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857E4u;
label_3857e4:
    // 0x3857e4: 0x10000022  b           . + 4 + (0x22 << 2)
label_3857e8:
    if (ctx->pc == 0x3857E8u) {
        ctx->pc = 0x3857E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857E4u;
        // 0x3857e8: 0xae300048  sw          $s0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857ECu;
        goto label_3857ec;
    }
    ctx->pc = 0x3857E4u;
    {
        const bool branch_taken_0x3857e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3857E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857E4u;
        // 0x3857e8: 0xae300048  sw          $s0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3857e4) {
            ctx->pc = 0x385870u;
            goto label_385870;
        }
    }
    ctx->pc = 0x3857ECu;
label_3857ec:
    // 0x3857ec: 0xc0e16a0  jal         func_385A80
label_3857f0:
    if (ctx->pc == 0x3857F0u) {
        ctx->pc = 0x3857F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857ECu;
        // 0x3857f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857F4u;
        goto label_3857f4;
    }
    ctx->pc = 0x3857ECu;
    SET_GPR_U32(ctx, 31, 0x3857F4u);
    ctx->pc = 0x3857F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857ECu;
    // 0x3857f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A80u, 0x3857ECu, 0x3857F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857F4u;
label_3857f4:
    // 0x3857f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3857f8:
    if (ctx->pc == 0x3857F8u) {
        ctx->pc = 0x3857F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857F4u;
        // 0x3857f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857FCu;
        goto label_3857fc;
    }
    ctx->pc = 0x3857F4u;
    {
        const bool branch_taken_0x3857f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3857F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857F4u;
        // 0x3857f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3857f4) {
            ctx->pc = 0x38580Cu;
            goto label_38580c;
        }
    }
    ctx->pc = 0x3857FCu;
label_3857fc:
    // 0x3857fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3857fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385800:
    // 0x385800: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385800u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385804:
    // 0x385804: 0x10000011  b           . + 4 + (0x11 << 2)
label_385808:
    if (ctx->pc == 0x385808u) {
        ctx->pc = 0x385808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385804u;
        // 0x385808: 0x24a50610  addiu       $a1, $a1, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38580Cu;
        goto label_38580c;
    }
    ctx->pc = 0x385804u;
    {
        const bool branch_taken_0x385804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385804u;
        // 0x385808: 0x24a50610  addiu       $a1, $a1, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385804) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x38580Cu;
label_38580c:
    // 0x38580c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38580cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385810:
    // 0x385810: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385810u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385814:
    // 0x385814: 0x1000000d  b           . + 4 + (0xD << 2)
label_385818:
    if (ctx->pc == 0x385818u) {
        ctx->pc = 0x385818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385814u;
        // 0x385818: 0x24a50590  addiu       $a1, $a1, 0x590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38581Cu;
        goto label_38581c;
    }
    ctx->pc = 0x385814u;
    {
        const bool branch_taken_0x385814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385814u;
        // 0x385818: 0x24a50590  addiu       $a1, $a1, 0x590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385814) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x38581Cu;
label_38581c:
    // 0x38581c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38581cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385820:
    // 0x385820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385824:
    // 0x385824: 0x10000009  b           . + 4 + (0x9 << 2)
label_385828:
    if (ctx->pc == 0x385828u) {
        ctx->pc = 0x385828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385824u;
        // 0x385828: 0x24a50620  addiu       $a1, $a1, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38582Cu;
        goto label_38582c;
    }
    ctx->pc = 0x385824u;
    {
        const bool branch_taken_0x385824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385824u;
        // 0x385828: 0x24a50620  addiu       $a1, $a1, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385824) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x38582Cu;
label_38582c:
    // 0x38582c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38582cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385830:
    // 0x385830: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385830u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385834:
    // 0x385834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385838:
    // 0x385838: 0x10000004  b           . + 4 + (0x4 << 2)
label_38583c:
    if (ctx->pc == 0x38583Cu) {
        ctx->pc = 0x38583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385838u;
        // 0x38583c: 0x24a50580  addiu       $a1, $a1, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385840u;
        goto label_385840;
    }
    ctx->pc = 0x385838u;
    {
        const bool branch_taken_0x385838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385838u;
        // 0x38583c: 0x24a50580  addiu       $a1, $a1, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385838) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x385840u;
label_385840:
    // 0x385840: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385840u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385844:
    // 0x385844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385848:
    // 0x385848: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x385848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
label_38584c:
    // 0x38584c: 0xc0e3cea  jal         func_38F3A8
label_385850:
    if (ctx->pc == 0x385850u) {
        ctx->pc = 0x385850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38584Cu;
        // 0x385850: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385854u;
        goto label_385854;
    }
    ctx->pc = 0x38584Cu;
    SET_GPR_U32(ctx, 31, 0x385854u);
    ctx->pc = 0x385850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38584Cu;
    // 0x385850: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38584Cu, 0x385854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385854u;
label_385854:
    // 0x385854: 0x10000007  b           . + 4 + (0x7 << 2)
label_385858:
    if (ctx->pc == 0x385858u) {
        ctx->pc = 0x385858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385854u;
        // 0x385858: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38585Cu;
        goto label_38585c;
    }
    ctx->pc = 0x385854u;
    {
        const bool branch_taken_0x385854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385854u;
        // 0x385858: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385854) {
            ctx->pc = 0x385874u;
            goto label_385874;
        }
    }
    ctx->pc = 0x38585Cu;
label_38585c:
    // 0x38585c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38585cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385860:
    // 0x385860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385864:
    // 0x385864: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x385864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
label_385868:
    // 0x385868: 0xc0e3cea  jal         func_38F3A8
label_38586c:
    if (ctx->pc == 0x38586Cu) {
        ctx->pc = 0x38586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385868u;
        // 0x38586c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385870u;
        goto label_385870;
    }
    ctx->pc = 0x385868u;
    SET_GPR_U32(ctx, 31, 0x385870u);
    ctx->pc = 0x38586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385868u;
    // 0x38586c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385868u, 0x385870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385870u;
label_385870:
    // 0x385870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x385870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385874:
    // 0x385874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385878:
    // 0x385878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38587c:
    // 0x38587c: 0x3e00008  jr          $ra
label_385880:
    if (ctx->pc == 0x385880u) {
        ctx->pc = 0x385880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38587Cu;
        // 0x385880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385884u;
        goto label_385884;
    }
    ctx->pc = 0x38587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38587Cu;
        // 0x385880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385884u;
label_385884:
    // 0x385884: 0x0  nop
    ctx->pc = 0x385884u;
    // NOP
label_385888:
    // 0x385888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38588c:
    // 0x38588c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38588cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385890:
    // 0x385890: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385894:
    // 0x385894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x385894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385898:
    // 0x385898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38589c:
    // 0x38589c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38589cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3858a0:
    // 0x3858a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3858a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3858a4:
    // 0x3858a4: 0xc115d5a  jal         func_457568
label_3858a8:
    if (ctx->pc == 0x3858A8u) {
        ctx->pc = 0x3858A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858A4u;
        // 0x3858a8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3858ACu;
        goto label_3858ac;
    }
    ctx->pc = 0x3858A4u;
    SET_GPR_U32(ctx, 31, 0x3858ACu);
    ctx->pc = 0x3858A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3858A4u;
    // 0x3858a8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3858A4u, 0x3858ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3858ACu;
label_3858ac:
    // 0x3858ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3858acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3858b0:
    // 0x3858b0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_3858b4:
    if (ctx->pc == 0x3858B4u) {
        ctx->pc = 0x3858B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858B0u;
        // 0x3858b4: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3858B8u;
        goto label_3858b8;
    }
    ctx->pc = 0x3858B0u;
    {
        const bool branch_taken_0x3858b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3858B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858B0u;
        // 0x3858b4: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3858b0) {
            ctx->pc = 0x3858D8u;
            goto label_3858d8;
        }
    }
    ctx->pc = 0x3858B8u;
label_3858b8:
    // 0x3858b8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3858b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3858bc:
    // 0x3858bc: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_3858c0:
    if (ctx->pc == 0x3858C0u) {
        ctx->pc = 0x3858C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858BCu;
        // 0x3858c0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3858C4u;
        goto label_3858c4;
    }
    ctx->pc = 0x3858BCu;
    {
        const bool branch_taken_0x3858bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3858bc) {
            ctx->pc = 0x3858C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3858BCu;
            // 0x3858c0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3858F8u;
            goto label_3858f8;
        }
    }
    ctx->pc = 0x3858C4u;
label_3858c4:
    // 0x3858c4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3858c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3858c8:
    // 0x3858c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3858c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3858cc:
    // 0x3858cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3858ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3858d0:
    // 0x3858d0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3858d4:
    if (ctx->pc == 0x3858D4u) {
        ctx->pc = 0x3858D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858D0u;
        // 0x3858d4: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3858D8u;
        goto label_3858d8;
    }
    ctx->pc = 0x3858D0u;
    {
        const bool branch_taken_0x3858d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3858D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858D0u;
        // 0x3858d4: 0x24a505a0  addiu       $a1, $a1, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3858d0) {
            ctx->pc = 0x3858E8u;
            goto label_3858e8;
        }
    }
    ctx->pc = 0x3858D8u;
label_3858d8:
    // 0x3858d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3858d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3858dc:
    // 0x3858dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3858dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3858e0:
    // 0x3858e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3858e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3858e4:
    // 0x3858e4: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x3858e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_3858e8:
    // 0x3858e8: 0xc0e3cea  jal         func_38F3A8
label_3858ec:
    if (ctx->pc == 0x3858ECu) {
        ctx->pc = 0x3858ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858E8u;
        // 0x3858ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3858F0u;
        goto label_3858f0;
    }
    ctx->pc = 0x3858E8u;
    SET_GPR_U32(ctx, 31, 0x3858F0u);
    ctx->pc = 0x3858ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3858E8u;
    // 0x3858ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3858E8u, 0x3858F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3858F0u;
label_3858f0:
    // 0x3858f0: 0x10000007  b           . + 4 + (0x7 << 2)
label_3858f4:
    if (ctx->pc == 0x3858F4u) {
        ctx->pc = 0x3858F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858F0u;
        // 0x3858f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3858F8u;
        goto label_3858f8;
    }
    ctx->pc = 0x3858F0u;
    {
        const bool branch_taken_0x3858f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3858F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3858F0u;
        // 0x3858f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3858f0) {
            ctx->pc = 0x385910u;
            goto label_385910;
        }
    }
    ctx->pc = 0x3858F8u;
label_3858f8:
    // 0x3858f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3858f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3858fc:
    // 0x3858fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3858fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_385900:
    // 0x385900: 0x24a505c0  addiu       $a1, $a1, 0x5C0
    ctx->pc = 0x385900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1472));
label_385904:
    // 0x385904: 0xc0e3cea  jal         func_38F3A8
label_385908:
    if (ctx->pc == 0x385908u) {
        ctx->pc = 0x385908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385904u;
        // 0x385908: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38590Cu;
        goto label_38590c;
    }
    ctx->pc = 0x385904u;
    SET_GPR_U32(ctx, 31, 0x38590Cu);
    ctx->pc = 0x385908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385904u;
    // 0x385908: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385904u, 0x38590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38590Cu;
label_38590c:
    // 0x38590c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38590cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385910:
    // 0x385910: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385914:
    // 0x385914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385918:
    // 0x385918: 0x3e00008  jr          $ra
label_38591c:
    if (ctx->pc == 0x38591Cu) {
        ctx->pc = 0x38591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385918u;
        // 0x38591c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385920u;
        goto label_fallthrough_0x385918;
    }
    ctx->pc = 0x385918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385918u;
        // 0x38591c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x385918:
    ctx->pc = 0x385920u;
}
