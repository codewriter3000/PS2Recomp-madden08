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

// Function: sub_003ED7F8
// Address: 0x3ed7f8 - 0x3edd58
void sub_003ED7F8_0x3ed7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED7F8_0x3ed7f8");
#endif

    switch (ctx->pc) {
        case 0x3ed7f8u: goto label_3ed7f8;
        case 0x3ed7fcu: goto label_3ed7fc;
        case 0x3ed800u: goto label_3ed800;
        case 0x3ed804u: goto label_3ed804;
        case 0x3ed808u: goto label_3ed808;
        case 0x3ed80cu: goto label_3ed80c;
        case 0x3ed810u: goto label_3ed810;
        case 0x3ed814u: goto label_3ed814;
        case 0x3ed818u: goto label_3ed818;
        case 0x3ed81cu: goto label_3ed81c;
        case 0x3ed820u: goto label_3ed820;
        case 0x3ed824u: goto label_3ed824;
        case 0x3ed828u: goto label_3ed828;
        case 0x3ed82cu: goto label_3ed82c;
        case 0x3ed830u: goto label_3ed830;
        case 0x3ed834u: goto label_3ed834;
        case 0x3ed838u: goto label_3ed838;
        case 0x3ed83cu: goto label_3ed83c;
        case 0x3ed840u: goto label_3ed840;
        case 0x3ed844u: goto label_3ed844;
        case 0x3ed848u: goto label_3ed848;
        case 0x3ed84cu: goto label_3ed84c;
        case 0x3ed850u: goto label_3ed850;
        case 0x3ed854u: goto label_3ed854;
        case 0x3ed858u: goto label_3ed858;
        case 0x3ed85cu: goto label_3ed85c;
        case 0x3ed860u: goto label_3ed860;
        case 0x3ed864u: goto label_3ed864;
        case 0x3ed868u: goto label_3ed868;
        case 0x3ed86cu: goto label_3ed86c;
        case 0x3ed870u: goto label_3ed870;
        case 0x3ed874u: goto label_3ed874;
        case 0x3ed878u: goto label_3ed878;
        case 0x3ed87cu: goto label_3ed87c;
        case 0x3ed880u: goto label_3ed880;
        case 0x3ed884u: goto label_3ed884;
        case 0x3ed888u: goto label_3ed888;
        case 0x3ed88cu: goto label_3ed88c;
        case 0x3ed890u: goto label_3ed890;
        case 0x3ed894u: goto label_3ed894;
        case 0x3ed898u: goto label_3ed898;
        case 0x3ed89cu: goto label_3ed89c;
        case 0x3ed8a0u: goto label_3ed8a0;
        case 0x3ed8a4u: goto label_3ed8a4;
        case 0x3ed8a8u: goto label_3ed8a8;
        case 0x3ed8acu: goto label_3ed8ac;
        case 0x3ed8b0u: goto label_3ed8b0;
        case 0x3ed8b4u: goto label_3ed8b4;
        case 0x3ed8b8u: goto label_3ed8b8;
        case 0x3ed8bcu: goto label_3ed8bc;
        case 0x3ed8c0u: goto label_3ed8c0;
        case 0x3ed8c4u: goto label_3ed8c4;
        case 0x3ed8c8u: goto label_3ed8c8;
        case 0x3ed8ccu: goto label_3ed8cc;
        case 0x3ed8d0u: goto label_3ed8d0;
        case 0x3ed8d4u: goto label_3ed8d4;
        case 0x3ed8d8u: goto label_3ed8d8;
        case 0x3ed8dcu: goto label_3ed8dc;
        case 0x3ed8e0u: goto label_3ed8e0;
        case 0x3ed8e4u: goto label_3ed8e4;
        case 0x3ed8e8u: goto label_3ed8e8;
        case 0x3ed8ecu: goto label_3ed8ec;
        case 0x3ed8f0u: goto label_3ed8f0;
        case 0x3ed8f4u: goto label_3ed8f4;
        case 0x3ed8f8u: goto label_3ed8f8;
        case 0x3ed8fcu: goto label_3ed8fc;
        case 0x3ed900u: goto label_3ed900;
        case 0x3ed904u: goto label_3ed904;
        case 0x3ed908u: goto label_3ed908;
        case 0x3ed90cu: goto label_3ed90c;
        case 0x3ed910u: goto label_3ed910;
        case 0x3ed914u: goto label_3ed914;
        case 0x3ed918u: goto label_3ed918;
        case 0x3ed91cu: goto label_3ed91c;
        case 0x3ed920u: goto label_3ed920;
        case 0x3ed924u: goto label_3ed924;
        case 0x3ed928u: goto label_3ed928;
        case 0x3ed92cu: goto label_3ed92c;
        case 0x3ed930u: goto label_3ed930;
        case 0x3ed934u: goto label_3ed934;
        case 0x3ed938u: goto label_3ed938;
        case 0x3ed93cu: goto label_3ed93c;
        case 0x3ed940u: goto label_3ed940;
        case 0x3ed944u: goto label_3ed944;
        case 0x3ed948u: goto label_3ed948;
        case 0x3ed94cu: goto label_3ed94c;
        case 0x3ed950u: goto label_3ed950;
        case 0x3ed954u: goto label_3ed954;
        case 0x3ed958u: goto label_3ed958;
        case 0x3ed95cu: goto label_3ed95c;
        case 0x3ed960u: goto label_3ed960;
        case 0x3ed964u: goto label_3ed964;
        case 0x3ed968u: goto label_3ed968;
        case 0x3ed96cu: goto label_3ed96c;
        case 0x3ed970u: goto label_3ed970;
        case 0x3ed974u: goto label_3ed974;
        case 0x3ed978u: goto label_3ed978;
        case 0x3ed97cu: goto label_3ed97c;
        case 0x3ed980u: goto label_3ed980;
        case 0x3ed984u: goto label_3ed984;
        case 0x3ed988u: goto label_3ed988;
        case 0x3ed98cu: goto label_3ed98c;
        case 0x3ed990u: goto label_3ed990;
        case 0x3ed994u: goto label_3ed994;
        case 0x3ed998u: goto label_3ed998;
        case 0x3ed99cu: goto label_3ed99c;
        case 0x3ed9a0u: goto label_3ed9a0;
        case 0x3ed9a4u: goto label_3ed9a4;
        case 0x3ed9a8u: goto label_3ed9a8;
        case 0x3ed9acu: goto label_3ed9ac;
        case 0x3ed9b0u: goto label_3ed9b0;
        case 0x3ed9b4u: goto label_3ed9b4;
        case 0x3ed9b8u: goto label_3ed9b8;
        case 0x3ed9bcu: goto label_3ed9bc;
        case 0x3ed9c0u: goto label_3ed9c0;
        case 0x3ed9c4u: goto label_3ed9c4;
        case 0x3ed9c8u: goto label_3ed9c8;
        case 0x3ed9ccu: goto label_3ed9cc;
        case 0x3ed9d0u: goto label_3ed9d0;
        case 0x3ed9d4u: goto label_3ed9d4;
        case 0x3ed9d8u: goto label_3ed9d8;
        case 0x3ed9dcu: goto label_3ed9dc;
        case 0x3ed9e0u: goto label_3ed9e0;
        case 0x3ed9e4u: goto label_3ed9e4;
        case 0x3ed9e8u: goto label_3ed9e8;
        case 0x3ed9ecu: goto label_3ed9ec;
        case 0x3ed9f0u: goto label_3ed9f0;
        case 0x3ed9f4u: goto label_3ed9f4;
        case 0x3ed9f8u: goto label_3ed9f8;
        case 0x3ed9fcu: goto label_3ed9fc;
        case 0x3eda00u: goto label_3eda00;
        case 0x3eda04u: goto label_3eda04;
        case 0x3eda08u: goto label_3eda08;
        case 0x3eda0cu: goto label_3eda0c;
        case 0x3eda10u: goto label_3eda10;
        case 0x3eda14u: goto label_3eda14;
        case 0x3eda18u: goto label_3eda18;
        case 0x3eda1cu: goto label_3eda1c;
        case 0x3eda20u: goto label_3eda20;
        case 0x3eda24u: goto label_3eda24;
        case 0x3eda28u: goto label_3eda28;
        case 0x3eda2cu: goto label_3eda2c;
        case 0x3eda30u: goto label_3eda30;
        case 0x3eda34u: goto label_3eda34;
        case 0x3eda38u: goto label_3eda38;
        case 0x3eda3cu: goto label_3eda3c;
        case 0x3eda40u: goto label_3eda40;
        case 0x3eda44u: goto label_3eda44;
        case 0x3eda48u: goto label_3eda48;
        case 0x3eda4cu: goto label_3eda4c;
        case 0x3eda50u: goto label_3eda50;
        case 0x3eda54u: goto label_3eda54;
        case 0x3eda58u: goto label_3eda58;
        case 0x3eda5cu: goto label_3eda5c;
        case 0x3eda60u: goto label_3eda60;
        case 0x3eda64u: goto label_3eda64;
        case 0x3eda68u: goto label_3eda68;
        case 0x3eda6cu: goto label_3eda6c;
        case 0x3eda70u: goto label_3eda70;
        case 0x3eda74u: goto label_3eda74;
        case 0x3eda78u: goto label_3eda78;
        case 0x3eda7cu: goto label_3eda7c;
        case 0x3eda80u: goto label_3eda80;
        case 0x3eda84u: goto label_3eda84;
        case 0x3eda88u: goto label_3eda88;
        case 0x3eda8cu: goto label_3eda8c;
        case 0x3eda90u: goto label_3eda90;
        case 0x3eda94u: goto label_3eda94;
        case 0x3eda98u: goto label_3eda98;
        case 0x3eda9cu: goto label_3eda9c;
        case 0x3edaa0u: goto label_3edaa0;
        case 0x3edaa4u: goto label_3edaa4;
        case 0x3edaa8u: goto label_3edaa8;
        case 0x3edaacu: goto label_3edaac;
        case 0x3edab0u: goto label_3edab0;
        case 0x3edab4u: goto label_3edab4;
        case 0x3edab8u: goto label_3edab8;
        case 0x3edabcu: goto label_3edabc;
        case 0x3edac0u: goto label_3edac0;
        case 0x3edac4u: goto label_3edac4;
        case 0x3edac8u: goto label_3edac8;
        case 0x3edaccu: goto label_3edacc;
        case 0x3edad0u: goto label_3edad0;
        case 0x3edad4u: goto label_3edad4;
        case 0x3edad8u: goto label_3edad8;
        case 0x3edadcu: goto label_3edadc;
        case 0x3edae0u: goto label_3edae0;
        case 0x3edae4u: goto label_3edae4;
        case 0x3edae8u: goto label_3edae8;
        case 0x3edaecu: goto label_3edaec;
        case 0x3edaf0u: goto label_3edaf0;
        case 0x3edaf4u: goto label_3edaf4;
        case 0x3edaf8u: goto label_3edaf8;
        case 0x3edafcu: goto label_3edafc;
        case 0x3edb00u: goto label_3edb00;
        case 0x3edb04u: goto label_3edb04;
        case 0x3edb08u: goto label_3edb08;
        case 0x3edb0cu: goto label_3edb0c;
        case 0x3edb10u: goto label_3edb10;
        case 0x3edb14u: goto label_3edb14;
        case 0x3edb18u: goto label_3edb18;
        case 0x3edb1cu: goto label_3edb1c;
        case 0x3edb20u: goto label_3edb20;
        case 0x3edb24u: goto label_3edb24;
        case 0x3edb28u: goto label_3edb28;
        case 0x3edb2cu: goto label_3edb2c;
        case 0x3edb30u: goto label_3edb30;
        case 0x3edb34u: goto label_3edb34;
        case 0x3edb38u: goto label_3edb38;
        case 0x3edb3cu: goto label_3edb3c;
        case 0x3edb40u: goto label_3edb40;
        case 0x3edb44u: goto label_3edb44;
        case 0x3edb48u: goto label_3edb48;
        case 0x3edb4cu: goto label_3edb4c;
        case 0x3edb50u: goto label_3edb50;
        case 0x3edb54u: goto label_3edb54;
        case 0x3edb58u: goto label_3edb58;
        case 0x3edb5cu: goto label_3edb5c;
        case 0x3edb60u: goto label_3edb60;
        case 0x3edb64u: goto label_3edb64;
        case 0x3edb68u: goto label_3edb68;
        case 0x3edb6cu: goto label_3edb6c;
        case 0x3edb70u: goto label_3edb70;
        case 0x3edb74u: goto label_3edb74;
        case 0x3edb78u: goto label_3edb78;
        case 0x3edb7cu: goto label_3edb7c;
        case 0x3edb80u: goto label_3edb80;
        case 0x3edb84u: goto label_3edb84;
        case 0x3edb88u: goto label_3edb88;
        case 0x3edb8cu: goto label_3edb8c;
        case 0x3edb90u: goto label_3edb90;
        case 0x3edb94u: goto label_3edb94;
        case 0x3edb98u: goto label_3edb98;
        case 0x3edb9cu: goto label_3edb9c;
        case 0x3edba0u: goto label_3edba0;
        case 0x3edba4u: goto label_3edba4;
        case 0x3edba8u: goto label_3edba8;
        case 0x3edbacu: goto label_3edbac;
        case 0x3edbb0u: goto label_3edbb0;
        case 0x3edbb4u: goto label_3edbb4;
        case 0x3edbb8u: goto label_3edbb8;
        case 0x3edbbcu: goto label_3edbbc;
        case 0x3edbc0u: goto label_3edbc0;
        case 0x3edbc4u: goto label_3edbc4;
        case 0x3edbc8u: goto label_3edbc8;
        case 0x3edbccu: goto label_3edbcc;
        case 0x3edbd0u: goto label_3edbd0;
        case 0x3edbd4u: goto label_3edbd4;
        case 0x3edbd8u: goto label_3edbd8;
        case 0x3edbdcu: goto label_3edbdc;
        case 0x3edbe0u: goto label_3edbe0;
        case 0x3edbe4u: goto label_3edbe4;
        case 0x3edbe8u: goto label_3edbe8;
        case 0x3edbecu: goto label_3edbec;
        case 0x3edbf0u: goto label_3edbf0;
        case 0x3edbf4u: goto label_3edbf4;
        case 0x3edbf8u: goto label_3edbf8;
        case 0x3edbfcu: goto label_3edbfc;
        case 0x3edc00u: goto label_3edc00;
        case 0x3edc04u: goto label_3edc04;
        case 0x3edc08u: goto label_3edc08;
        case 0x3edc0cu: goto label_3edc0c;
        case 0x3edc10u: goto label_3edc10;
        case 0x3edc14u: goto label_3edc14;
        case 0x3edc18u: goto label_3edc18;
        case 0x3edc1cu: goto label_3edc1c;
        case 0x3edc20u: goto label_3edc20;
        case 0x3edc24u: goto label_3edc24;
        case 0x3edc28u: goto label_3edc28;
        case 0x3edc2cu: goto label_3edc2c;
        case 0x3edc30u: goto label_3edc30;
        case 0x3edc34u: goto label_3edc34;
        case 0x3edc38u: goto label_3edc38;
        case 0x3edc3cu: goto label_3edc3c;
        case 0x3edc40u: goto label_3edc40;
        case 0x3edc44u: goto label_3edc44;
        case 0x3edc48u: goto label_3edc48;
        case 0x3edc4cu: goto label_3edc4c;
        case 0x3edc50u: goto label_3edc50;
        case 0x3edc54u: goto label_3edc54;
        case 0x3edc58u: goto label_3edc58;
        case 0x3edc5cu: goto label_3edc5c;
        case 0x3edc60u: goto label_3edc60;
        case 0x3edc64u: goto label_3edc64;
        case 0x3edc68u: goto label_3edc68;
        case 0x3edc6cu: goto label_3edc6c;
        case 0x3edc70u: goto label_3edc70;
        case 0x3edc74u: goto label_3edc74;
        case 0x3edc78u: goto label_3edc78;
        case 0x3edc7cu: goto label_3edc7c;
        case 0x3edc80u: goto label_3edc80;
        case 0x3edc84u: goto label_3edc84;
        case 0x3edc88u: goto label_3edc88;
        case 0x3edc8cu: goto label_3edc8c;
        case 0x3edc90u: goto label_3edc90;
        case 0x3edc94u: goto label_3edc94;
        case 0x3edc98u: goto label_3edc98;
        case 0x3edc9cu: goto label_3edc9c;
        case 0x3edca0u: goto label_3edca0;
        case 0x3edca4u: goto label_3edca4;
        case 0x3edca8u: goto label_3edca8;
        case 0x3edcacu: goto label_3edcac;
        case 0x3edcb0u: goto label_3edcb0;
        case 0x3edcb4u: goto label_3edcb4;
        case 0x3edcb8u: goto label_3edcb8;
        case 0x3edcbcu: goto label_3edcbc;
        case 0x3edcc0u: goto label_3edcc0;
        case 0x3edcc4u: goto label_3edcc4;
        case 0x3edcc8u: goto label_3edcc8;
        case 0x3edcccu: goto label_3edccc;
        case 0x3edcd0u: goto label_3edcd0;
        case 0x3edcd4u: goto label_3edcd4;
        case 0x3edcd8u: goto label_3edcd8;
        case 0x3edcdcu: goto label_3edcdc;
        case 0x3edce0u: goto label_3edce0;
        case 0x3edce4u: goto label_3edce4;
        case 0x3edce8u: goto label_3edce8;
        case 0x3edcecu: goto label_3edcec;
        case 0x3edcf0u: goto label_3edcf0;
        case 0x3edcf4u: goto label_3edcf4;
        case 0x3edcf8u: goto label_3edcf8;
        case 0x3edcfcu: goto label_3edcfc;
        case 0x3edd00u: goto label_3edd00;
        case 0x3edd04u: goto label_3edd04;
        case 0x3edd08u: goto label_3edd08;
        case 0x3edd0cu: goto label_3edd0c;
        case 0x3edd10u: goto label_3edd10;
        case 0x3edd14u: goto label_3edd14;
        case 0x3edd18u: goto label_3edd18;
        case 0x3edd1cu: goto label_3edd1c;
        case 0x3edd20u: goto label_3edd20;
        case 0x3edd24u: goto label_3edd24;
        case 0x3edd28u: goto label_3edd28;
        case 0x3edd2cu: goto label_3edd2c;
        case 0x3edd30u: goto label_3edd30;
        case 0x3edd34u: goto label_3edd34;
        case 0x3edd38u: goto label_3edd38;
        case 0x3edd3cu: goto label_3edd3c;
        case 0x3edd40u: goto label_3edd40;
        case 0x3edd44u: goto label_3edd44;
        case 0x3edd48u: goto label_3edd48;
        case 0x3edd4cu: goto label_3edd4c;
        case 0x3edd50u: goto label_3edd50;
        case 0x3edd54u: goto label_3edd54;
        default: break;
    }

    ctx->pc = 0x3ed7f8u;

label_3ed7f8:
    // 0x3ed7f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ed7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ed7fc:
    // 0x3ed7fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ed7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ed800:
    // 0x3ed800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ed800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ed804:
    // 0x3ed804: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ed804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ed808:
    // 0x3ed808: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3ed808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ed80c:
    // 0x3ed80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ed810:
    // 0x3ed810: 0xc0fb558  jal         func_3ED560
label_3ed814:
    if (ctx->pc == 0x3ED814u) {
        ctx->pc = 0x3ED814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED810u;
        // 0x3ed814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED818u;
        goto label_3ed818;
    }
    ctx->pc = 0x3ED810u;
    SET_GPR_U32(ctx, 31, 0x3ED818u);
    ctx->pc = 0x3ED814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED810u;
    // 0x3ed814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED560u, 0x3ED810u, 0x3ED818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED818u;
label_3ed818:
    // 0x3ed818: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3ed818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ed81c:
    // 0x3ed81c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_3ed820:
    if (ctx->pc == 0x3ED820u) {
        ctx->pc = 0x3ED820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED81Cu;
        // 0x3ed820: 0x3c02696b  lui         $v0, 0x696B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26987 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED824u;
        goto label_3ed824;
    }
    ctx->pc = 0x3ED81Cu;
    {
        const bool branch_taken_0x3ed81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED81Cu;
        // 0x3ed820: 0x3c02696b  lui         $v0, 0x696B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26987 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed81c) {
            ctx->pc = 0x3ED83Cu;
            goto label_3ed83c;
        }
    }
    ctx->pc = 0x3ED824u;
label_3ed824:
    // 0x3ed824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ed824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ed828:
    // 0x3ed828: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3ed828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3ed82c:
    // 0x3ed82c: 0xc0fb4f0  jal         func_3ED3C0
label_3ed830:
    if (ctx->pc == 0x3ED830u) {
        ctx->pc = 0x3ED830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED82Cu;
        // 0x3ed830: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED834u;
        goto label_3ed834;
    }
    ctx->pc = 0x3ED82Cu;
    SET_GPR_U32(ctx, 31, 0x3ED834u);
    ctx->pc = 0x3ED830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED82Cu;
    // 0x3ed830: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3ED82Cu, 0x3ED834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED834u;
label_3ed834:
    // 0x3ed834: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ed838:
    if (ctx->pc == 0x3ED838u) {
        ctx->pc = 0x3ED838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED834u;
        // 0x3ed838: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED83Cu;
        goto label_3ed83c;
    }
    ctx->pc = 0x3ED834u;
    {
        const bool branch_taken_0x3ed834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED834u;
        // 0x3ed838: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed834) {
            ctx->pc = 0x3ED868u;
            goto label_3ed868;
        }
    }
    ctx->pc = 0x3ED83Cu;
label_3ed83c:
    // 0x3ed83c: 0x34426579  ori         $v0, $v0, 0x6579
    ctx->pc = 0x3ed83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25977);
label_3ed840:
    // 0x3ed840: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_3ed844:
    if (ctx->pc == 0x3ED844u) {
        ctx->pc = 0x3ED844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED840u;
        // 0x3ed844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED848u;
        goto label_3ed848;
    }
    ctx->pc = 0x3ED840u;
    {
        const bool branch_taken_0x3ed840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3ED844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED840u;
        // 0x3ed844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed840) {
            ctx->pc = 0x3ED860u;
            goto label_3ed860;
        }
    }
    ctx->pc = 0x3ED848u;
label_3ed848:
    // 0x3ed848: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3ed848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3ed84c:
    // 0x3ed84c: 0xc0fb4f0  jal         func_3ED3C0
label_3ed850:
    if (ctx->pc == 0x3ED850u) {
        ctx->pc = 0x3ED850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED84Cu;
        // 0x3ed850: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED854u;
        goto label_3ed854;
    }
    ctx->pc = 0x3ED84Cu;
    SET_GPR_U32(ctx, 31, 0x3ED854u);
    ctx->pc = 0x3ED850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED84Cu;
    // 0x3ed850: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3ED84Cu, 0x3ED854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED854u;
label_3ed854:
    // 0x3ed854: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x3ed854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
label_3ed858:
    // 0x3ed858: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ed85c:
    if (ctx->pc == 0x3ED85Cu) {
        ctx->pc = 0x3ED85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED858u;
        // 0x3ed85c: 0xa2200a6d  sb          $zero, 0xA6D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2669), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED860u;
        goto label_3ed860;
    }
    ctx->pc = 0x3ED858u;
    {
        const bool branch_taken_0x3ed858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED858u;
        // 0x3ed85c: 0xa2200a6d  sb          $zero, 0xA6D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2669), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed858) {
            ctx->pc = 0x3ED868u;
            goto label_3ed868;
        }
    }
    ctx->pc = 0x3ED860u;
label_3ed860:
    // 0x3ed860: 0xc0fb4c8  jal         func_3ED320
label_3ed864:
    if (ctx->pc == 0x3ED864u) {
        ctx->pc = 0x3ED864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED860u;
        // 0x3ed864: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED868u;
        goto label_3ed868;
    }
    ctx->pc = 0x3ED860u;
    SET_GPR_U32(ctx, 31, 0x3ED868u);
    ctx->pc = 0x3ED864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED860u;
    // 0x3ed864: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED320u, 0x3ED860u, 0x3ED868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED868u;
label_3ed868:
    // 0x3ed868: 0xa2200a6d  sb          $zero, 0xA6D($s1)
    ctx->pc = 0x3ed868u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2669), (uint8_t)GPR_U32(ctx, 0));
label_3ed86c:
    // 0x3ed86c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ed86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ed870:
    // 0x3ed870: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ed870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ed874:
    // 0x3ed874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ed878:
    // 0x3ed878: 0x3e00008  jr          $ra
label_3ed87c:
    if (ctx->pc == 0x3ED87Cu) {
        ctx->pc = 0x3ED87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED878u;
        // 0x3ed87c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED880u;
        goto label_3ed880;
    }
    ctx->pc = 0x3ED878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED878u;
        // 0x3ed87c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED880u;
label_3ed880:
    // 0x3ed880: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3ed880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_3ed884:
    // 0x3ed884: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3ed884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_3ed888:
    // 0x3ed888: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3ed888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_3ed88c:
    // 0x3ed88c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3ed88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ed890:
    // 0x3ed890: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ed890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ed894:
    // 0x3ed894: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3ed894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_3ed898:
    // 0x3ed898: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3ed898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_3ed89c:
    // 0x3ed89c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3ed89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_3ed8a0:
    // 0x3ed8a0: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3ed8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_3ed8a4:
    // 0x3ed8a4: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x3ed8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
label_3ed8a8:
    // 0x3ed8a8: 0xc0fb558  jal         func_3ED560
label_3ed8ac:
    if (ctx->pc == 0x3ED8ACu) {
        ctx->pc = 0x3ED8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED8A8u;
        // 0x3ed8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED8B0u;
        goto label_3ed8b0;
    }
    ctx->pc = 0x3ED8A8u;
    SET_GPR_U32(ctx, 31, 0x3ED8B0u);
    ctx->pc = 0x3ED8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED8A8u;
    // 0x3ed8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED560u, 0x3ED8A8u, 0x3ED8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED8B0u;
label_3ed8b0:
    // 0x3ed8b0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3ed8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3ed8b4:
    // 0x3ed8b4: 0x14600077  bnez        $v1, . + 4 + (0x77 << 2)
label_3ed8b8:
    if (ctx->pc == 0x3ED8B8u) {
        ctx->pc = 0x3ED8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED8B4u;
        // 0x3ed8b8: 0x3c02746f  lui         $v0, 0x746F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29807 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED8BCu;
        goto label_3ed8bc;
    }
    ctx->pc = 0x3ED8B4u;
    {
        const bool branch_taken_0x3ed8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED8B4u;
        // 0x3ed8b8: 0x3c02746f  lui         $v0, 0x746F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29807 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed8b4) {
            ctx->pc = 0x3EDA94u;
            goto label_3eda94;
        }
    }
    ctx->pc = 0x3ED8BCu;
label_3ed8bc:
    // 0x3ed8bc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ed8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3ed8c0:
    // 0x3ed8c0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3ed8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3ed8c4:
    // 0x3ed8c4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ed8c8:
    // 0x3ed8c8: 0x245316f0  addiu       $s3, $v0, 0x16F0
    ctx->pc = 0x3ed8c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 5872));
label_3ed8cc:
    // 0x3ed8cc: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x3ed8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
label_3ed8d0:
    // 0x3ed8d0: 0xc0f7284  jal         func_3DCA10
label_3ed8d4:
    if (ctx->pc == 0x3ED8D4u) {
        ctx->pc = 0x3ED8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED8D0u;
        // 0x3ed8d4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED8D8u;
        goto label_3ed8d8;
    }
    ctx->pc = 0x3ED8D0u;
    SET_GPR_U32(ctx, 31, 0x3ED8D8u);
    ctx->pc = 0x3ED8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED8D0u;
    // 0x3ed8d4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED8D0u, 0x3ED8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED8D8u;
label_3ed8d8:
    // 0x3ed8d8: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x3ed8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_3ed8dc:
    // 0x3ed8dc: 0x26250594  addiu       $a1, $s1, 0x594
    ctx->pc = 0x3ed8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1428));
label_3ed8e0:
    // 0x3ed8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ed8e4:
    // 0x3ed8e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ed8e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ed8e8:
    // 0x3ed8e8: 0xc0f75f4  jal         func_3DD7D0
label_3ed8ec:
    if (ctx->pc == 0x3ED8ECu) {
        ctx->pc = 0x3ED8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED8E8u;
        // 0x3ed8ec: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED8F0u;
        goto label_3ed8f0;
    }
    ctx->pc = 0x3ED8E8u;
    SET_GPR_U32(ctx, 31, 0x3ED8F0u);
    ctx->pc = 0x3ED8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED8E8u;
    // 0x3ed8ec: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED8E8u, 0x3ED8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED8F0u;
label_3ed8f0:
    // 0x3ed8f0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x3ed8f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ed8f4:
    // 0x3ed8f4: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x3ed8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3ed8f8:
    // 0x3ed8f8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ed8fc:
    // 0x3ed8fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ed8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ed900:
    // 0x3ed900: 0xc0fb49e  jal         func_3ED278
label_3ed904:
    if (ctx->pc == 0x3ED904u) {
        ctx->pc = 0x3ED904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED900u;
        // 0x3ed904: 0x24a51730  addiu       $a1, $a1, 0x1730 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED908u;
        goto label_3ed908;
    }
    ctx->pc = 0x3ED900u;
    SET_GPR_U32(ctx, 31, 0x3ED908u);
    ctx->pc = 0x3ED904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED900u;
    // 0x3ed904: 0x24a51730  addiu       $a1, $a1, 0x1730 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED278u, 0x3ED900u, 0x3ED908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED908u;
label_3ed908:
    // 0x3ed908: 0xc0fb48e  jal         func_3ED238
label_3ed90c:
    if (ctx->pc == 0x3ED90Cu) {
        ctx->pc = 0x3ED90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED908u;
        // 0x3ed90c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED910u;
        goto label_3ed910;
    }
    ctx->pc = 0x3ED908u;
    SET_GPR_U32(ctx, 31, 0x3ED910u);
    ctx->pc = 0x3ED90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED908u;
    // 0x3ed90c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED238u, 0x3ED908u, 0x3ED910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED910u;
label_3ed910:
    // 0x3ed910: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_3ed914:
    if (ctx->pc == 0x3ED914u) {
        ctx->pc = 0x3ED914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED910u;
        // 0x3ed914: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED918u;
        goto label_3ed918;
    }
    ctx->pc = 0x3ED910u;
    {
        const bool branch_taken_0x3ed910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed910) {
            ctx->pc = 0x3ED914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED910u;
            // 0x3ed914: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED95Cu;
            goto label_3ed95c;
        }
    }
    ctx->pc = 0x3ED918u;
label_3ed918:
    // 0x3ed918: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ed91c:
    // 0x3ed91c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3ed91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3ed920:
    // 0x3ed920: 0xc0f7284  jal         func_3DCA10
label_3ed924:
    if (ctx->pc == 0x3ED924u) {
        ctx->pc = 0x3ED924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED920u;
        // 0x3ed924: 0x24a51740  addiu       $a1, $a1, 0x1740 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED928u;
        goto label_3ed928;
    }
    ctx->pc = 0x3ED920u;
    SET_GPR_U32(ctx, 31, 0x3ED928u);
    ctx->pc = 0x3ED924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED920u;
    // 0x3ed924: 0x24a51740  addiu       $a1, $a1, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED920u, 0x3ED928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED928u;
label_3ed928:
    // 0x3ed928: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3ed92c:
    if (ctx->pc == 0x3ED92Cu) {
        ctx->pc = 0x3ED92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED928u;
        // 0x3ed92c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED930u;
        goto label_3ed930;
    }
    ctx->pc = 0x3ED928u;
    {
        const bool branch_taken_0x3ed928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED928u;
        // 0x3ed92c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed928) {
            ctx->pc = 0x3ED958u;
            goto label_3ed958;
        }
    }
    ctx->pc = 0x3ED930u;
label_3ed930:
    // 0x3ed930: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ed930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ed934:
    // 0x3ed934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ed934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ed938:
    // 0x3ed938: 0xc0f75f4  jal         func_3DD7D0
label_3ed93c:
    if (ctx->pc == 0x3ED93Cu) {
        ctx->pc = 0x3ED93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED938u;
        // 0x3ed93c: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED940u;
        goto label_3ed940;
    }
    ctx->pc = 0x3ED938u;
    SET_GPR_U32(ctx, 31, 0x3ED940u);
    ctx->pc = 0x3ED93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED938u;
    // 0x3ed93c: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED938u, 0x3ED940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED940u;
label_3ed940:
    // 0x3ed940: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x3ed940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_3ed944:
    // 0x3ed944: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ed944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ed948:
    // 0x3ed948: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x3ed948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_3ed94c:
    // 0x3ed94c: 0x26260a4c  addiu       $a2, $s1, 0xA4C
    ctx->pc = 0x3ed94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2636));
label_3ed950:
    // 0x3ed950: 0xc101d8e  jal         func_407638
label_3ed954:
    if (ctx->pc == 0x3ED954u) {
        ctx->pc = 0x3ED954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED950u;
        // 0x3ed954: 0x24070021  addiu       $a3, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED958u;
        goto label_3ed958;
    }
    ctx->pc = 0x3ED950u;
    SET_GPR_U32(ctx, 31, 0x3ED958u);
    ctx->pc = 0x3ED954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED950u;
    // 0x3ed954: 0x24070021  addiu       $a3, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407638u, 0x3ED950u, 0x3ED958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED958u;
label_3ed958:
    // 0x3ed958: 0x8e220100  lw          $v0, 0x100($s1)
    ctx->pc = 0x3ed958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3ed95c:
    // 0x3ed95c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x3ed95cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_3ed960:
    // 0x3ed960: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_3ed964:
    if (ctx->pc == 0x3ED964u) {
        ctx->pc = 0x3ED964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED960u;
        // 0x3ed964: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED968u;
        goto label_3ed968;
    }
    ctx->pc = 0x3ED960u;
    {
        const bool branch_taken_0x3ed960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed960) {
            ctx->pc = 0x3ED964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED960u;
            // 0x3ed964: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED980u;
            goto label_3ed980;
        }
    }
    ctx->pc = 0x3ED968u;
label_3ed968:
    // 0x3ed968: 0x92220a6e  lbu         $v0, 0xA6E($s1)
    ctx->pc = 0x3ed968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2670)));
label_3ed96c:
    // 0x3ed96c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3ed970:
    if (ctx->pc == 0x3ED970u) {
        ctx->pc = 0x3ED970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED96Cu;
        // 0x3ed970: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED974u;
        goto label_3ed974;
    }
    ctx->pc = 0x3ED96Cu;
    {
        const bool branch_taken_0x3ed96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed96c) {
            ctx->pc = 0x3ED970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED96Cu;
            // 0x3ed970: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED980u;
            goto label_3ed980;
        }
    }
    ctx->pc = 0x3ED974u;
label_3ed974:
    // 0x3ed974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ed974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ed978:
    // 0x3ed978: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3ed978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
label_3ed97c:
    // 0x3ed97c: 0x8e220100  lw          $v0, 0x100($s1)
    ctx->pc = 0x3ed97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3ed980:
    // 0x3ed980: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3ed984:
    if (ctx->pc == 0x3ED984u) {
        ctx->pc = 0x3ED984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED980u;
        // 0x3ed984: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED988u;
        goto label_3ed988;
    }
    ctx->pc = 0x3ED980u;
    {
        const bool branch_taken_0x3ed980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED980u;
        // 0x3ed984: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed980) {
            ctx->pc = 0x3ED9A8u;
            goto label_3ed9a8;
        }
    }
    ctx->pc = 0x3ED988u;
label_3ed988:
    // 0x3ed988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ed988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ed98c:
    // 0x3ed98c: 0xc0fb4c8  jal         func_3ED320
label_3ed990:
    if (ctx->pc == 0x3ED990u) {
        ctx->pc = 0x3ED990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED98Cu;
        // 0x3ed990: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED994u;
        goto label_3ed994;
    }
    ctx->pc = 0x3ED98Cu;
    SET_GPR_U32(ctx, 31, 0x3ED994u);
    ctx->pc = 0x3ED990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED98Cu;
    // 0x3ed990: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED320u, 0x3ED98Cu, 0x3ED994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED994u;
label_3ed994:
    // 0x3ed994: 0x3c026461  lui         $v0, 0x6461
    ctx->pc = 0x3ed994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25697 << 16));
label_3ed998:
    // 0x3ed998: 0x34427368  ori         $v0, $v0, 0x7368
    ctx->pc = 0x3ed998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29544);
label_3ed99c:
    // 0x3ed99c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x3ed99cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_3ed9a0:
    // 0x3ed9a0: 0x10000053  b           . + 4 + (0x53 << 2)
label_3ed9a4:
    if (ctx->pc == 0x3ED9A4u) {
        ctx->pc = 0x3ED9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9A0u;
        // 0x3ed9a4: 0xae220190  sw          $v0, 0x190($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED9A8u;
        goto label_3ed9a8;
    }
    ctx->pc = 0x3ED9A0u;
    {
        const bool branch_taken_0x3ed9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9A0u;
        // 0x3ed9a4: 0xae220190  sw          $v0, 0x190($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9a0) {
            ctx->pc = 0x3EDAF0u;
            goto label_3edaf0;
        }
    }
    ctx->pc = 0x3ED9A8u;
label_3ed9a8:
    // 0x3ed9a8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_3ed9ac:
    if (ctx->pc == 0x3ED9ACu) {
        ctx->pc = 0x3ED9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9A8u;
        // 0x3ed9ac: 0x92220a6d  lbu         $v0, 0xA6D($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2669)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED9B0u;
        goto label_3ed9b0;
    }
    ctx->pc = 0x3ED9A8u;
    {
        const bool branch_taken_0x3ed9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3ed9a8) {
            ctx->pc = 0x3ED9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED9A8u;
            // 0x3ed9ac: 0x92220a6d  lbu         $v0, 0xA6D($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2669)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED9C0u;
            goto label_3ed9c0;
        }
    }
    ctx->pc = 0x3ED9B0u;
label_3ed9b0:
    // 0x3ed9b0: 0x92220a6e  lbu         $v0, 0xA6E($s1)
    ctx->pc = 0x3ed9b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2670)));
label_3ed9b4:
    // 0x3ed9b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3ed9b8:
    if (ctx->pc == 0x3ED9B8u) {
        ctx->pc = 0x3ED9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9B4u;
        // 0x3ed9b8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED9BCu;
        goto label_3ed9bc;
    }
    ctx->pc = 0x3ED9B4u;
    {
        const bool branch_taken_0x3ed9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9B4u;
        // 0x3ed9b8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9b4) {
            ctx->pc = 0x3ED9CCu;
            goto label_3ed9cc;
        }
    }
    ctx->pc = 0x3ED9BCu;
label_3ed9bc:
    // 0x3ed9bc: 0x92220a6d  lbu         $v0, 0xA6D($s1)
    ctx->pc = 0x3ed9bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2669)));
label_3ed9c0:
    // 0x3ed9c0: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
label_3ed9c4:
    if (ctx->pc == 0x3ED9C4u) {
        ctx->pc = 0x3ED9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9C0u;
        // 0x3ed9c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED9C8u;
        goto label_3ed9c8;
    }
    ctx->pc = 0x3ED9C0u;
    {
        const bool branch_taken_0x3ed9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3ED9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9C0u;
        // 0x3ed9c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9c0) {
            ctx->pc = 0x3EDA80u;
            goto label_3eda80;
        }
    }
    ctx->pc = 0x3ED9C8u;
label_3ed9c8:
    // 0x3ed9c8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ed9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3ed9cc:
    // 0x3ed9cc: 0x2624064c  addiu       $a0, $s1, 0x64C
    ctx->pc = 0x3ed9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1612));
label_3ed9d0:
    // 0x3ed9d0: 0x24531748  addiu       $s3, $v0, 0x1748
    ctx->pc = 0x3ed9d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 5960));
label_3ed9d4:
    // 0x3ed9d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ed9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ed9d8:
    // 0x3ed9d8: 0xc0f7284  jal         func_3DCA10
label_3ed9dc:
    if (ctx->pc == 0x3ED9DCu) {
        ctx->pc = 0x3ED9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9D8u;
        // 0x3ed9dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED9E0u;
        goto label_3ed9e0;
    }
    ctx->pc = 0x3ED9D8u;
    SET_GPR_U32(ctx, 31, 0x3ED9E0u);
    ctx->pc = 0x3ED9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED9D8u;
    // 0x3ed9dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED9D8u, 0x3ED9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED9E0u;
label_3ed9e0:
    // 0x3ed9e0: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x3ed9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3ed9e4:
    // 0x3ed9e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ed9e8:
    // 0x3ed9e8: 0x26a716f0  addiu       $a3, $s5, 0x16F0
    ctx->pc = 0x3ed9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 5872));
label_3ed9ec:
    // 0x3ed9ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ed9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ed9f0:
    // 0x3ed9f0: 0xc0f75f4  jal         func_3DD7D0
label_3ed9f4:
    if (ctx->pc == 0x3ED9F4u) {
        ctx->pc = 0x3ED9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9F0u;
        // 0x3ed9f4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ED9F8u;
        goto label_3ed9f8;
    }
    ctx->pc = 0x3ED9F0u;
    SET_GPR_U32(ctx, 31, 0x3ED9F8u);
    ctx->pc = 0x3ED9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED9F0u;
    // 0x3ed9f4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED9F0u, 0x3ED9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED9F8u;
label_3ed9f8:
    // 0x3ed9f8: 0x83a30100  lb          $v1, 0x100($sp)
    ctx->pc = 0x3ed9f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
label_3ed9fc:
    // 0x3ed9fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_3eda00:
    if (ctx->pc == 0x3EDA00u) {
        ctx->pc = 0x3EDA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9FCu;
        // 0x3eda00: 0xa220064c  sb          $zero, 0x64C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1612), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA04u;
        goto label_3eda04;
    }
    ctx->pc = 0x3ED9FCu;
    {
        const bool branch_taken_0x3ed9fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9FCu;
        // 0x3eda00: 0xa220064c  sb          $zero, 0x64C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1612), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9fc) {
            ctx->pc = 0x3EDA18u;
            goto label_3eda18;
        }
    }
    ctx->pc = 0x3EDA04u;
label_3eda04:
    // 0x3eda04: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3eda04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eda08:
    // 0x3eda08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3eda08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3eda0c:
    // 0x3eda0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eda0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eda10:
    // 0x3eda10: 0xc0f7584  jal         func_3DD610
label_3eda14:
    if (ctx->pc == 0x3EDA14u) {
        ctx->pc = 0x3EDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA10u;
        // 0x3eda14: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA18u;
        goto label_3eda18;
    }
    ctx->pc = 0x3EDA10u;
    SET_GPR_U32(ctx, 31, 0x3EDA18u);
    ctx->pc = 0x3EDA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA10u;
    // 0x3eda14: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDA10u, 0x3EDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA18u;
label_3eda18:
    // 0x3eda18: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3eda18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3eda1c:
    // 0x3eda1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eda1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eda20:
    // 0x3eda20: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_3eda24:
    if (ctx->pc == 0x3EDA24u) {
        ctx->pc = 0x3EDA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA20u;
        // 0x3eda24: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA28u;
        goto label_3eda28;
    }
    ctx->pc = 0x3EDA20u;
    {
        const bool branch_taken_0x3eda20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA20u;
        // 0x3eda24: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda20) {
            ctx->pc = 0x3EDA44u;
            goto label_3eda44;
        }
    }
    ctx->pc = 0x3EDA28u;
label_3eda28:
    // 0x3eda28: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3eda28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3eda2c:
    // 0x3eda2c: 0x24c61750  addiu       $a2, $a2, 0x1750
    ctx->pc = 0x3eda2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5968));
label_3eda30:
    // 0x3eda30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eda30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eda34:
    // 0x3eda34: 0xc0f7584  jal         func_3DD610
label_3eda38:
    if (ctx->pc == 0x3EDA38u) {
        ctx->pc = 0x3EDA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA34u;
        // 0x3eda38: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA3Cu;
        goto label_3eda3c;
    }
    ctx->pc = 0x3EDA34u;
    SET_GPR_U32(ctx, 31, 0x3EDA3Cu);
    ctx->pc = 0x3EDA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA34u;
    // 0x3eda38: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDA34u, 0x3EDA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA3Cu;
label_3eda3c:
    // 0x3eda3c: 0x10000007  b           . + 4 + (0x7 << 2)
label_3eda40:
    if (ctx->pc == 0x3EDA40u) {
        ctx->pc = 0x3EDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA3Cu;
        // 0x3eda40: 0x3c08003f  lui         $t0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA44u;
        goto label_3eda44;
    }
    ctx->pc = 0x3EDA3Cu;
    {
        const bool branch_taken_0x3eda3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA3Cu;
        // 0x3eda40: 0x3c08003f  lui         $t0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda3c) {
            ctx->pc = 0x3EDA5Cu;
            goto label_3eda5c;
        }
    }
    ctx->pc = 0x3EDA44u;
label_3eda44:
    // 0x3eda44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eda44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eda48:
    // 0x3eda48: 0x24c61750  addiu       $a2, $a2, 0x1750
    ctx->pc = 0x3eda48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5968));
label_3eda4c:
    // 0x3eda4c: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3eda4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3eda50:
    // 0x3eda50: 0xc0f7584  jal         func_3DD610
label_3eda54:
    if (ctx->pc == 0x3EDA54u) {
        ctx->pc = 0x3EDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA50u;
        // 0x3eda54: 0x26270144  addiu       $a3, $s1, 0x144 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 324));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA58u;
        goto label_3eda58;
    }
    ctx->pc = 0x3EDA50u;
    SET_GPR_U32(ctx, 31, 0x3EDA58u);
    ctx->pc = 0x3EDA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA50u;
    // 0x3eda54: 0x26270144  addiu       $a3, $s1, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDA50u, 0x3EDA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA58u;
label_3eda58:
    // 0x3eda58: 0x3c08003f  lui         $t0, 0x3F
    ctx->pc = 0x3eda58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
label_3eda5c:
    // 0x3eda5c: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x3eda5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
label_3eda60:
    // 0x3eda60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3eda60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eda64:
    // 0x3eda64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3eda64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eda68:
    // 0x3eda68: 0x2508d7f8  addiu       $t0, $t0, -0x2808
    ctx->pc = 0x3eda68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957048));
label_3eda6c:
    // 0x3eda6c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x3eda6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
label_3eda70:
    // 0x3eda70: 0xc0fb51a  jal         func_3ED468
label_3eda74:
    if (ctx->pc == 0x3EDA74u) {
        ctx->pc = 0x3EDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA70u;
        // 0x3eda74: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA78u;
        goto label_3eda78;
    }
    ctx->pc = 0x3EDA70u;
    SET_GPR_U32(ctx, 31, 0x3EDA78u);
    ctx->pc = 0x3EDA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA70u;
    // 0x3eda74: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED468u, 0x3EDA70u, 0x3EDA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA78u;
label_3eda78:
    // 0x3eda78: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3eda7c:
    if (ctx->pc == 0x3EDA7Cu) {
        ctx->pc = 0x3EDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA78u;
        // 0x3eda7c: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA80u;
        goto label_3eda80;
    }
    ctx->pc = 0x3EDA78u;
    {
        const bool branch_taken_0x3eda78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA78u;
        // 0x3eda7c: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda78) {
            ctx->pc = 0x3EDAF4u;
            goto label_3edaf4;
        }
    }
    ctx->pc = 0x3EDA80u;
label_3eda80:
    // 0x3eda80: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3eda80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3eda84:
    // 0x3eda84: 0xc0fb4f0  jal         func_3ED3C0
label_3eda88:
    if (ctx->pc == 0x3EDA88u) {
        ctx->pc = 0x3EDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA84u;
        // 0x3eda88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA8Cu;
        goto label_3eda8c;
    }
    ctx->pc = 0x3EDA84u;
    SET_GPR_U32(ctx, 31, 0x3EDA8Cu);
    ctx->pc = 0x3EDA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA84u;
    // 0x3eda88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EDA84u, 0x3EDA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA8Cu;
label_3eda8c:
    // 0x3eda8c: 0x10000018  b           . + 4 + (0x18 << 2)
label_3eda90:
    if (ctx->pc == 0x3EDA90u) {
        ctx->pc = 0x3EDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA8Cu;
        // 0x3eda90: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDA94u;
        goto label_3eda94;
    }
    ctx->pc = 0x3EDA8Cu;
    {
        const bool branch_taken_0x3eda8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA8Cu;
        // 0x3eda90: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda8c) {
            ctx->pc = 0x3EDAF0u;
            goto label_3edaf0;
        }
    }
    ctx->pc = 0x3EDA94u;
label_3eda94:
    // 0x3eda94: 0x34427361  ori         $v0, $v0, 0x7361
    ctx->pc = 0x3eda94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29537);
label_3eda98:
    // 0x3eda98: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_3eda9c:
    if (ctx->pc == 0x3EDA9Cu) {
        ctx->pc = 0x3EDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA98u;
        // 0x3eda9c: 0x3c02696b  lui         $v0, 0x696B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26987 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDAA0u;
        goto label_3edaa0;
    }
    ctx->pc = 0x3EDA98u;
    {
        const bool branch_taken_0x3eda98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA98u;
        // 0x3eda9c: 0x3c02696b  lui         $v0, 0x696B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26987 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda98) {
            ctx->pc = 0x3EDAACu;
            goto label_3edaac;
        }
    }
    ctx->pc = 0x3EDAA0u;
label_3edaa0:
    // 0x3edaa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3edaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3edaa4:
    // 0x3edaa4: 0x1000000b  b           . + 4 + (0xB << 2)
label_3edaa8:
    if (ctx->pc == 0x3EDAA8u) {
        ctx->pc = 0x3EDAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAA4u;
        // 0x3edaa8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDAACu;
        goto label_3edaac;
    }
    ctx->pc = 0x3EDAA4u;
    {
        const bool branch_taken_0x3edaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAA4u;
        // 0x3edaa8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edaa4) {
            ctx->pc = 0x3EDAD4u;
            goto label_3edad4;
        }
    }
    ctx->pc = 0x3EDAACu;
label_3edaac:
    // 0x3edaac: 0x34426579  ori         $v0, $v0, 0x6579
    ctx->pc = 0x3edaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25977);
label_3edab0:
    // 0x3edab0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_3edab4:
    if (ctx->pc == 0x3EDAB4u) {
        ctx->pc = 0x3EDAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAB0u;
        // 0x3edab4: 0x3c027368  lui         $v0, 0x7368 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29544 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDAB8u;
        goto label_3edab8;
    }
    ctx->pc = 0x3EDAB0u;
    {
        const bool branch_taken_0x3edab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAB0u;
        // 0x3edab4: 0x3c027368  lui         $v0, 0x7368 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edab0) {
            ctx->pc = 0x3EDAC4u;
            goto label_3edac4;
        }
    }
    ctx->pc = 0x3EDAB8u;
label_3edab8:
    // 0x3edab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3edab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3edabc:
    // 0x3edabc: 0x10000005  b           . + 4 + (0x5 << 2)
label_3edac0:
    if (ctx->pc == 0x3EDAC0u) {
        ctx->pc = 0x3EDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDABCu;
        // 0x3edac0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDAC4u;
        goto label_3edac4;
    }
    ctx->pc = 0x3EDABCu;
    {
        const bool branch_taken_0x3edabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDABCu;
        // 0x3edac0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edabc) {
            ctx->pc = 0x3EDAD4u;
            goto label_3edad4;
        }
    }
    ctx->pc = 0x3EDAC4u;
label_3edac4:
    // 0x3edac4: 0x34426172  ori         $v0, $v0, 0x6172
    ctx->pc = 0x3edac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24946);
label_3edac8:
    // 0x3edac8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_3edacc:
    if (ctx->pc == 0x3EDACCu) {
        ctx->pc = 0x3EDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAC8u;
        // 0x3edacc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDAD0u;
        goto label_3edad0;
    }
    ctx->pc = 0x3EDAC8u;
    {
        const bool branch_taken_0x3edac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAC8u;
        // 0x3edacc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edac8) {
            ctx->pc = 0x3EDAE8u;
            goto label_3edae8;
        }
    }
    ctx->pc = 0x3EDAD0u;
label_3edad0:
    // 0x3edad0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3edad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3edad4:
    // 0x3edad4: 0xc0fb4f0  jal         func_3ED3C0
label_3edad8:
    if (ctx->pc == 0x3EDAD8u) {
        ctx->pc = 0x3EDAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAD4u;
        // 0x3edad8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDADCu;
        goto label_3edadc;
    }
    ctx->pc = 0x3EDAD4u;
    SET_GPR_U32(ctx, 31, 0x3EDADCu);
    ctx->pc = 0x3EDAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDAD4u;
    // 0x3edad8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EDAD4u, 0x3EDADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDADCu;
label_3edadc:
    // 0x3edadc: 0xa2200a6d  sb          $zero, 0xA6D($s1)
    ctx->pc = 0x3edadcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2669), (uint8_t)GPR_U32(ctx, 0));
label_3edae0:
    // 0x3edae0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3edae4:
    if (ctx->pc == 0x3EDAE4u) {
        ctx->pc = 0x3EDAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAE0u;
        // 0x3edae4: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDAE8u;
        goto label_3edae8;
    }
    ctx->pc = 0x3EDAE0u;
    {
        const bool branch_taken_0x3edae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAE0u;
        // 0x3edae4: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edae0) {
            ctx->pc = 0x3EDAF0u;
            goto label_3edaf0;
        }
    }
    ctx->pc = 0x3EDAE8u;
label_3edae8:
    // 0x3edae8: 0xc0fb4c8  jal         func_3ED320
label_3edaec:
    if (ctx->pc == 0x3EDAECu) {
        ctx->pc = 0x3EDAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAE8u;
        // 0x3edaec: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDAF0u;
        goto label_3edaf0;
    }
    ctx->pc = 0x3EDAE8u;
    SET_GPR_U32(ctx, 31, 0x3EDAF0u);
    ctx->pc = 0x3EDAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDAE8u;
    // 0x3edaec: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED320u, 0x3EDAE8u, 0x3EDAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDAF0u;
label_3edaf0:
    // 0x3edaf0: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3edaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3edaf4:
    // 0x3edaf4: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3edaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3edaf8:
    // 0x3edaf8: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3edaf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3edafc:
    // 0x3edafc: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3edafcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3edb00:
    // 0x3edb00: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3edb00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3edb04:
    // 0x3edb04: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3edb04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3edb08:
    // 0x3edb08: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3edb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
label_3edb0c:
    // 0x3edb0c: 0x3e00008  jr          $ra
label_3edb10:
    if (ctx->pc == 0x3EDB10u) {
        ctx->pc = 0x3EDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB0Cu;
        // 0x3edb10: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB14u;
        goto label_3edb14;
    }
    ctx->pc = 0x3EDB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB0Cu;
        // 0x3edb10: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDB14u;
label_3edb14:
    // 0x3edb14: 0x0  nop
    ctx->pc = 0x3edb14u;
    // NOP
label_3edb18:
    // 0x3edb18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3edb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3edb1c:
    // 0x3edb1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3edb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3edb20:
    // 0x3edb20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3edb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3edb24:
    // 0x3edb24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3edb24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3edb28:
    // 0x3edb28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3edb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3edb2c:
    // 0x3edb2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3edb2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3edb30:
    // 0x3edb30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3edb30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3edb34:
    // 0x3edb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3edb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3edb38:
    // 0x3edb38: 0xc0fb558  jal         func_3ED560
label_3edb3c:
    if (ctx->pc == 0x3EDB3Cu) {
        ctx->pc = 0x3EDB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB38u;
        // 0x3edb3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB40u;
        goto label_3edb40;
    }
    ctx->pc = 0x3EDB38u;
    SET_GPR_U32(ctx, 31, 0x3EDB40u);
    ctx->pc = 0x3EDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB38u;
    // 0x3edb3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED560u, 0x3EDB38u, 0x3EDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDB40u;
label_3edb40:
    // 0x3edb40: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3edb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3edb44:
    // 0x3edb44: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_3edb48:
    if (ctx->pc == 0x3EDB48u) {
        ctx->pc = 0x3EDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB44u;
        // 0x3edb48: 0x2630064c  addiu       $s0, $s1, 0x64C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1612));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB4Cu;
        goto label_3edb4c;
    }
    ctx->pc = 0x3EDB44u;
    {
        const bool branch_taken_0x3edb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3edb44) {
            ctx->pc = 0x3EDB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDB44u;
            // 0x3edb48: 0x2630064c  addiu       $s0, $s1, 0x64C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1612));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDB64u;
            goto label_3edb64;
        }
    }
    ctx->pc = 0x3EDB4Cu;
label_3edb4c:
    // 0x3edb4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3edb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3edb50:
    // 0x3edb50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3edb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3edb54:
    // 0x3edb54: 0xc0fb5fe  jal         func_3ED7F8
label_3edb58:
    if (ctx->pc == 0x3EDB58u) {
        ctx->pc = 0x3EDB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB54u;
        // 0x3edb58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB5Cu;
        goto label_3edb5c;
    }
    ctx->pc = 0x3EDB54u;
    SET_GPR_U32(ctx, 31, 0x3EDB5Cu);
    ctx->pc = 0x3EDB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB54u;
    // 0x3edb58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED7F8u;
    goto label_3ed7f8;
    ctx->pc = 0x3EDB5Cu;
label_3edb5c:
    // 0x3edb5c: 0x1000000b  b           . + 4 + (0xB << 2)
label_3edb60:
    if (ctx->pc == 0x3EDB60u) {
        ctx->pc = 0x3EDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB5Cu;
        // 0x3edb60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB64u;
        goto label_3edb64;
    }
    ctx->pc = 0x3EDB5Cu;
    {
        const bool branch_taken_0x3edb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB5Cu;
        // 0x3edb60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edb5c) {
            ctx->pc = 0x3EDB8Cu;
            goto label_3edb8c;
        }
    }
    ctx->pc = 0x3EDB64u;
label_3edb64:
    // 0x3edb64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3edb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3edb68:
    // 0x3edb68: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x3edb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
label_3edb6c:
    // 0x3edb6c: 0xc0f7284  jal         func_3DCA10
label_3edb70:
    if (ctx->pc == 0x3EDB70u) {
        ctx->pc = 0x3EDB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB6Cu;
        // 0x3edb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB74u;
        goto label_3edb74;
    }
    ctx->pc = 0x3EDB6Cu;
    SET_GPR_U32(ctx, 31, 0x3EDB74u);
    ctx->pc = 0x3EDB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB6Cu;
    // 0x3edb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EDB6Cu, 0x3EDB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDB74u;
label_3edb74:
    // 0x3edb74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3edb78:
    if (ctx->pc == 0x3EDB78u) {
        ctx->pc = 0x3EDB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB74u;
        // 0x3edb78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB7Cu;
        goto label_3edb7c;
    }
    ctx->pc = 0x3EDB74u;
    {
        const bool branch_taken_0x3edb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB74u;
        // 0x3edb78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edb74) {
            ctx->pc = 0x3EDB88u;
            goto label_3edb88;
        }
    }
    ctx->pc = 0x3EDB7Cu;
label_3edb7c:
    // 0x3edb7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3edb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3edb80:
    // 0x3edb80: 0xc0fb59e  jal         func_3ED678
label_3edb84:
    if (ctx->pc == 0x3EDB84u) {
        ctx->pc = 0x3EDB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB80u;
        // 0x3edb84: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDB88u;
        goto label_3edb88;
    }
    ctx->pc = 0x3EDB80u;
    SET_GPR_U32(ctx, 31, 0x3EDB88u);
    ctx->pc = 0x3EDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDB80u;
    // 0x3edb84: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EDB80u, 0x3EDB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDB88u;
label_3edb88:
    // 0x3edb88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3edb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3edb8c:
    // 0x3edb8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3edb8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3edb90:
    // 0x3edb90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3edb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3edb94:
    // 0x3edb94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3edb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3edb98:
    // 0x3edb98: 0x3e00008  jr          $ra
label_3edb9c:
    if (ctx->pc == 0x3EDB9Cu) {
        ctx->pc = 0x3EDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB98u;
        // 0x3edb9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDBA0u;
        goto label_3edba0;
    }
    ctx->pc = 0x3EDB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB98u;
        // 0x3edb9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDBA0u;
label_3edba0:
    // 0x3edba0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3edba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3edba4:
    // 0x3edba4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3edba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3edba8:
    // 0x3edba8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3edba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3edbac:
    // 0x3edbac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3edbacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3edbb0:
    // 0x3edbb0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3edbb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3edbb4:
    // 0x3edbb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3edbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3edbb8:
    // 0x3edbb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3edbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3edbbc:
    // 0x3edbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3edbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3edbc0:
    // 0x3edbc0: 0xc0fb558  jal         func_3ED560
label_3edbc4:
    if (ctx->pc == 0x3EDBC4u) {
        ctx->pc = 0x3EDBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDBC0u;
        // 0x3edbc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDBC8u;
        goto label_3edbc8;
    }
    ctx->pc = 0x3EDBC0u;
    SET_GPR_U32(ctx, 31, 0x3EDBC8u);
    ctx->pc = 0x3EDBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDBC0u;
    // 0x3edbc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED560u, 0x3EDBC0u, 0x3EDBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDBC8u;
label_3edbc8:
    // 0x3edbc8: 0x3c02636f  lui         $v0, 0x636F
    ctx->pc = 0x3edbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
label_3edbcc:
    // 0x3edbcc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x3edbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3edbd0:
    // 0x3edbd0: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x3edbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
label_3edbd4:
    // 0x3edbd4: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
label_3edbd8:
    if (ctx->pc == 0x3EDBD8u) {
        ctx->pc = 0x3EDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDBD4u;
        // 0x3edbd8: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDBDCu;
        goto label_3edbdc;
    }
    ctx->pc = 0x3EDBD4u;
    {
        const bool branch_taken_0x3edbd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDBD4u;
        // 0x3edbd8: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edbd4) {
            ctx->pc = 0x3EDC64u;
            goto label_3edc64;
        }
    }
    ctx->pc = 0x3EDBDCu;
label_3edbdc:
    // 0x3edbdc: 0x92430a6d  lbu         $v1, 0xA6D($s2)
    ctx->pc = 0x3edbdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2669)));
label_3edbe0:
    // 0x3edbe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3edbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3edbe4:
    // 0x3edbe4: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
label_3edbe8:
    if (ctx->pc == 0x3EDBE8u) {
        ctx->pc = 0x3EDBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDBE4u;
        // 0x3edbe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDBECu;
        goto label_3edbec;
    }
    ctx->pc = 0x3EDBE4u;
    {
        const bool branch_taken_0x3edbe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDBE4u;
        // 0x3edbe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edbe4) {
            ctx->pc = 0x3EDC50u;
            goto label_3edc50;
        }
    }
    ctx->pc = 0x3EDBECu;
label_3edbec:
    // 0x3edbec: 0x2650064c  addiu       $s0, $s2, 0x64C
    ctx->pc = 0x3edbecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
label_3edbf0:
    // 0x3edbf0: 0x26510104  addiu       $s1, $s2, 0x104
    ctx->pc = 0x3edbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
label_3edbf4:
    // 0x3edbf4: 0xa240064c  sb          $zero, 0x64C($s2)
    ctx->pc = 0x3edbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1612), (uint8_t)GPR_U32(ctx, 0));
label_3edbf8:
    // 0x3edbf8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3edbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3edbfc:
    // 0x3edbfc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3edbfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3edc00:
    // 0x3edc00: 0x24c61728  addiu       $a2, $a2, 0x1728
    ctx->pc = 0x3edc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5928));
label_3edc04:
    // 0x3edc04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3edc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3edc08:
    // 0x3edc08: 0xc0f7584  jal         func_3DD610
label_3edc0c:
    if (ctx->pc == 0x3EDC0Cu) {
        ctx->pc = 0x3EDC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC08u;
        // 0x3edc0c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC10u;
        goto label_3edc10;
    }
    ctx->pc = 0x3EDC08u;
    SET_GPR_U32(ctx, 31, 0x3EDC10u);
    ctx->pc = 0x3EDC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC08u;
    // 0x3edc0c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDC08u, 0x3EDC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC10u;
label_3edc10:
    // 0x3edc10: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3edc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3edc14:
    // 0x3edc14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3edc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3edc18:
    // 0x3edc18: 0xc0f808a  jal         func_3E0228
label_3edc1c:
    if (ctx->pc == 0x3EDC1Cu) {
        ctx->pc = 0x3EDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC18u;
        // 0x3edc1c: 0x26440594  addiu       $a0, $s2, 0x594 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1428));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC20u;
        goto label_3edc20;
    }
    ctx->pc = 0x3EDC18u;
    SET_GPR_U32(ctx, 31, 0x3EDC20u);
    ctx->pc = 0x3EDC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC18u;
    // 0x3edc1c: 0x26440594  addiu       $a0, $s2, 0x594 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EDC18u, 0x3EDC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC20u;
label_3edc20:
    // 0x3edc20: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3edc20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3edc24:
    // 0x3edc24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3edc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3edc28:
    // 0x3edc28: 0x24c61758  addiu       $a2, $a2, 0x1758
    ctx->pc = 0x3edc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5976));
label_3edc2c:
    // 0x3edc2c: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3edc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3edc30:
    // 0x3edc30: 0xc0f7584  jal         func_3DD610
label_3edc34:
    if (ctx->pc == 0x3EDC34u) {
        ctx->pc = 0x3EDC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC30u;
        // 0x3edc34: 0x26470124  addiu       $a3, $s2, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC38u;
        goto label_3edc38;
    }
    ctx->pc = 0x3EDC30u;
    SET_GPR_U32(ctx, 31, 0x3EDC38u);
    ctx->pc = 0x3EDC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC30u;
    // 0x3edc34: 0x26470124  addiu       $a3, $s2, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDC30u, 0x3EDC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC38u;
label_3edc38:
    // 0x3edc38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3edc38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3edc3c:
    // 0x3edc3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3edc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3edc40:
    // 0x3edc40: 0xc0fb59e  jal         func_3ED678
label_3edc44:
    if (ctx->pc == 0x3EDC44u) {
        ctx->pc = 0x3EDC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC40u;
        // 0x3edc44: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC48u;
        goto label_3edc48;
    }
    ctx->pc = 0x3EDC40u;
    SET_GPR_U32(ctx, 31, 0x3EDC48u);
    ctx->pc = 0x3EDC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC40u;
    // 0x3edc44: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EDC40u, 0x3EDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC48u;
label_3edc48:
    // 0x3edc48: 0x10000006  b           . + 4 + (0x6 << 2)
label_3edc4c:
    if (ctx->pc == 0x3EDC4Cu) {
        ctx->pc = 0x3EDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC48u;
        // 0x3edc4c: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC50u;
        goto label_3edc50;
    }
    ctx->pc = 0x3EDC48u;
    {
        const bool branch_taken_0x3edc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC48u;
        // 0x3edc4c: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edc48) {
            ctx->pc = 0x3EDC64u;
            goto label_3edc64;
        }
    }
    ctx->pc = 0x3EDC50u;
label_3edc50:
    // 0x3edc50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3edc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3edc54:
    // 0x3edc54: 0xc0fb4f0  jal         func_3ED3C0
label_3edc58:
    if (ctx->pc == 0x3EDC58u) {
        ctx->pc = 0x3EDC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC54u;
        // 0x3edc58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC5Cu;
        goto label_3edc5c;
    }
    ctx->pc = 0x3EDC54u;
    SET_GPR_U32(ctx, 31, 0x3EDC5Cu);
    ctx->pc = 0x3EDC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC54u;
    // 0x3edc58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EDC54u, 0x3EDC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC5Cu;
label_3edc5c:
    // 0x3edc5c: 0xae400068  sw          $zero, 0x68($s2)
    ctx->pc = 0x3edc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 0));
label_3edc60:
    // 0x3edc60: 0x3c026469  lui         $v0, 0x6469
    ctx->pc = 0x3edc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
label_3edc64:
    // 0x3edc64: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x3edc64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3edc68:
    // 0x3edc68: 0x34427363  ori         $v0, $v0, 0x7363
    ctx->pc = 0x3edc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29539);
label_3edc6c:
    // 0x3edc6c: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
label_3edc70:
    if (ctx->pc == 0x3EDC70u) {
        ctx->pc = 0x3EDC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC6Cu;
        // 0x3edc70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC74u;
        goto label_3edc74;
    }
    ctx->pc = 0x3EDC6Cu;
    {
        const bool branch_taken_0x3edc6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3edc6c) {
            ctx->pc = 0x3EDC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDC6Cu;
            // 0x3edc70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDCA4u;
            goto label_3edca4;
        }
    }
    ctx->pc = 0x3EDC74u;
label_3edc74:
    // 0x3edc74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3edc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3edc78:
    // 0x3edc78: 0xc0fb4c8  jal         func_3ED320
label_3edc7c:
    if (ctx->pc == 0x3EDC7Cu) {
        ctx->pc = 0x3EDC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC78u;
        // 0x3edc7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC80u;
        goto label_3edc80;
    }
    ctx->pc = 0x3EDC78u;
    SET_GPR_U32(ctx, 31, 0x3EDC80u);
    ctx->pc = 0x3EDC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDC78u;
    // 0x3edc7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED320u, 0x3EDC78u, 0x3EDC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDC80u;
label_3edc80:
    // 0x3edc80: 0x3c02646f  lui         $v0, 0x646F
    ctx->pc = 0x3edc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25711 << 16));
label_3edc84:
    // 0x3edc84: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x3edc84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3edc88:
    // 0x3edc88: 0x3442776e  ori         $v0, $v0, 0x776E
    ctx->pc = 0x3edc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30574);
label_3edc8c:
    // 0x3edc8c: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_3edc90:
    if (ctx->pc == 0x3EDC90u) {
        ctx->pc = 0x3EDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC8Cu;
        // 0x3edc90: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDC94u;
        goto label_3edc94;
    }
    ctx->pc = 0x3EDC8Cu;
    {
        const bool branch_taken_0x3edc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC8Cu;
        // 0x3edc90: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edc8c) {
            ctx->pc = 0x3EDCA0u;
            goto label_3edca0;
        }
    }
    ctx->pc = 0x3EDC94u;
label_3edc94:
    // 0x3edc94: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3edc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3edc98:
    // 0x3edc98: 0x54a20001  bnel        $a1, $v0, . + 4 + (0x1 << 2)
label_3edc9c:
    if (ctx->pc == 0x3EDC9Cu) {
        ctx->pc = 0x3EDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDC98u;
        // 0x3edc9c: 0xae500190  sw          $s0, 0x190($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 400), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCA0u;
        goto label_3edca0;
    }
    ctx->pc = 0x3EDC98u;
    {
        const bool branch_taken_0x3edc98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3edc98) {
            ctx->pc = 0x3EDC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDC98u;
            // 0x3edc9c: 0xae500190  sw          $s0, 0x190($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 400), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDCA0u;
            goto label_3edca0;
        }
    }
    ctx->pc = 0x3EDCA0u;
label_3edca0:
    // 0x3edca0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3edca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3edca4:
    // 0x3edca4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3edca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3edca8:
    // 0x3edca8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3edca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3edcac:
    // 0x3edcac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3edcacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3edcb0:
    // 0x3edcb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3edcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3edcb4:
    // 0x3edcb4: 0x3e00008  jr          $ra
label_3edcb8:
    if (ctx->pc == 0x3EDCB8u) {
        ctx->pc = 0x3EDCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCB4u;
        // 0x3edcb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCBCu;
        goto label_3edcbc;
    }
    ctx->pc = 0x3EDCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCB4u;
        // 0x3edcb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDCBCu;
label_3edcbc:
    // 0x3edcbc: 0x0  nop
    ctx->pc = 0x3edcbcu;
    // NOP
label_3edcc0:
    // 0x3edcc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3edcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3edcc4:
    // 0x3edcc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3edcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3edcc8:
    // 0x3edcc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3edcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3edccc:
    // 0x3edccc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3edcccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3edcd0:
    // 0x3edcd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3edcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3edcd4:
    // 0x3edcd4: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x3edcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_3edcd8:
    // 0x3edcd8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3edcdc:
    if (ctx->pc == 0x3EDCDCu) {
        ctx->pc = 0x3EDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCD8u;
        // 0x3edcdc: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCE0u;
        goto label_3edce0;
    }
    ctx->pc = 0x3EDCD8u;
    {
        const bool branch_taken_0x3edcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCD8u;
        // 0x3edcdc: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edcd8) {
            ctx->pc = 0x3EDD40u;
            goto label_3edd40;
        }
    }
    ctx->pc = 0x3EDCE0u;
label_3edce0:
    // 0x3edce0: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x3edce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_3edce4:
    // 0x3edce4: 0x50b10017  beql        $a1, $s1, . + 4 + (0x17 << 2)
label_3edce8:
    if (ctx->pc == 0x3EDCE8u) {
        ctx->pc = 0x3EDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCE4u;
        // 0x3edce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCECu;
        goto label_3edcec;
    }
    ctx->pc = 0x3EDCE4u;
    {
        const bool branch_taken_0x3edce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        if (branch_taken_0x3edce4) {
            ctx->pc = 0x3EDCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDCE4u;
            // 0x3edce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDD44u;
            goto label_3edd44;
        }
    }
    ctx->pc = 0x3EDCECu;
label_3edcec:
    // 0x3edcec: 0x92020a6d  lbu         $v0, 0xA6D($s0)
    ctx->pc = 0x3edcecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2669)));
label_3edcf0:
    // 0x3edcf0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_3edcf4:
    if (ctx->pc == 0x3EDCF4u) {
        ctx->pc = 0x3EDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCF0u;
        // 0x3edcf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCF8u;
        goto label_3edcf8;
    }
    ctx->pc = 0x3EDCF0u;
    {
        const bool branch_taken_0x3edcf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3edcf0) {
            ctx->pc = 0x3EDCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDCF0u;
            // 0x3edcf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDD44u;
            goto label_3edd44;
        }
    }
    ctx->pc = 0x3EDCF8u;
label_3edcf8:
    // 0x3edcf8: 0xc0fb8ec  jal         func_3EE3B0
label_3edcfc:
    if (ctx->pc == 0x3EDCFCu) {
        ctx->pc = 0x3EDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCF8u;
        // 0x3edcfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD00u;
        goto label_3edd00;
    }
    ctx->pc = 0x3EDCF8u;
    SET_GPR_U32(ctx, 31, 0x3EDD00u);
    ctx->pc = 0x3EDCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDCF8u;
    // 0x3edcfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3B0u, 0x3EDCF8u, 0x3EDD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDD00u;
label_3edd00:
    // 0x3edd00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3edd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3edd04:
    // 0x3edd04: 0x24c2fffe  addiu       $v0, $a2, -0x2
    ctx->pc = 0x3edd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
label_3edd08:
    // 0x3edd08: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x3edd08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3edd0c:
    // 0x3edd0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3edd10:
    if (ctx->pc == 0x3EDD10u) {
        ctx->pc = 0x3EDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD0Cu;
        // 0x3edd10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD14u;
        goto label_3edd14;
    }
    ctx->pc = 0x3EDD0Cu;
    {
        const bool branch_taken_0x3edd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD0Cu;
        // 0x3edd10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edd0c) {
            ctx->pc = 0x3EDD40u;
            goto label_3edd40;
        }
    }
    ctx->pc = 0x3EDD14u;
label_3edd14:
    // 0x3edd14: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x3edd14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_3edd18:
    // 0x3edd18: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_3edd1c:
    if (ctx->pc == 0x3EDD1Cu) {
        ctx->pc = 0x3EDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD18u;
        // 0x3edd1c: 0x8e030078  lw          $v1, 0x78($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD20u;
        goto label_3edd20;
    }
    ctx->pc = 0x3EDD18u;
    {
        const bool branch_taken_0x3edd18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD18u;
        // 0x3edd1c: 0x8e030078  lw          $v1, 0x78($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edd18) {
            ctx->pc = 0x3EDD2Cu;
            goto label_3edd2c;
        }
    }
    ctx->pc = 0x3EDD20u;
label_3edd20:
    // 0x3edd20: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x3edd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_3edd24:
    // 0x3edd24: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
label_3edd28:
    if (ctx->pc == 0x3EDD28u) {
        ctx->pc = 0x3EDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD24u;
        // 0x3edd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD2Cu;
        goto label_3edd2c;
    }
    ctx->pc = 0x3EDD24u;
    {
        const bool branch_taken_0x3edd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x3EDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD24u;
        // 0x3edd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edd24) {
            ctx->pc = 0x3EDD38u;
            goto label_3edd38;
        }
    }
    ctx->pc = 0x3EDD2Cu;
label_3edd2c:
    // 0x3edd2c: 0xae110074  sw          $s1, 0x74($s0)
    ctx->pc = 0x3edd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 17));
label_3edd30:
    // 0x3edd30: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x3edd30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_3edd34:
    // 0x3edd34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3edd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3edd38:
    // 0x3edd38: 0x60f809  jalr        $v1
label_3edd3c:
    if (ctx->pc == 0x3EDD3Cu) {
        ctx->pc = 0x3EDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD38u;
        // 0x3edd3c: 0x8c87007c  lw          $a3, 0x7C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD40u;
        goto label_3edd40;
    }
    ctx->pc = 0x3EDD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3EDD40u);
        ctx->pc = 0x3EDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD38u;
        // 0x3edd3c: 0x8c87007c  lw          $a3, 0x7C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDD38u, 0x3EDD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EDD40u;
label_3edd40:
    // 0x3edd40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3edd40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3edd44:
    // 0x3edd44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3edd44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3edd48:
    // 0x3edd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3edd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3edd4c:
    // 0x3edd4c: 0x3e00008  jr          $ra
label_3edd50:
    if (ctx->pc == 0x3EDD50u) {
        ctx->pc = 0x3EDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD4Cu;
        // 0x3edd50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD54u;
        goto label_3edd54;
    }
    ctx->pc = 0x3EDD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD4Cu;
        // 0x3edd50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDD54u;
label_3edd54:
    // 0x3edd54: 0x0  nop
    ctx->pc = 0x3edd54u;
    // NOP
}
