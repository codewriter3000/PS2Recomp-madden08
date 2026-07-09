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

// Function: sub_002ED690
// Address: 0x2ed690 - 0x2edc08
void sub_002ED690_0x2ed690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED690_0x2ed690");
#endif

    switch (ctx->pc) {
        case 0x2ed690u: goto label_2ed690;
        case 0x2ed694u: goto label_2ed694;
        case 0x2ed698u: goto label_2ed698;
        case 0x2ed69cu: goto label_2ed69c;
        case 0x2ed6a0u: goto label_2ed6a0;
        case 0x2ed6a4u: goto label_2ed6a4;
        case 0x2ed6a8u: goto label_2ed6a8;
        case 0x2ed6acu: goto label_2ed6ac;
        case 0x2ed6b0u: goto label_2ed6b0;
        case 0x2ed6b4u: goto label_2ed6b4;
        case 0x2ed6b8u: goto label_2ed6b8;
        case 0x2ed6bcu: goto label_2ed6bc;
        case 0x2ed6c0u: goto label_2ed6c0;
        case 0x2ed6c4u: goto label_2ed6c4;
        case 0x2ed6c8u: goto label_2ed6c8;
        case 0x2ed6ccu: goto label_2ed6cc;
        case 0x2ed6d0u: goto label_2ed6d0;
        case 0x2ed6d4u: goto label_2ed6d4;
        case 0x2ed6d8u: goto label_2ed6d8;
        case 0x2ed6dcu: goto label_2ed6dc;
        case 0x2ed6e0u: goto label_2ed6e0;
        case 0x2ed6e4u: goto label_2ed6e4;
        case 0x2ed6e8u: goto label_2ed6e8;
        case 0x2ed6ecu: goto label_2ed6ec;
        case 0x2ed6f0u: goto label_2ed6f0;
        case 0x2ed6f4u: goto label_2ed6f4;
        case 0x2ed6f8u: goto label_2ed6f8;
        case 0x2ed6fcu: goto label_2ed6fc;
        case 0x2ed700u: goto label_2ed700;
        case 0x2ed704u: goto label_2ed704;
        case 0x2ed708u: goto label_2ed708;
        case 0x2ed70cu: goto label_2ed70c;
        case 0x2ed710u: goto label_2ed710;
        case 0x2ed714u: goto label_2ed714;
        case 0x2ed718u: goto label_2ed718;
        case 0x2ed71cu: goto label_2ed71c;
        case 0x2ed720u: goto label_2ed720;
        case 0x2ed724u: goto label_2ed724;
        case 0x2ed728u: goto label_2ed728;
        case 0x2ed72cu: goto label_2ed72c;
        case 0x2ed730u: goto label_2ed730;
        case 0x2ed734u: goto label_2ed734;
        case 0x2ed738u: goto label_2ed738;
        case 0x2ed73cu: goto label_2ed73c;
        case 0x2ed740u: goto label_2ed740;
        case 0x2ed744u: goto label_2ed744;
        case 0x2ed748u: goto label_2ed748;
        case 0x2ed74cu: goto label_2ed74c;
        case 0x2ed750u: goto label_2ed750;
        case 0x2ed754u: goto label_2ed754;
        case 0x2ed758u: goto label_2ed758;
        case 0x2ed75cu: goto label_2ed75c;
        case 0x2ed760u: goto label_2ed760;
        case 0x2ed764u: goto label_2ed764;
        case 0x2ed768u: goto label_2ed768;
        case 0x2ed76cu: goto label_2ed76c;
        case 0x2ed770u: goto label_2ed770;
        case 0x2ed774u: goto label_2ed774;
        case 0x2ed778u: goto label_2ed778;
        case 0x2ed77cu: goto label_2ed77c;
        case 0x2ed780u: goto label_2ed780;
        case 0x2ed784u: goto label_2ed784;
        case 0x2ed788u: goto label_2ed788;
        case 0x2ed78cu: goto label_2ed78c;
        case 0x2ed790u: goto label_2ed790;
        case 0x2ed794u: goto label_2ed794;
        case 0x2ed798u: goto label_2ed798;
        case 0x2ed79cu: goto label_2ed79c;
        case 0x2ed7a0u: goto label_2ed7a0;
        case 0x2ed7a4u: goto label_2ed7a4;
        case 0x2ed7a8u: goto label_2ed7a8;
        case 0x2ed7acu: goto label_2ed7ac;
        case 0x2ed7b0u: goto label_2ed7b0;
        case 0x2ed7b4u: goto label_2ed7b4;
        case 0x2ed7b8u: goto label_2ed7b8;
        case 0x2ed7bcu: goto label_2ed7bc;
        case 0x2ed7c0u: goto label_2ed7c0;
        case 0x2ed7c4u: goto label_2ed7c4;
        case 0x2ed7c8u: goto label_2ed7c8;
        case 0x2ed7ccu: goto label_2ed7cc;
        case 0x2ed7d0u: goto label_2ed7d0;
        case 0x2ed7d4u: goto label_2ed7d4;
        case 0x2ed7d8u: goto label_2ed7d8;
        case 0x2ed7dcu: goto label_2ed7dc;
        case 0x2ed7e0u: goto label_2ed7e0;
        case 0x2ed7e4u: goto label_2ed7e4;
        case 0x2ed7e8u: goto label_2ed7e8;
        case 0x2ed7ecu: goto label_2ed7ec;
        case 0x2ed7f0u: goto label_2ed7f0;
        case 0x2ed7f4u: goto label_2ed7f4;
        case 0x2ed7f8u: goto label_2ed7f8;
        case 0x2ed7fcu: goto label_2ed7fc;
        case 0x2ed800u: goto label_2ed800;
        case 0x2ed804u: goto label_2ed804;
        case 0x2ed808u: goto label_2ed808;
        case 0x2ed80cu: goto label_2ed80c;
        case 0x2ed810u: goto label_2ed810;
        case 0x2ed814u: goto label_2ed814;
        case 0x2ed818u: goto label_2ed818;
        case 0x2ed81cu: goto label_2ed81c;
        case 0x2ed820u: goto label_2ed820;
        case 0x2ed824u: goto label_2ed824;
        case 0x2ed828u: goto label_2ed828;
        case 0x2ed82cu: goto label_2ed82c;
        case 0x2ed830u: goto label_2ed830;
        case 0x2ed834u: goto label_2ed834;
        case 0x2ed838u: goto label_2ed838;
        case 0x2ed83cu: goto label_2ed83c;
        case 0x2ed840u: goto label_2ed840;
        case 0x2ed844u: goto label_2ed844;
        case 0x2ed848u: goto label_2ed848;
        case 0x2ed84cu: goto label_2ed84c;
        case 0x2ed850u: goto label_2ed850;
        case 0x2ed854u: goto label_2ed854;
        case 0x2ed858u: goto label_2ed858;
        case 0x2ed85cu: goto label_2ed85c;
        case 0x2ed860u: goto label_2ed860;
        case 0x2ed864u: goto label_2ed864;
        case 0x2ed868u: goto label_2ed868;
        case 0x2ed86cu: goto label_2ed86c;
        case 0x2ed870u: goto label_2ed870;
        case 0x2ed874u: goto label_2ed874;
        case 0x2ed878u: goto label_2ed878;
        case 0x2ed87cu: goto label_2ed87c;
        case 0x2ed880u: goto label_2ed880;
        case 0x2ed884u: goto label_2ed884;
        case 0x2ed888u: goto label_2ed888;
        case 0x2ed88cu: goto label_2ed88c;
        case 0x2ed890u: goto label_2ed890;
        case 0x2ed894u: goto label_2ed894;
        case 0x2ed898u: goto label_2ed898;
        case 0x2ed89cu: goto label_2ed89c;
        case 0x2ed8a0u: goto label_2ed8a0;
        case 0x2ed8a4u: goto label_2ed8a4;
        case 0x2ed8a8u: goto label_2ed8a8;
        case 0x2ed8acu: goto label_2ed8ac;
        case 0x2ed8b0u: goto label_2ed8b0;
        case 0x2ed8b4u: goto label_2ed8b4;
        case 0x2ed8b8u: goto label_2ed8b8;
        case 0x2ed8bcu: goto label_2ed8bc;
        case 0x2ed8c0u: goto label_2ed8c0;
        case 0x2ed8c4u: goto label_2ed8c4;
        case 0x2ed8c8u: goto label_2ed8c8;
        case 0x2ed8ccu: goto label_2ed8cc;
        case 0x2ed8d0u: goto label_2ed8d0;
        case 0x2ed8d4u: goto label_2ed8d4;
        case 0x2ed8d8u: goto label_2ed8d8;
        case 0x2ed8dcu: goto label_2ed8dc;
        case 0x2ed8e0u: goto label_2ed8e0;
        case 0x2ed8e4u: goto label_2ed8e4;
        case 0x2ed8e8u: goto label_2ed8e8;
        case 0x2ed8ecu: goto label_2ed8ec;
        case 0x2ed8f0u: goto label_2ed8f0;
        case 0x2ed8f4u: goto label_2ed8f4;
        case 0x2ed8f8u: goto label_2ed8f8;
        case 0x2ed8fcu: goto label_2ed8fc;
        case 0x2ed900u: goto label_2ed900;
        case 0x2ed904u: goto label_2ed904;
        case 0x2ed908u: goto label_2ed908;
        case 0x2ed90cu: goto label_2ed90c;
        case 0x2ed910u: goto label_2ed910;
        case 0x2ed914u: goto label_2ed914;
        case 0x2ed918u: goto label_2ed918;
        case 0x2ed91cu: goto label_2ed91c;
        case 0x2ed920u: goto label_2ed920;
        case 0x2ed924u: goto label_2ed924;
        case 0x2ed928u: goto label_2ed928;
        case 0x2ed92cu: goto label_2ed92c;
        case 0x2ed930u: goto label_2ed930;
        case 0x2ed934u: goto label_2ed934;
        case 0x2ed938u: goto label_2ed938;
        case 0x2ed93cu: goto label_2ed93c;
        case 0x2ed940u: goto label_2ed940;
        case 0x2ed944u: goto label_2ed944;
        case 0x2ed948u: goto label_2ed948;
        case 0x2ed94cu: goto label_2ed94c;
        case 0x2ed950u: goto label_2ed950;
        case 0x2ed954u: goto label_2ed954;
        case 0x2ed958u: goto label_2ed958;
        case 0x2ed95cu: goto label_2ed95c;
        case 0x2ed960u: goto label_2ed960;
        case 0x2ed964u: goto label_2ed964;
        case 0x2ed968u: goto label_2ed968;
        case 0x2ed96cu: goto label_2ed96c;
        case 0x2ed970u: goto label_2ed970;
        case 0x2ed974u: goto label_2ed974;
        case 0x2ed978u: goto label_2ed978;
        case 0x2ed97cu: goto label_2ed97c;
        case 0x2ed980u: goto label_2ed980;
        case 0x2ed984u: goto label_2ed984;
        case 0x2ed988u: goto label_2ed988;
        case 0x2ed98cu: goto label_2ed98c;
        case 0x2ed990u: goto label_2ed990;
        case 0x2ed994u: goto label_2ed994;
        case 0x2ed998u: goto label_2ed998;
        case 0x2ed99cu: goto label_2ed99c;
        case 0x2ed9a0u: goto label_2ed9a0;
        case 0x2ed9a4u: goto label_2ed9a4;
        case 0x2ed9a8u: goto label_2ed9a8;
        case 0x2ed9acu: goto label_2ed9ac;
        case 0x2ed9b0u: goto label_2ed9b0;
        case 0x2ed9b4u: goto label_2ed9b4;
        case 0x2ed9b8u: goto label_2ed9b8;
        case 0x2ed9bcu: goto label_2ed9bc;
        case 0x2ed9c0u: goto label_2ed9c0;
        case 0x2ed9c4u: goto label_2ed9c4;
        case 0x2ed9c8u: goto label_2ed9c8;
        case 0x2ed9ccu: goto label_2ed9cc;
        case 0x2ed9d0u: goto label_2ed9d0;
        case 0x2ed9d4u: goto label_2ed9d4;
        case 0x2ed9d8u: goto label_2ed9d8;
        case 0x2ed9dcu: goto label_2ed9dc;
        case 0x2ed9e0u: goto label_2ed9e0;
        case 0x2ed9e4u: goto label_2ed9e4;
        case 0x2ed9e8u: goto label_2ed9e8;
        case 0x2ed9ecu: goto label_2ed9ec;
        case 0x2ed9f0u: goto label_2ed9f0;
        case 0x2ed9f4u: goto label_2ed9f4;
        case 0x2ed9f8u: goto label_2ed9f8;
        case 0x2ed9fcu: goto label_2ed9fc;
        case 0x2eda00u: goto label_2eda00;
        case 0x2eda04u: goto label_2eda04;
        case 0x2eda08u: goto label_2eda08;
        case 0x2eda0cu: goto label_2eda0c;
        case 0x2eda10u: goto label_2eda10;
        case 0x2eda14u: goto label_2eda14;
        case 0x2eda18u: goto label_2eda18;
        case 0x2eda1cu: goto label_2eda1c;
        case 0x2eda20u: goto label_2eda20;
        case 0x2eda24u: goto label_2eda24;
        case 0x2eda28u: goto label_2eda28;
        case 0x2eda2cu: goto label_2eda2c;
        case 0x2eda30u: goto label_2eda30;
        case 0x2eda34u: goto label_2eda34;
        case 0x2eda38u: goto label_2eda38;
        case 0x2eda3cu: goto label_2eda3c;
        case 0x2eda40u: goto label_2eda40;
        case 0x2eda44u: goto label_2eda44;
        case 0x2eda48u: goto label_2eda48;
        case 0x2eda4cu: goto label_2eda4c;
        case 0x2eda50u: goto label_2eda50;
        case 0x2eda54u: goto label_2eda54;
        case 0x2eda58u: goto label_2eda58;
        case 0x2eda5cu: goto label_2eda5c;
        case 0x2eda60u: goto label_2eda60;
        case 0x2eda64u: goto label_2eda64;
        case 0x2eda68u: goto label_2eda68;
        case 0x2eda6cu: goto label_2eda6c;
        case 0x2eda70u: goto label_2eda70;
        case 0x2eda74u: goto label_2eda74;
        case 0x2eda78u: goto label_2eda78;
        case 0x2eda7cu: goto label_2eda7c;
        case 0x2eda80u: goto label_2eda80;
        case 0x2eda84u: goto label_2eda84;
        case 0x2eda88u: goto label_2eda88;
        case 0x2eda8cu: goto label_2eda8c;
        case 0x2eda90u: goto label_2eda90;
        case 0x2eda94u: goto label_2eda94;
        case 0x2eda98u: goto label_2eda98;
        case 0x2eda9cu: goto label_2eda9c;
        case 0x2edaa0u: goto label_2edaa0;
        case 0x2edaa4u: goto label_2edaa4;
        case 0x2edaa8u: goto label_2edaa8;
        case 0x2edaacu: goto label_2edaac;
        case 0x2edab0u: goto label_2edab0;
        case 0x2edab4u: goto label_2edab4;
        case 0x2edab8u: goto label_2edab8;
        case 0x2edabcu: goto label_2edabc;
        case 0x2edac0u: goto label_2edac0;
        case 0x2edac4u: goto label_2edac4;
        case 0x2edac8u: goto label_2edac8;
        case 0x2edaccu: goto label_2edacc;
        case 0x2edad0u: goto label_2edad0;
        case 0x2edad4u: goto label_2edad4;
        case 0x2edad8u: goto label_2edad8;
        case 0x2edadcu: goto label_2edadc;
        case 0x2edae0u: goto label_2edae0;
        case 0x2edae4u: goto label_2edae4;
        case 0x2edae8u: goto label_2edae8;
        case 0x2edaecu: goto label_2edaec;
        case 0x2edaf0u: goto label_2edaf0;
        case 0x2edaf4u: goto label_2edaf4;
        case 0x2edaf8u: goto label_2edaf8;
        case 0x2edafcu: goto label_2edafc;
        case 0x2edb00u: goto label_2edb00;
        case 0x2edb04u: goto label_2edb04;
        case 0x2edb08u: goto label_2edb08;
        case 0x2edb0cu: goto label_2edb0c;
        case 0x2edb10u: goto label_2edb10;
        case 0x2edb14u: goto label_2edb14;
        case 0x2edb18u: goto label_2edb18;
        case 0x2edb1cu: goto label_2edb1c;
        case 0x2edb20u: goto label_2edb20;
        case 0x2edb24u: goto label_2edb24;
        case 0x2edb28u: goto label_2edb28;
        case 0x2edb2cu: goto label_2edb2c;
        case 0x2edb30u: goto label_2edb30;
        case 0x2edb34u: goto label_2edb34;
        case 0x2edb38u: goto label_2edb38;
        case 0x2edb3cu: goto label_2edb3c;
        case 0x2edb40u: goto label_2edb40;
        case 0x2edb44u: goto label_2edb44;
        case 0x2edb48u: goto label_2edb48;
        case 0x2edb4cu: goto label_2edb4c;
        case 0x2edb50u: goto label_2edb50;
        case 0x2edb54u: goto label_2edb54;
        case 0x2edb58u: goto label_2edb58;
        case 0x2edb5cu: goto label_2edb5c;
        case 0x2edb60u: goto label_2edb60;
        case 0x2edb64u: goto label_2edb64;
        case 0x2edb68u: goto label_2edb68;
        case 0x2edb6cu: goto label_2edb6c;
        case 0x2edb70u: goto label_2edb70;
        case 0x2edb74u: goto label_2edb74;
        case 0x2edb78u: goto label_2edb78;
        case 0x2edb7cu: goto label_2edb7c;
        case 0x2edb80u: goto label_2edb80;
        case 0x2edb84u: goto label_2edb84;
        case 0x2edb88u: goto label_2edb88;
        case 0x2edb8cu: goto label_2edb8c;
        case 0x2edb90u: goto label_2edb90;
        case 0x2edb94u: goto label_2edb94;
        case 0x2edb98u: goto label_2edb98;
        case 0x2edb9cu: goto label_2edb9c;
        case 0x2edba0u: goto label_2edba0;
        case 0x2edba4u: goto label_2edba4;
        case 0x2edba8u: goto label_2edba8;
        case 0x2edbacu: goto label_2edbac;
        case 0x2edbb0u: goto label_2edbb0;
        case 0x2edbb4u: goto label_2edbb4;
        case 0x2edbb8u: goto label_2edbb8;
        case 0x2edbbcu: goto label_2edbbc;
        case 0x2edbc0u: goto label_2edbc0;
        case 0x2edbc4u: goto label_2edbc4;
        case 0x2edbc8u: goto label_2edbc8;
        case 0x2edbccu: goto label_2edbcc;
        case 0x2edbd0u: goto label_2edbd0;
        case 0x2edbd4u: goto label_2edbd4;
        case 0x2edbd8u: goto label_2edbd8;
        case 0x2edbdcu: goto label_2edbdc;
        case 0x2edbe0u: goto label_2edbe0;
        case 0x2edbe4u: goto label_2edbe4;
        case 0x2edbe8u: goto label_2edbe8;
        case 0x2edbecu: goto label_2edbec;
        case 0x2edbf0u: goto label_2edbf0;
        case 0x2edbf4u: goto label_2edbf4;
        case 0x2edbf8u: goto label_2edbf8;
        case 0x2edbfcu: goto label_2edbfc;
        case 0x2edc00u: goto label_2edc00;
        case 0x2edc04u: goto label_2edc04;
        default: break;
    }

    ctx->pc = 0x2ed690u;

label_2ed690:
    // 0x2ed690: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2ed690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2ed694:
    // 0x2ed694: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2ed694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2ed698:
    // 0x2ed698: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2ed698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2ed69c:
    // 0x2ed69c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ed69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed6a0:
    // 0x2ed6a0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2ed6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2ed6a4:
    // 0x2ed6a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ed6a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ed6a8:
    // 0x2ed6a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2ed6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2ed6ac:
    // 0x2ed6ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2ed6acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ed6b0:
    // 0x2ed6b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2ed6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2ed6b4:
    // 0x2ed6b4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2ed6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2ed6b8:
    // 0x2ed6b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2ed6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2ed6bc:
    // 0x2ed6bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ed6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2ed6c0:
    // 0x2ed6c0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed6c4:
    // 0x2ed6c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2ed6c8:
    if (ctx->pc == 0x2ED6C8u) {
        ctx->pc = 0x2ED6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED6C4u;
        // 0x2ed6c8: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED6CCu;
        goto label_2ed6cc;
    }
    ctx->pc = 0x2ED6C4u;
    {
        const bool branch_taken_0x2ed6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED6C4u;
        // 0x2ed6c8: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed6c4) {
            ctx->pc = 0x2ED6D4u;
            goto label_2ed6d4;
        }
    }
    ctx->pc = 0x2ED6CCu;
label_2ed6cc:
    // 0x2ed6cc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ed6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ed6d0:
    // 0x2ed6d0: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x2ed6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_2ed6d4:
    // 0x2ed6d4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2ed6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2ed6d8:
    // 0x2ed6d8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed6dc:
    if (ctx->pc == 0x2ED6DCu) {
        ctx->pc = 0x2ED6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED6D8u;
        // 0x2ed6dc: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED6E0u;
        goto label_2ed6e0;
    }
    ctx->pc = 0x2ED6D8u;
    {
        const bool branch_taken_0x2ed6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED6D8u;
        // 0x2ed6dc: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed6d8) {
            ctx->pc = 0x2ED6E4u;
            goto label_2ed6e4;
        }
    }
    ctx->pc = 0x2ED6E0u;
label_2ed6e0:
    // 0x2ed6e0: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x2ed6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_2ed6e4:
    // 0x2ed6e4: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2ed6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2ed6e8:
    // 0x2ed6e8: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2ed6ec:
    if (ctx->pc == 0x2ED6ECu) {
        ctx->pc = 0x2ED6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED6E8u;
        // 0x2ed6ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED6F0u;
        goto label_2ed6f0;
    }
    ctx->pc = 0x2ED6E8u;
    {
        const bool branch_taken_0x2ed6e8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2ED6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED6E8u;
        // 0x2ed6ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed6e8) {
            ctx->pc = 0x2ED724u;
            goto label_2ed724;
        }
    }
    ctx->pc = 0x2ED6F0u;
label_2ed6f0:
    // 0x2ed6f0: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x2ed6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2ed6f4:
    // 0x2ed6f4: 0x0  nop
    ctx->pc = 0x2ed6f4u;
    // NOP
label_2ed6f8:
    // 0x2ed6f8: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x2ed6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2ed6fc:
    // 0x2ed6fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ed6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed700:
    // 0x2ed700: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ed700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed704:
    // 0x2ed704: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed708:
    if (ctx->pc == 0x2ED708u) {
        ctx->pc = 0x2ED708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED704u;
        // 0x2ed708: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED70Cu;
        goto label_2ed70c;
    }
    ctx->pc = 0x2ED704u;
    {
        const bool branch_taken_0x2ed704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED704u;
        // 0x2ed708: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed704) {
            ctx->pc = 0x2ED710u;
            goto label_2ed710;
        }
    }
    ctx->pc = 0x2ED70Cu;
label_2ed70c:
    // 0x2ed70c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ed70cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2ed710:
    // 0x2ed710: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2ed710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2ed714:
    // 0x2ed714: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ed714u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ed718:
    // 0x2ed718: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ed718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ed71c:
    // 0x2ed71c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_2ed720:
    if (ctx->pc == 0x2ED720u) {
        ctx->pc = 0x2ED720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED71Cu;
        // 0x2ed720: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED724u;
        goto label_2ed724;
    }
    ctx->pc = 0x2ED71Cu;
    {
        const bool branch_taken_0x2ed71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed71c) {
            ctx->pc = 0x2ED720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED71Cu;
            // 0x2ed720: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED6F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed6f8;
        }
    }
    ctx->pc = 0x2ED724u;
label_2ed724:
    // 0x2ed724: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2ed724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ed728:
    // 0x2ed728: 0x184000e2  blez        $v0, . + 4 + (0xE2 << 2)
label_2ed72c:
    if (ctx->pc == 0x2ED72Cu) {
        ctx->pc = 0x2ED72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED728u;
        // 0x2ed72c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED730u;
        goto label_2ed730;
    }
    ctx->pc = 0x2ED728u;
    {
        const bool branch_taken_0x2ed728 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2ED72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED728u;
        // 0x2ed72c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed728) {
            ctx->pc = 0x2EDAB4u;
            goto label_2edab4;
        }
    }
    ctx->pc = 0x2ED730u;
label_2ed730:
    // 0x2ed730: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ed730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed734:
    // 0x2ed734: 0x0  nop
    ctx->pc = 0x2ed734u;
    // NOP
label_2ed738:
    // 0x2ed738: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2ed738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_2ed73c:
    // 0x2ed73c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ed73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed740:
    // 0x2ed740: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ed740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed744:
    // 0x2ed744: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ed744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed748:
    // 0x2ed748: 0x104000d5  beqz        $v0, . + 4 + (0xD5 << 2)
label_2ed74c:
    if (ctx->pc == 0x2ED74Cu) {
        ctx->pc = 0x2ED74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED748u;
        // 0x2ed74c: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED750u;
        goto label_2ed750;
    }
    ctx->pc = 0x2ED748u;
    {
        const bool branch_taken_0x2ed748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED748u;
        // 0x2ed74c: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed748) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED750u;
label_2ed750:
    // 0x2ed750: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ed750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ed754:
    // 0x2ed754: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ed754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2ed758:
    // 0x2ed758: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ed758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed75c:
    // 0x2ed75c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x2ed75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2ed760:
    // 0x2ed760: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ed760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed764:
    // 0x2ed764: 0x504000cf  beql        $v0, $zero, . + 4 + (0xCF << 2)
label_2ed768:
    if (ctx->pc == 0x2ED768u) {
        ctx->pc = 0x2ED768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED764u;
        // 0x2ed768: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED76Cu;
        goto label_2ed76c;
    }
    ctx->pc = 0x2ED764u;
    {
        const bool branch_taken_0x2ed764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed764) {
            ctx->pc = 0x2ED768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED764u;
            // 0x2ed768: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDAA4u;
            goto label_2edaa4;
        }
    }
    ctx->pc = 0x2ED76Cu;
label_2ed76c:
    // 0x2ed76c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ed76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed770:
    // 0x2ed770: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2ed770u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_2ed774:
    // 0x2ed774: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed778:
    // 0x2ed778: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed77c:
    // 0x2ed77c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed780:
    // 0x2ed780: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ed780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed784:
    // 0x2ed784: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x2ed784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2ed788:
    // 0x2ed788: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x2ed788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_2ed78c:
    // 0x2ed78c: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
label_2ed790:
    if (ctx->pc == 0x2ED790u) {
        ctx->pc = 0x2ED790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED78Cu;
        // 0x2ed790: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED794u;
        goto label_2ed794;
    }
    ctx->pc = 0x2ED78Cu;
    {
        const bool branch_taken_0x2ed78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED78Cu;
        // 0x2ed790: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed78c) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED794u;
label_2ed794:
    // 0x2ed794: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ed794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ed798:
    // 0x2ed798: 0x24428470  addiu       $v0, $v0, -0x7B90
    ctx->pc = 0x2ed798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935664));
label_2ed79c:
    // 0x2ed79c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ed79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ed7a0:
    // 0x2ed7a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ed7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed7a4:
    // 0x2ed7a4: 0x800008  jr          $a0
label_2ed7a8:
    if (ctx->pc == 0x2ED7A8u) {
        ctx->pc = 0x2ED7ACu;
        goto label_2ed7ac;
    }
    ctx->pc = 0x2ED7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2ED7ACu: goto label_2ed7ac;
            case 0x2ED7D8u: goto label_2ed7d8;
            case 0x2ED818u: goto label_2ed818;
            case 0x2ED858u: goto label_2ed858;
            case 0x2ED970u: goto label_2ed970;
            case 0x2ED9C4u: goto label_2ed9c4;
            case 0x2ED9F0u: goto label_2ed9f0;
            case 0x2EDA1Cu: goto label_2eda1c;
            case 0x2EDAA0u: goto label_2edaa0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED7A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2ED7ACu;
label_2ed7ac:
    // 0x2ed7ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ed7acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ed7b0:
    // 0x2ed7b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2ed7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2ed7b4:
    // 0x2ed7b4: 0x8c6230c8  lw          $v0, 0x30C8($v1)
    ctx->pc = 0x2ed7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12488)));
label_2ed7b8:
    // 0x2ed7b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ed7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed7bc:
    // 0x2ed7bc: 0x40f809  jalr        $v0
label_2ed7c0:
    if (ctx->pc == 0x2ED7C0u) {
        ctx->pc = 0x2ED7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7BCu;
        // 0x2ed7c0: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED7C4u;
        goto label_2ed7c4;
    }
    ctx->pc = 0x2ED7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED7C4u);
        ctx->pc = 0x2ED7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7BCu;
        // 0x2ed7c0: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED7BCu, 0x2ED7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED7C4u;
label_2ed7c4:
    // 0x2ed7c4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ed7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed7c8:
    // 0x2ed7c8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2ed7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2ed7cc:
    // 0x2ed7cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ed7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed7d0:
    // 0x2ed7d0: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_2ed7d4:
    if (ctx->pc == 0x2ED7D4u) {
        ctx->pc = 0x2ED7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7D0u;
        // 0x2ed7d4: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED7D8u;
        goto label_2ed7d8;
    }
    ctx->pc = 0x2ED7D0u;
    {
        const bool branch_taken_0x2ed7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7D0u;
        // 0x2ed7d4: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed7d0) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED7D8u;
label_2ed7d8:
    // 0x2ed7d8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed7dc:
    // 0x2ed7dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed7e0:
    // 0x2ed7e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed7e4:
    // 0x2ed7e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2ed7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2ed7e8:
    // 0x2ed7e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed7ec:
    if (ctx->pc == 0x2ED7ECu) {
        ctx->pc = 0x2ED7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7E8u;
        // 0x2ed7ec: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED7F0u;
        goto label_2ed7f0;
    }
    ctx->pc = 0x2ED7E8u;
    {
        const bool branch_taken_0x2ed7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED7E8u;
        // 0x2ed7ec: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed7e8) {
            ctx->pc = 0x2ED7F4u;
            goto label_2ed7f4;
        }
    }
    ctx->pc = 0x2ED7F0u;
label_2ed7f0:
    // 0x2ed7f0: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x2ed7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_2ed7f4:
    // 0x2ed7f4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed7f8:
    // 0x2ed7f8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed7fc:
    // 0x2ed7fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed800:
    // 0x2ed800: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2ed800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2ed804:
    // 0x2ed804: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
label_2ed808:
    if (ctx->pc == 0x2ED808u) {
        ctx->pc = 0x2ED808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED804u;
        // 0x2ed808: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED80Cu;
        goto label_2ed80c;
    }
    ctx->pc = 0x2ED804u;
    {
        const bool branch_taken_0x2ed804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED804u;
        // 0x2ed808: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed804) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED80Cu;
label_2ed80c:
    // 0x2ed80c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ed80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ed810:
    // 0x2ed810: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_2ed814:
    if (ctx->pc == 0x2ED814u) {
        ctx->pc = 0x2ED814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED810u;
        // 0x2ed814: 0xac620038  sw          $v0, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED818u;
        goto label_2ed818;
    }
    ctx->pc = 0x2ED810u;
    {
        const bool branch_taken_0x2ed810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED810u;
        // 0x2ed814: 0xac620038  sw          $v0, 0x38($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed810) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED818u;
label_2ed818:
    // 0x2ed818: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed81c:
    // 0x2ed81c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed820:
    // 0x2ed820: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed824:
    // 0x2ed824: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ed828:
    // 0x2ed828: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed82c:
    if (ctx->pc == 0x2ED82Cu) {
        ctx->pc = 0x2ED82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED828u;
        // 0x2ed82c: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED830u;
        goto label_2ed830;
    }
    ctx->pc = 0x2ED828u;
    {
        const bool branch_taken_0x2ed828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED828u;
        // 0x2ed82c: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed828) {
            ctx->pc = 0x2ED834u;
            goto label_2ed834;
        }
    }
    ctx->pc = 0x2ED830u;
label_2ed830:
    // 0x2ed830: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2ed830u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_2ed834:
    // 0x2ed834: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed838:
    // 0x2ed838: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed83c:
    // 0x2ed83c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed840:
    // 0x2ed840: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2ed840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2ed844:
    // 0x2ed844: 0x10400096  beqz        $v0, . + 4 + (0x96 << 2)
label_2ed848:
    if (ctx->pc == 0x2ED848u) {
        ctx->pc = 0x2ED848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED844u;
        // 0x2ed848: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED84Cu;
        goto label_2ed84c;
    }
    ctx->pc = 0x2ED844u;
    {
        const bool branch_taken_0x2ed844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED844u;
        // 0x2ed848: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed844) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED84Cu;
label_2ed84c:
    // 0x2ed84c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ed84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ed850:
    // 0x2ed850: 0x10000093  b           . + 4 + (0x93 << 2)
label_2ed854:
    if (ctx->pc == 0x2ED854u) {
        ctx->pc = 0x2ED854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED850u;
        // 0x2ed854: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED858u;
        goto label_2ed858;
    }
    ctx->pc = 0x2ED850u;
    {
        const bool branch_taken_0x2ed850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED850u;
        // 0x2ed854: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed850) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED858u;
label_2ed858:
    // 0x2ed858: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed85c:
    // 0x2ed85c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed860:
    // 0x2ed860: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed864:
    // 0x2ed864: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ed864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ed868:
    // 0x2ed868: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed86c:
    if (ctx->pc == 0x2ED86Cu) {
        ctx->pc = 0x2ED86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED868u;
        // 0x2ed86c: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED870u;
        goto label_2ed870;
    }
    ctx->pc = 0x2ED868u;
    {
        const bool branch_taken_0x2ed868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED868u;
        // 0x2ed86c: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed868) {
            ctx->pc = 0x2ED874u;
            goto label_2ed874;
        }
    }
    ctx->pc = 0x2ED870u;
label_2ed870:
    // 0x2ed870: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x2ed870u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
label_2ed874:
    // 0x2ed874: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed878:
    // 0x2ed878: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed87c:
    // 0x2ed87c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed880:
    // 0x2ed880: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x2ed880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_2ed884:
    // 0x2ed884: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed888:
    if (ctx->pc == 0x2ED888u) {
        ctx->pc = 0x2ED888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED884u;
        // 0x2ed888: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED88Cu;
        goto label_2ed88c;
    }
    ctx->pc = 0x2ED884u;
    {
        const bool branch_taken_0x2ed884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED884u;
        // 0x2ed888: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed884) {
            ctx->pc = 0x2ED890u;
            goto label_2ed890;
        }
    }
    ctx->pc = 0x2ED88Cu;
label_2ed88c:
    // 0x2ed88c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x2ed88cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_2ed890:
    // 0x2ed890: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed894:
    // 0x2ed894: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed898:
    // 0x2ed898: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed89c:
    // 0x2ed89c: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2ed89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2ed8a0:
    // 0x2ed8a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed8a4:
    if (ctx->pc == 0x2ED8A4u) {
        ctx->pc = 0x2ED8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8A0u;
        // 0x2ed8a4: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED8A8u;
        goto label_2ed8a8;
    }
    ctx->pc = 0x2ED8A0u;
    {
        const bool branch_taken_0x2ed8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8A0u;
        // 0x2ed8a4: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed8a0) {
            ctx->pc = 0x2ED8ACu;
            goto label_2ed8ac;
        }
    }
    ctx->pc = 0x2ED8A8u;
label_2ed8a8:
    // 0x2ed8a8: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x2ed8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
label_2ed8ac:
    // 0x2ed8ac: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed8b0:
    // 0x2ed8b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed8b4:
    // 0x2ed8b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed8b8:
    // 0x2ed8b8: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2ed8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2ed8bc:
    // 0x2ed8bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed8c0:
    if (ctx->pc == 0x2ED8C0u) {
        ctx->pc = 0x2ED8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8BCu;
        // 0x2ed8c0: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED8C4u;
        goto label_2ed8c4;
    }
    ctx->pc = 0x2ED8BCu;
    {
        const bool branch_taken_0x2ed8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8BCu;
        // 0x2ed8c0: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed8bc) {
            ctx->pc = 0x2ED8C8u;
            goto label_2ed8c8;
        }
    }
    ctx->pc = 0x2ED8C4u;
label_2ed8c4:
    // 0x2ed8c4: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x2ed8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
label_2ed8c8:
    // 0x2ed8c8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2ed8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed8cc:
    // 0x2ed8cc: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x2ed8ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ed8d0:
    // 0x2ed8d0: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x2ed8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2ed8d4:
    // 0x2ed8d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed8d8:
    // 0x2ed8d8: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2ed8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2ed8dc:
    // 0x2ed8dc: 0x1880001c  blez        $a0, . + 4 + (0x1C << 2)
label_2ed8e0:
    if (ctx->pc == 0x2ED8E0u) {
        ctx->pc = 0x2ED8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8DCu;
        // 0x2ed8e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED8E4u;
        goto label_2ed8e4;
    }
    ctx->pc = 0x2ED8DCu;
    {
        const bool branch_taken_0x2ed8dc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2ED8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8DCu;
        // 0x2ed8e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed8dc) {
            ctx->pc = 0x2ED950u;
            goto label_2ed950;
        }
    }
    ctx->pc = 0x2ED8E4u;
label_2ed8e4:
    // 0x2ed8e4: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x2ed8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2ed8e8:
    // 0x2ed8e8: 0x1240c0  sll         $t0, $s2, 3
    ctx->pc = 0x2ed8e8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_2ed8ec:
    // 0x2ed8ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed8f0:
    // 0x2ed8f0: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x2ed8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2ed8f4:
    // 0x2ed8f4: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x2ed8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2ed8f8:
    // 0x2ed8f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2ed8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed8fc:
    // 0x2ed8fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2ed900:
    if (ctx->pc == 0x2ED900u) {
        ctx->pc = 0x2ED900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8FCu;
        // 0x2ed900: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED904u;
        goto label_2ed904;
    }
    ctx->pc = 0x2ED8FCu;
    {
        const bool branch_taken_0x2ed8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED8FCu;
        // 0x2ed900: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed8fc) {
            ctx->pc = 0x2ED908u;
            goto label_2ed908;
        }
    }
    ctx->pc = 0x2ED904u;
label_2ed904:
    // 0x2ed904: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2ed904u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_2ed908:
    // 0x2ed908: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2ed908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed90c:
    // 0x2ed90c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2ed90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ed910:
    // 0x2ed910: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2ed910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2ed914:
    // 0x2ed914: 0x26270030  addiu       $a3, $s1, 0x30
    ctx->pc = 0x2ed914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_2ed918:
    // 0x2ed918: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x2ed918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_2ed91c:
    // 0x2ed91c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2ed91cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ed920:
    // 0x2ed920: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2ed920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2ed924:
    // 0x2ed924: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2ed924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2ed928:
    // 0x2ed928: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2ed928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_2ed92c:
    // 0x2ed92c: 0xc0b6448  jal         func_2D9120
label_2ed930:
    if (ctx->pc == 0x2ED930u) {
        ctx->pc = 0x2ED930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED92Cu;
        // 0x2ed930: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED934u;
        goto label_2ed934;
    }
    ctx->pc = 0x2ED92Cu;
    SET_GPR_U32(ctx, 31, 0x2ED934u);
    ctx->pc = 0x2ED930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED92Cu;
    // 0x2ed930: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9120u, 0x2ED92Cu, 0x2ED934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED934u;
label_2ed934:
    // 0x2ed934: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2ed934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed938:
    // 0x2ed938: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x2ed938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2ed93c:
    // 0x2ed93c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ed93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed940:
    // 0x2ed940: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x2ed940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_2ed944:
    // 0x2ed944: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2ed944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ed948:
    // 0x2ed948: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_2ed94c:
    if (ctx->pc == 0x2ED94Cu) {
        ctx->pc = 0x2ED94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED948u;
        // 0x2ed94c: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED950u;
        goto label_2ed950;
    }
    ctx->pc = 0x2ED948u;
    {
        const bool branch_taken_0x2ed948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED948u;
        // 0x2ed94c: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed948) {
            ctx->pc = 0x2ED8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed8e8;
        }
    }
    ctx->pc = 0x2ED950u;
label_2ed950:
    // 0x2ed950: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed954:
    // 0x2ed954: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ed954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ed958:
    // 0x2ed958: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ed958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed95c:
    // 0x2ed95c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x2ed95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_2ed960:
    // 0x2ed960: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
label_2ed964:
    if (ctx->pc == 0x2ED964u) {
        ctx->pc = 0x2ED964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED960u;
        // 0x2ed964: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED968u;
        goto label_2ed968;
    }
    ctx->pc = 0x2ED960u;
    {
        const bool branch_taken_0x2ed960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED960u;
        // 0x2ed964: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed960) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED968u;
label_2ed968:
    // 0x2ed968: 0x1000004d  b           . + 4 + (0x4D << 2)
label_2ed96c:
    if (ctx->pc == 0x2ED96Cu) {
        ctx->pc = 0x2ED96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED968u;
        // 0x2ed96c: 0xac62003c  sw          $v0, 0x3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED970u;
        goto label_2ed970;
    }
    ctx->pc = 0x2ED968u;
    {
        const bool branch_taken_0x2ed968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED968u;
        // 0x2ed96c: 0xac62003c  sw          $v0, 0x3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed968) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED970u;
label_2ed970:
    // 0x2ed970: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2ed970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2ed974:
    // 0x2ed974: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ed974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ed978:
    // 0x2ed978: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x2ed978u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2ed97c:
    // 0x2ed97c: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
label_2ed980:
    if (ctx->pc == 0x2ED980u) {
        ctx->pc = 0x2ED980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED97Cu;
        // 0x2ed980: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED984u;
        goto label_2ed984;
    }
    ctx->pc = 0x2ED97Cu;
    {
        const bool branch_taken_0x2ed97c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2ED980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED97Cu;
        // 0x2ed980: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed97c) {
            ctx->pc = 0x2ED9A8u;
            goto label_2ed9a8;
        }
    }
    ctx->pc = 0x2ED984u;
label_2ed984:
    // 0x2ed984: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x2ed984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2ed988:
    // 0x2ed988: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ed988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed98c:
    // 0x2ed98c: 0x0  nop
    ctx->pc = 0x2ed98cu;
    // NOP
label_2ed990:
    // 0x2ed990: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2ed990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ed994:
    // 0x2ed994: 0x50520001  beql        $v0, $s2, . + 4 + (0x1 << 2)
label_2ed998:
    if (ctx->pc == 0x2ED998u) {
        ctx->pc = 0x2ED998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED994u;
        // 0x2ed998: 0x8c860000  lw          $a2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED99Cu;
        goto label_2ed99c;
    }
    ctx->pc = 0x2ED994u;
    {
        const bool branch_taken_0x2ed994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x2ed994) {
            ctx->pc = 0x2ED998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED994u;
            // 0x2ed998: 0x8c860000  lw          $a2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED99Cu;
            goto label_2ed99c;
        }
    }
    ctx->pc = 0x2ED99Cu;
label_2ed99c:
    // 0x2ed99c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2ed99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_2ed9a0:
    // 0x2ed9a0: 0x14a0fffb  bnez        $a1, . + 4 + (-0x5 << 2)
label_2ed9a4:
    if (ctx->pc == 0x2ED9A4u) {
        ctx->pc = 0x2ED9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9A0u;
        // 0x2ed9a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED9A8u;
        goto label_2ed9a8;
    }
    ctx->pc = 0x2ED9A0u;
    {
        const bool branch_taken_0x2ed9a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9A0u;
        // 0x2ed9a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed9a0) {
            ctx->pc = 0x2ED990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed990;
        }
    }
    ctx->pc = 0x2ED9A8u;
label_2ed9a8:
    // 0x2ed9a8: 0x24633058  addiu       $v1, $v1, 0x3058
    ctx->pc = 0x2ed9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12376));
label_2ed9ac:
    // 0x2ed9ac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2ed9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2ed9b0:
    // 0x2ed9b0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x2ed9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_2ed9b4:
    // 0x2ed9b4: 0x40f809  jalr        $v0
label_2ed9b8:
    if (ctx->pc == 0x2ED9B8u) {
        ctx->pc = 0x2ED9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9B4u;
        // 0x2ed9b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED9BCu;
        goto label_2ed9bc;
    }
    ctx->pc = 0x2ED9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED9BCu);
        ctx->pc = 0x2ED9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9B4u;
        // 0x2ed9b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED9B4u, 0x2ED9BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED9BCu;
label_2ed9bc:
    // 0x2ed9bc: 0x10000008  b           . + 4 + (0x8 << 2)
label_2ed9c0:
    if (ctx->pc == 0x2ED9C0u) {
        ctx->pc = 0x2ED9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9BCu;
        // 0x2ed9c0: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED9C4u;
        goto label_2ed9c4;
    }
    ctx->pc = 0x2ED9BCu;
    {
        const bool branch_taken_0x2ed9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9BCu;
        // 0x2ed9c0: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed9bc) {
            ctx->pc = 0x2ED9E0u;
            goto label_2ed9e0;
        }
    }
    ctx->pc = 0x2ED9C4u;
label_2ed9c4:
    // 0x2ed9c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ed9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ed9c8:
    // 0x2ed9c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2ed9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2ed9cc:
    // 0x2ed9cc: 0x8c6230bc  lw          $v0, 0x30BC($v1)
    ctx->pc = 0x2ed9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12476)));
label_2ed9d0:
    // 0x2ed9d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ed9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed9d4:
    // 0x2ed9d4: 0x40f809  jalr        $v0
label_2ed9d8:
    if (ctx->pc == 0x2ED9D8u) {
        ctx->pc = 0x2ED9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9D4u;
        // 0x2ed9d8: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED9DCu;
        goto label_2ed9dc;
    }
    ctx->pc = 0x2ED9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED9DCu);
        ctx->pc = 0x2ED9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9D4u;
        // 0x2ed9d8: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED9D4u, 0x2ED9DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED9DCu;
label_2ed9dc:
    // 0x2ed9dc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ed9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed9e0:
    // 0x2ed9e0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2ed9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2ed9e4:
    // 0x2ed9e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ed9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ed9e8:
    // 0x2ed9e8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_2ed9ec:
    if (ctx->pc == 0x2ED9ECu) {
        ctx->pc = 0x2ED9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9E8u;
        // 0x2ed9ec: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED9F0u;
        goto label_2ed9f0;
    }
    ctx->pc = 0x2ED9E8u;
    {
        const bool branch_taken_0x2ed9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED9E8u;
        // 0x2ed9ec: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed9e8) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2ED9F0u;
label_2ed9f0:
    // 0x2ed9f0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2ed9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2ed9f4:
    // 0x2ed9f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2ed9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ed9f8:
    // 0x2ed9f8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2ed9f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2ed9fc:
    // 0x2ed9fc: 0x26270030  addiu       $a3, $s1, 0x30
    ctx->pc = 0x2ed9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_2eda00:
    // 0x2eda00: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2eda00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2eda04:
    // 0x2eda04: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x2eda04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eda08:
    // 0x2eda08: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2eda08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eda0c:
    // 0x2eda0c: 0xc0c4118  jal         func_310460
label_2eda10:
    if (ctx->pc == 0x2EDA10u) {
        ctx->pc = 0x2EDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA0Cu;
        // 0x2eda10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDA14u;
        goto label_2eda14;
    }
    ctx->pc = 0x2EDA0Cu;
    SET_GPR_U32(ctx, 31, 0x2EDA14u);
    ctx->pc = 0x2EDA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDA0Cu;
    // 0x2eda10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x310460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x310460u, 0x2EDA0Cu, 0x2EDA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDA14u;
label_2eda14:
    // 0x2eda14: 0x10000023  b           . + 4 + (0x23 << 2)
label_2eda18:
    if (ctx->pc == 0x2EDA18u) {
        ctx->pc = 0x2EDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA14u;
        // 0x2eda18: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDA1Cu;
        goto label_2eda1c;
    }
    ctx->pc = 0x2EDA14u;
    {
        const bool branch_taken_0x2eda14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA14u;
        // 0x2eda18: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eda14) {
            ctx->pc = 0x2EDAA4u;
            goto label_2edaa4;
        }
    }
    ctx->pc = 0x2EDA1Cu;
label_2eda1c:
    // 0x2eda1c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2eda1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2eda20:
    // 0x2eda20: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2eda20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2eda24:
    // 0x2eda24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2eda24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eda28:
    // 0x2eda28: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2eda28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2eda2c:
    // 0x2eda2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2eda30:
    if (ctx->pc == 0x2EDA30u) {
        ctx->pc = 0x2EDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA2Cu;
        // 0x2eda30: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDA34u;
        goto label_2eda34;
    }
    ctx->pc = 0x2EDA2Cu;
    {
        const bool branch_taken_0x2eda2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA2Cu;
        // 0x2eda30: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eda2c) {
            ctx->pc = 0x2EDA38u;
            goto label_2eda38;
        }
    }
    ctx->pc = 0x2EDA34u;
label_2eda34:
    // 0x2eda34: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x2eda34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_2eda38:
    // 0x2eda38: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2eda38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2eda3c:
    // 0x2eda3c: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x2eda3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eda40:
    // 0x2eda40: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x2eda40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2eda44:
    // 0x2eda44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2eda44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eda48:
    // 0x2eda48: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x2eda48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2eda4c:
    // 0x2eda4c: 0x18800014  blez        $a0, . + 4 + (0x14 << 2)
label_2eda50:
    if (ctx->pc == 0x2EDA50u) {
        ctx->pc = 0x2EDA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA4Cu;
        // 0x2eda50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDA54u;
        goto label_2eda54;
    }
    ctx->pc = 0x2EDA4Cu;
    {
        const bool branch_taken_0x2eda4c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2EDA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA4Cu;
        // 0x2eda50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eda4c) {
            ctx->pc = 0x2EDAA0u;
            goto label_2edaa0;
        }
    }
    ctx->pc = 0x2EDA54u;
label_2eda54:
    // 0x2eda54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2eda54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2eda58:
    // 0x2eda58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2eda58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eda5c:
    // 0x2eda5c: 0x0  nop
    ctx->pc = 0x2eda5cu;
    // NOP
label_2eda60:
    // 0x2eda60: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x2eda60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_2eda64:
    // 0x2eda64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2eda64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eda68:
    // 0x2eda68: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2eda68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2eda6c:
    // 0x2eda6c: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x2eda6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_2eda70:
    // 0x2eda70: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2eda70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2eda74:
    // 0x2eda74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2eda78:
    if (ctx->pc == 0x2EDA78u) {
        ctx->pc = 0x2EDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA74u;
        // 0x2eda78: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDA7Cu;
        goto label_2eda7c;
    }
    ctx->pc = 0x2EDA74u;
    {
        const bool branch_taken_0x2eda74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA74u;
        // 0x2eda78: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eda74) {
            ctx->pc = 0x2EDA80u;
            goto label_2eda80;
        }
    }
    ctx->pc = 0x2EDA7Cu;
label_2eda7c:
    // 0x2eda7c: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x2eda7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
label_2eda80:
    // 0x2eda80: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2eda80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2eda84:
    // 0x2eda84: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2eda84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2eda88:
    // 0x2eda88: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x2eda88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_2eda8c:
    // 0x2eda8c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2eda8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eda90:
    // 0x2eda90: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x2eda90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_2eda94:
    // 0x2eda94: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x2eda94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2eda98:
    // 0x2eda98: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
label_2eda9c:
    if (ctx->pc == 0x2EDA9Cu) {
        ctx->pc = 0x2EDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA98u;
        // 0x2eda9c: 0x24e70038  addiu       $a3, $a3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDAA0u;
        goto label_2edaa0;
    }
    ctx->pc = 0x2EDA98u;
    {
        const bool branch_taken_0x2eda98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDA98u;
        // 0x2eda9c: 0x24e70038  addiu       $a3, $a3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eda98) {
            ctx->pc = 0x2EDA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eda60;
        }
    }
    ctx->pc = 0x2EDAA0u;
label_2edaa0:
    // 0x2edaa0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2edaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2edaa4:
    // 0x2edaa4: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x2edaa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2edaa8:
    // 0x2edaa8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2edaa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2edaac:
    // 0x2edaac: 0x5440ff22  bnel        $v0, $zero, . + 4 + (-0xDE << 2)
label_2edab0:
    if (ctx->pc == 0x2EDAB0u) {
        ctx->pc = 0x2EDAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAACu;
        // 0x2edab0: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDAB4u;
        goto label_2edab4;
    }
    ctx->pc = 0x2EDAACu;
    {
        const bool branch_taken_0x2edaac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edaac) {
            ctx->pc = 0x2EDAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDAACu;
            // 0x2edab0: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed738;
        }
    }
    ctx->pc = 0x2EDAB4u;
label_2edab4:
    // 0x2edab4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2edab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2edab8:
    // 0x2edab8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2edabc:
    if (ctx->pc == 0x2EDABCu) {
        ctx->pc = 0x2EDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAB8u;
        // 0x2edabc: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDAC0u;
        goto label_2edac0;
    }
    ctx->pc = 0x2EDAB8u;
    {
        const bool branch_taken_0x2edab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAB8u;
        // 0x2edabc: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edab8) {
            ctx->pc = 0x2EDAC4u;
            goto label_2edac4;
        }
    }
    ctx->pc = 0x2EDAC0u;
label_2edac0:
    // 0x2edac0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x2edac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_2edac4:
    // 0x2edac4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2edac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2edac8:
    // 0x2edac8: 0x18400044  blez        $v0, . + 4 + (0x44 << 2)
label_2edacc:
    if (ctx->pc == 0x2EDACCu) {
        ctx->pc = 0x2EDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAC8u;
        // 0x2edacc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDAD0u;
        goto label_2edad0;
    }
    ctx->pc = 0x2EDAC8u;
    {
        const bool branch_taken_0x2edac8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAC8u;
        // 0x2edacc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edac8) {
            ctx->pc = 0x2EDBDCu;
            goto label_2edbdc;
        }
    }
    ctx->pc = 0x2EDAD0u;
label_2edad0:
    // 0x2edad0: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x2edad0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_2edad4:
    // 0x2edad4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2edad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2edad8:
    // 0x2edad8: 0x128100  sll         $s0, $s2, 4
    ctx->pc = 0x2edad8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_2edadc:
    // 0x2edadc: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x2edadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2edae0:
    // 0x2edae0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2edae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2edae4:
    // 0x2edae4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2edae8:
    if (ctx->pc == 0x2EDAE8u) {
        ctx->pc = 0x2EDAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAE4u;
        // 0x2edae8: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDAECu;
        goto label_2edaec;
    }
    ctx->pc = 0x2EDAE4u;
    {
        const bool branch_taken_0x2edae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAE4u;
        // 0x2edae8: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edae4) {
            ctx->pc = 0x2EDAF0u;
            goto label_2edaf0;
        }
    }
    ctx->pc = 0x2EDAECu;
label_2edaec:
    // 0x2edaec: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2edaecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2edaf0:
    // 0x2edaf0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2edaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2edaf4:
    // 0x2edaf4: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x2edaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2edaf8:
    // 0x2edaf8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2edaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2edafc:
    // 0x2edafc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2edb00:
    if (ctx->pc == 0x2EDB00u) {
        ctx->pc = 0x2EDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAFCu;
        // 0x2edb00: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB04u;
        goto label_2edb04;
    }
    ctx->pc = 0x2EDAFCu;
    {
        const bool branch_taken_0x2edafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAFCu;
        // 0x2edb00: 0x2621021  addu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edafc) {
            ctx->pc = 0x2EDB08u;
            goto label_2edb08;
        }
    }
    ctx->pc = 0x2EDB04u;
label_2edb04:
    // 0x2edb04: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2edb04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_2edb08:
    // 0x2edb08: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2edb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2edb0c:
    // 0x2edb0c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2edb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2edb10:
    // 0x2edb10: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2edb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2edb14:
    // 0x2edb14: 0xc0c81fc  jal         func_3207F0
label_2edb18:
    if (ctx->pc == 0x2EDB18u) {
        ctx->pc = 0x2EDB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB14u;
        // 0x2edb18: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB1Cu;
        goto label_2edb1c;
    }
    ctx->pc = 0x2EDB14u;
    SET_GPR_U32(ctx, 31, 0x2EDB1Cu);
    ctx->pc = 0x2EDB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDB14u;
    // 0x2edb18: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2EDB14u, 0x2EDB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB1Cu;
label_2edb1c:
    // 0x2edb1c: 0x8ea53130  lw          $a1, 0x3130($s5)
    ctx->pc = 0x2edb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12592)));
label_2edb20:
    // 0x2edb20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2edb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2edb24:
    // 0x2edb24: 0xc0c1dd4  jal         func_307750
label_2edb28:
    if (ctx->pc == 0x2EDB28u) {
        ctx->pc = 0x2EDB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB24u;
        // 0x2edb28: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB2Cu;
        goto label_2edb2c;
    }
    ctx->pc = 0x2EDB24u;
    SET_GPR_U32(ctx, 31, 0x2EDB2Cu);
    ctx->pc = 0x2EDB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDB24u;
    // 0x2edb28: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307750u, 0x2EDB24u, 0x2EDB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB2Cu;
label_2edb2c:
    // 0x2edb2c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2edb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2edb30:
    // 0x2edb30: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2edb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2edb34:
    // 0x2edb34: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x2edb34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2edb38:
    // 0x2edb38: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_2edb3c:
    if (ctx->pc == 0x2EDB3Cu) {
        ctx->pc = 0x2EDB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB38u;
        // 0x2edb3c: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB40u;
        goto label_2edb40;
    }
    ctx->pc = 0x2EDB38u;
    {
        const bool branch_taken_0x2edb38 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x2EDB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB38u;
        // 0x2edb3c: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edb38) {
            ctx->pc = 0x2EDB78u;
            goto label_2edb78;
        }
    }
    ctx->pc = 0x2EDB40u;
label_2edb40:
    // 0x2edb40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2edb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2edb44:
    // 0x2edb44: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2edb48:
    if (ctx->pc == 0x2EDB48u) {
        ctx->pc = 0x2EDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB44u;
        // 0x2edb48: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB4Cu;
        goto label_2edb4c;
    }
    ctx->pc = 0x2EDB44u;
    {
        const bool branch_taken_0x2edb44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edb44) {
            ctx->pc = 0x2EDB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDB44u;
            // 0x2edb48: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDB68u;
            goto label_2edb68;
        }
    }
    ctx->pc = 0x2EDB4Cu;
label_2edb4c:
    // 0x2edb4c: 0xc0c26ee  jal         func_309BB8
label_2edb50:
    if (ctx->pc == 0x2EDB50u) {
        ctx->pc = 0x2EDB54u;
        goto label_2edb54;
    }
    ctx->pc = 0x2EDB4Cu;
    SET_GPR_U32(ctx, 31, 0x2EDB54u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2EDB4Cu, 0x2EDB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB54u;
label_2edb54:
    // 0x2edb54: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2edb58:
    if (ctx->pc == 0x2EDB58u) {
        ctx->pc = 0x2EDB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB54u;
        // 0x2edb58: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB5Cu;
        goto label_2edb5c;
    }
    ctx->pc = 0x2EDB54u;
    {
        const bool branch_taken_0x2edb54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edb54) {
            ctx->pc = 0x2EDB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDB54u;
            // 0x2edb58: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDB68u;
            goto label_2edb68;
        }
    }
    ctx->pc = 0x2EDB5Cu;
label_2edb5c:
    // 0x2edb5c: 0xc0c26f2  jal         func_309BC8
label_2edb60:
    if (ctx->pc == 0x2EDB60u) {
        ctx->pc = 0x2EDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB5Cu;
        // 0x2edb60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB64u;
        goto label_2edb64;
    }
    ctx->pc = 0x2EDB5Cu;
    SET_GPR_U32(ctx, 31, 0x2EDB64u);
    ctx->pc = 0x2EDB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDB5Cu;
    // 0x2edb60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2EDB5Cu, 0x2EDB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB64u;
label_2edb64:
    // 0x2edb64: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2edb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2edb68:
    // 0x2edb68: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2edb6c:
    if (ctx->pc == 0x2EDB6Cu) {
        ctx->pc = 0x2EDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB68u;
        // 0x2edb6c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB70u;
        goto label_2edb70;
    }
    ctx->pc = 0x2EDB68u;
    {
        const bool branch_taken_0x2edb68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB68u;
        // 0x2edb6c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edb68) {
            ctx->pc = 0x2EDB78u;
            goto label_2edb78;
        }
    }
    ctx->pc = 0x2EDB70u;
label_2edb70:
    // 0x2edb70: 0xc0c26ea  jal         func_309BA8
label_2edb74:
    if (ctx->pc == 0x2EDB74u) {
        ctx->pc = 0x2EDB78u;
        goto label_2edb78;
    }
    ctx->pc = 0x2EDB70u;
    SET_GPR_U32(ctx, 31, 0x2EDB78u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2EDB70u, 0x2EDB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB78u;
label_2edb78:
    // 0x2edb78: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2edb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2edb7c:
    // 0x2edb7c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2edb80:
    if (ctx->pc == 0x2EDB80u) {
        ctx->pc = 0x2EDB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB7Cu;
        // 0x2edb80: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB84u;
        goto label_2edb84;
    }
    ctx->pc = 0x2EDB7Cu;
    {
        const bool branch_taken_0x2edb7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edb7c) {
            ctx->pc = 0x2EDB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDB7Cu;
            // 0x2edb80: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDBA0u;
            goto label_2edba0;
        }
    }
    ctx->pc = 0x2EDB84u;
label_2edb84:
    // 0x2edb84: 0xc0c26ee  jal         func_309BB8
label_2edb88:
    if (ctx->pc == 0x2EDB88u) {
        ctx->pc = 0x2EDB8Cu;
        goto label_2edb8c;
    }
    ctx->pc = 0x2EDB84u;
    SET_GPR_U32(ctx, 31, 0x2EDB8Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2EDB84u, 0x2EDB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB8Cu;
label_2edb8c:
    // 0x2edb8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2edb90:
    if (ctx->pc == 0x2EDB90u) {
        ctx->pc = 0x2EDB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB8Cu;
        // 0x2edb90: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB94u;
        goto label_2edb94;
    }
    ctx->pc = 0x2EDB8Cu;
    {
        const bool branch_taken_0x2edb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB8Cu;
        // 0x2edb90: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edb8c) {
            ctx->pc = 0x2EDBA0u;
            goto label_2edba0;
        }
    }
    ctx->pc = 0x2EDB94u;
label_2edb94:
    // 0x2edb94: 0xc0c26f2  jal         func_309BC8
label_2edb98:
    if (ctx->pc == 0x2EDB98u) {
        ctx->pc = 0x2EDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB94u;
        // 0x2edb98: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDB9Cu;
        goto label_2edb9c;
    }
    ctx->pc = 0x2EDB94u;
    SET_GPR_U32(ctx, 31, 0x2EDB9Cu);
    ctx->pc = 0x2EDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDB94u;
    // 0x2edb98: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2EDB94u, 0x2EDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB9Cu;
label_2edb9c:
    // 0x2edb9c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2edb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2edba0:
    // 0x2edba0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2edba0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2edba4:
    // 0x2edba4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2edba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2edba8:
    // 0x2edba8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2edba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2edbac:
    // 0x2edbac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2edbb0:
    if (ctx->pc == 0x2EDBB0u) {
        ctx->pc = 0x2EDBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDBACu;
        // 0x2edbb0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDBB4u;
        goto label_2edbb4;
    }
    ctx->pc = 0x2EDBACu;
    {
        const bool branch_taken_0x2edbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDBACu;
        // 0x2edbb0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edbac) {
            ctx->pc = 0x2EDBC8u;
            goto label_2edbc8;
        }
    }
    ctx->pc = 0x2EDBB4u;
label_2edbb4:
    // 0x2edbb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2edbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2edbb8:
    // 0x2edbb8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2edbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2edbbc:
    // 0x2edbbc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2edbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2edbc0:
    // 0x2edbc0: 0xa0f809  jalr        $a1
label_2edbc4:
    if (ctx->pc == 0x2EDBC4u) {
        ctx->pc = 0x2EDBC8u;
        goto label_2edbc8;
    }
    ctx->pc = 0x2EDBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EDBC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDBC0u, 0x2EDBC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EDBC8u;
label_2edbc8:
    // 0x2edbc8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2edbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2edbcc:
    // 0x2edbcc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2edbccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2edbd0:
    // 0x2edbd0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2edbd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2edbd4:
    // 0x2edbd4: 0x5440ffc0  bnel        $v0, $zero, . + 4 + (-0x40 << 2)
label_2edbd8:
    if (ctx->pc == 0x2EDBD8u) {
        ctx->pc = 0x2EDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDBD4u;
        // 0x2edbd8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDBDCu;
        goto label_2edbdc;
    }
    ctx->pc = 0x2EDBD4u;
    {
        const bool branch_taken_0x2edbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edbd4) {
            ctx->pc = 0x2EDBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDBD4u;
            // 0x2edbd8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2edad8;
        }
    }
    ctx->pc = 0x2EDBDCu;
label_2edbdc:
    // 0x2edbdc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2edbdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2edbe0:
    // 0x2edbe0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2edbe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2edbe4:
    // 0x2edbe4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2edbe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2edbe8:
    // 0x2edbe8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2edbe8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2edbec:
    // 0x2edbec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2edbecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2edbf0:
    // 0x2edbf0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2edbf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2edbf4:
    // 0x2edbf4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2edbf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2edbf8:
    // 0x2edbf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2edbf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2edbfc:
    // 0x2edbfc: 0x3e00008  jr          $ra
label_2edc00:
    if (ctx->pc == 0x2EDC00u) {
        ctx->pc = 0x2EDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDBFCu;
        // 0x2edc00: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EDC04u;
        goto label_2edc04;
    }
    ctx->pc = 0x2EDBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDBFCu;
        // 0x2edc00: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDC04u;
label_2edc04:
    // 0x2edc04: 0x0  nop
    ctx->pc = 0x2edc04u;
    // NOP
}
