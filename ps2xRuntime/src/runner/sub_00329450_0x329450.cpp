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

// Function: sub_00329450
// Address: 0x329450 - 0x329e00
void sub_00329450_0x329450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329450_0x329450");
#endif

    switch (ctx->pc) {
        case 0x329450u: goto label_329450;
        case 0x329454u: goto label_329454;
        case 0x329458u: goto label_329458;
        case 0x32945cu: goto label_32945c;
        case 0x329460u: goto label_329460;
        case 0x329464u: goto label_329464;
        case 0x329468u: goto label_329468;
        case 0x32946cu: goto label_32946c;
        case 0x329470u: goto label_329470;
        case 0x329474u: goto label_329474;
        case 0x329478u: goto label_329478;
        case 0x32947cu: goto label_32947c;
        case 0x329480u: goto label_329480;
        case 0x329484u: goto label_329484;
        case 0x329488u: goto label_329488;
        case 0x32948cu: goto label_32948c;
        case 0x329490u: goto label_329490;
        case 0x329494u: goto label_329494;
        case 0x329498u: goto label_329498;
        case 0x32949cu: goto label_32949c;
        case 0x3294a0u: goto label_3294a0;
        case 0x3294a4u: goto label_3294a4;
        case 0x3294a8u: goto label_3294a8;
        case 0x3294acu: goto label_3294ac;
        case 0x3294b0u: goto label_3294b0;
        case 0x3294b4u: goto label_3294b4;
        case 0x3294b8u: goto label_3294b8;
        case 0x3294bcu: goto label_3294bc;
        case 0x3294c0u: goto label_3294c0;
        case 0x3294c4u: goto label_3294c4;
        case 0x3294c8u: goto label_3294c8;
        case 0x3294ccu: goto label_3294cc;
        case 0x3294d0u: goto label_3294d0;
        case 0x3294d4u: goto label_3294d4;
        case 0x3294d8u: goto label_3294d8;
        case 0x3294dcu: goto label_3294dc;
        case 0x3294e0u: goto label_3294e0;
        case 0x3294e4u: goto label_3294e4;
        case 0x3294e8u: goto label_3294e8;
        case 0x3294ecu: goto label_3294ec;
        case 0x3294f0u: goto label_3294f0;
        case 0x3294f4u: goto label_3294f4;
        case 0x3294f8u: goto label_3294f8;
        case 0x3294fcu: goto label_3294fc;
        case 0x329500u: goto label_329500;
        case 0x329504u: goto label_329504;
        case 0x329508u: goto label_329508;
        case 0x32950cu: goto label_32950c;
        case 0x329510u: goto label_329510;
        case 0x329514u: goto label_329514;
        case 0x329518u: goto label_329518;
        case 0x32951cu: goto label_32951c;
        case 0x329520u: goto label_329520;
        case 0x329524u: goto label_329524;
        case 0x329528u: goto label_329528;
        case 0x32952cu: goto label_32952c;
        case 0x329530u: goto label_329530;
        case 0x329534u: goto label_329534;
        case 0x329538u: goto label_329538;
        case 0x32953cu: goto label_32953c;
        case 0x329540u: goto label_329540;
        case 0x329544u: goto label_329544;
        case 0x329548u: goto label_329548;
        case 0x32954cu: goto label_32954c;
        case 0x329550u: goto label_329550;
        case 0x329554u: goto label_329554;
        case 0x329558u: goto label_329558;
        case 0x32955cu: goto label_32955c;
        case 0x329560u: goto label_329560;
        case 0x329564u: goto label_329564;
        case 0x329568u: goto label_329568;
        case 0x32956cu: goto label_32956c;
        case 0x329570u: goto label_329570;
        case 0x329574u: goto label_329574;
        case 0x329578u: goto label_329578;
        case 0x32957cu: goto label_32957c;
        case 0x329580u: goto label_329580;
        case 0x329584u: goto label_329584;
        case 0x329588u: goto label_329588;
        case 0x32958cu: goto label_32958c;
        case 0x329590u: goto label_329590;
        case 0x329594u: goto label_329594;
        case 0x329598u: goto label_329598;
        case 0x32959cu: goto label_32959c;
        case 0x3295a0u: goto label_3295a0;
        case 0x3295a4u: goto label_3295a4;
        case 0x3295a8u: goto label_3295a8;
        case 0x3295acu: goto label_3295ac;
        case 0x3295b0u: goto label_3295b0;
        case 0x3295b4u: goto label_3295b4;
        case 0x3295b8u: goto label_3295b8;
        case 0x3295bcu: goto label_3295bc;
        case 0x3295c0u: goto label_3295c0;
        case 0x3295c4u: goto label_3295c4;
        case 0x3295c8u: goto label_3295c8;
        case 0x3295ccu: goto label_3295cc;
        case 0x3295d0u: goto label_3295d0;
        case 0x3295d4u: goto label_3295d4;
        case 0x3295d8u: goto label_3295d8;
        case 0x3295dcu: goto label_3295dc;
        case 0x3295e0u: goto label_3295e0;
        case 0x3295e4u: goto label_3295e4;
        case 0x3295e8u: goto label_3295e8;
        case 0x3295ecu: goto label_3295ec;
        case 0x3295f0u: goto label_3295f0;
        case 0x3295f4u: goto label_3295f4;
        case 0x3295f8u: goto label_3295f8;
        case 0x3295fcu: goto label_3295fc;
        case 0x329600u: goto label_329600;
        case 0x329604u: goto label_329604;
        case 0x329608u: goto label_329608;
        case 0x32960cu: goto label_32960c;
        case 0x329610u: goto label_329610;
        case 0x329614u: goto label_329614;
        case 0x329618u: goto label_329618;
        case 0x32961cu: goto label_32961c;
        case 0x329620u: goto label_329620;
        case 0x329624u: goto label_329624;
        case 0x329628u: goto label_329628;
        case 0x32962cu: goto label_32962c;
        case 0x329630u: goto label_329630;
        case 0x329634u: goto label_329634;
        case 0x329638u: goto label_329638;
        case 0x32963cu: goto label_32963c;
        case 0x329640u: goto label_329640;
        case 0x329644u: goto label_329644;
        case 0x329648u: goto label_329648;
        case 0x32964cu: goto label_32964c;
        case 0x329650u: goto label_329650;
        case 0x329654u: goto label_329654;
        case 0x329658u: goto label_329658;
        case 0x32965cu: goto label_32965c;
        case 0x329660u: goto label_329660;
        case 0x329664u: goto label_329664;
        case 0x329668u: goto label_329668;
        case 0x32966cu: goto label_32966c;
        case 0x329670u: goto label_329670;
        case 0x329674u: goto label_329674;
        case 0x329678u: goto label_329678;
        case 0x32967cu: goto label_32967c;
        case 0x329680u: goto label_329680;
        case 0x329684u: goto label_329684;
        case 0x329688u: goto label_329688;
        case 0x32968cu: goto label_32968c;
        case 0x329690u: goto label_329690;
        case 0x329694u: goto label_329694;
        case 0x329698u: goto label_329698;
        case 0x32969cu: goto label_32969c;
        case 0x3296a0u: goto label_3296a0;
        case 0x3296a4u: goto label_3296a4;
        case 0x3296a8u: goto label_3296a8;
        case 0x3296acu: goto label_3296ac;
        case 0x3296b0u: goto label_3296b0;
        case 0x3296b4u: goto label_3296b4;
        case 0x3296b8u: goto label_3296b8;
        case 0x3296bcu: goto label_3296bc;
        case 0x3296c0u: goto label_3296c0;
        case 0x3296c4u: goto label_3296c4;
        case 0x3296c8u: goto label_3296c8;
        case 0x3296ccu: goto label_3296cc;
        case 0x3296d0u: goto label_3296d0;
        case 0x3296d4u: goto label_3296d4;
        case 0x3296d8u: goto label_3296d8;
        case 0x3296dcu: goto label_3296dc;
        case 0x3296e0u: goto label_3296e0;
        case 0x3296e4u: goto label_3296e4;
        case 0x3296e8u: goto label_3296e8;
        case 0x3296ecu: goto label_3296ec;
        case 0x3296f0u: goto label_3296f0;
        case 0x3296f4u: goto label_3296f4;
        case 0x3296f8u: goto label_3296f8;
        case 0x3296fcu: goto label_3296fc;
        case 0x329700u: goto label_329700;
        case 0x329704u: goto label_329704;
        case 0x329708u: goto label_329708;
        case 0x32970cu: goto label_32970c;
        case 0x329710u: goto label_329710;
        case 0x329714u: goto label_329714;
        case 0x329718u: goto label_329718;
        case 0x32971cu: goto label_32971c;
        case 0x329720u: goto label_329720;
        case 0x329724u: goto label_329724;
        case 0x329728u: goto label_329728;
        case 0x32972cu: goto label_32972c;
        case 0x329730u: goto label_329730;
        case 0x329734u: goto label_329734;
        case 0x329738u: goto label_329738;
        case 0x32973cu: goto label_32973c;
        case 0x329740u: goto label_329740;
        case 0x329744u: goto label_329744;
        case 0x329748u: goto label_329748;
        case 0x32974cu: goto label_32974c;
        case 0x329750u: goto label_329750;
        case 0x329754u: goto label_329754;
        case 0x329758u: goto label_329758;
        case 0x32975cu: goto label_32975c;
        case 0x329760u: goto label_329760;
        case 0x329764u: goto label_329764;
        case 0x329768u: goto label_329768;
        case 0x32976cu: goto label_32976c;
        case 0x329770u: goto label_329770;
        case 0x329774u: goto label_329774;
        case 0x329778u: goto label_329778;
        case 0x32977cu: goto label_32977c;
        case 0x329780u: goto label_329780;
        case 0x329784u: goto label_329784;
        case 0x329788u: goto label_329788;
        case 0x32978cu: goto label_32978c;
        case 0x329790u: goto label_329790;
        case 0x329794u: goto label_329794;
        case 0x329798u: goto label_329798;
        case 0x32979cu: goto label_32979c;
        case 0x3297a0u: goto label_3297a0;
        case 0x3297a4u: goto label_3297a4;
        case 0x3297a8u: goto label_3297a8;
        case 0x3297acu: goto label_3297ac;
        case 0x3297b0u: goto label_3297b0;
        case 0x3297b4u: goto label_3297b4;
        case 0x3297b8u: goto label_3297b8;
        case 0x3297bcu: goto label_3297bc;
        case 0x3297c0u: goto label_3297c0;
        case 0x3297c4u: goto label_3297c4;
        case 0x3297c8u: goto label_3297c8;
        case 0x3297ccu: goto label_3297cc;
        case 0x3297d0u: goto label_3297d0;
        case 0x3297d4u: goto label_3297d4;
        case 0x3297d8u: goto label_3297d8;
        case 0x3297dcu: goto label_3297dc;
        case 0x3297e0u: goto label_3297e0;
        case 0x3297e4u: goto label_3297e4;
        case 0x3297e8u: goto label_3297e8;
        case 0x3297ecu: goto label_3297ec;
        case 0x3297f0u: goto label_3297f0;
        case 0x3297f4u: goto label_3297f4;
        case 0x3297f8u: goto label_3297f8;
        case 0x3297fcu: goto label_3297fc;
        case 0x329800u: goto label_329800;
        case 0x329804u: goto label_329804;
        case 0x329808u: goto label_329808;
        case 0x32980cu: goto label_32980c;
        case 0x329810u: goto label_329810;
        case 0x329814u: goto label_329814;
        case 0x329818u: goto label_329818;
        case 0x32981cu: goto label_32981c;
        case 0x329820u: goto label_329820;
        case 0x329824u: goto label_329824;
        case 0x329828u: goto label_329828;
        case 0x32982cu: goto label_32982c;
        case 0x329830u: goto label_329830;
        case 0x329834u: goto label_329834;
        case 0x329838u: goto label_329838;
        case 0x32983cu: goto label_32983c;
        case 0x329840u: goto label_329840;
        case 0x329844u: goto label_329844;
        case 0x329848u: goto label_329848;
        case 0x32984cu: goto label_32984c;
        case 0x329850u: goto label_329850;
        case 0x329854u: goto label_329854;
        case 0x329858u: goto label_329858;
        case 0x32985cu: goto label_32985c;
        case 0x329860u: goto label_329860;
        case 0x329864u: goto label_329864;
        case 0x329868u: goto label_329868;
        case 0x32986cu: goto label_32986c;
        case 0x329870u: goto label_329870;
        case 0x329874u: goto label_329874;
        case 0x329878u: goto label_329878;
        case 0x32987cu: goto label_32987c;
        case 0x329880u: goto label_329880;
        case 0x329884u: goto label_329884;
        case 0x329888u: goto label_329888;
        case 0x32988cu: goto label_32988c;
        case 0x329890u: goto label_329890;
        case 0x329894u: goto label_329894;
        case 0x329898u: goto label_329898;
        case 0x32989cu: goto label_32989c;
        case 0x3298a0u: goto label_3298a0;
        case 0x3298a4u: goto label_3298a4;
        case 0x3298a8u: goto label_3298a8;
        case 0x3298acu: goto label_3298ac;
        case 0x3298b0u: goto label_3298b0;
        case 0x3298b4u: goto label_3298b4;
        case 0x3298b8u: goto label_3298b8;
        case 0x3298bcu: goto label_3298bc;
        case 0x3298c0u: goto label_3298c0;
        case 0x3298c4u: goto label_3298c4;
        case 0x3298c8u: goto label_3298c8;
        case 0x3298ccu: goto label_3298cc;
        case 0x3298d0u: goto label_3298d0;
        case 0x3298d4u: goto label_3298d4;
        case 0x3298d8u: goto label_3298d8;
        case 0x3298dcu: goto label_3298dc;
        case 0x3298e0u: goto label_3298e0;
        case 0x3298e4u: goto label_3298e4;
        case 0x3298e8u: goto label_3298e8;
        case 0x3298ecu: goto label_3298ec;
        case 0x3298f0u: goto label_3298f0;
        case 0x3298f4u: goto label_3298f4;
        case 0x3298f8u: goto label_3298f8;
        case 0x3298fcu: goto label_3298fc;
        case 0x329900u: goto label_329900;
        case 0x329904u: goto label_329904;
        case 0x329908u: goto label_329908;
        case 0x32990cu: goto label_32990c;
        case 0x329910u: goto label_329910;
        case 0x329914u: goto label_329914;
        case 0x329918u: goto label_329918;
        case 0x32991cu: goto label_32991c;
        case 0x329920u: goto label_329920;
        case 0x329924u: goto label_329924;
        case 0x329928u: goto label_329928;
        case 0x32992cu: goto label_32992c;
        case 0x329930u: goto label_329930;
        case 0x329934u: goto label_329934;
        case 0x329938u: goto label_329938;
        case 0x32993cu: goto label_32993c;
        case 0x329940u: goto label_329940;
        case 0x329944u: goto label_329944;
        case 0x329948u: goto label_329948;
        case 0x32994cu: goto label_32994c;
        case 0x329950u: goto label_329950;
        case 0x329954u: goto label_329954;
        case 0x329958u: goto label_329958;
        case 0x32995cu: goto label_32995c;
        case 0x329960u: goto label_329960;
        case 0x329964u: goto label_329964;
        case 0x329968u: goto label_329968;
        case 0x32996cu: goto label_32996c;
        case 0x329970u: goto label_329970;
        case 0x329974u: goto label_329974;
        case 0x329978u: goto label_329978;
        case 0x32997cu: goto label_32997c;
        case 0x329980u: goto label_329980;
        case 0x329984u: goto label_329984;
        case 0x329988u: goto label_329988;
        case 0x32998cu: goto label_32998c;
        case 0x329990u: goto label_329990;
        case 0x329994u: goto label_329994;
        case 0x329998u: goto label_329998;
        case 0x32999cu: goto label_32999c;
        case 0x3299a0u: goto label_3299a0;
        case 0x3299a4u: goto label_3299a4;
        case 0x3299a8u: goto label_3299a8;
        case 0x3299acu: goto label_3299ac;
        case 0x3299b0u: goto label_3299b0;
        case 0x3299b4u: goto label_3299b4;
        case 0x3299b8u: goto label_3299b8;
        case 0x3299bcu: goto label_3299bc;
        case 0x3299c0u: goto label_3299c0;
        case 0x3299c4u: goto label_3299c4;
        case 0x3299c8u: goto label_3299c8;
        case 0x3299ccu: goto label_3299cc;
        case 0x3299d0u: goto label_3299d0;
        case 0x3299d4u: goto label_3299d4;
        case 0x3299d8u: goto label_3299d8;
        case 0x3299dcu: goto label_3299dc;
        case 0x3299e0u: goto label_3299e0;
        case 0x3299e4u: goto label_3299e4;
        case 0x3299e8u: goto label_3299e8;
        case 0x3299ecu: goto label_3299ec;
        case 0x3299f0u: goto label_3299f0;
        case 0x3299f4u: goto label_3299f4;
        case 0x3299f8u: goto label_3299f8;
        case 0x3299fcu: goto label_3299fc;
        case 0x329a00u: goto label_329a00;
        case 0x329a04u: goto label_329a04;
        case 0x329a08u: goto label_329a08;
        case 0x329a0cu: goto label_329a0c;
        case 0x329a10u: goto label_329a10;
        case 0x329a14u: goto label_329a14;
        case 0x329a18u: goto label_329a18;
        case 0x329a1cu: goto label_329a1c;
        case 0x329a20u: goto label_329a20;
        case 0x329a24u: goto label_329a24;
        case 0x329a28u: goto label_329a28;
        case 0x329a2cu: goto label_329a2c;
        case 0x329a30u: goto label_329a30;
        case 0x329a34u: goto label_329a34;
        case 0x329a38u: goto label_329a38;
        case 0x329a3cu: goto label_329a3c;
        case 0x329a40u: goto label_329a40;
        case 0x329a44u: goto label_329a44;
        case 0x329a48u: goto label_329a48;
        case 0x329a4cu: goto label_329a4c;
        case 0x329a50u: goto label_329a50;
        case 0x329a54u: goto label_329a54;
        case 0x329a58u: goto label_329a58;
        case 0x329a5cu: goto label_329a5c;
        case 0x329a60u: goto label_329a60;
        case 0x329a64u: goto label_329a64;
        case 0x329a68u: goto label_329a68;
        case 0x329a6cu: goto label_329a6c;
        case 0x329a70u: goto label_329a70;
        case 0x329a74u: goto label_329a74;
        case 0x329a78u: goto label_329a78;
        case 0x329a7cu: goto label_329a7c;
        case 0x329a80u: goto label_329a80;
        case 0x329a84u: goto label_329a84;
        case 0x329a88u: goto label_329a88;
        case 0x329a8cu: goto label_329a8c;
        case 0x329a90u: goto label_329a90;
        case 0x329a94u: goto label_329a94;
        case 0x329a98u: goto label_329a98;
        case 0x329a9cu: goto label_329a9c;
        case 0x329aa0u: goto label_329aa0;
        case 0x329aa4u: goto label_329aa4;
        case 0x329aa8u: goto label_329aa8;
        case 0x329aacu: goto label_329aac;
        case 0x329ab0u: goto label_329ab0;
        case 0x329ab4u: goto label_329ab4;
        case 0x329ab8u: goto label_329ab8;
        case 0x329abcu: goto label_329abc;
        case 0x329ac0u: goto label_329ac0;
        case 0x329ac4u: goto label_329ac4;
        case 0x329ac8u: goto label_329ac8;
        case 0x329accu: goto label_329acc;
        case 0x329ad0u: goto label_329ad0;
        case 0x329ad4u: goto label_329ad4;
        case 0x329ad8u: goto label_329ad8;
        case 0x329adcu: goto label_329adc;
        case 0x329ae0u: goto label_329ae0;
        case 0x329ae4u: goto label_329ae4;
        case 0x329ae8u: goto label_329ae8;
        case 0x329aecu: goto label_329aec;
        case 0x329af0u: goto label_329af0;
        case 0x329af4u: goto label_329af4;
        case 0x329af8u: goto label_329af8;
        case 0x329afcu: goto label_329afc;
        case 0x329b00u: goto label_329b00;
        case 0x329b04u: goto label_329b04;
        case 0x329b08u: goto label_329b08;
        case 0x329b0cu: goto label_329b0c;
        case 0x329b10u: goto label_329b10;
        case 0x329b14u: goto label_329b14;
        case 0x329b18u: goto label_329b18;
        case 0x329b1cu: goto label_329b1c;
        case 0x329b20u: goto label_329b20;
        case 0x329b24u: goto label_329b24;
        case 0x329b28u: goto label_329b28;
        case 0x329b2cu: goto label_329b2c;
        case 0x329b30u: goto label_329b30;
        case 0x329b34u: goto label_329b34;
        case 0x329b38u: goto label_329b38;
        case 0x329b3cu: goto label_329b3c;
        case 0x329b40u: goto label_329b40;
        case 0x329b44u: goto label_329b44;
        case 0x329b48u: goto label_329b48;
        case 0x329b4cu: goto label_329b4c;
        case 0x329b50u: goto label_329b50;
        case 0x329b54u: goto label_329b54;
        case 0x329b58u: goto label_329b58;
        case 0x329b5cu: goto label_329b5c;
        case 0x329b60u: goto label_329b60;
        case 0x329b64u: goto label_329b64;
        case 0x329b68u: goto label_329b68;
        case 0x329b6cu: goto label_329b6c;
        case 0x329b70u: goto label_329b70;
        case 0x329b74u: goto label_329b74;
        case 0x329b78u: goto label_329b78;
        case 0x329b7cu: goto label_329b7c;
        case 0x329b80u: goto label_329b80;
        case 0x329b84u: goto label_329b84;
        case 0x329b88u: goto label_329b88;
        case 0x329b8cu: goto label_329b8c;
        case 0x329b90u: goto label_329b90;
        case 0x329b94u: goto label_329b94;
        case 0x329b98u: goto label_329b98;
        case 0x329b9cu: goto label_329b9c;
        case 0x329ba0u: goto label_329ba0;
        case 0x329ba4u: goto label_329ba4;
        case 0x329ba8u: goto label_329ba8;
        case 0x329bacu: goto label_329bac;
        case 0x329bb0u: goto label_329bb0;
        case 0x329bb4u: goto label_329bb4;
        case 0x329bb8u: goto label_329bb8;
        case 0x329bbcu: goto label_329bbc;
        case 0x329bc0u: goto label_329bc0;
        case 0x329bc4u: goto label_329bc4;
        case 0x329bc8u: goto label_329bc8;
        case 0x329bccu: goto label_329bcc;
        case 0x329bd0u: goto label_329bd0;
        case 0x329bd4u: goto label_329bd4;
        case 0x329bd8u: goto label_329bd8;
        case 0x329bdcu: goto label_329bdc;
        case 0x329be0u: goto label_329be0;
        case 0x329be4u: goto label_329be4;
        case 0x329be8u: goto label_329be8;
        case 0x329becu: goto label_329bec;
        case 0x329bf0u: goto label_329bf0;
        case 0x329bf4u: goto label_329bf4;
        case 0x329bf8u: goto label_329bf8;
        case 0x329bfcu: goto label_329bfc;
        case 0x329c00u: goto label_329c00;
        case 0x329c04u: goto label_329c04;
        case 0x329c08u: goto label_329c08;
        case 0x329c0cu: goto label_329c0c;
        case 0x329c10u: goto label_329c10;
        case 0x329c14u: goto label_329c14;
        case 0x329c18u: goto label_329c18;
        case 0x329c1cu: goto label_329c1c;
        case 0x329c20u: goto label_329c20;
        case 0x329c24u: goto label_329c24;
        case 0x329c28u: goto label_329c28;
        case 0x329c2cu: goto label_329c2c;
        case 0x329c30u: goto label_329c30;
        case 0x329c34u: goto label_329c34;
        case 0x329c38u: goto label_329c38;
        case 0x329c3cu: goto label_329c3c;
        case 0x329c40u: goto label_329c40;
        case 0x329c44u: goto label_329c44;
        case 0x329c48u: goto label_329c48;
        case 0x329c4cu: goto label_329c4c;
        case 0x329c50u: goto label_329c50;
        case 0x329c54u: goto label_329c54;
        case 0x329c58u: goto label_329c58;
        case 0x329c5cu: goto label_329c5c;
        case 0x329c60u: goto label_329c60;
        case 0x329c64u: goto label_329c64;
        case 0x329c68u: goto label_329c68;
        case 0x329c6cu: goto label_329c6c;
        case 0x329c70u: goto label_329c70;
        case 0x329c74u: goto label_329c74;
        case 0x329c78u: goto label_329c78;
        case 0x329c7cu: goto label_329c7c;
        case 0x329c80u: goto label_329c80;
        case 0x329c84u: goto label_329c84;
        case 0x329c88u: goto label_329c88;
        case 0x329c8cu: goto label_329c8c;
        case 0x329c90u: goto label_329c90;
        case 0x329c94u: goto label_329c94;
        case 0x329c98u: goto label_329c98;
        case 0x329c9cu: goto label_329c9c;
        case 0x329ca0u: goto label_329ca0;
        case 0x329ca4u: goto label_329ca4;
        case 0x329ca8u: goto label_329ca8;
        case 0x329cacu: goto label_329cac;
        case 0x329cb0u: goto label_329cb0;
        case 0x329cb4u: goto label_329cb4;
        case 0x329cb8u: goto label_329cb8;
        case 0x329cbcu: goto label_329cbc;
        case 0x329cc0u: goto label_329cc0;
        case 0x329cc4u: goto label_329cc4;
        case 0x329cc8u: goto label_329cc8;
        case 0x329cccu: goto label_329ccc;
        case 0x329cd0u: goto label_329cd0;
        case 0x329cd4u: goto label_329cd4;
        case 0x329cd8u: goto label_329cd8;
        case 0x329cdcu: goto label_329cdc;
        case 0x329ce0u: goto label_329ce0;
        case 0x329ce4u: goto label_329ce4;
        case 0x329ce8u: goto label_329ce8;
        case 0x329cecu: goto label_329cec;
        case 0x329cf0u: goto label_329cf0;
        case 0x329cf4u: goto label_329cf4;
        case 0x329cf8u: goto label_329cf8;
        case 0x329cfcu: goto label_329cfc;
        case 0x329d00u: goto label_329d00;
        case 0x329d04u: goto label_329d04;
        case 0x329d08u: goto label_329d08;
        case 0x329d0cu: goto label_329d0c;
        case 0x329d10u: goto label_329d10;
        case 0x329d14u: goto label_329d14;
        case 0x329d18u: goto label_329d18;
        case 0x329d1cu: goto label_329d1c;
        case 0x329d20u: goto label_329d20;
        case 0x329d24u: goto label_329d24;
        case 0x329d28u: goto label_329d28;
        case 0x329d2cu: goto label_329d2c;
        case 0x329d30u: goto label_329d30;
        case 0x329d34u: goto label_329d34;
        case 0x329d38u: goto label_329d38;
        case 0x329d3cu: goto label_329d3c;
        case 0x329d40u: goto label_329d40;
        case 0x329d44u: goto label_329d44;
        case 0x329d48u: goto label_329d48;
        case 0x329d4cu: goto label_329d4c;
        case 0x329d50u: goto label_329d50;
        case 0x329d54u: goto label_329d54;
        case 0x329d58u: goto label_329d58;
        case 0x329d5cu: goto label_329d5c;
        case 0x329d60u: goto label_329d60;
        case 0x329d64u: goto label_329d64;
        case 0x329d68u: goto label_329d68;
        case 0x329d6cu: goto label_329d6c;
        case 0x329d70u: goto label_329d70;
        case 0x329d74u: goto label_329d74;
        case 0x329d78u: goto label_329d78;
        case 0x329d7cu: goto label_329d7c;
        case 0x329d80u: goto label_329d80;
        case 0x329d84u: goto label_329d84;
        case 0x329d88u: goto label_329d88;
        case 0x329d8cu: goto label_329d8c;
        case 0x329d90u: goto label_329d90;
        case 0x329d94u: goto label_329d94;
        case 0x329d98u: goto label_329d98;
        case 0x329d9cu: goto label_329d9c;
        case 0x329da0u: goto label_329da0;
        case 0x329da4u: goto label_329da4;
        case 0x329da8u: goto label_329da8;
        case 0x329dacu: goto label_329dac;
        case 0x329db0u: goto label_329db0;
        case 0x329db4u: goto label_329db4;
        case 0x329db8u: goto label_329db8;
        case 0x329dbcu: goto label_329dbc;
        case 0x329dc0u: goto label_329dc0;
        case 0x329dc4u: goto label_329dc4;
        case 0x329dc8u: goto label_329dc8;
        case 0x329dccu: goto label_329dcc;
        case 0x329dd0u: goto label_329dd0;
        case 0x329dd4u: goto label_329dd4;
        case 0x329dd8u: goto label_329dd8;
        case 0x329ddcu: goto label_329ddc;
        case 0x329de0u: goto label_329de0;
        case 0x329de4u: goto label_329de4;
        case 0x329de8u: goto label_329de8;
        case 0x329decu: goto label_329dec;
        case 0x329df0u: goto label_329df0;
        case 0x329df4u: goto label_329df4;
        case 0x329df8u: goto label_329df8;
        case 0x329dfcu: goto label_329dfc;
        default: break;
    }

    ctx->pc = 0x329450u;

label_329450:
    // 0x329450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x329450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_329454:
    // 0x329454: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x329454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_329458:
    // 0x329458: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x329458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_32945c:
    // 0x32945c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32945cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329460:
    // 0x329460: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x329460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_329464:
    // 0x329464: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x329464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_329468:
    // 0x329468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32946c:
    // 0x32946c: 0x96020028  lhu         $v0, 0x28($s0)
    ctx->pc = 0x32946cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_329470:
    // 0x329470: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_329474:
    if (ctx->pc == 0x329474u) {
        ctx->pc = 0x329474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329470u;
        // 0x329474: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329478u;
        goto label_329478;
    }
    ctx->pc = 0x329470u;
    {
        const bool branch_taken_0x329470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x329474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329470u;
        // 0x329474: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329470) {
            ctx->pc = 0x3294D8u;
            goto label_3294d8;
        }
    }
    ctx->pc = 0x329478u;
label_329478:
    // 0x329478: 0xc0b614a  jal         func_2D8528
label_32947c:
    if (ctx->pc == 0x32947Cu) {
        ctx->pc = 0x32947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329478u;
        // 0x32947c: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329480u;
        goto label_329480;
    }
    ctx->pc = 0x329478u;
    SET_GPR_U32(ctx, 31, 0x329480u);
    ctx->pc = 0x32947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329478u;
    // 0x32947c: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329478u, 0x329480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329480u;
label_329480:
    // 0x329480: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x329480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329484:
    // 0x329484: 0x8e120024  lw          $s2, 0x24($s0)
    ctx->pc = 0x329484u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_329488:
    // 0x329488: 0x96100028  lhu         $s0, 0x28($s0)
    ctx->pc = 0x329488u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_32948c:
    // 0x32948c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32948cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329490:
    // 0x329490: 0xc0ca318  jal         func_328C60
label_329494:
    if (ctx->pc == 0x329494u) {
        ctx->pc = 0x329494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329490u;
        // 0x329494: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329498u;
        goto label_329498;
    }
    ctx->pc = 0x329490u;
    SET_GPR_U32(ctx, 31, 0x329498u);
    ctx->pc = 0x329494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329490u;
    // 0x329494: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329490u, 0x329498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329498u;
label_329498:
    // 0x329498: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329498u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32949c:
    // 0x32949c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32949cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3294a0:
    // 0x3294a0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3294a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3294a4:
    // 0x3294a4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3294a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3294a8:
    // 0x3294a8: 0xc0c447a  jal         func_3111E8
label_3294ac:
    if (ctx->pc == 0x3294ACu) {
        ctx->pc = 0x3294ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294A8u;
        // 0x3294ac: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3294B0u;
        goto label_3294b0;
    }
    ctx->pc = 0x3294A8u;
    SET_GPR_U32(ctx, 31, 0x3294B0u);
    ctx->pc = 0x3294ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3294A8u;
    // 0x3294ac: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3294A8u, 0x3294B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3294B0u;
label_3294b0:
    // 0x3294b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3294b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3294b4:
    // 0x3294b4: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x3294b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_3294b8:
    // 0x3294b8: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x3294b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_3294bc:
    // 0x3294bc: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
label_3294c0:
    if (ctx->pc == 0x3294C0u) {
        ctx->pc = 0x3294C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294BCu;
        // 0x3294c0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3294C4u;
        goto label_3294c4;
    }
    ctx->pc = 0x3294BCu;
    {
        const bool branch_taken_0x3294bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3294C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294BCu;
        // 0x3294c0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3294bc) {
            ctx->pc = 0x329538u;
            goto label_329538;
        }
    }
    ctx->pc = 0x3294C4u;
label_3294c4:
    // 0x3294c4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3294c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3294c8:
    // 0x3294c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3294c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3294cc:
    // 0x3294cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3294ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3294d0:
    // 0x3294d0: 0x10000017  b           . + 4 + (0x17 << 2)
label_3294d4:
    if (ctx->pc == 0x3294D4u) {
        ctx->pc = 0x3294D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294D0u;
        // 0x3294d4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3294D8u;
        goto label_3294d8;
    }
    ctx->pc = 0x3294D0u;
    {
        const bool branch_taken_0x3294d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3294D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294D0u;
        // 0x3294d4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3294d0) {
            ctx->pc = 0x329530u;
            goto label_329530;
        }
    }
    ctx->pc = 0x3294D8u;
label_3294d8:
    // 0x3294d8: 0xc0b614a  jal         func_2D8528
label_3294dc:
    if (ctx->pc == 0x3294DCu) {
        ctx->pc = 0x3294DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294D8u;
        // 0x3294dc: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3294E0u;
        goto label_3294e0;
    }
    ctx->pc = 0x3294D8u;
    SET_GPR_U32(ctx, 31, 0x3294E0u);
    ctx->pc = 0x3294DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3294D8u;
    // 0x3294dc: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3294D8u, 0x3294E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3294E0u;
label_3294e0:
    // 0x3294e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3294e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3294e4:
    // 0x3294e4: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x3294e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3294e8:
    // 0x3294e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3294e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3294ec:
    // 0x3294ec: 0xc0ca318  jal         func_328C60
label_3294f0:
    if (ctx->pc == 0x3294F0u) {
        ctx->pc = 0x3294F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294ECu;
        // 0x3294f0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3294F4u;
        goto label_3294f4;
    }
    ctx->pc = 0x3294ECu;
    SET_GPR_U32(ctx, 31, 0x3294F4u);
    ctx->pc = 0x3294F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3294ECu;
    // 0x3294f0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3294ECu, 0x3294F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3294F4u;
label_3294f4:
    // 0x3294f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3294f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3294f8:
    // 0x3294f8: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3294f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3294fc:
    // 0x3294fc: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3294fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_329500:
    // 0x329500: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x329500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_329504:
    // 0x329504: 0xc0c447a  jal         func_3111E8
label_329508:
    if (ctx->pc == 0x329508u) {
        ctx->pc = 0x329508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329504u;
        // 0x329508: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32950Cu;
        goto label_32950c;
    }
    ctx->pc = 0x329504u;
    SET_GPR_U32(ctx, 31, 0x32950Cu);
    ctx->pc = 0x329508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329504u;
    // 0x329508: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329504u, 0x32950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32950Cu;
label_32950c:
    // 0x32950c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32950cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329510:
    // 0x329510: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x329510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_329514:
    // 0x329514: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329518:
    // 0x329518: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_32951c:
    if (ctx->pc == 0x32951Cu) {
        ctx->pc = 0x32951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329518u;
        // 0x32951c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329520u;
        goto label_329520;
    }
    ctx->pc = 0x329518u;
    {
        const bool branch_taken_0x329518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329518u;
        // 0x32951c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329518) {
            ctx->pc = 0x329538u;
            goto label_329538;
        }
    }
    ctx->pc = 0x329520u;
label_329520:
    // 0x329520: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x329520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_329524:
    // 0x329524: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329528:
    // 0x329528: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32952c:
    // 0x32952c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x32952cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_329530:
    // 0x329530: 0x60f809  jalr        $v1
label_329534:
    if (ctx->pc == 0x329534u) {
        ctx->pc = 0x329538u;
        goto label_329538;
    }
    ctx->pc = 0x329530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329538u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329530u, 0x329538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329538u;
label_329538:
    // 0x329538: 0xae712c90  sw          $s1, 0x2C90($s3)
    ctx->pc = 0x329538u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 11408), GPR_U32(ctx, 17));
label_32953c:
    // 0x32953c: 0x8e652c90  lw          $a1, 0x2C90($s3)
    ctx->pc = 0x32953cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11408)));
label_329540:
    // 0x329540: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329544:
    // 0x329544: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329548:
    // 0x329548: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32954c:
    // 0x32954c: 0x60f809  jalr        $v1
label_329550:
    if (ctx->pc == 0x329550u) {
        ctx->pc = 0x329550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32954Cu;
        // 0x329550: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329554u;
        goto label_329554;
    }
    ctx->pc = 0x32954Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329554u);
        ctx->pc = 0x329550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32954Cu;
        // 0x329550: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32954Cu, 0x329554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329554u;
label_329554:
    // 0x329554: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x329554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_329558:
    // 0x329558: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x329558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32955c:
    // 0x32955c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32955cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329560:
    // 0x329560: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x329560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329564:
    // 0x329564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329568:
    // 0x329568: 0x3e00008  jr          $ra
label_32956c:
    if (ctx->pc == 0x32956Cu) {
        ctx->pc = 0x32956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329568u;
        // 0x32956c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329570u;
        goto label_329570;
    }
    ctx->pc = 0x329568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329568u;
        // 0x32956c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329570u;
label_329570:
    // 0x329570: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x329570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_329574:
    // 0x329574: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329578:
    // 0x329578: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x329578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_32957c:
    // 0x32957c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x32957cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_329580:
    // 0x329580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329584:
    // 0x329584: 0x8c622c90  lw          $v0, 0x2C90($v1)
    ctx->pc = 0x329584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11408)));
label_329588:
    // 0x329588: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x329588u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_32958c:
    // 0x32958c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_329590:
    // 0x329590: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x329590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_329594:
    // 0x329594: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
label_329598:
    if (ctx->pc == 0x329598u) {
        ctx->pc = 0x329598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329594u;
        // 0x329598: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32959Cu;
        goto label_32959c;
    }
    ctx->pc = 0x329594u;
    {
        const bool branch_taken_0x329594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x329598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329594u;
        // 0x329598: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329594) {
            ctx->pc = 0x329684u;
            goto label_329684;
        }
    }
    ctx->pc = 0x32959Cu;
label_32959c:
    // 0x32959c: 0x96020028  lhu         $v0, 0x28($s0)
    ctx->pc = 0x32959cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_3295a0:
    // 0x3295a0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3295a4:
    if (ctx->pc == 0x3295A4u) {
        ctx->pc = 0x3295A8u;
        goto label_3295a8;
    }
    ctx->pc = 0x3295A0u;
    {
        const bool branch_taken_0x3295a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3295a0) {
            ctx->pc = 0x329608u;
            goto label_329608;
        }
    }
    ctx->pc = 0x3295A8u;
label_3295a8:
    // 0x3295a8: 0xc0b614a  jal         func_2D8528
label_3295ac:
    if (ctx->pc == 0x3295ACu) {
        ctx->pc = 0x3295ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295A8u;
        // 0x3295ac: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295B0u;
        goto label_3295b0;
    }
    ctx->pc = 0x3295A8u;
    SET_GPR_U32(ctx, 31, 0x3295B0u);
    ctx->pc = 0x3295ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295A8u;
    // 0x3295ac: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3295A8u, 0x3295B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295B0u;
label_3295b0:
    // 0x3295b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3295b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3295b4:
    // 0x3295b4: 0x8e120024  lw          $s2, 0x24($s0)
    ctx->pc = 0x3295b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3295b8:
    // 0x3295b8: 0x96100028  lhu         $s0, 0x28($s0)
    ctx->pc = 0x3295b8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_3295bc:
    // 0x3295bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3295bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3295c0:
    // 0x3295c0: 0xc0ca318  jal         func_328C60
label_3295c4:
    if (ctx->pc == 0x3295C4u) {
        ctx->pc = 0x3295C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295C0u;
        // 0x3295c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295C8u;
        goto label_3295c8;
    }
    ctx->pc = 0x3295C0u;
    SET_GPR_U32(ctx, 31, 0x3295C8u);
    ctx->pc = 0x3295C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295C0u;
    // 0x3295c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3295C0u, 0x3295C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295C8u;
label_3295c8:
    // 0x3295c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3295c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3295cc:
    // 0x3295cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3295ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3295d0:
    // 0x3295d0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3295d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3295d4:
    // 0x3295d4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3295d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3295d8:
    // 0x3295d8: 0xc0c447a  jal         func_3111E8
label_3295dc:
    if (ctx->pc == 0x3295DCu) {
        ctx->pc = 0x3295DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295D8u;
        // 0x3295dc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295E0u;
        goto label_3295e0;
    }
    ctx->pc = 0x3295D8u;
    SET_GPR_U32(ctx, 31, 0x3295E0u);
    ctx->pc = 0x3295DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3295D8u;
    // 0x3295dc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3295D8u, 0x3295E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3295E0u;
label_3295e0:
    // 0x3295e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3295e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3295e4:
    // 0x3295e4: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x3295e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_3295e8:
    // 0x3295e8: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x3295e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_3295ec:
    // 0x3295ec: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
label_3295f0:
    if (ctx->pc == 0x3295F0u) {
        ctx->pc = 0x3295F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295ECu;
        // 0x3295f0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3295F4u;
        goto label_3295f4;
    }
    ctx->pc = 0x3295ECu;
    {
        const bool branch_taken_0x3295ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3295F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295ECu;
        // 0x3295f0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3295ec) {
            ctx->pc = 0x329668u;
            goto label_329668;
        }
    }
    ctx->pc = 0x3295F4u;
label_3295f4:
    // 0x3295f4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3295f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3295f8:
    // 0x3295f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3295f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3295fc:
    // 0x3295fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3295fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329600:
    // 0x329600: 0x10000017  b           . + 4 + (0x17 << 2)
label_329604:
    if (ctx->pc == 0x329604u) {
        ctx->pc = 0x329604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329600u;
        // 0x329604: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329608u;
        goto label_329608;
    }
    ctx->pc = 0x329600u;
    {
        const bool branch_taken_0x329600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329600u;
        // 0x329604: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329600) {
            ctx->pc = 0x329660u;
            goto label_329660;
        }
    }
    ctx->pc = 0x329608u;
label_329608:
    // 0x329608: 0xc0b614a  jal         func_2D8528
label_32960c:
    if (ctx->pc == 0x32960Cu) {
        ctx->pc = 0x32960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329608u;
        // 0x32960c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329610u;
        goto label_329610;
    }
    ctx->pc = 0x329608u;
    SET_GPR_U32(ctx, 31, 0x329610u);
    ctx->pc = 0x32960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329608u;
    // 0x32960c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329608u, 0x329610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329610u;
label_329610:
    // 0x329610: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x329610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329614:
    // 0x329614: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x329614u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_329618:
    // 0x329618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32961c:
    // 0x32961c: 0xc0ca318  jal         func_328C60
label_329620:
    if (ctx->pc == 0x329620u) {
        ctx->pc = 0x329620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32961Cu;
        // 0x329620: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329624u;
        goto label_329624;
    }
    ctx->pc = 0x32961Cu;
    SET_GPR_U32(ctx, 31, 0x329624u);
    ctx->pc = 0x329620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32961Cu;
    // 0x329620: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x32961Cu, 0x329624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329624u;
label_329624:
    // 0x329624: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329628:
    // 0x329628: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x329628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_32962c:
    // 0x32962c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x32962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_329630:
    // 0x329630: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x329630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_329634:
    // 0x329634: 0xc0c447a  jal         func_3111E8
label_329638:
    if (ctx->pc == 0x329638u) {
        ctx->pc = 0x329638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329634u;
        // 0x329638: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32963Cu;
        goto label_32963c;
    }
    ctx->pc = 0x329634u;
    SET_GPR_U32(ctx, 31, 0x32963Cu);
    ctx->pc = 0x329638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329634u;
    // 0x329638: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329634u, 0x32963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32963Cu;
label_32963c:
    // 0x32963c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32963cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329640:
    // 0x329640: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x329640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_329644:
    // 0x329644: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329648:
    // 0x329648: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_32964c:
    if (ctx->pc == 0x32964Cu) {
        ctx->pc = 0x32964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329648u;
        // 0x32964c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329650u;
        goto label_329650;
    }
    ctx->pc = 0x329648u;
    {
        const bool branch_taken_0x329648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329648u;
        // 0x32964c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329648) {
            ctx->pc = 0x329668u;
            goto label_329668;
        }
    }
    ctx->pc = 0x329650u;
label_329650:
    // 0x329650: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x329650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_329654:
    // 0x329654: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329658:
    // 0x329658: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32965c:
    // 0x32965c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x32965cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_329660:
    // 0x329660: 0x60f809  jalr        $v1
label_329664:
    if (ctx->pc == 0x329664u) {
        ctx->pc = 0x329668u;
        goto label_329668;
    }
    ctx->pc = 0x329660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329668u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329660u, 0x329668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329668u;
label_329668:
    // 0x329668: 0xae712c90  sw          $s1, 0x2C90($s3)
    ctx->pc = 0x329668u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 11408), GPR_U32(ctx, 17));
label_32966c:
    // 0x32966c: 0x8e652c90  lw          $a1, 0x2C90($s3)
    ctx->pc = 0x32966cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11408)));
label_329670:
    // 0x329670: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329674:
    // 0x329674: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329674u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329678:
    // 0x329678: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_32967c:
    // 0x32967c: 0x60f809  jalr        $v1
label_329680:
    if (ctx->pc == 0x329680u) {
        ctx->pc = 0x329680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32967Cu;
        // 0x329680: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329684u;
        goto label_329684;
    }
    ctx->pc = 0x32967Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329684u);
        ctx->pc = 0x329680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32967Cu;
        // 0x329680: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32967Cu, 0x329684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329684u;
label_329684:
    // 0x329684: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x329684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_329688:
    // 0x329688: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x329688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32968c:
    // 0x32968c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32968cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329690:
    // 0x329690: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x329690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329694:
    // 0x329694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329698:
    // 0x329698: 0x3e00008  jr          $ra
label_32969c:
    if (ctx->pc == 0x32969Cu) {
        ctx->pc = 0x32969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329698u;
        // 0x32969c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3296A0u;
        goto label_3296a0;
    }
    ctx->pc = 0x329698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329698u;
        // 0x32969c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3296A0u;
label_3296a0:
    // 0x3296a0: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3296a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3296a4:
    // 0x3296a4: 0x3e00008  jr          $ra
label_3296a8:
    if (ctx->pc == 0x3296A8u) {
        ctx->pc = 0x3296A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296A4u;
        // 0x3296a8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3296ACu;
        goto label_3296ac;
    }
    ctx->pc = 0x3296A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3296A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296A4u;
        // 0x3296a8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3296A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3296ACu;
label_3296ac:
    // 0x3296ac: 0x0  nop
    ctx->pc = 0x3296acu;
    // NOP
label_3296b0:
    // 0x3296b0: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3296b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3296b4:
    // 0x3296b4: 0x3e00008  jr          $ra
label_3296b8:
    if (ctx->pc == 0x3296B8u) {
        ctx->pc = 0x3296B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296B4u;
        // 0x3296b8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3296BCu;
        goto label_3296bc;
    }
    ctx->pc = 0x3296B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3296B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296B4u;
        // 0x3296b8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3296B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3296BCu;
label_3296bc:
    // 0x3296bc: 0x0  nop
    ctx->pc = 0x3296bcu;
    // NOP
label_3296c0:
    // 0x3296c0: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x3296c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3296c4:
    // 0x3296c4: 0x3e00008  jr          $ra
label_3296c8:
    if (ctx->pc == 0x3296C8u) {
        ctx->pc = 0x3296C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296C4u;
        // 0x3296c8: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3296CCu;
        goto label_3296cc;
    }
    ctx->pc = 0x3296C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3296C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296C4u;
        // 0x3296c8: 0x24420018  addiu       $v0, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3296C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3296CCu;
label_3296cc:
    // 0x3296cc: 0x0  nop
    ctx->pc = 0x3296ccu;
    // NOP
label_3296d0:
    // 0x3296d0: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x3296d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3296d4:
    // 0x3296d4: 0x3e00008  jr          $ra
label_3296d8:
    if (ctx->pc == 0x3296D8u) {
        ctx->pc = 0x3296D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296D4u;
        // 0x3296d8: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3296DCu;
        goto label_3296dc;
    }
    ctx->pc = 0x3296D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3296D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3296D4u;
        // 0x3296d8: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3296D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3296DCu;
label_3296dc:
    // 0x3296dc: 0x0  nop
    ctx->pc = 0x3296dcu;
    // NOP
label_3296e0:
    // 0x3296e0: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3296e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3296e4:
    // 0x3296e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3296e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3296e8:
    // 0x3296e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3296e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3296ec:
    // 0x3296ec: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x3296ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_3296f0:
    // 0x3296f0: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x3296f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_3296f4:
    // 0x3296f4: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x3296f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
label_3296f8:
    // 0x3296f8: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x3296f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3296fc:
    // 0x3296fc: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x3296fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_329700:
    // 0x329700: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x329700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_329704:
    // 0x329704: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x329704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_329708:
    // 0x329708: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x329708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_32970c:
    // 0x32970c: 0x9fa40000  lwu         $a0, 0x0($sp)
    ctx->pc = 0x32970cu;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_329710:
    // 0x329710: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x329710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_329714:
    // 0x329714: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x329714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_329718:
    // 0x329718: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x329718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_32971c:
    // 0x32971c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x32971cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_329720:
    // 0x329720: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x329720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_329724:
    // 0x329724: 0x3e00008  jr          $ra
label_329728:
    if (ctx->pc == 0x329728u) {
        ctx->pc = 0x329728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329724u;
        // 0x329728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32972Cu;
        goto label_32972c;
    }
    ctx->pc = 0x329724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329724u;
        // 0x329728: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32972Cu;
label_32972c:
    // 0x32972c: 0x0  nop
    ctx->pc = 0x32972cu;
    // NOP
label_329730:
    // 0x329730: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x329730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_329734:
    // 0x329734: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329738:
    // 0x329738: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x329738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_32973c:
    // 0x32973c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32973cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_329740:
    // 0x329740: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x329740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329744:
    // 0x329744: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x329744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_329748:
    // 0x329748: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x329748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32974c:
    // 0x32974c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x32974cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_329750:
    // 0x329750: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x329750u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_329754:
    // 0x329754: 0x8c432c90  lw          $v1, 0x2C90($v0)
    ctx->pc = 0x329754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11408)));
label_329758:
    // 0x329758: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x329758u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32975c:
    // 0x32975c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x32975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_329760:
    // 0x329760: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x329760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_329764:
    // 0x329764: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x329764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_329768:
    // 0x329768: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
label_32976c:
    if (ctx->pc == 0x32976Cu) {
        ctx->pc = 0x32976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329768u;
        // 0x32976c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329770u;
        goto label_329770;
    }
    ctx->pc = 0x329768u;
    {
        const bool branch_taken_0x329768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329768u;
        // 0x32976c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329768) {
            ctx->pc = 0x32985Cu;
            goto label_32985c;
        }
    }
    ctx->pc = 0x329770u;
label_329770:
    // 0x329770: 0x96620028  lhu         $v0, 0x28($s3)
    ctx->pc = 0x329770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329774:
    // 0x329774: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_329778:
    if (ctx->pc == 0x329778u) {
        ctx->pc = 0x32977Cu;
        goto label_32977c;
    }
    ctx->pc = 0x329774u;
    {
        const bool branch_taken_0x329774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329774) {
            ctx->pc = 0x3297E4u;
            goto label_3297e4;
        }
    }
    ctx->pc = 0x32977Cu;
label_32977c:
    // 0x32977c: 0xc0b614a  jal         func_2D8528
label_329780:
    if (ctx->pc == 0x329780u) {
        ctx->pc = 0x329780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32977Cu;
        // 0x329780: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329784u;
        goto label_329784;
    }
    ctx->pc = 0x32977Cu;
    SET_GPR_U32(ctx, 31, 0x329784u);
    ctx->pc = 0x329780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32977Cu;
    // 0x329780: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x32977Cu, 0x329784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329784u;
label_329784:
    // 0x329784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x329784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329788:
    // 0x329788: 0x8e720024  lw          $s2, 0x24($s3)
    ctx->pc = 0x329788u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_32978c:
    // 0x32978c: 0x96700028  lhu         $s0, 0x28($s3)
    ctx->pc = 0x32978cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329790:
    // 0x329790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329794:
    // 0x329794: 0xc0ca318  jal         func_328C60
label_329798:
    if (ctx->pc == 0x329798u) {
        ctx->pc = 0x329798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329794u;
        // 0x329798: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32979Cu;
        goto label_32979c;
    }
    ctx->pc = 0x329794u;
    SET_GPR_U32(ctx, 31, 0x32979Cu);
    ctx->pc = 0x329798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329794u;
    // 0x329798: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329794u, 0x32979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32979Cu;
label_32979c:
    // 0x32979c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32979cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3297a0:
    // 0x3297a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3297a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3297a4:
    // 0x3297a4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3297a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3297a8:
    // 0x3297a8: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3297a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3297ac:
    // 0x3297ac: 0xc0c447a  jal         func_3111E8
label_3297b0:
    if (ctx->pc == 0x3297B0u) {
        ctx->pc = 0x3297B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297ACu;
        // 0x3297b0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297B4u;
        goto label_3297b4;
    }
    ctx->pc = 0x3297ACu;
    SET_GPR_U32(ctx, 31, 0x3297B4u);
    ctx->pc = 0x3297B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297ACu;
    // 0x3297b0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3297ACu, 0x3297B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3297B4u;
label_3297b4:
    // 0x3297b4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3297b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3297b8:
    // 0x3297b8: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x3297b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_3297bc:
    // 0x3297bc: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x3297bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_3297c0:
    // 0x3297c0: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_3297c4:
    if (ctx->pc == 0x3297C4u) {
        ctx->pc = 0x3297C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297C0u;
        // 0x3297c4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297C8u;
        goto label_3297c8;
    }
    ctx->pc = 0x3297C0u;
    {
        const bool branch_taken_0x3297c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3297C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297C0u;
        // 0x3297c4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3297c0) {
            ctx->pc = 0x3297DCu;
            goto label_3297dc;
        }
    }
    ctx->pc = 0x3297C8u;
label_3297c8:
    // 0x3297c8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3297c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3297cc:
    // 0x3297cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3297ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3297d0:
    // 0x3297d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3297d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3297d4:
    // 0x3297d4: 0x60f809  jalr        $v1
label_3297d8:
    if (ctx->pc == 0x3297D8u) {
        ctx->pc = 0x3297D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297D4u;
        // 0x3297d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297DCu;
        goto label_3297dc;
    }
    ctx->pc = 0x3297D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3297DCu);
        ctx->pc = 0x3297D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297D4u;
        // 0x3297d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3297D4u, 0x3297DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3297DCu;
label_3297dc:
    // 0x3297dc: 0x10000019  b           . + 4 + (0x19 << 2)
label_3297e0:
    if (ctx->pc == 0x3297E0u) {
        ctx->pc = 0x3297E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297DCu;
        // 0x3297e0: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297E4u;
        goto label_3297e4;
    }
    ctx->pc = 0x3297DCu;
    {
        const bool branch_taken_0x3297dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3297E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297DCu;
        // 0x3297e0: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3297dc) {
            ctx->pc = 0x329844u;
            goto label_329844;
        }
    }
    ctx->pc = 0x3297E4u;
label_3297e4:
    // 0x3297e4: 0xc0b614a  jal         func_2D8528
label_3297e8:
    if (ctx->pc == 0x3297E8u) {
        ctx->pc = 0x3297E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297E4u;
        // 0x3297e8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297ECu;
        goto label_3297ec;
    }
    ctx->pc = 0x3297E4u;
    SET_GPR_U32(ctx, 31, 0x3297ECu);
    ctx->pc = 0x3297E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297E4u;
    // 0x3297e8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3297E4u, 0x3297ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3297ECu;
label_3297ec:
    // 0x3297ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3297ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3297f0:
    // 0x3297f0: 0x8e710024  lw          $s1, 0x24($s3)
    ctx->pc = 0x3297f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3297f4:
    // 0x3297f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3297f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3297f8:
    // 0x3297f8: 0xc0ca318  jal         func_328C60
label_3297fc:
    if (ctx->pc == 0x3297FCu) {
        ctx->pc = 0x3297FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297F8u;
        // 0x3297fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329800u;
        goto label_329800;
    }
    ctx->pc = 0x3297F8u;
    SET_GPR_U32(ctx, 31, 0x329800u);
    ctx->pc = 0x3297FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297F8u;
    // 0x3297fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3297F8u, 0x329800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329800u;
label_329800:
    // 0x329800: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329804:
    // 0x329804: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x329804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_329808:
    // 0x329808: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x329808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_32980c:
    // 0x32980c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32980cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_329810:
    // 0x329810: 0xc0c447a  jal         func_3111E8
label_329814:
    if (ctx->pc == 0x329814u) {
        ctx->pc = 0x329814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329810u;
        // 0x329814: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329818u;
        goto label_329818;
    }
    ctx->pc = 0x329810u;
    SET_GPR_U32(ctx, 31, 0x329818u);
    ctx->pc = 0x329814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329810u;
    // 0x329814: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329810u, 0x329818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329818u;
label_329818:
    // 0x329818: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32981c:
    // 0x32981c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x32981cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_329820:
    // 0x329820: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329824:
    // 0x329824: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_329828:
    if (ctx->pc == 0x329828u) {
        ctx->pc = 0x329828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329824u;
        // 0x329828: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32982Cu;
        goto label_32982c;
    }
    ctx->pc = 0x329824u;
    {
        const bool branch_taken_0x329824 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x329828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329824u;
        // 0x329828: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329824) {
            ctx->pc = 0x329840u;
            goto label_329840;
        }
    }
    ctx->pc = 0x32982Cu;
label_32982c:
    // 0x32982c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x32982cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_329830:
    // 0x329830: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329834:
    // 0x329834: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329838:
    // 0x329838: 0x60f809  jalr        $v1
label_32983c:
    if (ctx->pc == 0x32983Cu) {
        ctx->pc = 0x32983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329838u;
        // 0x32983c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329840u;
        goto label_329840;
    }
    ctx->pc = 0x329838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329840u);
        ctx->pc = 0x32983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329838u;
        // 0x32983c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329838u, 0x329840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329840u;
label_329840:
    // 0x329840: 0xae902c90  sw          $s0, 0x2C90($s4)
    ctx->pc = 0x329840u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 16));
label_329844:
    // 0x329844: 0x8e852c90  lw          $a1, 0x2C90($s4)
    ctx->pc = 0x329844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_329848:
    // 0x329848: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_32984c:
    // 0x32984c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32984cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329850:
    // 0x329850: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329854:
    // 0x329854: 0x60f809  jalr        $v1
label_329858:
    if (ctx->pc == 0x329858u) {
        ctx->pc = 0x329858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329854u;
        // 0x329858: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32985Cu;
        goto label_32985c;
    }
    ctx->pc = 0x329854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32985Cu);
        ctx->pc = 0x329858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329854u;
        // 0x329858: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329854u, 0x32985Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32985Cu;
label_32985c:
    // 0x32985c: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x32985cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_329860:
    // 0x329860: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x329860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_329864:
    // 0x329864: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x329864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329868:
    // 0x329868: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x329868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_32986c:
    // 0x32986c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_329870:
    // 0x329870: 0xc0c9d30  jal         func_3274C0
label_329874:
    if (ctx->pc == 0x329874u) {
        ctx->pc = 0x329874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329870u;
        // 0x329874: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329878u;
        goto label_329878;
    }
    ctx->pc = 0x329870u;
    SET_GPR_U32(ctx, 31, 0x329878u);
    ctx->pc = 0x329874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329870u;
    // 0x329874: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x329870u, 0x329878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329878u;
label_329878:
    // 0x329878: 0x8e842c90  lw          $a0, 0x2C90($s4)
    ctx->pc = 0x329878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_32987c:
    // 0x32987c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x32987cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_329880:
    // 0x329880: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x329880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329884:
    // 0x329884: 0xc0c450e  jal         func_311438
label_329888:
    if (ctx->pc == 0x329888u) {
        ctx->pc = 0x329888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329884u;
        // 0x329888: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32988Cu;
        goto label_32988c;
    }
    ctx->pc = 0x329884u;
    SET_GPR_U32(ctx, 31, 0x32988Cu);
    ctx->pc = 0x329888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329884u;
    // 0x329888: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x329884u, 0x32988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32988Cu;
label_32988c:
    // 0x32988c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32988cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329890:
    // 0x329890: 0xc0c9d42  jal         func_327508
label_329894:
    if (ctx->pc == 0x329894u) {
        ctx->pc = 0x329894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329890u;
        // 0x329894: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329898u;
        goto label_329898;
    }
    ctx->pc = 0x329890u;
    SET_GPR_U32(ctx, 31, 0x329898u);
    ctx->pc = 0x329894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329890u;
    // 0x329894: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x329890u, 0x329898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329898u;
label_329898:
    // 0x329898: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x329898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_32989c:
    // 0x32989c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x32989cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3298a0:
    // 0x3298a0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3298a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3298a4:
    // 0x3298a4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3298a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3298a8:
    // 0x3298a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3298a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3298ac:
    // 0x3298ac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3298acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3298b0:
    // 0x3298b0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3298b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3298b4:
    // 0x3298b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3298b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3298b8:
    // 0x3298b8: 0x3e00008  jr          $ra
label_3298bc:
    if (ctx->pc == 0x3298BCu) {
        ctx->pc = 0x3298BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298B8u;
        // 0x3298bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3298C0u;
        goto label_3298c0;
    }
    ctx->pc = 0x3298B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3298BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298B8u;
        // 0x3298bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3298B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3298C0u;
label_3298c0:
    // 0x3298c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3298c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3298c4:
    // 0x3298c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3298c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3298c8:
    // 0x3298c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3298c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3298cc:
    // 0x3298cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3298ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3298d0:
    // 0x3298d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3298d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3298d4:
    // 0x3298d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3298d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3298d8:
    // 0x3298d8: 0xc0b614a  jal         func_2D8528
label_3298dc:
    if (ctx->pc == 0x3298DCu) {
        ctx->pc = 0x3298DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298D8u;
        // 0x3298dc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3298E0u;
        goto label_3298e0;
    }
    ctx->pc = 0x3298D8u;
    SET_GPR_U32(ctx, 31, 0x3298E0u);
    ctx->pc = 0x3298DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3298D8u;
    // 0x3298dc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3298D8u, 0x3298E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3298E0u;
label_3298e0:
    // 0x3298e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3298e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3298e4:
    // 0x3298e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3298e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3298e8:
    // 0x3298e8: 0xc0c705e  jal         func_31C178
label_3298ec:
    if (ctx->pc == 0x3298ECu) {
        ctx->pc = 0x3298ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298E8u;
        // 0x3298ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3298F0u;
        goto label_3298f0;
    }
    ctx->pc = 0x3298E8u;
    SET_GPR_U32(ctx, 31, 0x3298F0u);
    ctx->pc = 0x3298ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3298E8u;
    // 0x3298ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C178u, 0x3298E8u, 0x3298F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3298F0u;
label_3298f0:
    // 0x3298f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3298f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3298f4:
    // 0x3298f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3298f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3298f8:
    // 0x3298f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3298f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3298fc:
    // 0x3298fc: 0x3e00008  jr          $ra
label_329900:
    if (ctx->pc == 0x329900u) {
        ctx->pc = 0x329900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298FCu;
        // 0x329900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329904u;
        goto label_329904;
    }
    ctx->pc = 0x3298FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298FCu;
        // 0x329900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3298FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329904u;
label_329904:
    // 0x329904: 0x0  nop
    ctx->pc = 0x329904u;
    // NOP
label_329908:
    // 0x329908: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x329908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_32990c:
    // 0x32990c: 0x3e00008  jr          $ra
label_329910:
    if (ctx->pc == 0x329910u) {
        ctx->pc = 0x329910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32990Cu;
        // 0x329910: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329914u;
        goto label_329914;
    }
    ctx->pc = 0x32990Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32990Cu;
        // 0x329910: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32990Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329914u;
label_329914:
    // 0x329914: 0x0  nop
    ctx->pc = 0x329914u;
    // NOP
label_329918:
    // 0x329918: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x329918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_32991c:
    // 0x32991c: 0x3e00008  jr          $ra
label_329920:
    if (ctx->pc == 0x329920u) {
        ctx->pc = 0x329920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32991Cu;
        // 0x329920: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329924u;
        goto label_329924;
    }
    ctx->pc = 0x32991Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32991Cu;
        // 0x329920: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32991Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329924u;
label_329924:
    // 0x329924: 0x0  nop
    ctx->pc = 0x329924u;
    // NOP
label_329928:
    // 0x329928: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x329928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_32992c:
    // 0x32992c: 0x3e00008  jr          $ra
label_329930:
    if (ctx->pc == 0x329930u) {
        ctx->pc = 0x329930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32992Cu;
        // 0x329930: 0x2442001c  addiu       $v0, $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329934u;
        goto label_329934;
    }
    ctx->pc = 0x32992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32992Cu;
        // 0x329930: 0x2442001c  addiu       $v0, $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329934u;
label_329934:
    // 0x329934: 0x0  nop
    ctx->pc = 0x329934u;
    // NOP
label_329938:
    // 0x329938: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x329938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_32993c:
    // 0x32993c: 0x3e00008  jr          $ra
label_329940:
    if (ctx->pc == 0x329940u) {
        ctx->pc = 0x329940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32993Cu;
        // 0x329940: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329944u;
        goto label_329944;
    }
    ctx->pc = 0x32993Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32993Cu;
        // 0x329940: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32993Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329944u;
label_329944:
    // 0x329944: 0x0  nop
    ctx->pc = 0x329944u;
    // NOP
label_329948:
    // 0x329948: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x329948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_32994c:
    // 0x32994c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32994cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_329950:
    // 0x329950: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x329950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_329954:
    // 0x329954: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x329954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_329958:
    // 0x329958: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x329958u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_32995c:
    // 0x32995c: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x32995cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
label_329960:
    // 0x329960: 0x68a4001b  ldl         $a0, 0x1B($a1)
    ctx->pc = 0x329960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_329964:
    // 0x329964: 0x6ca40014  ldr         $a0, 0x14($a1)
    ctx->pc = 0x329964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_329968:
    // 0x329968: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x329968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32996c:
    // 0x32996c: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x32996cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_329970:
    // 0x329970: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x329970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_329974:
    // 0x329974: 0x9fa40000  lwu         $a0, 0x0($sp)
    ctx->pc = 0x329974u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_329978:
    // 0x329978: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x329978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_32997c:
    // 0x32997c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x32997cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_329980:
    // 0x329980: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x329980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_329984:
    // 0x329984: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x329984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_329988:
    // 0x329988: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x329988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_32998c:
    // 0x32998c: 0x3e00008  jr          $ra
label_329990:
    if (ctx->pc == 0x329990u) {
        ctx->pc = 0x329990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32998Cu;
        // 0x329990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329994u;
        goto label_329994;
    }
    ctx->pc = 0x32998Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32998Cu;
        // 0x329990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32998Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329994u;
label_329994:
    // 0x329994: 0x0  nop
    ctx->pc = 0x329994u;
    // NOP
label_329998:
    // 0x329998: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x329998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_32999c:
    // 0x32999c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x32999cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3299a0:
    // 0x3299a0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3299a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3299a4:
    // 0x3299a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3299a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3299a8:
    // 0x3299a8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3299a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3299ac:
    // 0x3299ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3299acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3299b0:
    // 0x3299b0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3299b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3299b4:
    // 0x3299b4: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x3299b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_3299b8:
    // 0x3299b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3299b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3299bc:
    // 0x3299bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3299bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3299c0:
    // 0x3299c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3299c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3299c4:
    // 0x3299c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3299c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3299c8:
    // 0x3299c8: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x3299c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_3299cc:
    // 0x3299cc: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3299ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3299d0:
    // 0x3299d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3299d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3299d4:
    // 0x3299d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3299d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3299d8:
    // 0x3299d8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_3299dc:
    if (ctx->pc == 0x3299DCu) {
        ctx->pc = 0x3299DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299D8u;
        // 0x3299dc: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3299E0u;
        goto label_3299e0;
    }
    ctx->pc = 0x3299D8u;
    {
        const bool branch_taken_0x3299d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3299DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299D8u;
        // 0x3299dc: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3299d8) {
            ctx->pc = 0x3299F0u;
            goto label_3299f0;
        }
    }
    ctx->pc = 0x3299E0u;
label_3299e0:
    // 0x3299e0: 0xc0c714e  jal         func_31C538
label_3299e4:
    if (ctx->pc == 0x3299E4u) {
        ctx->pc = 0x3299E8u;
        goto label_3299e8;
    }
    ctx->pc = 0x3299E0u;
    SET_GPR_U32(ctx, 31, 0x3299E8u);
    ctx->pc = 0x31C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C538u, 0x3299E0u, 0x3299E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3299E8u;
label_3299e8:
    // 0x3299e8: 0x10000050  b           . + 4 + (0x50 << 2)
label_3299ec:
    if (ctx->pc == 0x3299ECu) {
        ctx->pc = 0x3299ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299E8u;
        // 0x3299ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3299F0u;
        goto label_3299f0;
    }
    ctx->pc = 0x3299E8u;
    {
        const bool branch_taken_0x3299e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3299ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299E8u;
        // 0x3299ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3299e8) {
            ctx->pc = 0x329B2Cu;
            goto label_329b2c;
        }
    }
    ctx->pc = 0x3299F0u;
label_3299f0:
    // 0x3299f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3299f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3299f4:
    // 0x3299f4: 0x8c622c90  lw          $v0, 0x2C90($v1)
    ctx->pc = 0x3299f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11408)));
label_3299f8:
    // 0x3299f8: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
label_3299fc:
    if (ctx->pc == 0x3299FCu) {
        ctx->pc = 0x3299FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299F8u;
        // 0x3299fc: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A00u;
        goto label_329a00;
    }
    ctx->pc = 0x3299F8u;
    {
        const bool branch_taken_0x3299f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3299FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3299F8u;
        // 0x3299fc: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3299f8) {
            ctx->pc = 0x329AECu;
            goto label_329aec;
        }
    }
    ctx->pc = 0x329A00u;
label_329a00:
    // 0x329a00: 0x96620028  lhu         $v0, 0x28($s3)
    ctx->pc = 0x329a00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329a04:
    // 0x329a04: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_329a08:
    if (ctx->pc == 0x329A08u) {
        ctx->pc = 0x329A0Cu;
        goto label_329a0c;
    }
    ctx->pc = 0x329A04u;
    {
        const bool branch_taken_0x329a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329a04) {
            ctx->pc = 0x329A74u;
            goto label_329a74;
        }
    }
    ctx->pc = 0x329A0Cu;
label_329a0c:
    // 0x329a0c: 0xc0b614a  jal         func_2D8528
label_329a10:
    if (ctx->pc == 0x329A10u) {
        ctx->pc = 0x329A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A0Cu;
        // 0x329a10: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A14u;
        goto label_329a14;
    }
    ctx->pc = 0x329A0Cu;
    SET_GPR_U32(ctx, 31, 0x329A14u);
    ctx->pc = 0x329A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A0Cu;
    // 0x329a10: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329A0Cu, 0x329A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A14u;
label_329a14:
    // 0x329a14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x329a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329a18:
    // 0x329a18: 0x8e720024  lw          $s2, 0x24($s3)
    ctx->pc = 0x329a18u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_329a1c:
    // 0x329a1c: 0x96700028  lhu         $s0, 0x28($s3)
    ctx->pc = 0x329a1cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329a20:
    // 0x329a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329a24:
    // 0x329a24: 0xc0ca318  jal         func_328C60
label_329a28:
    if (ctx->pc == 0x329A28u) {
        ctx->pc = 0x329A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A24u;
        // 0x329a28: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A2Cu;
        goto label_329a2c;
    }
    ctx->pc = 0x329A24u;
    SET_GPR_U32(ctx, 31, 0x329A2Cu);
    ctx->pc = 0x329A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A24u;
    // 0x329a28: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329A24u, 0x329A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A2Cu;
label_329a2c:
    // 0x329a2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329a30:
    // 0x329a30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x329a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_329a34:
    // 0x329a34: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x329a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_329a38:
    // 0x329a38: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x329a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_329a3c:
    // 0x329a3c: 0xc0c447a  jal         func_3111E8
label_329a40:
    if (ctx->pc == 0x329A40u) {
        ctx->pc = 0x329A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A3Cu;
        // 0x329a40: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A44u;
        goto label_329a44;
    }
    ctx->pc = 0x329A3Cu;
    SET_GPR_U32(ctx, 31, 0x329A44u);
    ctx->pc = 0x329A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A3Cu;
    // 0x329a40: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329A3Cu, 0x329A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A44u;
label_329a44:
    // 0x329a44: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329a48:
    // 0x329a48: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x329a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_329a4c:
    // 0x329a4c: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329a50:
    // 0x329a50: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_329a54:
    if (ctx->pc == 0x329A54u) {
        ctx->pc = 0x329A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A50u;
        // 0x329a54: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A58u;
        goto label_329a58;
    }
    ctx->pc = 0x329A50u;
    {
        const bool branch_taken_0x329a50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x329A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A50u;
        // 0x329a54: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329a50) {
            ctx->pc = 0x329A6Cu;
            goto label_329a6c;
        }
    }
    ctx->pc = 0x329A58u;
label_329a58:
    // 0x329a58: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x329a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_329a5c:
    // 0x329a5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329a60:
    // 0x329a60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329a64:
    // 0x329a64: 0x60f809  jalr        $v1
label_329a68:
    if (ctx->pc == 0x329A68u) {
        ctx->pc = 0x329A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A64u;
        // 0x329a68: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A6Cu;
        goto label_329a6c;
    }
    ctx->pc = 0x329A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329A6Cu);
        ctx->pc = 0x329A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A64u;
        // 0x329a68: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329A64u, 0x329A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329A6Cu;
label_329a6c:
    // 0x329a6c: 0x10000019  b           . + 4 + (0x19 << 2)
label_329a70:
    if (ctx->pc == 0x329A70u) {
        ctx->pc = 0x329A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A6Cu;
        // 0x329a70: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A74u;
        goto label_329a74;
    }
    ctx->pc = 0x329A6Cu;
    {
        const bool branch_taken_0x329a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A6Cu;
        // 0x329a70: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329a6c) {
            ctx->pc = 0x329AD4u;
            goto label_329ad4;
        }
    }
    ctx->pc = 0x329A74u;
label_329a74:
    // 0x329a74: 0xc0b614a  jal         func_2D8528
label_329a78:
    if (ctx->pc == 0x329A78u) {
        ctx->pc = 0x329A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A74u;
        // 0x329a78: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A7Cu;
        goto label_329a7c;
    }
    ctx->pc = 0x329A74u;
    SET_GPR_U32(ctx, 31, 0x329A7Cu);
    ctx->pc = 0x329A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A74u;
    // 0x329a78: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329A74u, 0x329A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A7Cu;
label_329a7c:
    // 0x329a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x329a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329a80:
    // 0x329a80: 0x8e710024  lw          $s1, 0x24($s3)
    ctx->pc = 0x329a80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_329a84:
    // 0x329a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x329a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_329a88:
    // 0x329a88: 0xc0ca318  jal         func_328C60
label_329a8c:
    if (ctx->pc == 0x329A8Cu) {
        ctx->pc = 0x329A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329A88u;
        // 0x329a8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329A90u;
        goto label_329a90;
    }
    ctx->pc = 0x329A88u;
    SET_GPR_U32(ctx, 31, 0x329A90u);
    ctx->pc = 0x329A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329A88u;
    // 0x329a8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329A88u, 0x329A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329A90u;
label_329a90:
    // 0x329a90: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329a94:
    // 0x329a94: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x329a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_329a98:
    // 0x329a98: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x329a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_329a9c:
    // 0x329a9c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x329a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_329aa0:
    // 0x329aa0: 0xc0c447a  jal         func_3111E8
label_329aa4:
    if (ctx->pc == 0x329AA4u) {
        ctx->pc = 0x329AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AA0u;
        // 0x329aa4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329AA8u;
        goto label_329aa8;
    }
    ctx->pc = 0x329AA0u;
    SET_GPR_U32(ctx, 31, 0x329AA8u);
    ctx->pc = 0x329AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329AA0u;
    // 0x329aa4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329AA0u, 0x329AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329AA8u;
label_329aa8:
    // 0x329aa8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329aac:
    // 0x329aac: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x329aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_329ab0:
    // 0x329ab0: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329ab4:
    // 0x329ab4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_329ab8:
    if (ctx->pc == 0x329AB8u) {
        ctx->pc = 0x329AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AB4u;
        // 0x329ab8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329ABCu;
        goto label_329abc;
    }
    ctx->pc = 0x329AB4u;
    {
        const bool branch_taken_0x329ab4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x329AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AB4u;
        // 0x329ab8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329ab4) {
            ctx->pc = 0x329AD0u;
            goto label_329ad0;
        }
    }
    ctx->pc = 0x329ABCu;
label_329abc:
    // 0x329abc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x329abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_329ac0:
    // 0x329ac0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329ac4:
    // 0x329ac4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329ac8:
    // 0x329ac8: 0x60f809  jalr        $v1
label_329acc:
    if (ctx->pc == 0x329ACCu) {
        ctx->pc = 0x329ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AC8u;
        // 0x329acc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329AD0u;
        goto label_329ad0;
    }
    ctx->pc = 0x329AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329AD0u);
        ctx->pc = 0x329ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AC8u;
        // 0x329acc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329AC8u, 0x329AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329AD0u;
label_329ad0:
    // 0x329ad0: 0xae902c90  sw          $s0, 0x2C90($s4)
    ctx->pc = 0x329ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 16));
label_329ad4:
    // 0x329ad4: 0x8e852c90  lw          $a1, 0x2C90($s4)
    ctx->pc = 0x329ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_329ad8:
    // 0x329ad8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329adc:
    // 0x329adc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329ae0:
    // 0x329ae0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329ae4:
    // 0x329ae4: 0x60f809  jalr        $v1
label_329ae8:
    if (ctx->pc == 0x329AE8u) {
        ctx->pc = 0x329AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AE4u;
        // 0x329ae8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329AECu;
        goto label_329aec;
    }
    ctx->pc = 0x329AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329AECu);
        ctx->pc = 0x329AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329AE4u;
        // 0x329ae8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329AE4u, 0x329AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329AECu;
label_329aec:
    // 0x329aec: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x329aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_329af0:
    // 0x329af0: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x329af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_329af4:
    // 0x329af4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x329af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329af8:
    // 0x329af8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x329af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_329afc:
    // 0x329afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x329afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_329b00:
    // 0x329b00: 0xc0c9d30  jal         func_3274C0
label_329b04:
    if (ctx->pc == 0x329B04u) {
        ctx->pc = 0x329B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B00u;
        // 0x329b04: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B08u;
        goto label_329b08;
    }
    ctx->pc = 0x329B00u;
    SET_GPR_U32(ctx, 31, 0x329B08u);
    ctx->pc = 0x329B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B00u;
    // 0x329b04: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x329B00u, 0x329B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B08u;
label_329b08:
    // 0x329b08: 0x8e842c90  lw          $a0, 0x2C90($s4)
    ctx->pc = 0x329b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_329b0c:
    // 0x329b0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x329b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329b10:
    // 0x329b10: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x329b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_329b14:
    // 0x329b14: 0xc0c450e  jal         func_311438
label_329b18:
    if (ctx->pc == 0x329B18u) {
        ctx->pc = 0x329B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B14u;
        // 0x329b18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B1Cu;
        goto label_329b1c;
    }
    ctx->pc = 0x329B14u;
    SET_GPR_U32(ctx, 31, 0x329B1Cu);
    ctx->pc = 0x329B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B14u;
    // 0x329b18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x329B14u, 0x329B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B1Cu;
label_329b1c:
    // 0x329b1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x329b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329b20:
    // 0x329b20: 0xc0c9d42  jal         func_327508
label_329b24:
    if (ctx->pc == 0x329B24u) {
        ctx->pc = 0x329B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B20u;
        // 0x329b24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B28u;
        goto label_329b28;
    }
    ctx->pc = 0x329B20u;
    SET_GPR_U32(ctx, 31, 0x329B28u);
    ctx->pc = 0x329B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B20u;
    // 0x329b24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x329B20u, 0x329B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B28u;
label_329b28:
    // 0x329b28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x329b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_329b2c:
    // 0x329b2c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x329b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_329b30:
    // 0x329b30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x329b30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_329b34:
    // 0x329b34: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x329b34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_329b38:
    // 0x329b38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x329b38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_329b3c:
    // 0x329b3c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x329b3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_329b40:
    // 0x329b40: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x329b40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329b44:
    // 0x329b44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x329b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_329b48:
    // 0x329b48: 0x3e00008  jr          $ra
label_329b4c:
    if (ctx->pc == 0x329B4Cu) {
        ctx->pc = 0x329B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B48u;
        // 0x329b4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B50u;
        goto label_329b50;
    }
    ctx->pc = 0x329B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B48u;
        // 0x329b4c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329B50u;
label_329b50:
    // 0x329b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_329b54:
    // 0x329b54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_329b58:
    // 0x329b58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_329b5c:
    // 0x329b5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329b60:
    // 0x329b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329b64:
    // 0x329b64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x329b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_329b68:
    // 0x329b68: 0xc0b614a  jal         func_2D8528
label_329b6c:
    if (ctx->pc == 0x329B6Cu) {
        ctx->pc = 0x329B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B68u;
        // 0x329b6c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B70u;
        goto label_329b70;
    }
    ctx->pc = 0x329B68u;
    SET_GPR_U32(ctx, 31, 0x329B70u);
    ctx->pc = 0x329B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B68u;
    // 0x329b6c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x329B68u, 0x329B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B70u;
label_329b70:
    // 0x329b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x329b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_329b74:
    // 0x329b74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x329b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329b78:
    // 0x329b78: 0xc0c7084  jal         func_31C210
label_329b7c:
    if (ctx->pc == 0x329B7Cu) {
        ctx->pc = 0x329B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B78u;
        // 0x329b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B80u;
        goto label_329b80;
    }
    ctx->pc = 0x329B78u;
    SET_GPR_U32(ctx, 31, 0x329B80u);
    ctx->pc = 0x329B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329B78u;
    // 0x329b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C210u, 0x329B78u, 0x329B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329B80u;
label_329b80:
    // 0x329b80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329b84:
    // 0x329b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329b88:
    // 0x329b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329b8c:
    // 0x329b8c: 0x3e00008  jr          $ra
label_329b90:
    if (ctx->pc == 0x329B90u) {
        ctx->pc = 0x329B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B8Cu;
        // 0x329b90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329B94u;
        goto label_329b94;
    }
    ctx->pc = 0x329B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B8Cu;
        // 0x329b90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329B94u;
label_329b94:
    // 0x329b94: 0x0  nop
    ctx->pc = 0x329b94u;
    // NOP
label_329b98:
    // 0x329b98: 0x3e00008  jr          $ra
label_329b9c:
    if (ctx->pc == 0x329B9Cu) {
        ctx->pc = 0x329B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B98u;
        // 0x329b9c: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329BA0u;
        goto label_329ba0;
    }
    ctx->pc = 0x329B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329B98u;
        // 0x329b9c: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329BA0u;
label_329ba0:
    // 0x329ba0: 0x3e00008  jr          $ra
label_329ba4:
    if (ctx->pc == 0x329BA4u) {
        ctx->pc = 0x329BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BA0u;
        // 0x329ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329BA8u;
        goto label_329ba8;
    }
    ctx->pc = 0x329BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BA0u;
        // 0x329ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329BA8u;
label_329ba8:
    // 0x329ba8: 0x3e00008  jr          $ra
label_329bac:
    if (ctx->pc == 0x329BACu) {
        ctx->pc = 0x329BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BA8u;
        // 0x329bac: 0x8c82002c  lw          $v0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329BB0u;
        goto label_329bb0;
    }
    ctx->pc = 0x329BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BA8u;
        // 0x329bac: 0x8c82002c  lw          $v0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329BB0u;
label_329bb0:
    // 0x329bb0: 0x3e00008  jr          $ra
label_329bb4:
    if (ctx->pc == 0x329BB4u) {
        ctx->pc = 0x329BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BB0u;
        // 0x329bb4: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329BB8u;
        goto label_329bb8;
    }
    ctx->pc = 0x329BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BB0u;
        // 0x329bb4: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329BB8u;
label_329bb8:
    // 0x329bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x329bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_329bbc:
    // 0x329bbc: 0x6882003f  ldl         $v0, 0x3F($a0)
    ctx->pc = 0x329bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_329bc0:
    // 0x329bc0: 0x6c820038  ldr         $v0, 0x38($a0)
    ctx->pc = 0x329bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_329bc4:
    // 0x329bc4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x329bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_329bc8:
    // 0x329bc8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x329bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_329bcc:
    // 0x329bcc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x329bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_329bd0:
    // 0x329bd0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x329bd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_329bd4:
    // 0x329bd4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x329bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_329bd8:
    // 0x329bd8: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x329bd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
label_329bdc:
    // 0x329bdc: 0x9fa50000  lwu         $a1, 0x0($sp)
    ctx->pc = 0x329bdcu;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_329be0:
    // 0x329be0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x329be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_329be4:
    // 0x329be4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x329be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_329be8:
    // 0x329be8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x329be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_329bec:
    // 0x329bec: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x329becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_329bf0:
    // 0x329bf0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x329bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_329bf4:
    // 0x329bf4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x329bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_329bf8:
    // 0x329bf8: 0x3e00008  jr          $ra
label_329bfc:
    if (ctx->pc == 0x329BFCu) {
        ctx->pc = 0x329BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BF8u;
        // 0x329bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C00u;
        goto label_329c00;
    }
    ctx->pc = 0x329BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329BF8u;
        // 0x329bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329C00u;
label_329c00:
    // 0x329c00: 0x3e00008  jr          $ra
label_329c04:
    if (ctx->pc == 0x329C04u) {
        ctx->pc = 0x329C08u;
        goto label_329c08;
    }
    ctx->pc = 0x329C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329C08u;
label_329c08:
    // 0x329c08: 0x3e00008  jr          $ra
label_329c0c:
    if (ctx->pc == 0x329C0Cu) {
        ctx->pc = 0x329C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C08u;
        // 0x329c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C10u;
        goto label_329c10;
    }
    ctx->pc = 0x329C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C08u;
        // 0x329c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329C10u;
label_329c10:
    // 0x329c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_329c14:
    // 0x329c14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329c18:
    // 0x329c18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_329c1c:
    // 0x329c1c: 0x24427890  addiu       $v0, $v0, 0x7890
    ctx->pc = 0x329c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30864));
label_329c20:
    // 0x329c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_329c24:
    // 0x329c24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x329c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_329c28:
    // 0x329c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329c2c:
    // 0x329c2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329c30:
    // 0x329c30: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329c30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_329c34:
    // 0x329c34: 0xc0c7030  jal         func_31C0C0
label_329c38:
    if (ctx->pc == 0x329C38u) {
        ctx->pc = 0x329C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C34u;
        // 0x329c38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C3Cu;
        goto label_329c3c;
    }
    ctx->pc = 0x329C34u;
    SET_GPR_U32(ctx, 31, 0x329C3Cu);
    ctx->pc = 0x329C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C34u;
    // 0x329c38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C0C0u, 0x329C34u, 0x329C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C3Cu;
label_329c3c:
    // 0x329c3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329c3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_329c40:
    // 0x329c40: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_329c44:
    if (ctx->pc == 0x329C44u) {
        ctx->pc = 0x329C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C40u;
        // 0x329c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C48u;
        goto label_329c48;
    }
    ctx->pc = 0x329C40u;
    {
        const bool branch_taken_0x329c40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x329C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C40u;
        // 0x329c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329c40) {
            ctx->pc = 0x329C50u;
            goto label_329c50;
        }
    }
    ctx->pc = 0x329C48u;
label_329c48:
    // 0x329c48: 0xc0b615a  jal         func_2D8568
label_329c4c:
    if (ctx->pc == 0x329C4Cu) {
        ctx->pc = 0x329C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C48u;
        // 0x329c4c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C50u;
        goto label_329c50;
    }
    ctx->pc = 0x329C48u;
    SET_GPR_U32(ctx, 31, 0x329C50u);
    ctx->pc = 0x329C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C48u;
    // 0x329c4c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x329C48u, 0x329C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C50u;
label_329c50:
    // 0x329c50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329c54:
    // 0x329c54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329c58:
    // 0x329c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329c5c:
    // 0x329c5c: 0x3e00008  jr          $ra
label_329c60:
    if (ctx->pc == 0x329C60u) {
        ctx->pc = 0x329C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C5Cu;
        // 0x329c60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C64u;
        goto label_329c64;
    }
    ctx->pc = 0x329C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C5Cu;
        // 0x329c60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329C64u;
label_329c64:
    // 0x329c64: 0x0  nop
    ctx->pc = 0x329c64u;
    // NOP
label_329c68:
    // 0x329c68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x329c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_329c6c:
    // 0x329c6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x329c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_329c70:
    // 0x329c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329c74:
    // 0x329c74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329c78:
    // 0x329c78: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x329c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329c7c:
    // 0x329c7c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_329c80:
    if (ctx->pc == 0x329C80u) {
        ctx->pc = 0x329C84u;
        goto label_329c84;
    }
    ctx->pc = 0x329C7Cu;
    {
        const bool branch_taken_0x329c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x329c7c) {
            ctx->pc = 0x329C98u;
            goto label_329c98;
        }
    }
    ctx->pc = 0x329C84u;
label_329c84:
    // 0x329c84: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329c88:
    // 0x329c88: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x329c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_329c8c:
    // 0x329c8c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x329c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_329c90:
    // 0x329c90: 0x60f809  jalr        $v1
label_329c94:
    if (ctx->pc == 0x329C94u) {
        ctx->pc = 0x329C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C90u;
        // 0x329c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C98u;
        goto label_329c98;
    }
    ctx->pc = 0x329C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329C98u);
        ctx->pc = 0x329C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C90u;
        // 0x329c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329C90u, 0x329C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329C98u;
label_329c98:
    // 0x329c98: 0xc0c6900  jal         func_31A400
label_329c9c:
    if (ctx->pc == 0x329C9Cu) {
        ctx->pc = 0x329C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C98u;
        // 0x329c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329CA0u;
        goto label_329ca0;
    }
    ctx->pc = 0x329C98u;
    SET_GPR_U32(ctx, 31, 0x329CA0u);
    ctx->pc = 0x329C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C98u;
    // 0x329c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A400u, 0x329C98u, 0x329CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329CA0u;
label_329ca0:
    // 0x329ca0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x329ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329ca4:
    // 0x329ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329ca8:
    // 0x329ca8: 0x3e00008  jr          $ra
label_329cac:
    if (ctx->pc == 0x329CACu) {
        ctx->pc = 0x329CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CA8u;
        // 0x329cac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329CB0u;
        goto label_329cb0;
    }
    ctx->pc = 0x329CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CA8u;
        // 0x329cac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329CB0u;
label_329cb0:
    // 0x329cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x329cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_329cb4:
    // 0x329cb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x329cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_329cb8:
    // 0x329cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329cbc:
    // 0x329cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329cc0:
    // 0x329cc0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x329cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329cc4:
    // 0x329cc4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_329cc8:
    if (ctx->pc == 0x329CC8u) {
        ctx->pc = 0x329CCCu;
        goto label_329ccc;
    }
    ctx->pc = 0x329CC4u;
    {
        const bool branch_taken_0x329cc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329cc4) {
            ctx->pc = 0x329D00u;
            goto label_329d00;
        }
    }
    ctx->pc = 0x329CCCu;
label_329ccc:
    // 0x329ccc: 0xc0ca390  jal         func_328E40
label_329cd0:
    if (ctx->pc == 0x329CD0u) {
        ctx->pc = 0x329CD4u;
        goto label_329cd4;
    }
    ctx->pc = 0x329CCCu;
    SET_GPR_U32(ctx, 31, 0x329CD4u);
    ctx->pc = 0x328E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E40u, 0x329CCCu, 0x329CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329CD4u;
label_329cd4:
    // 0x329cd4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_329cd8:
    if (ctx->pc == 0x329CD8u) {
        ctx->pc = 0x329CDCu;
        goto label_329cdc;
    }
    ctx->pc = 0x329CD4u;
    {
        const bool branch_taken_0x329cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329cd4) {
            ctx->pc = 0x329D00u;
            goto label_329d00;
        }
    }
    ctx->pc = 0x329CDCu;
label_329cdc:
    // 0x329cdc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x329cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329ce0:
    // 0x329ce0: 0xc0ca3ba  jal         func_328EE8
label_329ce4:
    if (ctx->pc == 0x329CE4u) {
        ctx->pc = 0x329CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CE0u;
        // 0x329ce4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329CE8u;
        goto label_329ce8;
    }
    ctx->pc = 0x329CE0u;
    SET_GPR_U32(ctx, 31, 0x329CE8u);
    ctx->pc = 0x329CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329CE0u;
    // 0x329ce4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EE8u, 0x329CE0u, 0x329CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329CE8u;
label_329ce8:
    // 0x329ce8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x329ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329cec:
    // 0x329cec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329cf0:
    // 0x329cf0: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x329cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_329cf4:
    // 0x329cf4: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x329cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_329cf8:
    // 0x329cf8: 0x60f809  jalr        $v1
label_329cfc:
    if (ctx->pc == 0x329CFCu) {
        ctx->pc = 0x329CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CF8u;
        // 0x329cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D00u;
        goto label_329d00;
    }
    ctx->pc = 0x329CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329D00u);
        ctx->pc = 0x329CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CF8u;
        // 0x329cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329CF8u, 0x329D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329D00u;
label_329d00:
    // 0x329d00: 0xc0c68f8  jal         func_31A3E0
label_329d04:
    if (ctx->pc == 0x329D04u) {
        ctx->pc = 0x329D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D00u;
        // 0x329d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D08u;
        goto label_329d08;
    }
    ctx->pc = 0x329D00u;
    SET_GPR_U32(ctx, 31, 0x329D08u);
    ctx->pc = 0x329D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D00u;
    // 0x329d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A3E0u, 0x329D00u, 0x329D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D08u;
label_329d08:
    // 0x329d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x329d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329d0c:
    // 0x329d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329d10:
    // 0x329d10: 0x3e00008  jr          $ra
label_329d14:
    if (ctx->pc == 0x329D14u) {
        ctx->pc = 0x329D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D10u;
        // 0x329d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D18u;
        goto label_329d18;
    }
    ctx->pc = 0x329D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D10u;
        // 0x329d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329D18u;
label_329d18:
    // 0x329d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_329d1c:
    // 0x329d1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329d20:
    // 0x329d20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_329d24:
    // 0x329d24: 0x24427bf0  addiu       $v0, $v0, 0x7BF0
    ctx->pc = 0x329d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31728));
label_329d28:
    // 0x329d28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_329d2c:
    // 0x329d2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x329d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_329d30:
    // 0x329d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329d34:
    // 0x329d34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329d38:
    // 0x329d38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329d38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_329d3c:
    // 0x329d3c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x329d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_329d40:
    // 0x329d40: 0xc0c4480  jal         func_311200
label_329d44:
    if (ctx->pc == 0x329D44u) {
        ctx->pc = 0x329D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D40u;
        // 0x329d44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D48u;
        goto label_329d48;
    }
    ctx->pc = 0x329D40u;
    SET_GPR_U32(ctx, 31, 0x329D48u);
    ctx->pc = 0x329D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D40u;
    // 0x329d44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x329D40u, 0x329D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D48u;
label_329d48:
    // 0x329d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329d4c:
    // 0x329d4c: 0xc0ca372  jal         func_328DC8
label_329d50:
    if (ctx->pc == 0x329D50u) {
        ctx->pc = 0x329D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D4Cu;
        // 0x329d50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D54u;
        goto label_329d54;
    }
    ctx->pc = 0x329D4Cu;
    SET_GPR_U32(ctx, 31, 0x329D54u);
    ctx->pc = 0x329D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D4Cu;
    // 0x329d50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x329D4Cu, 0x329D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D54u;
label_329d54:
    // 0x329d54: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329d54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_329d58:
    // 0x329d58: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_329d5c:
    if (ctx->pc == 0x329D5Cu) {
        ctx->pc = 0x329D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D58u;
        // 0x329d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D60u;
        goto label_329d60;
    }
    ctx->pc = 0x329D58u;
    {
        const bool branch_taken_0x329d58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x329D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D58u;
        // 0x329d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329d58) {
            ctx->pc = 0x329D68u;
            goto label_329d68;
        }
    }
    ctx->pc = 0x329D60u;
label_329d60:
    // 0x329d60: 0xc0b615a  jal         func_2D8568
label_329d64:
    if (ctx->pc == 0x329D64u) {
        ctx->pc = 0x329D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D60u;
        // 0x329d64: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D68u;
        goto label_329d68;
    }
    ctx->pc = 0x329D60u;
    SET_GPR_U32(ctx, 31, 0x329D68u);
    ctx->pc = 0x329D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D60u;
    // 0x329d64: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x329D60u, 0x329D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D68u;
label_329d68:
    // 0x329d68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329d6c:
    // 0x329d6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329d70:
    // 0x329d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329d74:
    // 0x329d74: 0x3e00008  jr          $ra
label_329d78:
    if (ctx->pc == 0x329D78u) {
        ctx->pc = 0x329D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D74u;
        // 0x329d78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D7Cu;
        goto label_329d7c;
    }
    ctx->pc = 0x329D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D74u;
        // 0x329d78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329D7Cu;
label_329d7c:
    // 0x329d7c: 0x0  nop
    ctx->pc = 0x329d7cu;
    // NOP
label_329d80:
    // 0x329d80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_329d84:
    // 0x329d84: 0x0  nop
    ctx->pc = 0x329d84u;
    // NOP
label_329d88:
    // 0x329d88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_329d8c:
    // 0x329d8c: 0x0  nop
    ctx->pc = 0x329d8cu;
    // NOP
label_329d90:
    // 0x329d90: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_329d94:
    // 0x329d94: 0x0  nop
    ctx->pc = 0x329d94u;
    // NOP
label_329d98:
    // 0x329d98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_329d9c:
    // 0x329d9c: 0x0  nop
    ctx->pc = 0x329d9cu;
    // NOP
label_329da0:
    // 0x329da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_329da4:
    // 0x329da4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329da8:
    // 0x329da8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_329dac:
    // 0x329dac: 0x24427d88  addiu       $v0, $v0, 0x7D88
    ctx->pc = 0x329dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32136));
label_329db0:
    // 0x329db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_329db4:
    // 0x329db4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x329db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_329db8:
    // 0x329db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329dbc:
    // 0x329dbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329dc0:
    // 0x329dc0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_329dc4:
    // 0x329dc4: 0xc0ca372  jal         func_328DC8
label_329dc8:
    if (ctx->pc == 0x329DC8u) {
        ctx->pc = 0x329DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329DC4u;
        // 0x329dc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329DCCu;
        goto label_329dcc;
    }
    ctx->pc = 0x329DC4u;
    SET_GPR_U32(ctx, 31, 0x329DCCu);
    ctx->pc = 0x329DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329DC4u;
    // 0x329dc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x329DC4u, 0x329DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329DCCu;
label_329dcc:
    // 0x329dcc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329dccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_329dd0:
    // 0x329dd0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_329dd4:
    if (ctx->pc == 0x329DD4u) {
        ctx->pc = 0x329DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329DD0u;
        // 0x329dd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329DD8u;
        goto label_329dd8;
    }
    ctx->pc = 0x329DD0u;
    {
        const bool branch_taken_0x329dd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x329DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329DD0u;
        // 0x329dd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329dd0) {
            ctx->pc = 0x329DE0u;
            goto label_329de0;
        }
    }
    ctx->pc = 0x329DD8u;
label_329dd8:
    // 0x329dd8: 0xc0ca780  jal         func_329E00
label_329ddc:
    if (ctx->pc == 0x329DDCu) {
        ctx->pc = 0x329DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329DD8u;
        // 0x329ddc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329DE0u;
        goto label_329de0;
    }
    ctx->pc = 0x329DD8u;
    SET_GPR_U32(ctx, 31, 0x329DE0u);
    ctx->pc = 0x329DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329DD8u;
    // 0x329ddc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329E00u, 0x329DD8u, 0x329DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329DE0u;
label_329de0:
    // 0x329de0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_329de4:
    // 0x329de4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329de8:
    // 0x329de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329dec:
    // 0x329dec: 0x3e00008  jr          $ra
label_329df0:
    if (ctx->pc == 0x329DF0u) {
        ctx->pc = 0x329DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329DECu;
        // 0x329df0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329DF4u;
        goto label_329df4;
    }
    ctx->pc = 0x329DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329DECu;
        // 0x329df0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329DF4u;
label_329df4:
    // 0x329df4: 0x0  nop
    ctx->pc = 0x329df4u;
    // NOP
label_329df8:
    // 0x329df8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_329dfc:
    // 0x329dfc: 0x0  nop
    ctx->pc = 0x329dfcu;
    // NOP
}
