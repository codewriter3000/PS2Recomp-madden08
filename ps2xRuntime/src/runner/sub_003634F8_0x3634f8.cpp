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

// Function: sub_003634F8
// Address: 0x3634f8 - 0x363a00
void sub_003634F8_0x3634f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003634F8_0x3634f8");
#endif

    switch (ctx->pc) {
        case 0x3634f8u: goto label_3634f8;
        case 0x3634fcu: goto label_3634fc;
        case 0x363500u: goto label_363500;
        case 0x363504u: goto label_363504;
        case 0x363508u: goto label_363508;
        case 0x36350cu: goto label_36350c;
        case 0x363510u: goto label_363510;
        case 0x363514u: goto label_363514;
        case 0x363518u: goto label_363518;
        case 0x36351cu: goto label_36351c;
        case 0x363520u: goto label_363520;
        case 0x363524u: goto label_363524;
        case 0x363528u: goto label_363528;
        case 0x36352cu: goto label_36352c;
        case 0x363530u: goto label_363530;
        case 0x363534u: goto label_363534;
        case 0x363538u: goto label_363538;
        case 0x36353cu: goto label_36353c;
        case 0x363540u: goto label_363540;
        case 0x363544u: goto label_363544;
        case 0x363548u: goto label_363548;
        case 0x36354cu: goto label_36354c;
        case 0x363550u: goto label_363550;
        case 0x363554u: goto label_363554;
        case 0x363558u: goto label_363558;
        case 0x36355cu: goto label_36355c;
        case 0x363560u: goto label_363560;
        case 0x363564u: goto label_363564;
        case 0x363568u: goto label_363568;
        case 0x36356cu: goto label_36356c;
        case 0x363570u: goto label_363570;
        case 0x363574u: goto label_363574;
        case 0x363578u: goto label_363578;
        case 0x36357cu: goto label_36357c;
        case 0x363580u: goto label_363580;
        case 0x363584u: goto label_363584;
        case 0x363588u: goto label_363588;
        case 0x36358cu: goto label_36358c;
        case 0x363590u: goto label_363590;
        case 0x363594u: goto label_363594;
        case 0x363598u: goto label_363598;
        case 0x36359cu: goto label_36359c;
        case 0x3635a0u: goto label_3635a0;
        case 0x3635a4u: goto label_3635a4;
        case 0x3635a8u: goto label_3635a8;
        case 0x3635acu: goto label_3635ac;
        case 0x3635b0u: goto label_3635b0;
        case 0x3635b4u: goto label_3635b4;
        case 0x3635b8u: goto label_3635b8;
        case 0x3635bcu: goto label_3635bc;
        case 0x3635c0u: goto label_3635c0;
        case 0x3635c4u: goto label_3635c4;
        case 0x3635c8u: goto label_3635c8;
        case 0x3635ccu: goto label_3635cc;
        case 0x3635d0u: goto label_3635d0;
        case 0x3635d4u: goto label_3635d4;
        case 0x3635d8u: goto label_3635d8;
        case 0x3635dcu: goto label_3635dc;
        case 0x3635e0u: goto label_3635e0;
        case 0x3635e4u: goto label_3635e4;
        case 0x3635e8u: goto label_3635e8;
        case 0x3635ecu: goto label_3635ec;
        case 0x3635f0u: goto label_3635f0;
        case 0x3635f4u: goto label_3635f4;
        case 0x3635f8u: goto label_3635f8;
        case 0x3635fcu: goto label_3635fc;
        case 0x363600u: goto label_363600;
        case 0x363604u: goto label_363604;
        case 0x363608u: goto label_363608;
        case 0x36360cu: goto label_36360c;
        case 0x363610u: goto label_363610;
        case 0x363614u: goto label_363614;
        case 0x363618u: goto label_363618;
        case 0x36361cu: goto label_36361c;
        case 0x363620u: goto label_363620;
        case 0x363624u: goto label_363624;
        case 0x363628u: goto label_363628;
        case 0x36362cu: goto label_36362c;
        case 0x363630u: goto label_363630;
        case 0x363634u: goto label_363634;
        case 0x363638u: goto label_363638;
        case 0x36363cu: goto label_36363c;
        case 0x363640u: goto label_363640;
        case 0x363644u: goto label_363644;
        case 0x363648u: goto label_363648;
        case 0x36364cu: goto label_36364c;
        case 0x363650u: goto label_363650;
        case 0x363654u: goto label_363654;
        case 0x363658u: goto label_363658;
        case 0x36365cu: goto label_36365c;
        case 0x363660u: goto label_363660;
        case 0x363664u: goto label_363664;
        case 0x363668u: goto label_363668;
        case 0x36366cu: goto label_36366c;
        case 0x363670u: goto label_363670;
        case 0x363674u: goto label_363674;
        case 0x363678u: goto label_363678;
        case 0x36367cu: goto label_36367c;
        case 0x363680u: goto label_363680;
        case 0x363684u: goto label_363684;
        case 0x363688u: goto label_363688;
        case 0x36368cu: goto label_36368c;
        case 0x363690u: goto label_363690;
        case 0x363694u: goto label_363694;
        case 0x363698u: goto label_363698;
        case 0x36369cu: goto label_36369c;
        case 0x3636a0u: goto label_3636a0;
        case 0x3636a4u: goto label_3636a4;
        case 0x3636a8u: goto label_3636a8;
        case 0x3636acu: goto label_3636ac;
        case 0x3636b0u: goto label_3636b0;
        case 0x3636b4u: goto label_3636b4;
        case 0x3636b8u: goto label_3636b8;
        case 0x3636bcu: goto label_3636bc;
        case 0x3636c0u: goto label_3636c0;
        case 0x3636c4u: goto label_3636c4;
        case 0x3636c8u: goto label_3636c8;
        case 0x3636ccu: goto label_3636cc;
        case 0x3636d0u: goto label_3636d0;
        case 0x3636d4u: goto label_3636d4;
        case 0x3636d8u: goto label_3636d8;
        case 0x3636dcu: goto label_3636dc;
        case 0x3636e0u: goto label_3636e0;
        case 0x3636e4u: goto label_3636e4;
        case 0x3636e8u: goto label_3636e8;
        case 0x3636ecu: goto label_3636ec;
        case 0x3636f0u: goto label_3636f0;
        case 0x3636f4u: goto label_3636f4;
        case 0x3636f8u: goto label_3636f8;
        case 0x3636fcu: goto label_3636fc;
        case 0x363700u: goto label_363700;
        case 0x363704u: goto label_363704;
        case 0x363708u: goto label_363708;
        case 0x36370cu: goto label_36370c;
        case 0x363710u: goto label_363710;
        case 0x363714u: goto label_363714;
        case 0x363718u: goto label_363718;
        case 0x36371cu: goto label_36371c;
        case 0x363720u: goto label_363720;
        case 0x363724u: goto label_363724;
        case 0x363728u: goto label_363728;
        case 0x36372cu: goto label_36372c;
        case 0x363730u: goto label_363730;
        case 0x363734u: goto label_363734;
        case 0x363738u: goto label_363738;
        case 0x36373cu: goto label_36373c;
        case 0x363740u: goto label_363740;
        case 0x363744u: goto label_363744;
        case 0x363748u: goto label_363748;
        case 0x36374cu: goto label_36374c;
        case 0x363750u: goto label_363750;
        case 0x363754u: goto label_363754;
        case 0x363758u: goto label_363758;
        case 0x36375cu: goto label_36375c;
        case 0x363760u: goto label_363760;
        case 0x363764u: goto label_363764;
        case 0x363768u: goto label_363768;
        case 0x36376cu: goto label_36376c;
        case 0x363770u: goto label_363770;
        case 0x363774u: goto label_363774;
        case 0x363778u: goto label_363778;
        case 0x36377cu: goto label_36377c;
        case 0x363780u: goto label_363780;
        case 0x363784u: goto label_363784;
        case 0x363788u: goto label_363788;
        case 0x36378cu: goto label_36378c;
        case 0x363790u: goto label_363790;
        case 0x363794u: goto label_363794;
        case 0x363798u: goto label_363798;
        case 0x36379cu: goto label_36379c;
        case 0x3637a0u: goto label_3637a0;
        case 0x3637a4u: goto label_3637a4;
        case 0x3637a8u: goto label_3637a8;
        case 0x3637acu: goto label_3637ac;
        case 0x3637b0u: goto label_3637b0;
        case 0x3637b4u: goto label_3637b4;
        case 0x3637b8u: goto label_3637b8;
        case 0x3637bcu: goto label_3637bc;
        case 0x3637c0u: goto label_3637c0;
        case 0x3637c4u: goto label_3637c4;
        case 0x3637c8u: goto label_3637c8;
        case 0x3637ccu: goto label_3637cc;
        case 0x3637d0u: goto label_3637d0;
        case 0x3637d4u: goto label_3637d4;
        case 0x3637d8u: goto label_3637d8;
        case 0x3637dcu: goto label_3637dc;
        case 0x3637e0u: goto label_3637e0;
        case 0x3637e4u: goto label_3637e4;
        case 0x3637e8u: goto label_3637e8;
        case 0x3637ecu: goto label_3637ec;
        case 0x3637f0u: goto label_3637f0;
        case 0x3637f4u: goto label_3637f4;
        case 0x3637f8u: goto label_3637f8;
        case 0x3637fcu: goto label_3637fc;
        case 0x363800u: goto label_363800;
        case 0x363804u: goto label_363804;
        case 0x363808u: goto label_363808;
        case 0x36380cu: goto label_36380c;
        case 0x363810u: goto label_363810;
        case 0x363814u: goto label_363814;
        case 0x363818u: goto label_363818;
        case 0x36381cu: goto label_36381c;
        case 0x363820u: goto label_363820;
        case 0x363824u: goto label_363824;
        case 0x363828u: goto label_363828;
        case 0x36382cu: goto label_36382c;
        case 0x363830u: goto label_363830;
        case 0x363834u: goto label_363834;
        case 0x363838u: goto label_363838;
        case 0x36383cu: goto label_36383c;
        case 0x363840u: goto label_363840;
        case 0x363844u: goto label_363844;
        case 0x363848u: goto label_363848;
        case 0x36384cu: goto label_36384c;
        case 0x363850u: goto label_363850;
        case 0x363854u: goto label_363854;
        case 0x363858u: goto label_363858;
        case 0x36385cu: goto label_36385c;
        case 0x363860u: goto label_363860;
        case 0x363864u: goto label_363864;
        case 0x363868u: goto label_363868;
        case 0x36386cu: goto label_36386c;
        case 0x363870u: goto label_363870;
        case 0x363874u: goto label_363874;
        case 0x363878u: goto label_363878;
        case 0x36387cu: goto label_36387c;
        case 0x363880u: goto label_363880;
        case 0x363884u: goto label_363884;
        case 0x363888u: goto label_363888;
        case 0x36388cu: goto label_36388c;
        case 0x363890u: goto label_363890;
        case 0x363894u: goto label_363894;
        case 0x363898u: goto label_363898;
        case 0x36389cu: goto label_36389c;
        case 0x3638a0u: goto label_3638a0;
        case 0x3638a4u: goto label_3638a4;
        case 0x3638a8u: goto label_3638a8;
        case 0x3638acu: goto label_3638ac;
        case 0x3638b0u: goto label_3638b0;
        case 0x3638b4u: goto label_3638b4;
        case 0x3638b8u: goto label_3638b8;
        case 0x3638bcu: goto label_3638bc;
        case 0x3638c0u: goto label_3638c0;
        case 0x3638c4u: goto label_3638c4;
        case 0x3638c8u: goto label_3638c8;
        case 0x3638ccu: goto label_3638cc;
        case 0x3638d0u: goto label_3638d0;
        case 0x3638d4u: goto label_3638d4;
        case 0x3638d8u: goto label_3638d8;
        case 0x3638dcu: goto label_3638dc;
        case 0x3638e0u: goto label_3638e0;
        case 0x3638e4u: goto label_3638e4;
        case 0x3638e8u: goto label_3638e8;
        case 0x3638ecu: goto label_3638ec;
        case 0x3638f0u: goto label_3638f0;
        case 0x3638f4u: goto label_3638f4;
        case 0x3638f8u: goto label_3638f8;
        case 0x3638fcu: goto label_3638fc;
        case 0x363900u: goto label_363900;
        case 0x363904u: goto label_363904;
        case 0x363908u: goto label_363908;
        case 0x36390cu: goto label_36390c;
        case 0x363910u: goto label_363910;
        case 0x363914u: goto label_363914;
        case 0x363918u: goto label_363918;
        case 0x36391cu: goto label_36391c;
        case 0x363920u: goto label_363920;
        case 0x363924u: goto label_363924;
        case 0x363928u: goto label_363928;
        case 0x36392cu: goto label_36392c;
        case 0x363930u: goto label_363930;
        case 0x363934u: goto label_363934;
        case 0x363938u: goto label_363938;
        case 0x36393cu: goto label_36393c;
        case 0x363940u: goto label_363940;
        case 0x363944u: goto label_363944;
        case 0x363948u: goto label_363948;
        case 0x36394cu: goto label_36394c;
        case 0x363950u: goto label_363950;
        case 0x363954u: goto label_363954;
        case 0x363958u: goto label_363958;
        case 0x36395cu: goto label_36395c;
        case 0x363960u: goto label_363960;
        case 0x363964u: goto label_363964;
        case 0x363968u: goto label_363968;
        case 0x36396cu: goto label_36396c;
        case 0x363970u: goto label_363970;
        case 0x363974u: goto label_363974;
        case 0x363978u: goto label_363978;
        case 0x36397cu: goto label_36397c;
        case 0x363980u: goto label_363980;
        case 0x363984u: goto label_363984;
        case 0x363988u: goto label_363988;
        case 0x36398cu: goto label_36398c;
        case 0x363990u: goto label_363990;
        case 0x363994u: goto label_363994;
        case 0x363998u: goto label_363998;
        case 0x36399cu: goto label_36399c;
        case 0x3639a0u: goto label_3639a0;
        case 0x3639a4u: goto label_3639a4;
        case 0x3639a8u: goto label_3639a8;
        case 0x3639acu: goto label_3639ac;
        case 0x3639b0u: goto label_3639b0;
        case 0x3639b4u: goto label_3639b4;
        case 0x3639b8u: goto label_3639b8;
        case 0x3639bcu: goto label_3639bc;
        case 0x3639c0u: goto label_3639c0;
        case 0x3639c4u: goto label_3639c4;
        case 0x3639c8u: goto label_3639c8;
        case 0x3639ccu: goto label_3639cc;
        case 0x3639d0u: goto label_3639d0;
        case 0x3639d4u: goto label_3639d4;
        case 0x3639d8u: goto label_3639d8;
        case 0x3639dcu: goto label_3639dc;
        case 0x3639e0u: goto label_3639e0;
        case 0x3639e4u: goto label_3639e4;
        case 0x3639e8u: goto label_3639e8;
        case 0x3639ecu: goto label_3639ec;
        case 0x3639f0u: goto label_3639f0;
        case 0x3639f4u: goto label_3639f4;
        case 0x3639f8u: goto label_3639f8;
        case 0x3639fcu: goto label_3639fc;
        default: break;
    }

    ctx->pc = 0x3634f8u;

label_3634f8:
    // 0x3634f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3634f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3634fc:
    // 0x3634fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3634fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_363500:
    // 0x363500: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x363500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363504:
    // 0x363504: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x363504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_363508:
    // 0x363508: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x363508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36350c:
    // 0x36350c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36350cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_363510:
    // 0x363510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363514:
    // 0x363514: 0xc115cd0  jal         func_457340
label_363518:
    if (ctx->pc == 0x363518u) {
        ctx->pc = 0x363518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363514u;
        // 0x363518: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36351Cu;
        goto label_36351c;
    }
    ctx->pc = 0x363514u;
    SET_GPR_U32(ctx, 31, 0x36351Cu);
    ctx->pc = 0x363518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363514u;
    // 0x363518: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x363514u, 0x36351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36351Cu;
label_36351c:
    // 0x36351c: 0xc1197a4  jal         func_465E90
label_363520:
    if (ctx->pc == 0x363520u) {
        ctx->pc = 0x363520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36351Cu;
        // 0x363520: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363524u;
        goto label_363524;
    }
    ctx->pc = 0x36351Cu;
    SET_GPR_U32(ctx, 31, 0x363524u);
    ctx->pc = 0x363520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36351Cu;
    // 0x363520: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x36351Cu, 0x363524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363524u;
label_363524:
    // 0x363524: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x363524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_363528:
    // 0x363528: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x363528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36352c:
    // 0x36352c: 0x2463a508  addiu       $v1, $v1, -0x5AF8
    ctx->pc = 0x36352cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944008));
label_363530:
    // 0x363530: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x363530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_363534:
    // 0x363534: 0x2442a538  addiu       $v0, $v0, -0x5AC8
    ctx->pc = 0x363534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944056));
label_363538:
    // 0x363538: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x363538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_36353c:
    // 0x36353c: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x36353cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_363540:
    // 0x363540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363544:
    // 0x363544: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x363544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_363548:
    // 0x363548: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x363548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_36354c:
    // 0x36354c: 0xc115d28  jal         func_4574A0
label_363550:
    if (ctx->pc == 0x363550u) {
        ctx->pc = 0x363550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36354Cu;
        // 0x363550: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363554u;
        goto label_363554;
    }
    ctx->pc = 0x36354Cu;
    SET_GPR_U32(ctx, 31, 0x363554u);
    ctx->pc = 0x363550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36354Cu;
    // 0x363550: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x36354Cu, 0x363554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363554u;
label_363554:
    // 0x363554: 0xc0fc590  jal         func_3F1640
label_363558:
    if (ctx->pc == 0x363558u) {
        ctx->pc = 0x363558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363554u;
        // 0x363558: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36355Cu;
        goto label_36355c;
    }
    ctx->pc = 0x363554u;
    SET_GPR_U32(ctx, 31, 0x36355Cu);
    ctx->pc = 0x363558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363554u;
    // 0x363558: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1640u, 0x363554u, 0x36355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36355Cu;
label_36355c:
    // 0x36355c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x36355cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_363560:
    // 0x363560: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x363560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363564:
    // 0x363564: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x363564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363568:
    // 0x363568: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x363568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36356c:
    // 0x36356c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36356cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363570:
    // 0x363570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363574:
    // 0x363574: 0x3e00008  jr          $ra
label_363578:
    if (ctx->pc == 0x363578u) {
        ctx->pc = 0x363578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363574u;
        // 0x363578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36357Cu;
        goto label_36357c;
    }
    ctx->pc = 0x363574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363574u;
        // 0x363578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36357Cu;
label_36357c:
    // 0x36357c: 0x0  nop
    ctx->pc = 0x36357cu;
    // NOP
label_363580:
    // 0x363580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_363584:
    // 0x363584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_363588:
    // 0x363588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36358c:
    // 0x36358c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36358cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363590:
    // 0x363590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363594:
    // 0x363594: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x363594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_363598:
    // 0x363598: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_36359c:
    if (ctx->pc == 0x36359Cu) {
        ctx->pc = 0x36359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363598u;
        // 0x36359c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635A0u;
        goto label_3635a0;
    }
    ctx->pc = 0x363598u;
    {
        const bool branch_taken_0x363598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363598u;
        // 0x36359c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363598) {
            ctx->pc = 0x3635C4u;
            goto label_3635c4;
        }
    }
    ctx->pc = 0x3635A0u;
label_3635a0:
    // 0x3635a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3635a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3635a4:
    // 0x3635a4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3635a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3635a8:
    // 0x3635a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3635a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3635ac:
    // 0x3635ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3635acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3635b0:
    // 0x3635b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3635b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3635b4:
    // 0x3635b4: 0x60f809  jalr        $v1
label_3635b8:
    if (ctx->pc == 0x3635B8u) {
        ctx->pc = 0x3635B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635B4u;
        // 0x3635b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635BCu;
        goto label_3635bc;
    }
    ctx->pc = 0x3635B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3635BCu);
        ctx->pc = 0x3635B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635B4u;
        // 0x3635b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3635B4u, 0x3635BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3635BCu;
label_3635bc:
    // 0x3635bc: 0x10000018  b           . + 4 + (0x18 << 2)
label_3635c0:
    if (ctx->pc == 0x3635C0u) {
        ctx->pc = 0x3635C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635BCu;
        // 0x3635c0: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635C4u;
        goto label_3635c4;
    }
    ctx->pc = 0x3635BCu;
    {
        const bool branch_taken_0x3635bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3635C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635BCu;
        // 0x3635c0: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3635bc) {
            ctx->pc = 0x363620u;
            goto label_363620;
        }
    }
    ctx->pc = 0x3635C4u;
label_3635c4:
    // 0x3635c4: 0xc0fc5c2  jal         func_3F1708
label_3635c8:
    if (ctx->pc == 0x3635C8u) {
        ctx->pc = 0x3635C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635C4u;
        // 0x3635c8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635CCu;
        goto label_3635cc;
    }
    ctx->pc = 0x3635C4u;
    SET_GPR_U32(ctx, 31, 0x3635CCu);
    ctx->pc = 0x3635C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3635C4u;
    // 0x3635c8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1708u, 0x3635C4u, 0x3635CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3635CCu;
label_3635cc:
    // 0x3635cc: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
label_3635d0:
    if (ctx->pc == 0x3635D0u) {
        ctx->pc = 0x3635D4u;
        goto label_3635d4;
    }
    ctx->pc = 0x3635CCu;
    {
        const bool branch_taken_0x3635cc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3635cc) {
            ctx->pc = 0x3635F4u;
            goto label_3635f4;
        }
    }
    ctx->pc = 0x3635D4u;
label_3635d4:
    // 0x3635d4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3635d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3635d8:
    // 0x3635d8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3635d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3635dc:
    // 0x3635dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3635dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3635e0:
    // 0x3635e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3635e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3635e4:
    // 0x3635e4: 0x60f809  jalr        $v1
label_3635e8:
    if (ctx->pc == 0x3635E8u) {
        ctx->pc = 0x3635E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635E4u;
        // 0x3635e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635ECu;
        goto label_3635ec;
    }
    ctx->pc = 0x3635E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3635ECu);
        ctx->pc = 0x3635E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635E4u;
        // 0x3635e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3635E4u, 0x3635ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3635ECu;
label_3635ec:
    // 0x3635ec: 0x1000000b  b           . + 4 + (0xB << 2)
label_3635f0:
    if (ctx->pc == 0x3635F0u) {
        ctx->pc = 0x3635F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635ECu;
        // 0x3635f0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635F4u;
        goto label_3635f4;
    }
    ctx->pc = 0x3635ECu;
    {
        const bool branch_taken_0x3635ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3635F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635ECu;
        // 0x3635f0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3635ec) {
            ctx->pc = 0x36361Cu;
            goto label_36361c;
        }
    }
    ctx->pc = 0x3635F4u;
label_3635f4:
    // 0x3635f4: 0x443000a  bgezl       $v0, . + 4 + (0xA << 2)
label_3635f8:
    if (ctx->pc == 0x3635F8u) {
        ctx->pc = 0x3635F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3635F4u;
        // 0x3635f8: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3635FCu;
        goto label_3635fc;
    }
    ctx->pc = 0x3635F4u;
    {
        const bool branch_taken_0x3635f4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3635f4) {
            ctx->pc = 0x3635F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3635F4u;
            // 0x3635f8: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363620u;
            goto label_363620;
        }
    }
    ctx->pc = 0x3635FCu;
label_3635fc:
    // 0x3635fc: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3635fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_363600:
    // 0x363600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363604:
    // 0x363604: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x363604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_363608:
    // 0x363608: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36360c:
    // 0x36360c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36360cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363610:
    // 0x363610: 0x60f809  jalr        $v1
label_363614:
    if (ctx->pc == 0x363614u) {
        ctx->pc = 0x363614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363610u;
        // 0x363614: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363618u;
        goto label_363618;
    }
    ctx->pc = 0x363610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363618u);
        ctx->pc = 0x363614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363610u;
        // 0x363614: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363610u, 0x363618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363618u;
label_363618:
    // 0x363618: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x363618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36361c:
    // 0x36361c: 0x8e110014  lw          $s1, 0x14($s0)
    ctx->pc = 0x36361cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363620:
    // 0x363620: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_363624:
    if (ctx->pc == 0x363624u) {
        ctx->pc = 0x363624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363620u;
        // 0x363624: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363628u;
        goto label_363628;
    }
    ctx->pc = 0x363620u;
    {
        const bool branch_taken_0x363620 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x363624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363620u;
        // 0x363624: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363620) {
            ctx->pc = 0x363634u;
            goto label_363634;
        }
    }
    ctx->pc = 0x363628u;
label_363628:
    // 0x363628: 0xc115d3c  jal         func_4574F0
label_36362c:
    if (ctx->pc == 0x36362Cu) {
        ctx->pc = 0x36362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363628u;
        // 0x36362c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363630u;
        goto label_363630;
    }
    ctx->pc = 0x363628u;
    SET_GPR_U32(ctx, 31, 0x363630u);
    ctx->pc = 0x36362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363628u;
    // 0x36362c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363628u, 0x363630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363630u;
label_363630:
    // 0x363630: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x363630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363634:
    // 0x363634: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x363634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363638:
    // 0x363638: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x363638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36363c:
    // 0x36363c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36363cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363640:
    // 0x363640: 0x3e00008  jr          $ra
label_363644:
    if (ctx->pc == 0x363644u) {
        ctx->pc = 0x363644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363640u;
        // 0x363644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363648u;
        goto label_363648;
    }
    ctx->pc = 0x363640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363640u;
        // 0x363644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363648u;
label_363648:
    // 0x363648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x363648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36364c:
    // 0x36364c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36364cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363650:
    // 0x363650: 0xc115d3c  jal         func_4574F0
label_363654:
    if (ctx->pc == 0x363654u) {
        ctx->pc = 0x363658u;
        goto label_363658;
    }
    ctx->pc = 0x363650u;
    SET_GPR_U32(ctx, 31, 0x363658u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363650u, 0x363658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363658u;
label_363658:
    // 0x363658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36365c:
    // 0x36365c: 0x3e00008  jr          $ra
label_363660:
    if (ctx->pc == 0x363660u) {
        ctx->pc = 0x363660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36365Cu;
        // 0x363660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363664u;
        goto label_363664;
    }
    ctx->pc = 0x36365Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36365Cu;
        // 0x363660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36365Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363664u;
label_363664:
    // 0x363664: 0x0  nop
    ctx->pc = 0x363664u;
    // NOP
label_363668:
    // 0x363668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x363668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36366c:
    // 0x36366c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36366cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_363670:
    // 0x363670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x363670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_363674:
    // 0x363674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363678:
    // 0x363678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x363678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36367c:
    // 0x36367c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36367cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_363680:
    // 0x363680: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x363680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_363684:
    // 0x363684: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_363688:
    // 0x363688: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x363688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36368c:
    // 0x36368c: 0x60f809  jalr        $v1
label_363690:
    if (ctx->pc == 0x363690u) {
        ctx->pc = 0x363690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36368Cu;
        // 0x363690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363694u;
        goto label_363694;
    }
    ctx->pc = 0x36368Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363694u);
        ctx->pc = 0x363690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36368Cu;
        // 0x363690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36368Cu, 0x363694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363694u;
label_363694:
    // 0x363694: 0xc115d3c  jal         func_4574F0
label_363698:
    if (ctx->pc == 0x363698u) {
        ctx->pc = 0x363698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363694u;
        // 0x363698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36369Cu;
        goto label_36369c;
    }
    ctx->pc = 0x363694u;
    SET_GPR_U32(ctx, 31, 0x36369Cu);
    ctx->pc = 0x363698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363694u;
    // 0x363698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363694u, 0x36369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36369Cu;
label_36369c:
    // 0x36369c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36369cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3636a0:
    // 0x3636a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3636a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3636a4:
    // 0x3636a4: 0x3e00008  jr          $ra
label_3636a8:
    if (ctx->pc == 0x3636A8u) {
        ctx->pc = 0x3636A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636A4u;
        // 0x3636a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3636ACu;
        goto label_3636ac;
    }
    ctx->pc = 0x3636A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3636A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636A4u;
        // 0x3636a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3636A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3636ACu;
label_3636ac:
    // 0x3636ac: 0x0  nop
    ctx->pc = 0x3636acu;
    // NOP
label_3636b0:
    // 0x3636b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3636b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3636b4:
    // 0x3636b4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3636b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3636b8:
    // 0x3636b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3636b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3636bc:
    // 0x3636bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3636bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3636c0:
    // 0x3636c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3636c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3636c4:
    // 0x3636c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3636c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3636c8:
    // 0x3636c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3636c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3636cc:
    // 0x3636cc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3636ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3636d0:
    // 0x3636d0: 0x8e51002c  lw          $s1, 0x2C($s2)
    ctx->pc = 0x3636d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_3636d4:
    // 0x3636d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3636d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3636d8:
    // 0x3636d8: 0x2625ffff  addiu       $a1, $s1, -0x1
    ctx->pc = 0x3636d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3636dc:
    // 0x3636dc: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x3636dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3636e0:
    // 0x3636e0: 0xc116efa  jal         func_45BBE8
label_3636e4:
    if (ctx->pc == 0x3636E4u) {
        ctx->pc = 0x3636E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636E0u;
        // 0x3636e4: 0x24840084  addiu       $a0, $a0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3636E8u;
        goto label_3636e8;
    }
    ctx->pc = 0x3636E0u;
    SET_GPR_U32(ctx, 31, 0x3636E8u);
    ctx->pc = 0x3636E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3636E0u;
    // 0x3636e4: 0x24840084  addiu       $a0, $a0, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3636E0u, 0x3636E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3636E8u;
label_3636e8:
    // 0x3636e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3636e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3636ec:
    // 0x3636ec: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3636ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3636f0:
    // 0x3636f0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3636f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3636f4:
    // 0x3636f4: 0xa0f809  jalr        $a1
label_3636f8:
    if (ctx->pc == 0x3636F8u) {
        ctx->pc = 0x3636F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636F4u;
        // 0x3636f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3636FCu;
        goto label_3636fc;
    }
    ctx->pc = 0x3636F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3636FCu);
        ctx->pc = 0x3636F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636F4u;
        // 0x3636f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3636F4u, 0x3636FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3636FCu;
label_3636fc:
    // 0x3636fc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3636fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_363700:
    // 0x363700: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x363700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363704:
    // 0x363704: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x363704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_363708:
    // 0x363708: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x363708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36370c:
    // 0x36370c: 0x40f809  jalr        $v0
label_363710:
    if (ctx->pc == 0x363710u) {
        ctx->pc = 0x363710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36370Cu;
        // 0x363710: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363714u;
        goto label_363714;
    }
    ctx->pc = 0x36370Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363714u);
        ctx->pc = 0x363710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36370Cu;
        // 0x363710: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36370Cu, 0x363714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363714u;
label_363714:
    // 0x363714: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x363714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_363718:
    // 0x363718: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x363718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_36371c:
    // 0x36371c: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x36371cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_363720:
    // 0x363720: 0x40f809  jalr        $v0
label_363724:
    if (ctx->pc == 0x363724u) {
        ctx->pc = 0x363724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363720u;
        // 0x363724: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363728u;
        goto label_363728;
    }
    ctx->pc = 0x363720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363728u);
        ctx->pc = 0x363724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363720u;
        // 0x363724: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363720u, 0x363728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363728u;
label_363728:
    // 0x363728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36372c:
    // 0x36372c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36372cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_363730:
    // 0x363730: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x363730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_363734:
    // 0x363734: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x363734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_363738:
    // 0x363738: 0x40f809  jalr        $v0
label_36373c:
    if (ctx->pc == 0x36373Cu) {
        ctx->pc = 0x36373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363738u;
        // 0x36373c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363740u;
        goto label_363740;
    }
    ctx->pc = 0x363738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363740u);
        ctx->pc = 0x36373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363738u;
        // 0x36373c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363738u, 0x363740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363740u;
label_363740:
    // 0x363740: 0xc0fbd9c  jal         func_3EF670
label_363744:
    if (ctx->pc == 0x363744u) {
        ctx->pc = 0x363744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363740u;
        // 0x363744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363748u;
        goto label_363748;
    }
    ctx->pc = 0x363740u;
    SET_GPR_U32(ctx, 31, 0x363748u);
    ctx->pc = 0x363744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363740u;
    // 0x363744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF670u, 0x363740u, 0x363748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363748u;
label_363748:
    // 0x363748: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x363748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36374c:
    // 0x36374c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36374cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363750:
    // 0x363750: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x363750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_363754:
    // 0x363754: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x363754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_363758:
    // 0x363758: 0x40f809  jalr        $v0
label_36375c:
    if (ctx->pc == 0x36375Cu) {
        ctx->pc = 0x36375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363758u;
        // 0x36375c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363760u;
        goto label_363760;
    }
    ctx->pc = 0x363758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363760u);
        ctx->pc = 0x36375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363758u;
        // 0x36375c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363758u, 0x363760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363760u;
label_363760:
    // 0x363760: 0xc0d9162  jal         func_364588
label_363764:
    if (ctx->pc == 0x363764u) {
        ctx->pc = 0x363768u;
        goto label_363768;
    }
    ctx->pc = 0x363760u;
    SET_GPR_U32(ctx, 31, 0x363768u);
    ctx->pc = 0x364588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364588u, 0x363760u, 0x363768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363768u;
label_363768:
    // 0x363768: 0x222882b  sltu        $s1, $s1, $v0
    ctx->pc = 0x363768u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36376c:
    // 0x36376c: 0x52200023  beql        $s1, $zero, . + 4 + (0x23 << 2)
label_363770:
    if (ctx->pc == 0x363770u) {
        ctx->pc = 0x363770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36376Cu;
        // 0x363770: 0x8e44006c  lw          $a0, 0x6C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363774u;
        goto label_363774;
    }
    ctx->pc = 0x36376Cu;
    {
        const bool branch_taken_0x36376c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x36376c) {
            ctx->pc = 0x363770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36376Cu;
            // 0x363770: 0x8e44006c  lw          $a0, 0x6C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3637FCu;
            goto label_3637fc;
        }
    }
    ctx->pc = 0x363774u;
label_363774:
    // 0x363774: 0xc117a02  jal         func_45E808
label_363778:
    if (ctx->pc == 0x363778u) {
        ctx->pc = 0x36377Cu;
        goto label_36377c;
    }
    ctx->pc = 0x363774u;
    SET_GPR_U32(ctx, 31, 0x36377Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363774u, 0x36377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36377Cu;
label_36377c:
    // 0x36377c: 0xc117170  jal         func_45C5C0
label_363780:
    if (ctx->pc == 0x363780u) {
        ctx->pc = 0x363780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36377Cu;
        // 0x363780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363784u;
        goto label_363784;
    }
    ctx->pc = 0x36377Cu;
    SET_GPR_U32(ctx, 31, 0x363784u);
    ctx->pc = 0x363780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36377Cu;
    // 0x363780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36377Cu, 0x363784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363784u;
label_363784:
    // 0x363784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363788:
    // 0x363788: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36378c:
    // 0x36378c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x36378cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_363790:
    // 0x363790: 0xc115ce6  jal         func_457398
label_363794:
    if (ctx->pc == 0x363794u) {
        ctx->pc = 0x363794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363790u;
        // 0x363794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363798u;
        goto label_363798;
    }
    ctx->pc = 0x363790u;
    SET_GPR_U32(ctx, 31, 0x363798u);
    ctx->pc = 0x363794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363790u;
    // 0x363794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363790u, 0x363798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363798u;
label_363798:
    // 0x363798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36379c:
    // 0x36379c: 0xc0d8c76  jal         func_3631D8
label_3637a0:
    if (ctx->pc == 0x3637A0u) {
        ctx->pc = 0x3637A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36379Cu;
        // 0x3637a0: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637A4u;
        goto label_3637a4;
    }
    ctx->pc = 0x36379Cu;
    SET_GPR_U32(ctx, 31, 0x3637A4u);
    ctx->pc = 0x3637A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36379Cu;
    // 0x3637a0: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3631D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3631D8u, 0x36379Cu, 0x3637A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3637A4u;
label_3637a4:
    // 0x3637a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3637a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3637a8:
    // 0x3637a8: 0xc117a4c  jal         func_45E930
label_3637ac:
    if (ctx->pc == 0x3637ACu) {
        ctx->pc = 0x3637ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637A8u;
        // 0x3637ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637B0u;
        goto label_3637b0;
    }
    ctx->pc = 0x3637A8u;
    SET_GPR_U32(ctx, 31, 0x3637B0u);
    ctx->pc = 0x3637ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3637A8u;
    // 0x3637ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3637A8u, 0x3637B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3637B0u;
label_3637b0:
    // 0x3637b0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3637b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3637b4:
    // 0x3637b4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3637b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3637b8:
    // 0x3637b8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3637b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3637bc:
    // 0x3637bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3637bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3637c0:
    // 0x3637c0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3637c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3637c4:
    // 0x3637c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3637c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3637c8:
    // 0x3637c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3637c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3637cc:
    // 0x3637cc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3637ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3637d0:
    // 0x3637d0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3637d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3637d4:
    // 0x3637d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3637d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3637d8:
    // 0x3637d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3637d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3637dc:
    // 0x3637dc: 0x40f809  jalr        $v0
label_3637e0:
    if (ctx->pc == 0x3637E0u) {
        ctx->pc = 0x3637E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637DCu;
        // 0x3637e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637E4u;
        goto label_3637e4;
    }
    ctx->pc = 0x3637DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3637E4u);
        ctx->pc = 0x3637E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637DCu;
        // 0x3637e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3637DCu, 0x3637E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3637E4u;
label_3637e4:
    // 0x3637e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3637e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3637e8:
    // 0x3637e8: 0x8e440074  lw          $a0, 0x74($s2)
    ctx->pc = 0x3637e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_3637ec:
    // 0x3637ec: 0xc115d5a  jal         func_457568
label_3637f0:
    if (ctx->pc == 0x3637F0u) {
        ctx->pc = 0x3637F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637ECu;
        // 0x3637f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637F4u;
        goto label_3637f4;
    }
    ctx->pc = 0x3637ECu;
    SET_GPR_U32(ctx, 31, 0x3637F4u);
    ctx->pc = 0x3637F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3637ECu;
    // 0x3637f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3637ECu, 0x3637F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3637F4u;
label_3637f4:
    // 0x3637f4: 0xae500074  sw          $s0, 0x74($s2)
    ctx->pc = 0x3637f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 16));
label_3637f8:
    // 0x3637f8: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x3637f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_3637fc:
    // 0x3637fc: 0xc115d5a  jal         func_457568
label_363800:
    if (ctx->pc == 0x363800u) {
        ctx->pc = 0x363800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637FCu;
        // 0x363800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363804u;
        goto label_363804;
    }
    ctx->pc = 0x3637FCu;
    SET_GPR_U32(ctx, 31, 0x363804u);
    ctx->pc = 0x363800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3637FCu;
    // 0x363800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3637FCu, 0x363804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363804u;
label_363804:
    // 0x363804: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x363804u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
label_363808:
    // 0x363808: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x363808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36380c:
    // 0x36380c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36380cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363810:
    // 0x363810: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x363810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363814:
    // 0x363814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363818:
    // 0x363818: 0x3e00008  jr          $ra
label_36381c:
    if (ctx->pc == 0x36381Cu) {
        ctx->pc = 0x36381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363818u;
        // 0x36381c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363820u;
        goto label_363820;
    }
    ctx->pc = 0x363818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363818u;
        // 0x36381c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363820u;
label_363820:
    // 0x363820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x363820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_363824:
    // 0x363824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x363824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_363828:
    // 0x363828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36382c:
    // 0x36382c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36382cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363830:
    // 0x363830: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x363830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_363834:
    // 0x363834: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x363834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_363838:
    // 0x363838: 0xc116fbc  jal         func_45BEF0
label_36383c:
    if (ctx->pc == 0x36383Cu) {
        ctx->pc = 0x36383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363838u;
        // 0x36383c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363840u;
        goto label_363840;
    }
    ctx->pc = 0x363838u;
    SET_GPR_U32(ctx, 31, 0x363840u);
    ctx->pc = 0x36383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363838u;
    // 0x36383c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x363838u, 0x363840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363840u;
label_363840:
    // 0x363840: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x363840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_363844:
    // 0x363844: 0xc115d5a  jal         func_457568
label_363848:
    if (ctx->pc == 0x363848u) {
        ctx->pc = 0x363848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363844u;
        // 0x363848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36384Cu;
        goto label_36384c;
    }
    ctx->pc = 0x363844u;
    SET_GPR_U32(ctx, 31, 0x36384Cu);
    ctx->pc = 0x363848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363844u;
    // 0x363848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363844u, 0x36384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36384Cu;
label_36384c:
    // 0x36384c: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x36384cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
label_363850:
    // 0x363850: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x363850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363854:
    // 0x363854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363858:
    // 0x363858: 0x3e00008  jr          $ra
label_36385c:
    if (ctx->pc == 0x36385Cu) {
        ctx->pc = 0x36385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363858u;
        // 0x36385c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363860u;
        goto label_363860;
    }
    ctx->pc = 0x363858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363858u;
        // 0x36385c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363860u;
label_363860:
    // 0x363860: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x363860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_363864:
    // 0x363864: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x363864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_363868:
    // 0x363868: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x363868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_36386c:
    // 0x36386c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36386cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363870:
    // 0x363870: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x363870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_363874:
    // 0x363874: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x363874u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363878:
    // 0x363878: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x363878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36387c:
    // 0x36387c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_363880:
    // 0x363880: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x363880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_363884:
    // 0x363884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363888:
    // 0x363888: 0xc0fc584  jal         func_3F1610
label_36388c:
    if (ctx->pc == 0x36388Cu) {
        ctx->pc = 0x36388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363888u;
        // 0x36388c: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363890u;
        goto label_363890;
    }
    ctx->pc = 0x363888u;
    SET_GPR_U32(ctx, 31, 0x363890u);
    ctx->pc = 0x36388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363888u;
    // 0x36388c: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1610u, 0x363888u, 0x363890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363890u;
label_363890:
    // 0x363890: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x363890u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363894:
    // 0x363894: 0x12a0001a  beqz        $s5, . + 4 + (0x1A << 2)
label_363898:
    if (ctx->pc == 0x363898u) {
        ctx->pc = 0x36389Cu;
        goto label_36389c;
    }
    ctx->pc = 0x363894u;
    {
        const bool branch_taken_0x363894 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x363894) {
            ctx->pc = 0x363900u;
            goto label_363900;
        }
    }
    ctx->pc = 0x36389Cu;
label_36389c:
    // 0x36389c: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x36389cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3638a0:
    // 0x3638a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3638a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3638a4:
    // 0x3638a4: 0xc0fc586  jal         func_3F1618
label_3638a8:
    if (ctx->pc == 0x3638A8u) {
        ctx->pc = 0x3638A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638A4u;
        // 0x3638a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3638ACu;
        goto label_3638ac;
    }
    ctx->pc = 0x3638A4u;
    SET_GPR_U32(ctx, 31, 0x3638ACu);
    ctx->pc = 0x3638A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638A4u;
    // 0x3638a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1618u, 0x3638A4u, 0x3638ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638ACu;
label_3638ac:
    // 0x3638ac: 0xc117a02  jal         func_45E808
label_3638b0:
    if (ctx->pc == 0x3638B0u) {
        ctx->pc = 0x3638B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638ACu;
        // 0x3638b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3638B4u;
        goto label_3638b4;
    }
    ctx->pc = 0x3638ACu;
    SET_GPR_U32(ctx, 31, 0x3638B4u);
    ctx->pc = 0x3638B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638ACu;
    // 0x3638b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3638ACu, 0x3638B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638B4u;
label_3638b4:
    // 0x3638b4: 0xc117170  jal         func_45C5C0
label_3638b8:
    if (ctx->pc == 0x3638B8u) {
        ctx->pc = 0x3638B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638B4u;
        // 0x3638b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3638BCu;
        goto label_3638bc;
    }
    ctx->pc = 0x3638B4u;
    SET_GPR_U32(ctx, 31, 0x3638BCu);
    ctx->pc = 0x3638B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638B4u;
    // 0x3638b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3638B4u, 0x3638BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638BCu;
label_3638bc:
    // 0x3638bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3638bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3638c0:
    // 0x3638c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3638c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3638c4:
    // 0x3638c4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3638c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3638c8:
    // 0x3638c8: 0xc115ce6  jal         func_457398
label_3638cc:
    if (ctx->pc == 0x3638CCu) {
        ctx->pc = 0x3638CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638C8u;
        // 0x3638cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3638D0u;
        goto label_3638d0;
    }
    ctx->pc = 0x3638C8u;
    SET_GPR_U32(ctx, 31, 0x3638D0u);
    ctx->pc = 0x3638CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638C8u;
    // 0x3638cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3638C8u, 0x3638D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638D0u;
label_3638d0:
    // 0x3638d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3638d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3638d4:
    // 0x3638d4: 0xc0dbb24  jal         func_36EC90
label_3638d8:
    if (ctx->pc == 0x3638D8u) {
        ctx->pc = 0x3638D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638D4u;
        // 0x3638d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3638DCu;
        goto label_3638dc;
    }
    ctx->pc = 0x3638D4u;
    SET_GPR_U32(ctx, 31, 0x3638DCu);
    ctx->pc = 0x3638D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638D4u;
    // 0x3638d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36EC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36EC90u, 0x3638D4u, 0x3638DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638DCu;
label_3638dc:
    // 0x3638dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3638dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3638e0:
    // 0x3638e0: 0xc117a4c  jal         func_45E930
label_3638e4:
    if (ctx->pc == 0x3638E4u) {
        ctx->pc = 0x3638E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638E0u;
        // 0x3638e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3638E8u;
        goto label_3638e8;
    }
    ctx->pc = 0x3638E0u;
    SET_GPR_U32(ctx, 31, 0x3638E8u);
    ctx->pc = 0x3638E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638E0u;
    // 0x3638e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3638E0u, 0x3638E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638E8u;
label_3638e8:
    // 0x3638e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3638e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3638ec:
    // 0x3638ec: 0xc116f22  jal         func_45BC88
label_3638f0:
    if (ctx->pc == 0x3638F0u) {
        ctx->pc = 0x3638F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638ECu;
        // 0x3638f0: 0x2684004c  addiu       $a0, $s4, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3638F4u;
        goto label_3638f4;
    }
    ctx->pc = 0x3638ECu;
    SET_GPR_U32(ctx, 31, 0x3638F4u);
    ctx->pc = 0x3638F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638ECu;
    // 0x3638f0: 0x2684004c  addiu       $a0, $s4, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3638ECu, 0x3638F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638F4u;
label_3638f4:
    // 0x3638f4: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3638f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3638f8:
    // 0x3638f8: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
label_3638fc:
    if (ctx->pc == 0x3638FCu) {
        ctx->pc = 0x3638FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3638F8u;
        // 0x3638fc: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363900u;
        goto label_363900;
    }
    ctx->pc = 0x3638F8u;
    {
        const bool branch_taken_0x3638f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3638f8) {
            ctx->pc = 0x3638FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3638F8u;
            // 0x3638fc: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3638A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3638a0;
        }
    }
    ctx->pc = 0x363900u;
label_363900:
    // 0x363900: 0xc117a02  jal         func_45E808
label_363904:
    if (ctx->pc == 0x363904u) {
        ctx->pc = 0x363904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363900u;
        // 0x363904: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363908u;
        goto label_363908;
    }
    ctx->pc = 0x363900u;
    SET_GPR_U32(ctx, 31, 0x363908u);
    ctx->pc = 0x363904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363900u;
    // 0x363904: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363900u, 0x363908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363908u;
label_363908:
    // 0x363908: 0xc117170  jal         func_45C5C0
label_36390c:
    if (ctx->pc == 0x36390Cu) {
        ctx->pc = 0x36390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363908u;
        // 0x36390c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363910u;
        goto label_363910;
    }
    ctx->pc = 0x363908u;
    SET_GPR_U32(ctx, 31, 0x363910u);
    ctx->pc = 0x36390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363908u;
    // 0x36390c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363908u, 0x363910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363910u;
label_363910:
    // 0x363910: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363914:
    // 0x363914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363918:
    // 0x363918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36391c:
    // 0x36391c: 0xc115ce6  jal         func_457398
label_363920:
    if (ctx->pc == 0x363920u) {
        ctx->pc = 0x363920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36391Cu;
        // 0x363920: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363924u;
        goto label_363924;
    }
    ctx->pc = 0x36391Cu;
    SET_GPR_U32(ctx, 31, 0x363924u);
    ctx->pc = 0x363920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36391Cu;
    // 0x363920: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36391Cu, 0x363924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363924u;
label_363924:
    // 0x363924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363928:
    // 0x363928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36392c:
    // 0x36392c: 0xc115cd0  jal         func_457340
label_363930:
    if (ctx->pc == 0x363930u) {
        ctx->pc = 0x363930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36392Cu;
        // 0x363930: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363934u;
        goto label_363934;
    }
    ctx->pc = 0x36392Cu;
    SET_GPR_U32(ctx, 31, 0x363934u);
    ctx->pc = 0x363930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36392Cu;
    // 0x363930: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36392Cu, 0x363934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363934u;
label_363934:
    // 0x363934: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x363934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_363938:
    // 0x363938: 0x24635b28  addiu       $v1, $v1, 0x5B28
    ctx->pc = 0x363938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23336));
label_36393c:
    // 0x36393c: 0xc117170  jal         func_45C5C0
label_363940:
    if (ctx->pc == 0x363940u) {
        ctx->pc = 0x363940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36393Cu;
        // 0x363940: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363944u;
        goto label_363944;
    }
    ctx->pc = 0x36393Cu;
    SET_GPR_U32(ctx, 31, 0x363944u);
    ctx->pc = 0x363940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36393Cu;
    // 0x363940: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36393Cu, 0x363944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363944u;
label_363944:
    // 0x363944: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x363944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363948:
    // 0x363948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36394c:
    // 0x36394c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36394cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363950:
    // 0x363950: 0xc116ece  jal         func_45BB38
label_363954:
    if (ctx->pc == 0x363954u) {
        ctx->pc = 0x363954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363950u;
        // 0x363954: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363958u;
        goto label_363958;
    }
    ctx->pc = 0x363950u;
    SET_GPR_U32(ctx, 31, 0x363958u);
    ctx->pc = 0x363954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363950u;
    // 0x363954: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x363950u, 0x363958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363958u;
label_363958:
    // 0x363958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x363958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36395c:
    // 0x36395c: 0xc117a4c  jal         func_45E930
label_363960:
    if (ctx->pc == 0x363960u) {
        ctx->pc = 0x363960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36395Cu;
        // 0x363960: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363964u;
        goto label_363964;
    }
    ctx->pc = 0x36395Cu;
    SET_GPR_U32(ctx, 31, 0x363964u);
    ctx->pc = 0x363960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36395Cu;
    // 0x363960: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36395Cu, 0x363964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363964u;
label_363964:
    // 0x363964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363968:
    // 0x363968: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x363968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_36396c:
    // 0x36396c: 0xc115d5a  jal         func_457568
label_363970:
    if (ctx->pc == 0x363970u) {
        ctx->pc = 0x363970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36396Cu;
        // 0x363970: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363974u;
        goto label_363974;
    }
    ctx->pc = 0x36396Cu;
    SET_GPR_U32(ctx, 31, 0x363974u);
    ctx->pc = 0x363970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36396Cu;
    // 0x363970: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36396Cu, 0x363974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363974u;
label_363974:
    // 0x363974: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
label_363978:
    if (ctx->pc == 0x363978u) {
        ctx->pc = 0x363978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363974u;
        // 0x363978: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36397Cu;
        goto label_36397c;
    }
    ctx->pc = 0x363974u;
    {
        const bool branch_taken_0x363974 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x363978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363974u;
        // 0x363978: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363974) {
            ctx->pc = 0x36399Cu;
            goto label_36399c;
        }
    }
    ctx->pc = 0x36397Cu;
label_36397c:
    // 0x36397c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x36397cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_363980:
    // 0x363980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363984:
    // 0x363984: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x363984u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_363988:
    // 0x363988: 0xc116f22  jal         func_45BC88
label_36398c:
    if (ctx->pc == 0x36398Cu) {
        ctx->pc = 0x36398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363988u;
        // 0x36398c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363990u;
        goto label_363990;
    }
    ctx->pc = 0x363988u;
    SET_GPR_U32(ctx, 31, 0x363990u);
    ctx->pc = 0x36398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363988u;
    // 0x36398c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x363988u, 0x363990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363990u;
label_363990:
    // 0x363990: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x363990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_363994:
    // 0x363994: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_363998:
    if (ctx->pc == 0x363998u) {
        ctx->pc = 0x363998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363994u;
        // 0x363998: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36399Cu;
        goto label_36399c;
    }
    ctx->pc = 0x363994u;
    {
        const bool branch_taken_0x363994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x363994) {
            ctx->pc = 0x363998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363994u;
            // 0x363998: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_363980;
        }
    }
    ctx->pc = 0x36399Cu;
label_36399c:
    // 0x36399c: 0x8e840070  lw          $a0, 0x70($s4)
    ctx->pc = 0x36399cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
label_3639a0:
    // 0x3639a0: 0xc115d5a  jal         func_457568
label_3639a4:
    if (ctx->pc == 0x3639A4u) {
        ctx->pc = 0x3639A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3639A0u;
        // 0x3639a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3639A8u;
        goto label_3639a8;
    }
    ctx->pc = 0x3639A0u;
    SET_GPR_U32(ctx, 31, 0x3639A8u);
    ctx->pc = 0x3639A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3639A0u;
    // 0x3639a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3639A0u, 0x3639A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3639A8u;
label_3639a8:
    // 0x3639a8: 0xae800070  sw          $zero, 0x70($s4)
    ctx->pc = 0x3639a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 0));
label_3639ac:
    // 0x3639ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3639acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3639b0:
    // 0x3639b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3639b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3639b4:
    // 0x3639b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3639b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3639b8:
    // 0x3639b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3639b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3639bc:
    // 0x3639bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3639bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3639c0:
    // 0x3639c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3639c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3639c4:
    // 0x3639c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3639c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3639c8:
    // 0x3639c8: 0x3e00008  jr          $ra
label_3639cc:
    if (ctx->pc == 0x3639CCu) {
        ctx->pc = 0x3639CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3639C8u;
        // 0x3639cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3639D0u;
        goto label_3639d0;
    }
    ctx->pc = 0x3639C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3639CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3639C8u;
        // 0x3639cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3639C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3639D0u;
label_3639d0:
    // 0x3639d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3639d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3639d4:
    // 0x3639d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3639d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3639d8:
    // 0x3639d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3639d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3639dc:
    // 0x3639dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3639dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3639e0:
    // 0x3639e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3639e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3639e4:
    // 0x3639e4: 0xc115d5a  jal         func_457568
label_3639e8:
    if (ctx->pc == 0x3639E8u) {
        ctx->pc = 0x3639E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3639E4u;
        // 0x3639e8: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3639ECu;
        goto label_3639ec;
    }
    ctx->pc = 0x3639E4u;
    SET_GPR_U32(ctx, 31, 0x3639ECu);
    ctx->pc = 0x3639E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3639E4u;
    // 0x3639e8: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3639E4u, 0x3639ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3639ECu;
label_3639ec:
    // 0x3639ec: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x3639ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_3639f0:
    // 0x3639f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3639f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3639f4:
    // 0x3639f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3639f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3639f8:
    // 0x3639f8: 0x3e00008  jr          $ra
label_3639fc:
    if (ctx->pc == 0x3639FCu) {
        ctx->pc = 0x3639FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3639F8u;
        // 0x3639fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363A00u;
        goto label_fallthrough_0x3639f8;
    }
    ctx->pc = 0x3639F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3639FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3639F8u;
        // 0x3639fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3639F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3639f8:
    ctx->pc = 0x363A00u;
}
