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

// Function: sub_00399498
// Address: 0x399498 - 0x3998e8
void sub_00399498_0x399498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00399498_0x399498");
#endif

    switch (ctx->pc) {
        case 0x399498u: goto label_399498;
        case 0x39949cu: goto label_39949c;
        case 0x3994a0u: goto label_3994a0;
        case 0x3994a4u: goto label_3994a4;
        case 0x3994a8u: goto label_3994a8;
        case 0x3994acu: goto label_3994ac;
        case 0x3994b0u: goto label_3994b0;
        case 0x3994b4u: goto label_3994b4;
        case 0x3994b8u: goto label_3994b8;
        case 0x3994bcu: goto label_3994bc;
        case 0x3994c0u: goto label_3994c0;
        case 0x3994c4u: goto label_3994c4;
        case 0x3994c8u: goto label_3994c8;
        case 0x3994ccu: goto label_3994cc;
        case 0x3994d0u: goto label_3994d0;
        case 0x3994d4u: goto label_3994d4;
        case 0x3994d8u: goto label_3994d8;
        case 0x3994dcu: goto label_3994dc;
        case 0x3994e0u: goto label_3994e0;
        case 0x3994e4u: goto label_3994e4;
        case 0x3994e8u: goto label_3994e8;
        case 0x3994ecu: goto label_3994ec;
        case 0x3994f0u: goto label_3994f0;
        case 0x3994f4u: goto label_3994f4;
        case 0x3994f8u: goto label_3994f8;
        case 0x3994fcu: goto label_3994fc;
        case 0x399500u: goto label_399500;
        case 0x399504u: goto label_399504;
        case 0x399508u: goto label_399508;
        case 0x39950cu: goto label_39950c;
        case 0x399510u: goto label_399510;
        case 0x399514u: goto label_399514;
        case 0x399518u: goto label_399518;
        case 0x39951cu: goto label_39951c;
        case 0x399520u: goto label_399520;
        case 0x399524u: goto label_399524;
        case 0x399528u: goto label_399528;
        case 0x39952cu: goto label_39952c;
        case 0x399530u: goto label_399530;
        case 0x399534u: goto label_399534;
        case 0x399538u: goto label_399538;
        case 0x39953cu: goto label_39953c;
        case 0x399540u: goto label_399540;
        case 0x399544u: goto label_399544;
        case 0x399548u: goto label_399548;
        case 0x39954cu: goto label_39954c;
        case 0x399550u: goto label_399550;
        case 0x399554u: goto label_399554;
        case 0x399558u: goto label_399558;
        case 0x39955cu: goto label_39955c;
        case 0x399560u: goto label_399560;
        case 0x399564u: goto label_399564;
        case 0x399568u: goto label_399568;
        case 0x39956cu: goto label_39956c;
        case 0x399570u: goto label_399570;
        case 0x399574u: goto label_399574;
        case 0x399578u: goto label_399578;
        case 0x39957cu: goto label_39957c;
        case 0x399580u: goto label_399580;
        case 0x399584u: goto label_399584;
        case 0x399588u: goto label_399588;
        case 0x39958cu: goto label_39958c;
        case 0x399590u: goto label_399590;
        case 0x399594u: goto label_399594;
        case 0x399598u: goto label_399598;
        case 0x39959cu: goto label_39959c;
        case 0x3995a0u: goto label_3995a0;
        case 0x3995a4u: goto label_3995a4;
        case 0x3995a8u: goto label_3995a8;
        case 0x3995acu: goto label_3995ac;
        case 0x3995b0u: goto label_3995b0;
        case 0x3995b4u: goto label_3995b4;
        case 0x3995b8u: goto label_3995b8;
        case 0x3995bcu: goto label_3995bc;
        case 0x3995c0u: goto label_3995c0;
        case 0x3995c4u: goto label_3995c4;
        case 0x3995c8u: goto label_3995c8;
        case 0x3995ccu: goto label_3995cc;
        case 0x3995d0u: goto label_3995d0;
        case 0x3995d4u: goto label_3995d4;
        case 0x3995d8u: goto label_3995d8;
        case 0x3995dcu: goto label_3995dc;
        case 0x3995e0u: goto label_3995e0;
        case 0x3995e4u: goto label_3995e4;
        case 0x3995e8u: goto label_3995e8;
        case 0x3995ecu: goto label_3995ec;
        case 0x3995f0u: goto label_3995f0;
        case 0x3995f4u: goto label_3995f4;
        case 0x3995f8u: goto label_3995f8;
        case 0x3995fcu: goto label_3995fc;
        case 0x399600u: goto label_399600;
        case 0x399604u: goto label_399604;
        case 0x399608u: goto label_399608;
        case 0x39960cu: goto label_39960c;
        case 0x399610u: goto label_399610;
        case 0x399614u: goto label_399614;
        case 0x399618u: goto label_399618;
        case 0x39961cu: goto label_39961c;
        case 0x399620u: goto label_399620;
        case 0x399624u: goto label_399624;
        case 0x399628u: goto label_399628;
        case 0x39962cu: goto label_39962c;
        case 0x399630u: goto label_399630;
        case 0x399634u: goto label_399634;
        case 0x399638u: goto label_399638;
        case 0x39963cu: goto label_39963c;
        case 0x399640u: goto label_399640;
        case 0x399644u: goto label_399644;
        case 0x399648u: goto label_399648;
        case 0x39964cu: goto label_39964c;
        case 0x399650u: goto label_399650;
        case 0x399654u: goto label_399654;
        case 0x399658u: goto label_399658;
        case 0x39965cu: goto label_39965c;
        case 0x399660u: goto label_399660;
        case 0x399664u: goto label_399664;
        case 0x399668u: goto label_399668;
        case 0x39966cu: goto label_39966c;
        case 0x399670u: goto label_399670;
        case 0x399674u: goto label_399674;
        case 0x399678u: goto label_399678;
        case 0x39967cu: goto label_39967c;
        case 0x399680u: goto label_399680;
        case 0x399684u: goto label_399684;
        case 0x399688u: goto label_399688;
        case 0x39968cu: goto label_39968c;
        case 0x399690u: goto label_399690;
        case 0x399694u: goto label_399694;
        case 0x399698u: goto label_399698;
        case 0x39969cu: goto label_39969c;
        case 0x3996a0u: goto label_3996a0;
        case 0x3996a4u: goto label_3996a4;
        case 0x3996a8u: goto label_3996a8;
        case 0x3996acu: goto label_3996ac;
        case 0x3996b0u: goto label_3996b0;
        case 0x3996b4u: goto label_3996b4;
        case 0x3996b8u: goto label_3996b8;
        case 0x3996bcu: goto label_3996bc;
        case 0x3996c0u: goto label_3996c0;
        case 0x3996c4u: goto label_3996c4;
        case 0x3996c8u: goto label_3996c8;
        case 0x3996ccu: goto label_3996cc;
        case 0x3996d0u: goto label_3996d0;
        case 0x3996d4u: goto label_3996d4;
        case 0x3996d8u: goto label_3996d8;
        case 0x3996dcu: goto label_3996dc;
        case 0x3996e0u: goto label_3996e0;
        case 0x3996e4u: goto label_3996e4;
        case 0x3996e8u: goto label_3996e8;
        case 0x3996ecu: goto label_3996ec;
        case 0x3996f0u: goto label_3996f0;
        case 0x3996f4u: goto label_3996f4;
        case 0x3996f8u: goto label_3996f8;
        case 0x3996fcu: goto label_3996fc;
        case 0x399700u: goto label_399700;
        case 0x399704u: goto label_399704;
        case 0x399708u: goto label_399708;
        case 0x39970cu: goto label_39970c;
        case 0x399710u: goto label_399710;
        case 0x399714u: goto label_399714;
        case 0x399718u: goto label_399718;
        case 0x39971cu: goto label_39971c;
        case 0x399720u: goto label_399720;
        case 0x399724u: goto label_399724;
        case 0x399728u: goto label_399728;
        case 0x39972cu: goto label_39972c;
        case 0x399730u: goto label_399730;
        case 0x399734u: goto label_399734;
        case 0x399738u: goto label_399738;
        case 0x39973cu: goto label_39973c;
        case 0x399740u: goto label_399740;
        case 0x399744u: goto label_399744;
        case 0x399748u: goto label_399748;
        case 0x39974cu: goto label_39974c;
        case 0x399750u: goto label_399750;
        case 0x399754u: goto label_399754;
        case 0x399758u: goto label_399758;
        case 0x39975cu: goto label_39975c;
        case 0x399760u: goto label_399760;
        case 0x399764u: goto label_399764;
        case 0x399768u: goto label_399768;
        case 0x39976cu: goto label_39976c;
        case 0x399770u: goto label_399770;
        case 0x399774u: goto label_399774;
        case 0x399778u: goto label_399778;
        case 0x39977cu: goto label_39977c;
        case 0x399780u: goto label_399780;
        case 0x399784u: goto label_399784;
        case 0x399788u: goto label_399788;
        case 0x39978cu: goto label_39978c;
        case 0x399790u: goto label_399790;
        case 0x399794u: goto label_399794;
        case 0x399798u: goto label_399798;
        case 0x39979cu: goto label_39979c;
        case 0x3997a0u: goto label_3997a0;
        case 0x3997a4u: goto label_3997a4;
        case 0x3997a8u: goto label_3997a8;
        case 0x3997acu: goto label_3997ac;
        case 0x3997b0u: goto label_3997b0;
        case 0x3997b4u: goto label_3997b4;
        case 0x3997b8u: goto label_3997b8;
        case 0x3997bcu: goto label_3997bc;
        case 0x3997c0u: goto label_3997c0;
        case 0x3997c4u: goto label_3997c4;
        case 0x3997c8u: goto label_3997c8;
        case 0x3997ccu: goto label_3997cc;
        case 0x3997d0u: goto label_3997d0;
        case 0x3997d4u: goto label_3997d4;
        case 0x3997d8u: goto label_3997d8;
        case 0x3997dcu: goto label_3997dc;
        case 0x3997e0u: goto label_3997e0;
        case 0x3997e4u: goto label_3997e4;
        case 0x3997e8u: goto label_3997e8;
        case 0x3997ecu: goto label_3997ec;
        case 0x3997f0u: goto label_3997f0;
        case 0x3997f4u: goto label_3997f4;
        case 0x3997f8u: goto label_3997f8;
        case 0x3997fcu: goto label_3997fc;
        case 0x399800u: goto label_399800;
        case 0x399804u: goto label_399804;
        case 0x399808u: goto label_399808;
        case 0x39980cu: goto label_39980c;
        case 0x399810u: goto label_399810;
        case 0x399814u: goto label_399814;
        case 0x399818u: goto label_399818;
        case 0x39981cu: goto label_39981c;
        case 0x399820u: goto label_399820;
        case 0x399824u: goto label_399824;
        case 0x399828u: goto label_399828;
        case 0x39982cu: goto label_39982c;
        case 0x399830u: goto label_399830;
        case 0x399834u: goto label_399834;
        case 0x399838u: goto label_399838;
        case 0x39983cu: goto label_39983c;
        case 0x399840u: goto label_399840;
        case 0x399844u: goto label_399844;
        case 0x399848u: goto label_399848;
        case 0x39984cu: goto label_39984c;
        case 0x399850u: goto label_399850;
        case 0x399854u: goto label_399854;
        case 0x399858u: goto label_399858;
        case 0x39985cu: goto label_39985c;
        case 0x399860u: goto label_399860;
        case 0x399864u: goto label_399864;
        case 0x399868u: goto label_399868;
        case 0x39986cu: goto label_39986c;
        case 0x399870u: goto label_399870;
        case 0x399874u: goto label_399874;
        case 0x399878u: goto label_399878;
        case 0x39987cu: goto label_39987c;
        case 0x399880u: goto label_399880;
        case 0x399884u: goto label_399884;
        case 0x399888u: goto label_399888;
        case 0x39988cu: goto label_39988c;
        case 0x399890u: goto label_399890;
        case 0x399894u: goto label_399894;
        case 0x399898u: goto label_399898;
        case 0x39989cu: goto label_39989c;
        case 0x3998a0u: goto label_3998a0;
        case 0x3998a4u: goto label_3998a4;
        case 0x3998a8u: goto label_3998a8;
        case 0x3998acu: goto label_3998ac;
        case 0x3998b0u: goto label_3998b0;
        case 0x3998b4u: goto label_3998b4;
        case 0x3998b8u: goto label_3998b8;
        case 0x3998bcu: goto label_3998bc;
        case 0x3998c0u: goto label_3998c0;
        case 0x3998c4u: goto label_3998c4;
        case 0x3998c8u: goto label_3998c8;
        case 0x3998ccu: goto label_3998cc;
        case 0x3998d0u: goto label_3998d0;
        case 0x3998d4u: goto label_3998d4;
        case 0x3998d8u: goto label_3998d8;
        case 0x3998dcu: goto label_3998dc;
        case 0x3998e0u: goto label_3998e0;
        case 0x3998e4u: goto label_3998e4;
        default: break;
    }

    ctx->pc = 0x399498u;

label_399498:
    // 0x399498: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x399498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_39949c:
    // 0x39949c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x39949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3994a0:
    // 0x3994a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3994a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3994a4:
    // 0x3994a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3994a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3994a8:
    // 0x3994a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3994a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3994ac:
    // 0x3994ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3994acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3994b0:
    // 0x3994b0: 0xc0ca8d8  jal         func_32A360
label_3994b4:
    if (ctx->pc == 0x3994B4u) {
        ctx->pc = 0x3994B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3994B0u;
        // 0x3994b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3994B8u;
        goto label_3994b8;
    }
    ctx->pc = 0x3994B0u;
    SET_GPR_U32(ctx, 31, 0x3994B8u);
    ctx->pc = 0x3994B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3994B0u;
    // 0x3994b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3994B0u, 0x3994B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3994B8u;
label_3994b8:
    // 0x3994b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3994b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3994bc:
    // 0x3994bc: 0xc0c9d28  jal         func_3274A0
label_3994c0:
    if (ctx->pc == 0x3994C0u) {
        ctx->pc = 0x3994C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3994BCu;
        // 0x3994c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3994C4u;
        goto label_3994c4;
    }
    ctx->pc = 0x3994BCu;
    SET_GPR_U32(ctx, 31, 0x3994C4u);
    ctx->pc = 0x3994C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3994BCu;
    // 0x3994c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x3994BCu, 0x3994C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3994C4u;
label_3994c4:
    // 0x3994c4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3994c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3994c8:
    // 0x3994c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3994c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3994cc:
    // 0x3994cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3994ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3994d0:
    // 0x3994d0: 0xc0c9d30  jal         func_3274C0
label_3994d4:
    if (ctx->pc == 0x3994D4u) {
        ctx->pc = 0x3994D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3994D0u;
        // 0x3994d4: 0x24a50e70  addiu       $a1, $a1, 0xE70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3994D8u;
        goto label_3994d8;
    }
    ctx->pc = 0x3994D0u;
    SET_GPR_U32(ctx, 31, 0x3994D8u);
    ctx->pc = 0x3994D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3994D0u;
    // 0x3994d4: 0x24a50e70  addiu       $a1, $a1, 0xE70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3994D0u, 0x3994D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3994D8u;
label_3994d8:
    // 0x3994d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3994d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3994dc:
    // 0x3994dc: 0xc0c9d5e  jal         func_327578
label_3994e0:
    if (ctx->pc == 0x3994E0u) {
        ctx->pc = 0x3994E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3994DCu;
        // 0x3994e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3994E4u;
        goto label_3994e4;
    }
    ctx->pc = 0x3994DCu;
    SET_GPR_U32(ctx, 31, 0x3994E4u);
    ctx->pc = 0x3994E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3994DCu;
    // 0x3994e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3994DCu, 0x3994E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3994E4u;
label_3994e4:
    // 0x3994e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3994e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3994e8:
    // 0x3994e8: 0xc0c9d42  jal         func_327508
label_3994ec:
    if (ctx->pc == 0x3994ECu) {
        ctx->pc = 0x3994ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3994E8u;
        // 0x3994ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3994F0u;
        goto label_3994f0;
    }
    ctx->pc = 0x3994E8u;
    SET_GPR_U32(ctx, 31, 0x3994F0u);
    ctx->pc = 0x3994ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3994E8u;
    // 0x3994ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3994E8u, 0x3994F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3994F0u;
label_3994f0:
    // 0x3994f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3994f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3994f4:
    // 0x3994f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3994f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3994f8:
    // 0x3994f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3994f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3994fc:
    // 0x3994fc: 0x40f809  jalr        $v0
label_399500:
    if (ctx->pc == 0x399500u) {
        ctx->pc = 0x399500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3994FCu;
        // 0x399500: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399504u;
        goto label_399504;
    }
    ctx->pc = 0x3994FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x399504u);
        ctx->pc = 0x399500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3994FCu;
        // 0x399500: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3994FCu, 0x399504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399504u;
label_399504:
    // 0x399504: 0xc0e9520  jal         func_3A5480
label_399508:
    if (ctx->pc == 0x399508u) {
        ctx->pc = 0x399508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399504u;
        // 0x399508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39950Cu;
        goto label_39950c;
    }
    ctx->pc = 0x399504u;
    SET_GPR_U32(ctx, 31, 0x39950Cu);
    ctx->pc = 0x399508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399504u;
    // 0x399508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399504u, 0x39950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39950Cu;
label_39950c:
    // 0x39950c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x39950cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_399510:
    // 0x399510: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399514:
    // 0x399514: 0xc0ca932  jal         func_32A4C8
label_399518:
    if (ctx->pc == 0x399518u) {
        ctx->pc = 0x399518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399514u;
        // 0x399518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39951Cu;
        goto label_39951c;
    }
    ctx->pc = 0x399514u;
    SET_GPR_U32(ctx, 31, 0x39951Cu);
    ctx->pc = 0x399518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399514u;
    // 0x399518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399514u, 0x39951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39951Cu;
label_39951c:
    // 0x39951c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39951cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_399520:
    // 0x399520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399524:
    // 0x399524: 0xc0c9d30  jal         func_3274C0
label_399528:
    if (ctx->pc == 0x399528u) {
        ctx->pc = 0x399528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399524u;
        // 0x399528: 0x24a52390  addiu       $a1, $a1, 0x2390 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39952Cu;
        goto label_39952c;
    }
    ctx->pc = 0x399524u;
    SET_GPR_U32(ctx, 31, 0x39952Cu);
    ctx->pc = 0x399528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399524u;
    // 0x399528: 0x24a52390  addiu       $a1, $a1, 0x2390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399524u, 0x39952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39952Cu;
label_39952c:
    // 0x39952c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x39952cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_399530:
    // 0x399530: 0xc0c9d5e  jal         func_327578
label_399534:
    if (ctx->pc == 0x399534u) {
        ctx->pc = 0x399534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399530u;
        // 0x399534: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399538u;
        goto label_399538;
    }
    ctx->pc = 0x399530u;
    SET_GPR_U32(ctx, 31, 0x399538u);
    ctx->pc = 0x399534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399530u;
    // 0x399534: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399530u, 0x399538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399538u;
label_399538:
    // 0x399538: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x399538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_39953c:
    // 0x39953c: 0xc0c9d42  jal         func_327508
label_399540:
    if (ctx->pc == 0x399540u) {
        ctx->pc = 0x399540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39953Cu;
        // 0x399540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399544u;
        goto label_399544;
    }
    ctx->pc = 0x39953Cu;
    SET_GPR_U32(ctx, 31, 0x399544u);
    ctx->pc = 0x399540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39953Cu;
    // 0x399540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x39953Cu, 0x399544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399544u;
label_399544:
    // 0x399544: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x399544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_399548:
    // 0x399548: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x399548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39954c:
    // 0x39954c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x39954cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_399550:
    // 0x399550: 0x40f809  jalr        $v0
label_399554:
    if (ctx->pc == 0x399554u) {
        ctx->pc = 0x399554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399550u;
        // 0x399554: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399558u;
        goto label_399558;
    }
    ctx->pc = 0x399550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x399558u);
        ctx->pc = 0x399554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399550u;
        // 0x399554: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399550u, 0x399558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399558u;
label_399558:
    // 0x399558: 0xc0e9520  jal         func_3A5480
label_39955c:
    if (ctx->pc == 0x39955Cu) {
        ctx->pc = 0x39955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399558u;
        // 0x39955c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399560u;
        goto label_399560;
    }
    ctx->pc = 0x399558u;
    SET_GPR_U32(ctx, 31, 0x399560u);
    ctx->pc = 0x39955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399558u;
    // 0x39955c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x399558u, 0x399560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399560u;
label_399560:
    // 0x399560: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x399560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_399564:
    // 0x399564: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399568:
    // 0x399568: 0xc0ca932  jal         func_32A4C8
label_39956c:
    if (ctx->pc == 0x39956Cu) {
        ctx->pc = 0x39956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399568u;
        // 0x39956c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399570u;
        goto label_399570;
    }
    ctx->pc = 0x399568u;
    SET_GPR_U32(ctx, 31, 0x399570u);
    ctx->pc = 0x39956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399568u;
    // 0x39956c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399568u, 0x399570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399570u;
label_399570:
    // 0x399570: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x399570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_399574:
    // 0x399574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399578:
    // 0x399578: 0xc0c9d30  jal         func_3274C0
label_39957c:
    if (ctx->pc == 0x39957Cu) {
        ctx->pc = 0x39957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399578u;
        // 0x39957c: 0x24a523a0  addiu       $a1, $a1, 0x23A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399580u;
        goto label_399580;
    }
    ctx->pc = 0x399578u;
    SET_GPR_U32(ctx, 31, 0x399580u);
    ctx->pc = 0x39957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399578u;
    // 0x39957c: 0x24a523a0  addiu       $a1, $a1, 0x23A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399578u, 0x399580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399580u;
label_399580:
    // 0x399580: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x399580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_399584:
    // 0x399584: 0xc0c9d5e  jal         func_327578
label_399588:
    if (ctx->pc == 0x399588u) {
        ctx->pc = 0x399588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399584u;
        // 0x399588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39958Cu;
        goto label_39958c;
    }
    ctx->pc = 0x399584u;
    SET_GPR_U32(ctx, 31, 0x39958Cu);
    ctx->pc = 0x399588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399584u;
    // 0x399588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399584u, 0x39958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39958Cu;
label_39958c:
    // 0x39958c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x39958cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399590:
    // 0x399590: 0xc0c9d42  jal         func_327508
label_399594:
    if (ctx->pc == 0x399594u) {
        ctx->pc = 0x399594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399590u;
        // 0x399594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399598u;
        goto label_399598;
    }
    ctx->pc = 0x399590u;
    SET_GPR_U32(ctx, 31, 0x399598u);
    ctx->pc = 0x399594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399590u;
    // 0x399594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399590u, 0x399598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399598u;
label_399598:
    // 0x399598: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x399598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_39959c:
    // 0x39959c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x39959cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3995a0:
    // 0x3995a0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3995a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3995a4:
    // 0x3995a4: 0x40f809  jalr        $v0
label_3995a8:
    if (ctx->pc == 0x3995A8u) {
        ctx->pc = 0x3995A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995A4u;
        // 0x3995a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3995ACu;
        goto label_3995ac;
    }
    ctx->pc = 0x3995A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3995ACu);
        ctx->pc = 0x3995A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995A4u;
        // 0x3995a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3995A4u, 0x3995ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3995ACu;
label_3995ac:
    // 0x3995ac: 0xc0e9520  jal         func_3A5480
label_3995b0:
    if (ctx->pc == 0x3995B0u) {
        ctx->pc = 0x3995B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995ACu;
        // 0x3995b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3995B4u;
        goto label_3995b4;
    }
    ctx->pc = 0x3995ACu;
    SET_GPR_U32(ctx, 31, 0x3995B4u);
    ctx->pc = 0x3995B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3995ACu;
    // 0x3995b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3995ACu, 0x3995B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3995B4u;
label_3995b4:
    // 0x3995b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3995b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3995b8:
    // 0x3995b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3995b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3995bc:
    // 0x3995bc: 0xc0ca932  jal         func_32A4C8
label_3995c0:
    if (ctx->pc == 0x3995C0u) {
        ctx->pc = 0x3995C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995BCu;
        // 0x3995c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3995C4u;
        goto label_3995c4;
    }
    ctx->pc = 0x3995BCu;
    SET_GPR_U32(ctx, 31, 0x3995C4u);
    ctx->pc = 0x3995C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3995BCu;
    // 0x3995c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3995BCu, 0x3995C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3995C4u;
label_3995c4:
    // 0x3995c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3995c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3995c8:
    // 0x3995c8: 0xc0c9d42  jal         func_327508
label_3995cc:
    if (ctx->pc == 0x3995CCu) {
        ctx->pc = 0x3995CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995C8u;
        // 0x3995cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3995D0u;
        goto label_3995d0;
    }
    ctx->pc = 0x3995C8u;
    SET_GPR_U32(ctx, 31, 0x3995D0u);
    ctx->pc = 0x3995CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3995C8u;
    // 0x3995cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3995C8u, 0x3995D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3995D0u;
label_3995d0:
    // 0x3995d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3995d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3995d4:
    // 0x3995d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3995d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3995d8:
    // 0x3995d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3995d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3995dc:
    // 0x3995dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3995dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3995e0:
    // 0x3995e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3995e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3995e4:
    // 0x3995e4: 0x3e00008  jr          $ra
label_3995e8:
    if (ctx->pc == 0x3995E8u) {
        ctx->pc = 0x3995E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995E4u;
        // 0x3995e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3995ECu;
        goto label_3995ec;
    }
    ctx->pc = 0x3995E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3995E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3995E4u;
        // 0x3995e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3995E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3995ECu;
label_3995ec:
    // 0x3995ec: 0x0  nop
    ctx->pc = 0x3995ecu;
    // NOP
label_3995f0:
    // 0x3995f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3995f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3995f4:
    // 0x3995f4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3995f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3995f8:
    // 0x3995f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3995f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3995fc:
    // 0x3995fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3995fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_399600:
    // 0x399600: 0xaf8236f8  sw          $v0, 0x36F8($gp)
    ctx->pc = 0x399600u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14072), GPR_U32(ctx, 2));
label_399604:
    // 0x399604: 0xc0e9538  jal         func_3A54E0
label_399608:
    if (ctx->pc == 0x399608u) {
        ctx->pc = 0x399608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399604u;
        // 0x399608: 0x24a52438  addiu       $a1, $a1, 0x2438 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39960Cu;
        goto label_39960c;
    }
    ctx->pc = 0x399604u;
    SET_GPR_U32(ctx, 31, 0x39960Cu);
    ctx->pc = 0x399608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399604u;
    // 0x399608: 0x24a52438  addiu       $a1, $a1, 0x2438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x399604u, 0x39960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39960Cu;
label_39960c:
    // 0x39960c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39960cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399610:
    // 0x399610: 0x3e00008  jr          $ra
label_399614:
    if (ctx->pc == 0x399614u) {
        ctx->pc = 0x399614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399610u;
        // 0x399614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399618u;
        goto label_399618;
    }
    ctx->pc = 0x399610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399610u;
        // 0x399614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399618u;
label_399618:
    // 0x399618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39961c:
    // 0x39961c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39961cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399620:
    // 0x399620: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_399624:
    if (ctx->pc == 0x399624u) {
        ctx->pc = 0x399624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399620u;
        // 0x399624: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399628u;
        goto label_399628;
    }
    ctx->pc = 0x399620u;
    {
        const bool branch_taken_0x399620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399620u;
        // 0x399624: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399620) {
            ctx->pc = 0x39964Cu;
            goto label_39964c;
        }
    }
    ctx->pc = 0x399628u;
label_399628:
    // 0x399628: 0xc0e94c8  jal         func_3A5320
label_39962c:
    if (ctx->pc == 0x39962Cu) {
        ctx->pc = 0x39962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399628u;
        // 0x39962c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399630u;
        goto label_399630;
    }
    ctx->pc = 0x399628u;
    SET_GPR_U32(ctx, 31, 0x399630u);
    ctx->pc = 0x39962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399628u;
    // 0x39962c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x399628u, 0x399630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399630u;
label_399630:
    // 0x399630: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
label_399634:
    // 0x399634: 0xc0e96fe  jal         func_3A5BF8
label_399638:
    if (ctx->pc == 0x399638u) {
        ctx->pc = 0x399638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399634u;
        // 0x399638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39963Cu;
        goto label_39963c;
    }
    ctx->pc = 0x399634u;
    SET_GPR_U32(ctx, 31, 0x39963Cu);
    ctx->pc = 0x399638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399634u;
    // 0x399638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5BF8u, 0x399634u, 0x39963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39963Cu;
label_39963c:
    // 0x39963c: 0xc0e9520  jal         func_3A5480
label_399640:
    if (ctx->pc == 0x399640u) {
        ctx->pc = 0x399640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39963Cu;
        // 0x399640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399644u;
        goto label_399644;
    }
    ctx->pc = 0x39963Cu;
    SET_GPR_U32(ctx, 31, 0x399644u);
    ctx->pc = 0x399640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39963Cu;
    // 0x399640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39963Cu, 0x399644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399644u;
label_399644:
    // 0x399644: 0x10000004  b           . + 4 + (0x4 << 2)
label_399648:
    if (ctx->pc == 0x399648u) {
        ctx->pc = 0x399648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399644u;
        // 0x399648: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39964Cu;
        goto label_39964c;
    }
    ctx->pc = 0x399644u;
    {
        const bool branch_taken_0x399644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399644u;
        // 0x399648: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399644) {
            ctx->pc = 0x399658u;
            goto label_399658;
        }
    }
    ctx->pc = 0x39964Cu;
label_39964c:
    // 0x39964c: 0xc0e94f0  jal         func_3A53C0
label_399650:
    if (ctx->pc == 0x399650u) {
        ctx->pc = 0x399654u;
        goto label_399654;
    }
    ctx->pc = 0x39964Cu;
    SET_GPR_U32(ctx, 31, 0x399654u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39964Cu, 0x399654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399654u;
label_399654:
    // 0x399654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399658:
    // 0x399658: 0x3e00008  jr          $ra
label_39965c:
    if (ctx->pc == 0x39965Cu) {
        ctx->pc = 0x39965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399658u;
        // 0x39965c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399660u;
        goto label_399660;
    }
    ctx->pc = 0x399658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399658u;
        // 0x39965c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399660u;
label_399660:
    // 0x399660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399664:
    // 0x399664: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399668:
    // 0x399668: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39966c:
    if (ctx->pc == 0x39966Cu) {
        ctx->pc = 0x39966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399668u;
        // 0x39966c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399670u;
        goto label_399670;
    }
    ctx->pc = 0x399668u;
    {
        const bool branch_taken_0x399668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399668u;
        // 0x39966c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399668) {
            ctx->pc = 0x399684u;
            goto label_399684;
        }
    }
    ctx->pc = 0x399670u;
label_399670:
    // 0x399670: 0xc0e94d2  jal         func_3A5348
label_399674:
    if (ctx->pc == 0x399674u) {
        ctx->pc = 0x399674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399670u;
        // 0x399674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399678u;
        goto label_399678;
    }
    ctx->pc = 0x399670u;
    SET_GPR_U32(ctx, 31, 0x399678u);
    ctx->pc = 0x399674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399670u;
    // 0x399674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399670u, 0x399678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399678u;
label_399678:
    // 0x399678: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
label_39967c:
    // 0x39967c: 0xc0e64d8  jal         func_399360
label_399680:
    if (ctx->pc == 0x399680u) {
        ctx->pc = 0x399680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39967Cu;
        // 0x399680: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399684u;
        goto label_399684;
    }
    ctx->pc = 0x39967Cu;
    SET_GPR_U32(ctx, 31, 0x399684u);
    ctx->pc = 0x399680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39967Cu;
    // 0x399680: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399360u, 0x39967Cu, 0x399684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399684u;
label_399684:
    // 0x399684: 0xc0e94f0  jal         func_3A53C0
label_399688:
    if (ctx->pc == 0x399688u) {
        ctx->pc = 0x39968Cu;
        goto label_39968c;
    }
    ctx->pc = 0x399684u;
    SET_GPR_U32(ctx, 31, 0x39968Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399684u, 0x39968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39968Cu;
label_39968c:
    // 0x39968c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39968cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399690:
    // 0x399690: 0x3e00008  jr          $ra
label_399694:
    if (ctx->pc == 0x399694u) {
        ctx->pc = 0x399694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399690u;
        // 0x399694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399698u;
        goto label_399698;
    }
    ctx->pc = 0x399690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399690u;
        // 0x399694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399698u;
label_399698:
    // 0x399698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x399698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39969c:
    // 0x39969c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39969cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3996a0:
    // 0x3996a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3996a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3996a4:
    // 0x3996a4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3996a8:
    if (ctx->pc == 0x3996A8u) {
        ctx->pc = 0x3996A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996A4u;
        // 0x3996a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996ACu;
        goto label_3996ac;
    }
    ctx->pc = 0x3996A4u;
    {
        const bool branch_taken_0x3996a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3996A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996A4u;
        // 0x3996a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3996a4) {
            ctx->pc = 0x3996F8u;
            goto label_3996f8;
        }
    }
    ctx->pc = 0x3996ACu;
label_3996ac:
    // 0x3996ac: 0xc0e94d2  jal         func_3A5348
label_3996b0:
    if (ctx->pc == 0x3996B0u) {
        ctx->pc = 0x3996B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996ACu;
        // 0x3996b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996B4u;
        goto label_3996b4;
    }
    ctx->pc = 0x3996ACu;
    SET_GPR_U32(ctx, 31, 0x3996B4u);
    ctx->pc = 0x3996B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3996ACu;
    // 0x3996b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3996ACu, 0x3996B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3996B4u;
label_3996b4:
    // 0x3996b4: 0xc115ad6  jal         func_456B58
label_3996b8:
    if (ctx->pc == 0x3996B8u) {
        ctx->pc = 0x3996B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996B4u;
        // 0x3996b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996BCu;
        goto label_3996bc;
    }
    ctx->pc = 0x3996B4u;
    SET_GPR_U32(ctx, 31, 0x3996BCu);
    ctx->pc = 0x3996B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3996B4u;
    // 0x3996b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3996B4u, 0x3996BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3996BCu;
label_3996bc:
    // 0x3996bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3996bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3996c0:
    // 0x3996c0: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x3996c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_3996c4:
    // 0x3996c4: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x3996c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_3996c8:
    // 0x3996c8: 0xa0f809  jalr        $a1
label_3996cc:
    if (ctx->pc == 0x3996CCu) {
        ctx->pc = 0x3996CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996C8u;
        // 0x3996cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996D0u;
        goto label_3996d0;
    }
    ctx->pc = 0x3996C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3996D0u);
        ctx->pc = 0x3996CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996C8u;
        // 0x3996cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3996C8u, 0x3996D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3996D0u;
label_3996d0:
    // 0x3996d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3996d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3996d4:
    // 0x3996d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3996d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3996d8:
    // 0x3996d8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3996d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3996dc:
    // 0x3996dc: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3996dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3996e0:
    // 0x3996e0: 0xc0f809  jalr        $a2
label_3996e4:
    if (ctx->pc == 0x3996E4u) {
        ctx->pc = 0x3996E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996E0u;
        // 0x3996e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996E8u;
        goto label_3996e8;
    }
    ctx->pc = 0x3996E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3996E8u);
        ctx->pc = 0x3996E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996E0u;
        // 0x3996e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3996E0u, 0x3996E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3996E8u;
label_3996e8:
    // 0x3996e8: 0xc0e950e  jal         func_3A5438
label_3996ec:
    if (ctx->pc == 0x3996ECu) {
        ctx->pc = 0x3996ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996E8u;
        // 0x3996ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996F0u;
        goto label_3996f0;
    }
    ctx->pc = 0x3996E8u;
    SET_GPR_U32(ctx, 31, 0x3996F0u);
    ctx->pc = 0x3996ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3996E8u;
    // 0x3996ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3996E8u, 0x3996F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3996F0u;
label_3996f0:
    // 0x3996f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3996f4:
    if (ctx->pc == 0x3996F4u) {
        ctx->pc = 0x3996F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996F0u;
        // 0x3996f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3996F8u;
        goto label_3996f8;
    }
    ctx->pc = 0x3996F0u;
    {
        const bool branch_taken_0x3996f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3996F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3996F0u;
        // 0x3996f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3996f0) {
            ctx->pc = 0x399704u;
            goto label_399704;
        }
    }
    ctx->pc = 0x3996F8u;
label_3996f8:
    // 0x3996f8: 0xc0e94f0  jal         func_3A53C0
label_3996fc:
    if (ctx->pc == 0x3996FCu) {
        ctx->pc = 0x399700u;
        goto label_399700;
    }
    ctx->pc = 0x3996F8u;
    SET_GPR_U32(ctx, 31, 0x399700u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3996F8u, 0x399700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399700u;
label_399700:
    // 0x399700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x399700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399704:
    // 0x399704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399708:
    // 0x399708: 0x3e00008  jr          $ra
label_39970c:
    if (ctx->pc == 0x39970Cu) {
        ctx->pc = 0x39970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399708u;
        // 0x39970c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399710u;
        goto label_399710;
    }
    ctx->pc = 0x399708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399708u;
        // 0x39970c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399710u;
label_399710:
    // 0x399710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x399710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_399714:
    // 0x399714: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399718:
    // 0x399718: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x399718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39971c:
    // 0x39971c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39971cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_399720:
    // 0x399720: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_399724:
    if (ctx->pc == 0x399724u) {
        ctx->pc = 0x399724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399720u;
        // 0x399724: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399728u;
        goto label_399728;
    }
    ctx->pc = 0x399720u;
    {
        const bool branch_taken_0x399720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399720u;
        // 0x399724: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399720) {
            ctx->pc = 0x399784u;
            goto label_399784;
        }
    }
    ctx->pc = 0x399728u;
label_399728:
    // 0x399728: 0xc0e94d2  jal         func_3A5348
label_39972c:
    if (ctx->pc == 0x39972Cu) {
        ctx->pc = 0x39972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399728u;
        // 0x39972c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399730u;
        goto label_399730;
    }
    ctx->pc = 0x399728u;
    SET_GPR_U32(ctx, 31, 0x399730u);
    ctx->pc = 0x39972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399728u;
    // 0x39972c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399728u, 0x399730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399730u;
label_399730:
    // 0x399730: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x399730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_399734:
    // 0x399734: 0xc0e94b8  jal         func_3A52E0
label_399738:
    if (ctx->pc == 0x399738u) {
        ctx->pc = 0x399738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399734u;
        // 0x399738: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39973Cu;
        goto label_39973c;
    }
    ctx->pc = 0x399734u;
    SET_GPR_U32(ctx, 31, 0x39973Cu);
    ctx->pc = 0x399738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399734u;
    // 0x399738: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399734u, 0x39973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39973Cu;
label_39973c:
    // 0x39973c: 0xc115ad6  jal         func_456B58
label_399740:
    if (ctx->pc == 0x399740u) {
        ctx->pc = 0x399740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39973Cu;
        // 0x399740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399744u;
        goto label_399744;
    }
    ctx->pc = 0x39973Cu;
    SET_GPR_U32(ctx, 31, 0x399744u);
    ctx->pc = 0x399740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39973Cu;
    // 0x399740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39973Cu, 0x399744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399744u;
label_399744:
    // 0x399744: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x399744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_399748:
    // 0x399748: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x399748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_39974c:
    // 0x39974c: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x39974cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_399750:
    // 0x399750: 0xa0f809  jalr        $a1
label_399754:
    if (ctx->pc == 0x399754u) {
        ctx->pc = 0x399754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399750u;
        // 0x399754: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399758u;
        goto label_399758;
    }
    ctx->pc = 0x399750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x399758u);
        ctx->pc = 0x399754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399750u;
        // 0x399754: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399750u, 0x399758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399758u;
label_399758:
    // 0x399758: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x399758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39975c:
    // 0x39975c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39975cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399760:
    // 0x399760: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x399760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399764:
    // 0x399764: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x399764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_399768:
    // 0x399768: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x399768u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39976c:
    // 0x39976c: 0xe0f809  jalr        $a3
label_399770:
    if (ctx->pc == 0x399770u) {
        ctx->pc = 0x399770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39976Cu;
        // 0x399770: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399774u;
        goto label_399774;
    }
    ctx->pc = 0x39976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x399774u);
        ctx->pc = 0x399770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39976Cu;
        // 0x399770: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39976Cu, 0x399774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399774u;
label_399774:
    // 0x399774: 0xc0e6526  jal         func_399498
label_399778:
    if (ctx->pc == 0x399778u) {
        ctx->pc = 0x399778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399774u;
        // 0x399778: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39977Cu;
        goto label_39977c;
    }
    ctx->pc = 0x399774u;
    SET_GPR_U32(ctx, 31, 0x39977Cu);
    ctx->pc = 0x399778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399774u;
    // 0x399778: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399498u;
    goto label_399498;
    ctx->pc = 0x39977Cu;
label_39977c:
    // 0x39977c: 0x10000004  b           . + 4 + (0x4 << 2)
label_399780:
    if (ctx->pc == 0x399780u) {
        ctx->pc = 0x399780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39977Cu;
        // 0x399780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399784u;
        goto label_399784;
    }
    ctx->pc = 0x39977Cu;
    {
        const bool branch_taken_0x39977c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39977Cu;
        // 0x399780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39977c) {
            ctx->pc = 0x399790u;
            goto label_399790;
        }
    }
    ctx->pc = 0x399784u;
label_399784:
    // 0x399784: 0xc0e94f0  jal         func_3A53C0
label_399788:
    if (ctx->pc == 0x399788u) {
        ctx->pc = 0x39978Cu;
        goto label_39978c;
    }
    ctx->pc = 0x399784u;
    SET_GPR_U32(ctx, 31, 0x39978Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399784u, 0x39978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39978Cu;
label_39978c:
    // 0x39978c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39978cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_399790:
    // 0x399790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x399790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399794:
    // 0x399794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399798:
    // 0x399798: 0x3e00008  jr          $ra
label_39979c:
    if (ctx->pc == 0x39979Cu) {
        ctx->pc = 0x39979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399798u;
        // 0x39979c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997A0u;
        goto label_3997a0;
    }
    ctx->pc = 0x399798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399798u;
        // 0x39979c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3997A0u;
label_3997a0:
    // 0x3997a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3997a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3997a4:
    // 0x3997a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3997a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3997a8:
    // 0x3997a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3997a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3997ac:
    // 0x3997ac: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3997b0:
    if (ctx->pc == 0x3997B0u) {
        ctx->pc = 0x3997B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997ACu;
        // 0x3997b0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997B4u;
        goto label_3997b4;
    }
    ctx->pc = 0x3997ACu;
    {
        const bool branch_taken_0x3997ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3997B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997ACu;
        // 0x3997b0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3997ac) {
            ctx->pc = 0x3997FCu;
            goto label_3997fc;
        }
    }
    ctx->pc = 0x3997B4u;
label_3997b4:
    // 0x3997b4: 0x8f9036f8  lw          $s0, 0x36F8($gp)
    ctx->pc = 0x3997b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
label_3997b8:
    // 0x3997b8: 0xc0e94d2  jal         func_3A5348
label_3997bc:
    if (ctx->pc == 0x3997BCu) {
        ctx->pc = 0x3997BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997B8u;
        // 0x3997bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997C0u;
        goto label_3997c0;
    }
    ctx->pc = 0x3997B8u;
    SET_GPR_U32(ctx, 31, 0x3997C0u);
    ctx->pc = 0x3997BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3997B8u;
    // 0x3997bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3997B8u, 0x3997C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3997C0u;
label_3997c0:
    // 0x3997c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3997c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3997c4:
    // 0x3997c4: 0xc0e6504  jal         func_399410
label_3997c8:
    if (ctx->pc == 0x3997C8u) {
        ctx->pc = 0x3997C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997C4u;
        // 0x3997c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997CCu;
        goto label_3997cc;
    }
    ctx->pc = 0x3997C4u;
    SET_GPR_U32(ctx, 31, 0x3997CCu);
    ctx->pc = 0x3997C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3997C4u;
    // 0x3997c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399410u, 0x3997C4u, 0x3997CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3997CCu;
label_3997cc:
    // 0x3997cc: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x3997ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3997d0:
    // 0x3997d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3997d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3997d4:
    // 0x3997d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3997d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3997d8:
    // 0x3997d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3997d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3997dc:
    // 0x3997dc: 0x40f809  jalr        $v0
label_3997e0:
    if (ctx->pc == 0x3997E0u) {
        ctx->pc = 0x3997E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997DCu;
        // 0x3997e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997E4u;
        goto label_3997e4;
    }
    ctx->pc = 0x3997DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3997E4u);
        ctx->pc = 0x3997E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997DCu;
        // 0x3997e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3997DCu, 0x3997E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3997E4u;
label_3997e4:
    // 0x3997e4: 0xc0e9520  jal         func_3A5480
label_3997e8:
    if (ctx->pc == 0x3997E8u) {
        ctx->pc = 0x3997E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997E4u;
        // 0x3997e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997ECu;
        goto label_3997ec;
    }
    ctx->pc = 0x3997E4u;
    SET_GPR_U32(ctx, 31, 0x3997ECu);
    ctx->pc = 0x3997E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3997E4u;
    // 0x3997e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3997E4u, 0x3997ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3997ECu;
label_3997ec:
    // 0x3997ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3997ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3997f0:
    // 0x3997f0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3997f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3997f4:
    // 0x3997f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3997f8:
    if (ctx->pc == 0x3997F8u) {
        ctx->pc = 0x3997F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997F4u;
        // 0x3997f8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997FCu;
        goto label_3997fc;
    }
    ctx->pc = 0x3997F4u;
    {
        const bool branch_taken_0x3997f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3997F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3997F4u;
        // 0x3997f8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3997f4) {
            ctx->pc = 0x399804u;
            goto label_399804;
        }
    }
    ctx->pc = 0x3997FCu;
label_3997fc:
    // 0x3997fc: 0xc0e94f0  jal         func_3A53C0
label_399800:
    if (ctx->pc == 0x399800u) {
        ctx->pc = 0x399804u;
        goto label_399804;
    }
    ctx->pc = 0x3997FCu;
    SET_GPR_U32(ctx, 31, 0x399804u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3997FCu, 0x399804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399804u;
label_399804:
    // 0x399804: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_399808:
    // 0x399808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39980c:
    // 0x39980c: 0x3e00008  jr          $ra
label_399810:
    if (ctx->pc == 0x399810u) {
        ctx->pc = 0x399810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39980Cu;
        // 0x399810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399814u;
        goto label_399814;
    }
    ctx->pc = 0x39980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39980Cu;
        // 0x399810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399814u;
label_399814:
    // 0x399814: 0x0  nop
    ctx->pc = 0x399814u;
    // NOP
label_399818:
    // 0x399818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x399818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39981c:
    // 0x39981c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39981cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399820:
    // 0x399820: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x399820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_399824:
    // 0x399824: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x399824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_399828:
    // 0x399828: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39982c:
    if (ctx->pc == 0x39982Cu) {
        ctx->pc = 0x39982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399828u;
        // 0x39982c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399830u;
        goto label_399830;
    }
    ctx->pc = 0x399828u;
    {
        const bool branch_taken_0x399828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399828u;
        // 0x39982c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399828) {
            ctx->pc = 0x399860u;
            goto label_399860;
        }
    }
    ctx->pc = 0x399830u;
label_399830:
    // 0x399830: 0xc0e94d2  jal         func_3A5348
label_399834:
    if (ctx->pc == 0x399834u) {
        ctx->pc = 0x399834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399830u;
        // 0x399834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399838u;
        goto label_399838;
    }
    ctx->pc = 0x399830u;
    SET_GPR_U32(ctx, 31, 0x399838u);
    ctx->pc = 0x399834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399830u;
    // 0x399834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399830u, 0x399838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399838u;
label_399838:
    // 0x399838: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x399838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39983c:
    // 0x39983c: 0xc0e94d2  jal         func_3A5348
label_399840:
    if (ctx->pc == 0x399840u) {
        ctx->pc = 0x399840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39983Cu;
        // 0x399840: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399844u;
        goto label_399844;
    }
    ctx->pc = 0x39983Cu;
    SET_GPR_U32(ctx, 31, 0x399844u);
    ctx->pc = 0x399840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39983Cu;
    // 0x399840: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39983Cu, 0x399844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399844u;
label_399844:
    // 0x399844: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
label_399848:
    // 0x399848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x399848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39984c:
    // 0x39984c: 0xc0e6504  jal         func_399410
label_399850:
    if (ctx->pc == 0x399850u) {
        ctx->pc = 0x399850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39984Cu;
        // 0x399850: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399854u;
        goto label_399854;
    }
    ctx->pc = 0x39984Cu;
    SET_GPR_U32(ctx, 31, 0x399854u);
    ctx->pc = 0x399850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39984Cu;
    // 0x399850: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399410u, 0x39984Cu, 0x399854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399854u;
label_399854:
    // 0x399854: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399858:
    // 0x399858: 0xc0e0e8e  jal         func_383A38
label_39985c:
    if (ctx->pc == 0x39985Cu) {
        ctx->pc = 0x39985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399858u;
        // 0x39985c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399860u;
        goto label_399860;
    }
    ctx->pc = 0x399858u;
    SET_GPR_U32(ctx, 31, 0x399860u);
    ctx->pc = 0x39985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399858u;
    // 0x39985c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383A38u, 0x399858u, 0x399860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399860u;
label_399860:
    // 0x399860: 0xc0e94f0  jal         func_3A53C0
label_399864:
    if (ctx->pc == 0x399864u) {
        ctx->pc = 0x399868u;
        goto label_399868;
    }
    ctx->pc = 0x399860u;
    SET_GPR_U32(ctx, 31, 0x399868u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399860u, 0x399868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399868u;
label_399868:
    // 0x399868: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x399868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39986c:
    // 0x39986c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39986cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399870:
    // 0x399870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399874:
    // 0x399874: 0x3e00008  jr          $ra
label_399878:
    if (ctx->pc == 0x399878u) {
        ctx->pc = 0x399878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399874u;
        // 0x399878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39987Cu;
        goto label_39987c;
    }
    ctx->pc = 0x399874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399874u;
        // 0x399878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39987Cu;
label_39987c:
    // 0x39987c: 0x0  nop
    ctx->pc = 0x39987cu;
    // NOP
label_399880:
    // 0x399880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399884:
    // 0x399884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399888:
    // 0x399888: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39988c:
    if (ctx->pc == 0x39988Cu) {
        ctx->pc = 0x39988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399888u;
        // 0x39988c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399890u;
        goto label_399890;
    }
    ctx->pc = 0x399888u;
    {
        const bool branch_taken_0x399888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399888u;
        // 0x39988c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399888) {
            ctx->pc = 0x3998A4u;
            goto label_3998a4;
        }
    }
    ctx->pc = 0x399890u;
label_399890:
    // 0x399890: 0xc0e94d2  jal         func_3A5348
label_399894:
    if (ctx->pc == 0x399894u) {
        ctx->pc = 0x399894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399890u;
        // 0x399894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399898u;
        goto label_399898;
    }
    ctx->pc = 0x399890u;
    SET_GPR_U32(ctx, 31, 0x399898u);
    ctx->pc = 0x399894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399890u;
    // 0x399894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399890u, 0x399898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399898u;
label_399898:
    // 0x399898: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
label_39989c:
    // 0x39989c: 0xc0e9748  jal         func_3A5D20
label_3998a0:
    if (ctx->pc == 0x3998A0u) {
        ctx->pc = 0x3998A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39989Cu;
        // 0x3998a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3998A4u;
        goto label_3998a4;
    }
    ctx->pc = 0x39989Cu;
    SET_GPR_U32(ctx, 31, 0x3998A4u);
    ctx->pc = 0x3998A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39989Cu;
    // 0x3998a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5D20u, 0x39989Cu, 0x3998A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998A4u;
label_3998a4:
    // 0x3998a4: 0xc0e94f0  jal         func_3A53C0
label_3998a8:
    if (ctx->pc == 0x3998A8u) {
        ctx->pc = 0x3998ACu;
        goto label_3998ac;
    }
    ctx->pc = 0x3998A4u;
    SET_GPR_U32(ctx, 31, 0x3998ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3998A4u, 0x3998ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998ACu;
label_3998ac:
    // 0x3998ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3998acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3998b0:
    // 0x3998b0: 0x3e00008  jr          $ra
label_3998b4:
    if (ctx->pc == 0x3998B4u) {
        ctx->pc = 0x3998B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998B0u;
        // 0x3998b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3998B8u;
        goto label_3998b8;
    }
    ctx->pc = 0x3998B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3998B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998B0u;
        // 0x3998b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3998B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3998B8u;
label_3998b8:
    // 0x3998b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3998b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3998bc:
    // 0x3998bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3998bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3998c0:
    // 0x3998c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3998c4:
    if (ctx->pc == 0x3998C4u) {
        ctx->pc = 0x3998C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998C0u;
        // 0x3998c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3998C8u;
        goto label_3998c8;
    }
    ctx->pc = 0x3998C0u;
    {
        const bool branch_taken_0x3998c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3998C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998C0u;
        // 0x3998c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3998c0) {
            ctx->pc = 0x3998D4u;
            goto label_3998d4;
        }
    }
    ctx->pc = 0x3998C8u;
label_3998c8:
    // 0x3998c8: 0x8f8236f8  lw          $v0, 0x36F8($gp)
    ctx->pc = 0x3998c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
label_3998cc:
    // 0x3998cc: 0xc0e0eaa  jal         func_383AA8
label_3998d0:
    if (ctx->pc == 0x3998D0u) {
        ctx->pc = 0x3998D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998CCu;
        // 0x3998d0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3998D4u;
        goto label_3998d4;
    }
    ctx->pc = 0x3998CCu;
    SET_GPR_U32(ctx, 31, 0x3998D4u);
    ctx->pc = 0x3998D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3998CCu;
    // 0x3998d0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383AA8u, 0x3998CCu, 0x3998D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998D4u;
label_3998d4:
    // 0x3998d4: 0xc0e94f0  jal         func_3A53C0
label_3998d8:
    if (ctx->pc == 0x3998D8u) {
        ctx->pc = 0x3998DCu;
        goto label_3998dc;
    }
    ctx->pc = 0x3998D4u;
    SET_GPR_U32(ctx, 31, 0x3998DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3998D4u, 0x3998DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998DCu;
label_3998dc:
    // 0x3998dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3998dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3998e0:
    // 0x3998e0: 0x3e00008  jr          $ra
label_3998e4:
    if (ctx->pc == 0x3998E4u) {
        ctx->pc = 0x3998E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998E0u;
        // 0x3998e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3998E8u;
        goto label_fallthrough_0x3998e0;
    }
    ctx->pc = 0x3998E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3998E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998E0u;
        // 0x3998e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3998E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3998e0:
    ctx->pc = 0x3998E8u;
}
