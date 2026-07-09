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

// Function: sub_003675C8
// Address: 0x3675c8 - 0x367a90
void sub_003675C8_0x3675c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003675C8_0x3675c8");
#endif

    switch (ctx->pc) {
        case 0x3675c8u: goto label_3675c8;
        case 0x3675ccu: goto label_3675cc;
        case 0x3675d0u: goto label_3675d0;
        case 0x3675d4u: goto label_3675d4;
        case 0x3675d8u: goto label_3675d8;
        case 0x3675dcu: goto label_3675dc;
        case 0x3675e0u: goto label_3675e0;
        case 0x3675e4u: goto label_3675e4;
        case 0x3675e8u: goto label_3675e8;
        case 0x3675ecu: goto label_3675ec;
        case 0x3675f0u: goto label_3675f0;
        case 0x3675f4u: goto label_3675f4;
        case 0x3675f8u: goto label_3675f8;
        case 0x3675fcu: goto label_3675fc;
        case 0x367600u: goto label_367600;
        case 0x367604u: goto label_367604;
        case 0x367608u: goto label_367608;
        case 0x36760cu: goto label_36760c;
        case 0x367610u: goto label_367610;
        case 0x367614u: goto label_367614;
        case 0x367618u: goto label_367618;
        case 0x36761cu: goto label_36761c;
        case 0x367620u: goto label_367620;
        case 0x367624u: goto label_367624;
        case 0x367628u: goto label_367628;
        case 0x36762cu: goto label_36762c;
        case 0x367630u: goto label_367630;
        case 0x367634u: goto label_367634;
        case 0x367638u: goto label_367638;
        case 0x36763cu: goto label_36763c;
        case 0x367640u: goto label_367640;
        case 0x367644u: goto label_367644;
        case 0x367648u: goto label_367648;
        case 0x36764cu: goto label_36764c;
        case 0x367650u: goto label_367650;
        case 0x367654u: goto label_367654;
        case 0x367658u: goto label_367658;
        case 0x36765cu: goto label_36765c;
        case 0x367660u: goto label_367660;
        case 0x367664u: goto label_367664;
        case 0x367668u: goto label_367668;
        case 0x36766cu: goto label_36766c;
        case 0x367670u: goto label_367670;
        case 0x367674u: goto label_367674;
        case 0x367678u: goto label_367678;
        case 0x36767cu: goto label_36767c;
        case 0x367680u: goto label_367680;
        case 0x367684u: goto label_367684;
        case 0x367688u: goto label_367688;
        case 0x36768cu: goto label_36768c;
        case 0x367690u: goto label_367690;
        case 0x367694u: goto label_367694;
        case 0x367698u: goto label_367698;
        case 0x36769cu: goto label_36769c;
        case 0x3676a0u: goto label_3676a0;
        case 0x3676a4u: goto label_3676a4;
        case 0x3676a8u: goto label_3676a8;
        case 0x3676acu: goto label_3676ac;
        case 0x3676b0u: goto label_3676b0;
        case 0x3676b4u: goto label_3676b4;
        case 0x3676b8u: goto label_3676b8;
        case 0x3676bcu: goto label_3676bc;
        case 0x3676c0u: goto label_3676c0;
        case 0x3676c4u: goto label_3676c4;
        case 0x3676c8u: goto label_3676c8;
        case 0x3676ccu: goto label_3676cc;
        case 0x3676d0u: goto label_3676d0;
        case 0x3676d4u: goto label_3676d4;
        case 0x3676d8u: goto label_3676d8;
        case 0x3676dcu: goto label_3676dc;
        case 0x3676e0u: goto label_3676e0;
        case 0x3676e4u: goto label_3676e4;
        case 0x3676e8u: goto label_3676e8;
        case 0x3676ecu: goto label_3676ec;
        case 0x3676f0u: goto label_3676f0;
        case 0x3676f4u: goto label_3676f4;
        case 0x3676f8u: goto label_3676f8;
        case 0x3676fcu: goto label_3676fc;
        case 0x367700u: goto label_367700;
        case 0x367704u: goto label_367704;
        case 0x367708u: goto label_367708;
        case 0x36770cu: goto label_36770c;
        case 0x367710u: goto label_367710;
        case 0x367714u: goto label_367714;
        case 0x367718u: goto label_367718;
        case 0x36771cu: goto label_36771c;
        case 0x367720u: goto label_367720;
        case 0x367724u: goto label_367724;
        case 0x367728u: goto label_367728;
        case 0x36772cu: goto label_36772c;
        case 0x367730u: goto label_367730;
        case 0x367734u: goto label_367734;
        case 0x367738u: goto label_367738;
        case 0x36773cu: goto label_36773c;
        case 0x367740u: goto label_367740;
        case 0x367744u: goto label_367744;
        case 0x367748u: goto label_367748;
        case 0x36774cu: goto label_36774c;
        case 0x367750u: goto label_367750;
        case 0x367754u: goto label_367754;
        case 0x367758u: goto label_367758;
        case 0x36775cu: goto label_36775c;
        case 0x367760u: goto label_367760;
        case 0x367764u: goto label_367764;
        case 0x367768u: goto label_367768;
        case 0x36776cu: goto label_36776c;
        case 0x367770u: goto label_367770;
        case 0x367774u: goto label_367774;
        case 0x367778u: goto label_367778;
        case 0x36777cu: goto label_36777c;
        case 0x367780u: goto label_367780;
        case 0x367784u: goto label_367784;
        case 0x367788u: goto label_367788;
        case 0x36778cu: goto label_36778c;
        case 0x367790u: goto label_367790;
        case 0x367794u: goto label_367794;
        case 0x367798u: goto label_367798;
        case 0x36779cu: goto label_36779c;
        case 0x3677a0u: goto label_3677a0;
        case 0x3677a4u: goto label_3677a4;
        case 0x3677a8u: goto label_3677a8;
        case 0x3677acu: goto label_3677ac;
        case 0x3677b0u: goto label_3677b0;
        case 0x3677b4u: goto label_3677b4;
        case 0x3677b8u: goto label_3677b8;
        case 0x3677bcu: goto label_3677bc;
        case 0x3677c0u: goto label_3677c0;
        case 0x3677c4u: goto label_3677c4;
        case 0x3677c8u: goto label_3677c8;
        case 0x3677ccu: goto label_3677cc;
        case 0x3677d0u: goto label_3677d0;
        case 0x3677d4u: goto label_3677d4;
        case 0x3677d8u: goto label_3677d8;
        case 0x3677dcu: goto label_3677dc;
        case 0x3677e0u: goto label_3677e0;
        case 0x3677e4u: goto label_3677e4;
        case 0x3677e8u: goto label_3677e8;
        case 0x3677ecu: goto label_3677ec;
        case 0x3677f0u: goto label_3677f0;
        case 0x3677f4u: goto label_3677f4;
        case 0x3677f8u: goto label_3677f8;
        case 0x3677fcu: goto label_3677fc;
        case 0x367800u: goto label_367800;
        case 0x367804u: goto label_367804;
        case 0x367808u: goto label_367808;
        case 0x36780cu: goto label_36780c;
        case 0x367810u: goto label_367810;
        case 0x367814u: goto label_367814;
        case 0x367818u: goto label_367818;
        case 0x36781cu: goto label_36781c;
        case 0x367820u: goto label_367820;
        case 0x367824u: goto label_367824;
        case 0x367828u: goto label_367828;
        case 0x36782cu: goto label_36782c;
        case 0x367830u: goto label_367830;
        case 0x367834u: goto label_367834;
        case 0x367838u: goto label_367838;
        case 0x36783cu: goto label_36783c;
        case 0x367840u: goto label_367840;
        case 0x367844u: goto label_367844;
        case 0x367848u: goto label_367848;
        case 0x36784cu: goto label_36784c;
        case 0x367850u: goto label_367850;
        case 0x367854u: goto label_367854;
        case 0x367858u: goto label_367858;
        case 0x36785cu: goto label_36785c;
        case 0x367860u: goto label_367860;
        case 0x367864u: goto label_367864;
        case 0x367868u: goto label_367868;
        case 0x36786cu: goto label_36786c;
        case 0x367870u: goto label_367870;
        case 0x367874u: goto label_367874;
        case 0x367878u: goto label_367878;
        case 0x36787cu: goto label_36787c;
        case 0x367880u: goto label_367880;
        case 0x367884u: goto label_367884;
        case 0x367888u: goto label_367888;
        case 0x36788cu: goto label_36788c;
        case 0x367890u: goto label_367890;
        case 0x367894u: goto label_367894;
        case 0x367898u: goto label_367898;
        case 0x36789cu: goto label_36789c;
        case 0x3678a0u: goto label_3678a0;
        case 0x3678a4u: goto label_3678a4;
        case 0x3678a8u: goto label_3678a8;
        case 0x3678acu: goto label_3678ac;
        case 0x3678b0u: goto label_3678b0;
        case 0x3678b4u: goto label_3678b4;
        case 0x3678b8u: goto label_3678b8;
        case 0x3678bcu: goto label_3678bc;
        case 0x3678c0u: goto label_3678c0;
        case 0x3678c4u: goto label_3678c4;
        case 0x3678c8u: goto label_3678c8;
        case 0x3678ccu: goto label_3678cc;
        case 0x3678d0u: goto label_3678d0;
        case 0x3678d4u: goto label_3678d4;
        case 0x3678d8u: goto label_3678d8;
        case 0x3678dcu: goto label_3678dc;
        case 0x3678e0u: goto label_3678e0;
        case 0x3678e4u: goto label_3678e4;
        case 0x3678e8u: goto label_3678e8;
        case 0x3678ecu: goto label_3678ec;
        case 0x3678f0u: goto label_3678f0;
        case 0x3678f4u: goto label_3678f4;
        case 0x3678f8u: goto label_3678f8;
        case 0x3678fcu: goto label_3678fc;
        case 0x367900u: goto label_367900;
        case 0x367904u: goto label_367904;
        case 0x367908u: goto label_367908;
        case 0x36790cu: goto label_36790c;
        case 0x367910u: goto label_367910;
        case 0x367914u: goto label_367914;
        case 0x367918u: goto label_367918;
        case 0x36791cu: goto label_36791c;
        case 0x367920u: goto label_367920;
        case 0x367924u: goto label_367924;
        case 0x367928u: goto label_367928;
        case 0x36792cu: goto label_36792c;
        case 0x367930u: goto label_367930;
        case 0x367934u: goto label_367934;
        case 0x367938u: goto label_367938;
        case 0x36793cu: goto label_36793c;
        case 0x367940u: goto label_367940;
        case 0x367944u: goto label_367944;
        case 0x367948u: goto label_367948;
        case 0x36794cu: goto label_36794c;
        case 0x367950u: goto label_367950;
        case 0x367954u: goto label_367954;
        case 0x367958u: goto label_367958;
        case 0x36795cu: goto label_36795c;
        case 0x367960u: goto label_367960;
        case 0x367964u: goto label_367964;
        case 0x367968u: goto label_367968;
        case 0x36796cu: goto label_36796c;
        case 0x367970u: goto label_367970;
        case 0x367974u: goto label_367974;
        case 0x367978u: goto label_367978;
        case 0x36797cu: goto label_36797c;
        case 0x367980u: goto label_367980;
        case 0x367984u: goto label_367984;
        case 0x367988u: goto label_367988;
        case 0x36798cu: goto label_36798c;
        case 0x367990u: goto label_367990;
        case 0x367994u: goto label_367994;
        case 0x367998u: goto label_367998;
        case 0x36799cu: goto label_36799c;
        case 0x3679a0u: goto label_3679a0;
        case 0x3679a4u: goto label_3679a4;
        case 0x3679a8u: goto label_3679a8;
        case 0x3679acu: goto label_3679ac;
        case 0x3679b0u: goto label_3679b0;
        case 0x3679b4u: goto label_3679b4;
        case 0x3679b8u: goto label_3679b8;
        case 0x3679bcu: goto label_3679bc;
        case 0x3679c0u: goto label_3679c0;
        case 0x3679c4u: goto label_3679c4;
        case 0x3679c8u: goto label_3679c8;
        case 0x3679ccu: goto label_3679cc;
        case 0x3679d0u: goto label_3679d0;
        case 0x3679d4u: goto label_3679d4;
        case 0x3679d8u: goto label_3679d8;
        case 0x3679dcu: goto label_3679dc;
        case 0x3679e0u: goto label_3679e0;
        case 0x3679e4u: goto label_3679e4;
        case 0x3679e8u: goto label_3679e8;
        case 0x3679ecu: goto label_3679ec;
        case 0x3679f0u: goto label_3679f0;
        case 0x3679f4u: goto label_3679f4;
        case 0x3679f8u: goto label_3679f8;
        case 0x3679fcu: goto label_3679fc;
        case 0x367a00u: goto label_367a00;
        case 0x367a04u: goto label_367a04;
        case 0x367a08u: goto label_367a08;
        case 0x367a0cu: goto label_367a0c;
        case 0x367a10u: goto label_367a10;
        case 0x367a14u: goto label_367a14;
        case 0x367a18u: goto label_367a18;
        case 0x367a1cu: goto label_367a1c;
        case 0x367a20u: goto label_367a20;
        case 0x367a24u: goto label_367a24;
        case 0x367a28u: goto label_367a28;
        case 0x367a2cu: goto label_367a2c;
        case 0x367a30u: goto label_367a30;
        case 0x367a34u: goto label_367a34;
        case 0x367a38u: goto label_367a38;
        case 0x367a3cu: goto label_367a3c;
        case 0x367a40u: goto label_367a40;
        case 0x367a44u: goto label_367a44;
        case 0x367a48u: goto label_367a48;
        case 0x367a4cu: goto label_367a4c;
        case 0x367a50u: goto label_367a50;
        case 0x367a54u: goto label_367a54;
        case 0x367a58u: goto label_367a58;
        case 0x367a5cu: goto label_367a5c;
        case 0x367a60u: goto label_367a60;
        case 0x367a64u: goto label_367a64;
        case 0x367a68u: goto label_367a68;
        case 0x367a6cu: goto label_367a6c;
        case 0x367a70u: goto label_367a70;
        case 0x367a74u: goto label_367a74;
        case 0x367a78u: goto label_367a78;
        case 0x367a7cu: goto label_367a7c;
        case 0x367a80u: goto label_367a80;
        case 0x367a84u: goto label_367a84;
        case 0x367a88u: goto label_367a88;
        case 0x367a8cu: goto label_367a8c;
        default: break;
    }

    ctx->pc = 0x3675c8u;

label_3675c8:
    // 0x3675c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3675c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3675cc:
    // 0x3675cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3675ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3675d0:
    // 0x3675d0: 0xc115c8c  jal         func_457230
label_3675d4:
    if (ctx->pc == 0x3675D4u) {
        ctx->pc = 0x3675D8u;
        goto label_3675d8;
    }
    ctx->pc = 0x3675D0u;
    SET_GPR_U32(ctx, 31, 0x3675D8u);
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x3675D0u, 0x3675D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3675D8u;
label_3675d8:
    // 0x3675d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3675d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3675dc:
    // 0x3675dc: 0x3e00008  jr          $ra
label_3675e0:
    if (ctx->pc == 0x3675E0u) {
        ctx->pc = 0x3675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675DCu;
        // 0x3675e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3675E4u;
        goto label_3675e4;
    }
    ctx->pc = 0x3675DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675DCu;
        // 0x3675e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3675DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3675E4u;
label_3675e4:
    // 0x3675e4: 0x0  nop
    ctx->pc = 0x3675e4u;
    // NOP
label_3675e8:
    // 0x3675e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3675e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3675ec:
    // 0x3675ec: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3675ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3675f0:
    // 0x3675f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3675f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3675f4:
    // 0x3675f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3675f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3675f8:
    // 0x3675f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3675f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3675fc:
    // 0x3675fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3675fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367600:
    // 0x367600: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x367600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367604:
    // 0x367604: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x367604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_367608:
    // 0x367608: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x367608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36760c:
    // 0x36760c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x36760cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_367610:
    // 0x367610: 0x40f809  jalr        $v0
label_367614:
    if (ctx->pc == 0x367614u) {
        ctx->pc = 0x367614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367610u;
        // 0x367614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367618u;
        goto label_367618;
    }
    ctx->pc = 0x367610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367618u);
        ctx->pc = 0x367614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367610u;
        // 0x367614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367610u, 0x367618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367618u;
label_367618:
    // 0x367618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x367618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36761c:
    // 0x36761c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x36761cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_367620:
    // 0x367620: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x367620u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_367624:
    // 0x367624: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x367624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_367628:
    // 0x367628: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36762c:
    // 0x36762c: 0x86050078  lh          $a1, 0x78($s0)
    ctx->pc = 0x36762cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_367630:
    // 0x367630: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367634:
    // 0x367634: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x367634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_367638:
    // 0x367638: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x367638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_36763c:
    // 0x36763c: 0x40f809  jalr        $v0
label_367640:
    if (ctx->pc == 0x367640u) {
        ctx->pc = 0x367640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36763Cu;
        // 0x367640: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367644u;
        goto label_367644;
    }
    ctx->pc = 0x36763Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367644u);
        ctx->pc = 0x367640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36763Cu;
        // 0x367640: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36763Cu, 0x367644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367644u;
label_367644:
    // 0x367644: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367648:
    // 0x367648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36764c:
    // 0x36764c: 0x60f809  jalr        $v1
label_367650:
    if (ctx->pc == 0x367650u) {
        ctx->pc = 0x367650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36764Cu;
        // 0x367650: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367654u;
        goto label_367654;
    }
    ctx->pc = 0x36764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x367654u);
        ctx->pc = 0x367650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36764Cu;
        // 0x367650: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36764Cu, 0x367654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367654u;
label_367654:
    // 0x367654: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x367654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367658:
    // 0x367658: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x367658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36765c:
    // 0x36765c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36765cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367660:
    // 0x367660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367664:
    // 0x367664: 0x3e00008  jr          $ra
label_367668:
    if (ctx->pc == 0x367668u) {
        ctx->pc = 0x367668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367664u;
        // 0x367668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36766Cu;
        goto label_36766c;
    }
    ctx->pc = 0x367664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367664u;
        // 0x367668: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36766Cu;
label_36766c:
    // 0x36766c: 0x0  nop
    ctx->pc = 0x36766cu;
    // NOP
label_367670:
    // 0x367670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_367674:
    // 0x367674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x367674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_367678:
    // 0x367678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36767c:
    // 0x36767c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_367680:
    // 0x367680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367684:
    // 0x367684: 0xc0da570  jal         func_3695C0
label_367688:
    if (ctx->pc == 0x367688u) {
        ctx->pc = 0x367688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367684u;
        // 0x367688: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36768Cu;
        goto label_36768c;
    }
    ctx->pc = 0x367684u;
    SET_GPR_U32(ctx, 31, 0x36768Cu);
    ctx->pc = 0x367688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367684u;
    // 0x367688: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367684u, 0x36768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36768Cu;
label_36768c:
    // 0x36768c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_367690:
    if (ctx->pc == 0x367690u) {
        ctx->pc = 0x367690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36768Cu;
        // 0x367690: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367694u;
        goto label_367694;
    }
    ctx->pc = 0x36768Cu;
    {
        const bool branch_taken_0x36768c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36768c) {
            ctx->pc = 0x367690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36768Cu;
            // 0x367690: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3676D0u;
            goto label_3676d0;
        }
    }
    ctx->pc = 0x367694u;
label_367694:
    // 0x367694: 0xc0fa5fc  jal         func_3E97F0
label_367698:
    if (ctx->pc == 0x367698u) {
        ctx->pc = 0x367698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367694u;
        // 0x367698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36769Cu;
        goto label_36769c;
    }
    ctx->pc = 0x367694u;
    SET_GPR_U32(ctx, 31, 0x36769Cu);
    ctx->pc = 0x367698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367694u;
    // 0x367698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97F0u, 0x367694u, 0x36769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36769Cu;
label_36769c:
    // 0x36769c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36769cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3676a0:
    // 0x3676a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3676a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3676a4:
    // 0x3676a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_3676a8:
    if (ctx->pc == 0x3676A8u) {
        ctx->pc = 0x3676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676A4u;
        // 0x3676a8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676ACu;
        goto label_3676ac;
    }
    ctx->pc = 0x3676A4u;
    {
        const bool branch_taken_0x3676a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676A4u;
        // 0x3676a8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3676a4) {
            ctx->pc = 0x3676B4u;
            goto label_3676b4;
        }
    }
    ctx->pc = 0x3676ACu;
label_3676ac:
    // 0x3676ac: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_3676b0:
    if (ctx->pc == 0x3676B0u) {
        ctx->pc = 0x3676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676ACu;
        // 0x3676b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676B4u;
        goto label_3676b4;
    }
    ctx->pc = 0x3676ACu;
    {
        const bool branch_taken_0x3676ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676ACu;
        // 0x3676b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3676ac) {
            ctx->pc = 0x3676D0u;
            goto label_3676d0;
        }
    }
    ctx->pc = 0x3676B4u;
label_3676b4:
    // 0x3676b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3676b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3676b8:
    // 0x3676b8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3676b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3676bc:
    // 0x3676bc: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3676bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3676c0:
    // 0x3676c0: 0x40f809  jalr        $v0
label_3676c4:
    if (ctx->pc == 0x3676C4u) {
        ctx->pc = 0x3676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676C0u;
        // 0x3676c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676C8u;
        goto label_3676c8;
    }
    ctx->pc = 0x3676C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3676C8u);
        ctx->pc = 0x3676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676C0u;
        // 0x3676c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3676C0u, 0x3676C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3676C8u;
label_3676c8:
    // 0x3676c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3676c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3676cc:
    // 0x3676cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3676ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3676d0:
    // 0x3676d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3676d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3676d4:
    // 0x3676d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3676d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3676d8:
    // 0x3676d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3676d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3676dc:
    // 0x3676dc: 0x3e00008  jr          $ra
label_3676e0:
    if (ctx->pc == 0x3676E0u) {
        ctx->pc = 0x3676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676DCu;
        // 0x3676e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676E4u;
        goto label_3676e4;
    }
    ctx->pc = 0x3676DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676DCu;
        // 0x3676e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3676DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3676E4u;
label_3676e4:
    // 0x3676e4: 0x0  nop
    ctx->pc = 0x3676e4u;
    // NOP
label_3676e8:
    // 0x3676e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3676e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3676ec:
    // 0x3676ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3676ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3676f0:
    // 0x3676f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3676f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3676f4:
    // 0x3676f4: 0xc0da570  jal         func_3695C0
label_3676f8:
    if (ctx->pc == 0x3676F8u) {
        ctx->pc = 0x3676F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676F4u;
        // 0x3676f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676FCu;
        goto label_3676fc;
    }
    ctx->pc = 0x3676F4u;
    SET_GPR_U32(ctx, 31, 0x3676FCu);
    ctx->pc = 0x3676F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3676F4u;
    // 0x3676f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3676F4u, 0x3676FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3676FCu;
label_3676fc:
    // 0x3676fc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_367700:
    if (ctx->pc == 0x367700u) {
        ctx->pc = 0x367700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676FCu;
        // 0x367700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367704u;
        goto label_367704;
    }
    ctx->pc = 0x3676FCu;
    {
        const bool branch_taken_0x3676fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3676fc) {
            ctx->pc = 0x367700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3676FCu;
            // 0x367700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367714u;
            goto label_367714;
        }
    }
    ctx->pc = 0x367704u;
label_367704:
    // 0x367704: 0xc0fa5b8  jal         func_3E96E0
label_367708:
    if (ctx->pc == 0x367708u) {
        ctx->pc = 0x367708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367704u;
        // 0x367708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36770Cu;
        goto label_36770c;
    }
    ctx->pc = 0x367704u;
    SET_GPR_U32(ctx, 31, 0x36770Cu);
    ctx->pc = 0x367708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367704u;
    // 0x367708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x367704u, 0x36770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36770Cu;
label_36770c:
    // 0x36770c: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x36770cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_367710:
    // 0x367710: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367714:
    // 0x367714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367718:
    // 0x367718: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36771c:
    // 0x36771c: 0x3e00008  jr          $ra
label_367720:
    if (ctx->pc == 0x367720u) {
        ctx->pc = 0x367720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36771Cu;
        // 0x367720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367724u;
        goto label_367724;
    }
    ctx->pc = 0x36771Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36771Cu;
        // 0x367720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36771Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367724u;
label_367724:
    // 0x367724: 0x0  nop
    ctx->pc = 0x367724u;
    // NOP
label_367728:
    // 0x367728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x367728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36772c:
    // 0x36772c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_367730:
    // 0x367730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367734:
    // 0x367734: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x367734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_367738:
    // 0x367738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x367738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36773c:
    // 0x36773c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36773cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367740:
    // 0x367740: 0xc0da570  jal         func_3695C0
label_367744:
    if (ctx->pc == 0x367744u) {
        ctx->pc = 0x367744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367740u;
        // 0x367744: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367748u;
        goto label_367748;
    }
    ctx->pc = 0x367740u;
    SET_GPR_U32(ctx, 31, 0x367748u);
    ctx->pc = 0x367744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367740u;
    // 0x367744: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367740u, 0x367748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367748u;
label_367748:
    // 0x367748: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_36774c:
    if (ctx->pc == 0x36774Cu) {
        ctx->pc = 0x367750u;
        goto label_367750;
    }
    ctx->pc = 0x367748u;
    {
        const bool branch_taken_0x367748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367748) {
            ctx->pc = 0x36775Cu;
            goto label_36775c;
        }
    }
    ctx->pc = 0x367750u;
label_367750:
    // 0x367750: 0xc0fa610  jal         func_3E9840
label_367754:
    if (ctx->pc == 0x367754u) {
        ctx->pc = 0x367754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367750u;
        // 0x367754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367758u;
        goto label_367758;
    }
    ctx->pc = 0x367750u;
    SET_GPR_U32(ctx, 31, 0x367758u);
    ctx->pc = 0x367754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367750u;
    // 0x367754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9840u, 0x367750u, 0x367758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367758u;
label_367758:
    // 0x367758: 0x2882a  slt         $s1, $zero, $v0
    ctx->pc = 0x367758u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_36775c:
    // 0x36775c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_367760:
    if (ctx->pc == 0x367760u) {
        ctx->pc = 0x367760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36775Cu;
        // 0x367760: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367764u;
        goto label_367764;
    }
    ctx->pc = 0x36775Cu;
    {
        const bool branch_taken_0x36775c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x367760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36775Cu;
        // 0x367760: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36775c) {
            ctx->pc = 0x367780u;
            goto label_367780;
        }
    }
    ctx->pc = 0x367764u;
label_367764:
    // 0x367764: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367768:
    // 0x367768: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x367768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_36776c:
    // 0x36776c: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x36776cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_367770:
    // 0x367770: 0x40f809  jalr        $v0
label_367774:
    if (ctx->pc == 0x367774u) {
        ctx->pc = 0x367774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367770u;
        // 0x367774: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367778u;
        goto label_367778;
    }
    ctx->pc = 0x367770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367778u);
        ctx->pc = 0x367774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367770u;
        // 0x367774: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367770u, 0x367778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367778u;
label_367778:
    // 0x367778: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_36777c:
    if (ctx->pc == 0x36777Cu) {
        ctx->pc = 0x36777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367778u;
        // 0x36777c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367780u;
        goto label_367780;
    }
    ctx->pc = 0x367778u;
    {
        const bool branch_taken_0x367778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367778u;
        // 0x36777c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367778) {
            ctx->pc = 0x367788u;
            goto label_367788;
        }
    }
    ctx->pc = 0x367780u;
label_367780:
    // 0x367780: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x367780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_367784:
    // 0x367784: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x367784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_367788:
    // 0x367788: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x367788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36778c:
    // 0x36778c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36778cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367790:
    // 0x367790: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x367790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367794:
    // 0x367794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367798:
    // 0x367798: 0x3e00008  jr          $ra
label_36779c:
    if (ctx->pc == 0x36779Cu) {
        ctx->pc = 0x36779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367798u;
        // 0x36779c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677A0u;
        goto label_3677a0;
    }
    ctx->pc = 0x367798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367798u;
        // 0x36779c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3677A0u;
label_3677a0:
    // 0x3677a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3677a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3677a4:
    // 0x3677a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3677a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3677a8:
    // 0x3677a8: 0xc0da52c  jal         func_3694B0
label_3677ac:
    if (ctx->pc == 0x3677ACu) {
        ctx->pc = 0x3677ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677A8u;
        // 0x3677ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677B0u;
        goto label_3677b0;
    }
    ctx->pc = 0x3677A8u;
    SET_GPR_U32(ctx, 31, 0x3677B0u);
    ctx->pc = 0x3677ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3677A8u;
    // 0x3677ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3677A8u, 0x3677B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3677B0u;
label_3677b0:
    // 0x3677b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3677b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3677b4:
    // 0x3677b4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3677b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3677b8:
    // 0x3677b8: 0x3e00008  jr          $ra
label_3677bc:
    if (ctx->pc == 0x3677BCu) {
        ctx->pc = 0x3677BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677B8u;
        // 0x3677bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677C0u;
        goto label_3677c0;
    }
    ctx->pc = 0x3677B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3677BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677B8u;
        // 0x3677bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3677B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3677C0u;
label_3677c0:
    // 0x3677c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3677c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3677c4:
    // 0x3677c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3677c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3677c8:
    // 0x3677c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3677c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3677cc:
    // 0x3677cc: 0xc0da570  jal         func_3695C0
label_3677d0:
    if (ctx->pc == 0x3677D0u) {
        ctx->pc = 0x3677D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677CCu;
        // 0x3677d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677D4u;
        goto label_3677d4;
    }
    ctx->pc = 0x3677CCu;
    SET_GPR_U32(ctx, 31, 0x3677D4u);
    ctx->pc = 0x3677D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3677CCu;
    // 0x3677d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3677CCu, 0x3677D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3677D4u;
label_3677d4:
    // 0x3677d4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3677d8:
    if (ctx->pc == 0x3677D8u) {
        ctx->pc = 0x3677D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677D4u;
        // 0x3677d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677DCu;
        goto label_3677dc;
    }
    ctx->pc = 0x3677D4u;
    {
        const bool branch_taken_0x3677d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3677d4) {
            ctx->pc = 0x3677D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3677D4u;
            // 0x3677d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3677E8u;
            goto label_3677e8;
        }
    }
    ctx->pc = 0x3677DCu;
label_3677dc:
    // 0x3677dc: 0xc0fa64c  jal         func_3E9930
label_3677e0:
    if (ctx->pc == 0x3677E0u) {
        ctx->pc = 0x3677E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677DCu;
        // 0x3677e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677E4u;
        goto label_3677e4;
    }
    ctx->pc = 0x3677DCu;
    SET_GPR_U32(ctx, 31, 0x3677E4u);
    ctx->pc = 0x3677E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3677DCu;
    // 0x3677e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9930u, 0x3677DCu, 0x3677E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3677E4u;
label_3677e4:
    // 0x3677e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3677e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3677e8:
    // 0x3677e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3677e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3677ec:
    // 0x3677ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3677ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3677f0:
    // 0x3677f0: 0x3e00008  jr          $ra
label_3677f4:
    if (ctx->pc == 0x3677F4u) {
        ctx->pc = 0x3677F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677F0u;
        // 0x3677f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3677F8u;
        goto label_3677f8;
    }
    ctx->pc = 0x3677F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3677F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3677F0u;
        // 0x3677f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3677F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3677F8u;
label_3677f8:
    // 0x3677f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3677f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3677fc:
    // 0x3677fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3677fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_367800:
    // 0x367800: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x367800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_367804:
    // 0x367804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367808:
    // 0x367808: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x367808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36780c:
    // 0x36780c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36780cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367810:
    // 0x367810: 0xc0da570  jal         func_3695C0
label_367814:
    if (ctx->pc == 0x367814u) {
        ctx->pc = 0x367814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367810u;
        // 0x367814: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367818u;
        goto label_367818;
    }
    ctx->pc = 0x367810u;
    SET_GPR_U32(ctx, 31, 0x367818u);
    ctx->pc = 0x367814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367810u;
    // 0x367814: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367810u, 0x367818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367818u;
label_367818:
    // 0x367818: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x367818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36781c:
    // 0x36781c: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
label_367820:
    if (ctx->pc == 0x367820u) {
        ctx->pc = 0x367820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36781Cu;
        // 0x367820: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367824u;
        goto label_367824;
    }
    ctx->pc = 0x36781Cu;
    {
        const bool branch_taken_0x36781c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x36781c) {
            ctx->pc = 0x367820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36781Cu;
            // 0x367820: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367860u;
            goto label_367860;
        }
    }
    ctx->pc = 0x367824u;
label_367824:
    // 0x367824: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x367824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_367828:
    // 0x367828: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x367828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_36782c:
    // 0x36782c: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x36782cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_367830:
    // 0x367830: 0x40f809  jalr        $v0
label_367834:
    if (ctx->pc == 0x367834u) {
        ctx->pc = 0x367834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367830u;
        // 0x367834: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367838u;
        goto label_367838;
    }
    ctx->pc = 0x367830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367838u);
        ctx->pc = 0x367834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367830u;
        // 0x367834: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367830u, 0x367838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367838u;
label_367838:
    // 0x367838: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_36783c:
    if (ctx->pc == 0x36783Cu) {
        ctx->pc = 0x36783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367838u;
        // 0x36783c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367840u;
        goto label_367840;
    }
    ctx->pc = 0x367838u;
    {
        const bool branch_taken_0x367838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367838u;
        // 0x36783c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367838) {
            ctx->pc = 0x367860u;
            goto label_367860;
        }
    }
    ctx->pc = 0x367840u;
label_367840:
    // 0x367840: 0xc0fa5b8  jal         func_3E96E0
label_367844:
    if (ctx->pc == 0x367844u) {
        ctx->pc = 0x367844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367840u;
        // 0x367844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367848u;
        goto label_367848;
    }
    ctx->pc = 0x367840u;
    SET_GPR_U32(ctx, 31, 0x367848u);
    ctx->pc = 0x367844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367840u;
    // 0x367844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x367840u, 0x367848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367848u;
label_367848:
    // 0x367848: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_36784c:
    if (ctx->pc == 0x36784Cu) {
        ctx->pc = 0x36784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367848u;
        // 0x36784c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367850u;
        goto label_367850;
    }
    ctx->pc = 0x367848u;
    {
        const bool branch_taken_0x367848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367848u;
        // 0x36784c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367848) {
            ctx->pc = 0x367860u;
            goto label_367860;
        }
    }
    ctx->pc = 0x367850u;
label_367850:
    // 0x367850: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367854:
    // 0x367854: 0xc0fa61a  jal         func_3E9868
label_367858:
    if (ctx->pc == 0x367858u) {
        ctx->pc = 0x367858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367854u;
        // 0x367858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36785Cu;
        goto label_36785c;
    }
    ctx->pc = 0x367854u;
    SET_GPR_U32(ctx, 31, 0x36785Cu);
    ctx->pc = 0x367858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367854u;
    // 0x367858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9868u, 0x367854u, 0x36785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36785Cu;
label_36785c:
    // 0x36785c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36785cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367860:
    // 0x367860: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x367860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367864:
    // 0x367864: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x367864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367868:
    // 0x367868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36786c:
    // 0x36786c: 0x3e00008  jr          $ra
label_367870:
    if (ctx->pc == 0x367870u) {
        ctx->pc = 0x367870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36786Cu;
        // 0x367870: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367874u;
        goto label_367874;
    }
    ctx->pc = 0x36786Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36786Cu;
        // 0x367870: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36786Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367874u;
label_367874:
    // 0x367874: 0x0  nop
    ctx->pc = 0x367874u;
    // NOP
label_367878:
    // 0x367878: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x367878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36787c:
    // 0x36787c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_367880:
    // 0x367880: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x367880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_367884:
    // 0x367884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367888:
    // 0x367888: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x367888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36788c:
    // 0x36788c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36788cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367890:
    // 0x367890: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x367890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_367894:
    // 0x367894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367898:
    // 0x367898: 0xc0da570  jal         func_3695C0
label_36789c:
    if (ctx->pc == 0x36789Cu) {
        ctx->pc = 0x36789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367898u;
        // 0x36789c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678A0u;
        goto label_3678a0;
    }
    ctx->pc = 0x367898u;
    SET_GPR_U32(ctx, 31, 0x3678A0u);
    ctx->pc = 0x36789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367898u;
    // 0x36789c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367898u, 0x3678A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3678A0u;
label_3678a0:
    // 0x3678a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3678a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3678a4:
    // 0x3678a4: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
label_3678a8:
    if (ctx->pc == 0x3678A8u) {
        ctx->pc = 0x3678A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678A4u;
        // 0x3678a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678ACu;
        goto label_3678ac;
    }
    ctx->pc = 0x3678A4u;
    {
        const bool branch_taken_0x3678a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3678a4) {
            ctx->pc = 0x3678A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3678A4u;
            // 0x3678a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3678ECu;
            goto label_3678ec;
        }
    }
    ctx->pc = 0x3678ACu;
label_3678ac:
    // 0x3678ac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3678acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3678b0:
    // 0x3678b0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3678b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3678b4:
    // 0x3678b4: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3678b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3678b8:
    // 0x3678b8: 0x40f809  jalr        $v0
label_3678bc:
    if (ctx->pc == 0x3678BCu) {
        ctx->pc = 0x3678BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678B8u;
        // 0x3678bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678C0u;
        goto label_3678c0;
    }
    ctx->pc = 0x3678B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3678C0u);
        ctx->pc = 0x3678BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678B8u;
        // 0x3678bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3678B8u, 0x3678C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3678C0u;
label_3678c0:
    // 0x3678c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3678c4:
    if (ctx->pc == 0x3678C4u) {
        ctx->pc = 0x3678C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678C0u;
        // 0x3678c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678C8u;
        goto label_3678c8;
    }
    ctx->pc = 0x3678C0u;
    {
        const bool branch_taken_0x3678c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3678C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678C0u;
        // 0x3678c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3678c0) {
            ctx->pc = 0x3678ECu;
            goto label_3678ec;
        }
    }
    ctx->pc = 0x3678C8u;
label_3678c8:
    // 0x3678c8: 0xc0fa5b8  jal         func_3E96E0
label_3678cc:
    if (ctx->pc == 0x3678CCu) {
        ctx->pc = 0x3678CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678C8u;
        // 0x3678cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678D0u;
        goto label_3678d0;
    }
    ctx->pc = 0x3678C8u;
    SET_GPR_U32(ctx, 31, 0x3678D0u);
    ctx->pc = 0x3678CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3678C8u;
    // 0x3678cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x3678C8u, 0x3678D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3678D0u;
label_3678d0:
    // 0x3678d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3678d4:
    if (ctx->pc == 0x3678D4u) {
        ctx->pc = 0x3678D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678D0u;
        // 0x3678d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678D8u;
        goto label_3678d8;
    }
    ctx->pc = 0x3678D0u;
    {
        const bool branch_taken_0x3678d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3678D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678D0u;
        // 0x3678d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3678d0) {
            ctx->pc = 0x3678ECu;
            goto label_3678ec;
        }
    }
    ctx->pc = 0x3678D8u;
label_3678d8:
    // 0x3678d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3678d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3678dc:
    // 0x3678dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3678dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3678e0:
    // 0x3678e0: 0xc0fa634  jal         func_3E98D0
label_3678e4:
    if (ctx->pc == 0x3678E4u) {
        ctx->pc = 0x3678E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678E0u;
        // 0x3678e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3678E8u;
        goto label_3678e8;
    }
    ctx->pc = 0x3678E0u;
    SET_GPR_U32(ctx, 31, 0x3678E8u);
    ctx->pc = 0x3678E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3678E0u;
    // 0x3678e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E98D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E98D0u, 0x3678E0u, 0x3678E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3678E8u;
label_3678e8:
    // 0x3678e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3678e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3678ec:
    // 0x3678ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3678ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3678f0:
    // 0x3678f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3678f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3678f4:
    // 0x3678f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3678f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3678f8:
    // 0x3678f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3678f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3678fc:
    // 0x3678fc: 0x3e00008  jr          $ra
label_367900:
    if (ctx->pc == 0x367900u) {
        ctx->pc = 0x367900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678FCu;
        // 0x367900: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367904u;
        goto label_367904;
    }
    ctx->pc = 0x3678FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3678FCu;
        // 0x367900: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3678FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367904u;
label_367904:
    // 0x367904: 0x0  nop
    ctx->pc = 0x367904u;
    // NOP
label_367908:
    // 0x367908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36790c:
    // 0x36790c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36790cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367910:
    // 0x367910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367914:
    // 0x367914: 0xc0da570  jal         func_3695C0
label_367918:
    if (ctx->pc == 0x367918u) {
        ctx->pc = 0x367918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367914u;
        // 0x367918: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36791Cu;
        goto label_36791c;
    }
    ctx->pc = 0x367914u;
    SET_GPR_U32(ctx, 31, 0x36791Cu);
    ctx->pc = 0x367918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367914u;
    // 0x367918: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367914u, 0x36791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36791Cu;
label_36791c:
    // 0x36791c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_367920:
    if (ctx->pc == 0x367920u) {
        ctx->pc = 0x367920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36791Cu;
        // 0x367920: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367924u;
        goto label_367924;
    }
    ctx->pc = 0x36791Cu;
    {
        const bool branch_taken_0x36791c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36791c) {
            ctx->pc = 0x367920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36791Cu;
            // 0x367920: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367934u;
            goto label_367934;
        }
    }
    ctx->pc = 0x367924u;
label_367924:
    // 0x367924: 0xc0fa5f8  jal         func_3E97E0
label_367928:
    if (ctx->pc == 0x367928u) {
        ctx->pc = 0x367928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367924u;
        // 0x367928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36792Cu;
        goto label_36792c;
    }
    ctx->pc = 0x367924u;
    SET_GPR_U32(ctx, 31, 0x36792Cu);
    ctx->pc = 0x367928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367924u;
    // 0x367928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97E0u, 0x367924u, 0x36792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36792Cu;
label_36792c:
    // 0x36792c: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x36792cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_367930:
    // 0x367930: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367934:
    // 0x367934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367938:
    // 0x367938: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36793c:
    // 0x36793c: 0x3e00008  jr          $ra
label_367940:
    if (ctx->pc == 0x367940u) {
        ctx->pc = 0x367940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36793Cu;
        // 0x367940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367944u;
        goto label_367944;
    }
    ctx->pc = 0x36793Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36793Cu;
        // 0x367940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36793Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367944u;
label_367944:
    // 0x367944: 0x0  nop
    ctx->pc = 0x367944u;
    // NOP
label_367948:
    // 0x367948: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x367948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36794c:
    // 0x36794c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36794cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_367950:
    // 0x367950: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x367950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_367954:
    // 0x367954: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x367954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_367958:
    // 0x367958: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x367958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36795c:
    // 0x36795c: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x36795cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367960:
    // 0x367960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367964:
    // 0x367964: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x367964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367968:
    // 0x367968: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x367968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_36796c:
    // 0x36796c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36796cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367970:
    // 0x367970: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x367970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_367974:
    // 0x367974: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367978:
    // 0x367978: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x367978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_36797c:
    // 0x36797c: 0x40f809  jalr        $v0
label_367980:
    if (ctx->pc == 0x367980u) {
        ctx->pc = 0x367980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36797Cu;
        // 0x367980: 0x8cb100ac  lw          $s1, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367984u;
        goto label_367984;
    }
    ctx->pc = 0x36797Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367984u);
        ctx->pc = 0x367980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36797Cu;
        // 0x367980: 0x8cb100ac  lw          $s1, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36797Cu, 0x367984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367984u;
label_367984:
    // 0x367984: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x367984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367988:
    // 0x367988: 0xc0fa7a4  jal         func_3E9E90
label_36798c:
    if (ctx->pc == 0x36798Cu) {
        ctx->pc = 0x36798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367988u;
        // 0x36798c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367990u;
        goto label_367990;
    }
    ctx->pc = 0x367988u;
    SET_GPR_U32(ctx, 31, 0x367990u);
    ctx->pc = 0x36798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367988u;
    // 0x36798c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x367988u, 0x367990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367990u;
label_367990:
    // 0x367990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367994:
    // 0x367994: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_367998:
    if (ctx->pc == 0x367998u) {
        ctx->pc = 0x367998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367994u;
        // 0x367998: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36799Cu;
        goto label_36799c;
    }
    ctx->pc = 0x367994u;
    {
        const bool branch_taken_0x367994 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x367994) {
            ctx->pc = 0x367998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367994u;
            // 0x367998: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3679CCu;
            goto label_3679cc;
        }
    }
    ctx->pc = 0x36799Cu;
label_36799c:
    // 0x36799c: 0xc0fa5b8  jal         func_3E96E0
label_3679a0:
    if (ctx->pc == 0x3679A0u) {
        ctx->pc = 0x3679A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36799Cu;
        // 0x3679a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679A4u;
        goto label_3679a4;
    }
    ctx->pc = 0x36799Cu;
    SET_GPR_U32(ctx, 31, 0x3679A4u);
    ctx->pc = 0x3679A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36799Cu;
    // 0x3679a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x36799Cu, 0x3679A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3679A4u;
label_3679a4:
    // 0x3679a4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_3679a8:
    if (ctx->pc == 0x3679A8u) {
        ctx->pc = 0x3679A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679A4u;
        // 0x3679a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679ACu;
        goto label_3679ac;
    }
    ctx->pc = 0x3679A4u;
    {
        const bool branch_taken_0x3679a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3679a4) {
            ctx->pc = 0x3679A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3679A4u;
            // 0x3679a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3679CCu;
            goto label_3679cc;
        }
    }
    ctx->pc = 0x3679ACu;
label_3679ac:
    // 0x3679ac: 0xc0fa642  jal         func_3E9908
label_3679b0:
    if (ctx->pc == 0x3679B0u) {
        ctx->pc = 0x3679B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679ACu;
        // 0x3679b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679B4u;
        goto label_3679b4;
    }
    ctx->pc = 0x3679ACu;
    SET_GPR_U32(ctx, 31, 0x3679B4u);
    ctx->pc = 0x3679B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3679ACu;
    // 0x3679b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9908u, 0x3679ACu, 0x3679B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3679B4u;
label_3679b4:
    // 0x3679b4: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
label_3679b8:
    if (ctx->pc == 0x3679B8u) {
        ctx->pc = 0x3679B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679B4u;
        // 0x3679b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679BCu;
        goto label_3679bc;
    }
    ctx->pc = 0x3679B4u;
    {
        const bool branch_taken_0x3679b4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3679B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679B4u;
        // 0x3679b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3679b4) {
            ctx->pc = 0x3679CCu;
            goto label_3679cc;
        }
    }
    ctx->pc = 0x3679BCu;
label_3679bc:
    // 0x3679bc: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3679bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3679c0:
    // 0x3679c0: 0xc0fa952  jal         func_3EA548
label_3679c4:
    if (ctx->pc == 0x3679C4u) {
        ctx->pc = 0x3679C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679C0u;
        // 0x3679c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679C8u;
        goto label_3679c8;
    }
    ctx->pc = 0x3679C0u;
    SET_GPR_U32(ctx, 31, 0x3679C8u);
    ctx->pc = 0x3679C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3679C0u;
    // 0x3679c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA548u, 0x3679C0u, 0x3679C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3679C8u;
label_3679c8:
    // 0x3679c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3679c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3679cc:
    // 0x3679cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3679ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3679d0:
    // 0x3679d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3679d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3679d4:
    // 0x3679d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3679d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3679d8:
    // 0x3679d8: 0x3e00008  jr          $ra
label_3679dc:
    if (ctx->pc == 0x3679DCu) {
        ctx->pc = 0x3679DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679D8u;
        // 0x3679dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3679E0u;
        goto label_3679e0;
    }
    ctx->pc = 0x3679D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3679DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3679D8u;
        // 0x3679dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3679D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3679E0u;
label_3679e0:
    // 0x3679e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3679e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3679e4:
    // 0x3679e4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3679e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3679e8:
    // 0x3679e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3679e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3679ec:
    // 0x3679ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3679ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3679f0:
    // 0x3679f0: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3679f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3679f4:
    // 0x3679f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3679f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3679f8:
    // 0x3679f8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x3679f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3679fc:
    // 0x3679fc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3679fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_367a00:
    // 0x367a00: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367a04:
    // 0x367a04: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x367a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_367a08:
    // 0x367a08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367a0c:
    // 0x367a0c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x367a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_367a10:
    // 0x367a10: 0x40f809  jalr        $v0
label_367a14:
    if (ctx->pc == 0x367A14u) {
        ctx->pc = 0x367A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A10u;
        // 0x367a14: 0x8cb000ac  lw          $s0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A18u;
        goto label_367a18;
    }
    ctx->pc = 0x367A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367A18u);
        ctx->pc = 0x367A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A10u;
        // 0x367a14: 0x8cb000ac  lw          $s0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367A10u, 0x367A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367A18u;
label_367a18:
    // 0x367a18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x367a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367a1c:
    // 0x367a1c: 0xc0fa7a4  jal         func_3E9E90
label_367a20:
    if (ctx->pc == 0x367A20u) {
        ctx->pc = 0x367A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A1Cu;
        // 0x367a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A24u;
        goto label_367a24;
    }
    ctx->pc = 0x367A1Cu;
    SET_GPR_U32(ctx, 31, 0x367A24u);
    ctx->pc = 0x367A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A1Cu;
    // 0x367a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x367A1Cu, 0x367A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A24u;
label_367a24:
    // 0x367a24: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_367a28:
    if (ctx->pc == 0x367A28u) {
        ctx->pc = 0x367A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A24u;
        // 0x367a28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A2Cu;
        goto label_367a2c;
    }
    ctx->pc = 0x367A24u;
    {
        const bool branch_taken_0x367a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367a24) {
            ctx->pc = 0x367A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367A24u;
            // 0x367a28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367A3Cu;
            goto label_367a3c;
        }
    }
    ctx->pc = 0x367A2Cu;
label_367a2c:
    // 0x367a2c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x367a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_367a30:
    // 0x367a30: 0xc0fa962  jal         func_3EA588
label_367a34:
    if (ctx->pc == 0x367A34u) {
        ctx->pc = 0x367A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A30u;
        // 0x367a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A38u;
        goto label_367a38;
    }
    ctx->pc = 0x367A30u;
    SET_GPR_U32(ctx, 31, 0x367A38u);
    ctx->pc = 0x367A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A30u;
    // 0x367a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA588u, 0x367A30u, 0x367A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A38u;
label_367a38:
    // 0x367a38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367a3c:
    // 0x367a3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x367a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367a40:
    // 0x367a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367a44:
    // 0x367a44: 0x3e00008  jr          $ra
label_367a48:
    if (ctx->pc == 0x367A48u) {
        ctx->pc = 0x367A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A44u;
        // 0x367a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A4Cu;
        goto label_367a4c;
    }
    ctx->pc = 0x367A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A44u;
        // 0x367a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367A4Cu;
label_367a4c:
    // 0x367a4c: 0x0  nop
    ctx->pc = 0x367a4cu;
    // NOP
label_367a50:
    // 0x367a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_367a54:
    // 0x367a54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367a58:
    // 0x367a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367a5c:
    // 0x367a5c: 0xc0da570  jal         func_3695C0
label_367a60:
    if (ctx->pc == 0x367A60u) {
        ctx->pc = 0x367A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A5Cu;
        // 0x367a60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A64u;
        goto label_367a64;
    }
    ctx->pc = 0x367A5Cu;
    SET_GPR_U32(ctx, 31, 0x367A64u);
    ctx->pc = 0x367A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A5Cu;
    // 0x367a60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367A5Cu, 0x367A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A64u;
label_367a64:
    // 0x367a64: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_367a68:
    if (ctx->pc == 0x367A68u) {
        ctx->pc = 0x367A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A64u;
        // 0x367a68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A6Cu;
        goto label_367a6c;
    }
    ctx->pc = 0x367A64u;
    {
        const bool branch_taken_0x367a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367a64) {
            ctx->pc = 0x367A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367A64u;
            // 0x367a68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367A7Cu;
            goto label_367a7c;
        }
    }
    ctx->pc = 0x367A6Cu;
label_367a6c:
    // 0x367a6c: 0xc0fa606  jal         func_3E9818
label_367a70:
    if (ctx->pc == 0x367A70u) {
        ctx->pc = 0x367A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A6Cu;
        // 0x367a70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A74u;
        goto label_367a74;
    }
    ctx->pc = 0x367A6Cu;
    SET_GPR_U32(ctx, 31, 0x367A74u);
    ctx->pc = 0x367A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A6Cu;
    // 0x367a70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9818u, 0x367A6Cu, 0x367A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A74u;
label_367a74:
    // 0x367a74: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x367a74u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_367a78:
    // 0x367a78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367a7c:
    // 0x367a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367a80:
    // 0x367a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367a84:
    // 0x367a84: 0x3e00008  jr          $ra
label_367a88:
    if (ctx->pc == 0x367A88u) {
        ctx->pc = 0x367A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A84u;
        // 0x367a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A8Cu;
        goto label_367a8c;
    }
    ctx->pc = 0x367A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A84u;
        // 0x367a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367A8Cu;
label_367a8c:
    // 0x367a8c: 0x0  nop
    ctx->pc = 0x367a8cu;
    // NOP
}
