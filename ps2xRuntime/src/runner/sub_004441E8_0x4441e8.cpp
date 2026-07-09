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

// Function: sub_004441E8
// Address: 0x4441e8 - 0x4446f0
void sub_004441E8_0x4441e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004441E8_0x4441e8");
#endif

    switch (ctx->pc) {
        case 0x4441e8u: goto label_4441e8;
        case 0x4441ecu: goto label_4441ec;
        case 0x4441f0u: goto label_4441f0;
        case 0x4441f4u: goto label_4441f4;
        case 0x4441f8u: goto label_4441f8;
        case 0x4441fcu: goto label_4441fc;
        case 0x444200u: goto label_444200;
        case 0x444204u: goto label_444204;
        case 0x444208u: goto label_444208;
        case 0x44420cu: goto label_44420c;
        case 0x444210u: goto label_444210;
        case 0x444214u: goto label_444214;
        case 0x444218u: goto label_444218;
        case 0x44421cu: goto label_44421c;
        case 0x444220u: goto label_444220;
        case 0x444224u: goto label_444224;
        case 0x444228u: goto label_444228;
        case 0x44422cu: goto label_44422c;
        case 0x444230u: goto label_444230;
        case 0x444234u: goto label_444234;
        case 0x444238u: goto label_444238;
        case 0x44423cu: goto label_44423c;
        case 0x444240u: goto label_444240;
        case 0x444244u: goto label_444244;
        case 0x444248u: goto label_444248;
        case 0x44424cu: goto label_44424c;
        case 0x444250u: goto label_444250;
        case 0x444254u: goto label_444254;
        case 0x444258u: goto label_444258;
        case 0x44425cu: goto label_44425c;
        case 0x444260u: goto label_444260;
        case 0x444264u: goto label_444264;
        case 0x444268u: goto label_444268;
        case 0x44426cu: goto label_44426c;
        case 0x444270u: goto label_444270;
        case 0x444274u: goto label_444274;
        case 0x444278u: goto label_444278;
        case 0x44427cu: goto label_44427c;
        case 0x444280u: goto label_444280;
        case 0x444284u: goto label_444284;
        case 0x444288u: goto label_444288;
        case 0x44428cu: goto label_44428c;
        case 0x444290u: goto label_444290;
        case 0x444294u: goto label_444294;
        case 0x444298u: goto label_444298;
        case 0x44429cu: goto label_44429c;
        case 0x4442a0u: goto label_4442a0;
        case 0x4442a4u: goto label_4442a4;
        case 0x4442a8u: goto label_4442a8;
        case 0x4442acu: goto label_4442ac;
        case 0x4442b0u: goto label_4442b0;
        case 0x4442b4u: goto label_4442b4;
        case 0x4442b8u: goto label_4442b8;
        case 0x4442bcu: goto label_4442bc;
        case 0x4442c0u: goto label_4442c0;
        case 0x4442c4u: goto label_4442c4;
        case 0x4442c8u: goto label_4442c8;
        case 0x4442ccu: goto label_4442cc;
        case 0x4442d0u: goto label_4442d0;
        case 0x4442d4u: goto label_4442d4;
        case 0x4442d8u: goto label_4442d8;
        case 0x4442dcu: goto label_4442dc;
        case 0x4442e0u: goto label_4442e0;
        case 0x4442e4u: goto label_4442e4;
        case 0x4442e8u: goto label_4442e8;
        case 0x4442ecu: goto label_4442ec;
        case 0x4442f0u: goto label_4442f0;
        case 0x4442f4u: goto label_4442f4;
        case 0x4442f8u: goto label_4442f8;
        case 0x4442fcu: goto label_4442fc;
        case 0x444300u: goto label_444300;
        case 0x444304u: goto label_444304;
        case 0x444308u: goto label_444308;
        case 0x44430cu: goto label_44430c;
        case 0x444310u: goto label_444310;
        case 0x444314u: goto label_444314;
        case 0x444318u: goto label_444318;
        case 0x44431cu: goto label_44431c;
        case 0x444320u: goto label_444320;
        case 0x444324u: goto label_444324;
        case 0x444328u: goto label_444328;
        case 0x44432cu: goto label_44432c;
        case 0x444330u: goto label_444330;
        case 0x444334u: goto label_444334;
        case 0x444338u: goto label_444338;
        case 0x44433cu: goto label_44433c;
        case 0x444340u: goto label_444340;
        case 0x444344u: goto label_444344;
        case 0x444348u: goto label_444348;
        case 0x44434cu: goto label_44434c;
        case 0x444350u: goto label_444350;
        case 0x444354u: goto label_444354;
        case 0x444358u: goto label_444358;
        case 0x44435cu: goto label_44435c;
        case 0x444360u: goto label_444360;
        case 0x444364u: goto label_444364;
        case 0x444368u: goto label_444368;
        case 0x44436cu: goto label_44436c;
        case 0x444370u: goto label_444370;
        case 0x444374u: goto label_444374;
        case 0x444378u: goto label_444378;
        case 0x44437cu: goto label_44437c;
        case 0x444380u: goto label_444380;
        case 0x444384u: goto label_444384;
        case 0x444388u: goto label_444388;
        case 0x44438cu: goto label_44438c;
        case 0x444390u: goto label_444390;
        case 0x444394u: goto label_444394;
        case 0x444398u: goto label_444398;
        case 0x44439cu: goto label_44439c;
        case 0x4443a0u: goto label_4443a0;
        case 0x4443a4u: goto label_4443a4;
        case 0x4443a8u: goto label_4443a8;
        case 0x4443acu: goto label_4443ac;
        case 0x4443b0u: goto label_4443b0;
        case 0x4443b4u: goto label_4443b4;
        case 0x4443b8u: goto label_4443b8;
        case 0x4443bcu: goto label_4443bc;
        case 0x4443c0u: goto label_4443c0;
        case 0x4443c4u: goto label_4443c4;
        case 0x4443c8u: goto label_4443c8;
        case 0x4443ccu: goto label_4443cc;
        case 0x4443d0u: goto label_4443d0;
        case 0x4443d4u: goto label_4443d4;
        case 0x4443d8u: goto label_4443d8;
        case 0x4443dcu: goto label_4443dc;
        case 0x4443e0u: goto label_4443e0;
        case 0x4443e4u: goto label_4443e4;
        case 0x4443e8u: goto label_4443e8;
        case 0x4443ecu: goto label_4443ec;
        case 0x4443f0u: goto label_4443f0;
        case 0x4443f4u: goto label_4443f4;
        case 0x4443f8u: goto label_4443f8;
        case 0x4443fcu: goto label_4443fc;
        case 0x444400u: goto label_444400;
        case 0x444404u: goto label_444404;
        case 0x444408u: goto label_444408;
        case 0x44440cu: goto label_44440c;
        case 0x444410u: goto label_444410;
        case 0x444414u: goto label_444414;
        case 0x444418u: goto label_444418;
        case 0x44441cu: goto label_44441c;
        case 0x444420u: goto label_444420;
        case 0x444424u: goto label_444424;
        case 0x444428u: goto label_444428;
        case 0x44442cu: goto label_44442c;
        case 0x444430u: goto label_444430;
        case 0x444434u: goto label_444434;
        case 0x444438u: goto label_444438;
        case 0x44443cu: goto label_44443c;
        case 0x444440u: goto label_444440;
        case 0x444444u: goto label_444444;
        case 0x444448u: goto label_444448;
        case 0x44444cu: goto label_44444c;
        case 0x444450u: goto label_444450;
        case 0x444454u: goto label_444454;
        case 0x444458u: goto label_444458;
        case 0x44445cu: goto label_44445c;
        case 0x444460u: goto label_444460;
        case 0x444464u: goto label_444464;
        case 0x444468u: goto label_444468;
        case 0x44446cu: goto label_44446c;
        case 0x444470u: goto label_444470;
        case 0x444474u: goto label_444474;
        case 0x444478u: goto label_444478;
        case 0x44447cu: goto label_44447c;
        case 0x444480u: goto label_444480;
        case 0x444484u: goto label_444484;
        case 0x444488u: goto label_444488;
        case 0x44448cu: goto label_44448c;
        case 0x444490u: goto label_444490;
        case 0x444494u: goto label_444494;
        case 0x444498u: goto label_444498;
        case 0x44449cu: goto label_44449c;
        case 0x4444a0u: goto label_4444a0;
        case 0x4444a4u: goto label_4444a4;
        case 0x4444a8u: goto label_4444a8;
        case 0x4444acu: goto label_4444ac;
        case 0x4444b0u: goto label_4444b0;
        case 0x4444b4u: goto label_4444b4;
        case 0x4444b8u: goto label_4444b8;
        case 0x4444bcu: goto label_4444bc;
        case 0x4444c0u: goto label_4444c0;
        case 0x4444c4u: goto label_4444c4;
        case 0x4444c8u: goto label_4444c8;
        case 0x4444ccu: goto label_4444cc;
        case 0x4444d0u: goto label_4444d0;
        case 0x4444d4u: goto label_4444d4;
        case 0x4444d8u: goto label_4444d8;
        case 0x4444dcu: goto label_4444dc;
        case 0x4444e0u: goto label_4444e0;
        case 0x4444e4u: goto label_4444e4;
        case 0x4444e8u: goto label_4444e8;
        case 0x4444ecu: goto label_4444ec;
        case 0x4444f0u: goto label_4444f0;
        case 0x4444f4u: goto label_4444f4;
        case 0x4444f8u: goto label_4444f8;
        case 0x4444fcu: goto label_4444fc;
        case 0x444500u: goto label_444500;
        case 0x444504u: goto label_444504;
        case 0x444508u: goto label_444508;
        case 0x44450cu: goto label_44450c;
        case 0x444510u: goto label_444510;
        case 0x444514u: goto label_444514;
        case 0x444518u: goto label_444518;
        case 0x44451cu: goto label_44451c;
        case 0x444520u: goto label_444520;
        case 0x444524u: goto label_444524;
        case 0x444528u: goto label_444528;
        case 0x44452cu: goto label_44452c;
        case 0x444530u: goto label_444530;
        case 0x444534u: goto label_444534;
        case 0x444538u: goto label_444538;
        case 0x44453cu: goto label_44453c;
        case 0x444540u: goto label_444540;
        case 0x444544u: goto label_444544;
        case 0x444548u: goto label_444548;
        case 0x44454cu: goto label_44454c;
        case 0x444550u: goto label_444550;
        case 0x444554u: goto label_444554;
        case 0x444558u: goto label_444558;
        case 0x44455cu: goto label_44455c;
        case 0x444560u: goto label_444560;
        case 0x444564u: goto label_444564;
        case 0x444568u: goto label_444568;
        case 0x44456cu: goto label_44456c;
        case 0x444570u: goto label_444570;
        case 0x444574u: goto label_444574;
        case 0x444578u: goto label_444578;
        case 0x44457cu: goto label_44457c;
        case 0x444580u: goto label_444580;
        case 0x444584u: goto label_444584;
        case 0x444588u: goto label_444588;
        case 0x44458cu: goto label_44458c;
        case 0x444590u: goto label_444590;
        case 0x444594u: goto label_444594;
        case 0x444598u: goto label_444598;
        case 0x44459cu: goto label_44459c;
        case 0x4445a0u: goto label_4445a0;
        case 0x4445a4u: goto label_4445a4;
        case 0x4445a8u: goto label_4445a8;
        case 0x4445acu: goto label_4445ac;
        case 0x4445b0u: goto label_4445b0;
        case 0x4445b4u: goto label_4445b4;
        case 0x4445b8u: goto label_4445b8;
        case 0x4445bcu: goto label_4445bc;
        case 0x4445c0u: goto label_4445c0;
        case 0x4445c4u: goto label_4445c4;
        case 0x4445c8u: goto label_4445c8;
        case 0x4445ccu: goto label_4445cc;
        case 0x4445d0u: goto label_4445d0;
        case 0x4445d4u: goto label_4445d4;
        case 0x4445d8u: goto label_4445d8;
        case 0x4445dcu: goto label_4445dc;
        case 0x4445e0u: goto label_4445e0;
        case 0x4445e4u: goto label_4445e4;
        case 0x4445e8u: goto label_4445e8;
        case 0x4445ecu: goto label_4445ec;
        case 0x4445f0u: goto label_4445f0;
        case 0x4445f4u: goto label_4445f4;
        case 0x4445f8u: goto label_4445f8;
        case 0x4445fcu: goto label_4445fc;
        case 0x444600u: goto label_444600;
        case 0x444604u: goto label_444604;
        case 0x444608u: goto label_444608;
        case 0x44460cu: goto label_44460c;
        case 0x444610u: goto label_444610;
        case 0x444614u: goto label_444614;
        case 0x444618u: goto label_444618;
        case 0x44461cu: goto label_44461c;
        case 0x444620u: goto label_444620;
        case 0x444624u: goto label_444624;
        case 0x444628u: goto label_444628;
        case 0x44462cu: goto label_44462c;
        case 0x444630u: goto label_444630;
        case 0x444634u: goto label_444634;
        case 0x444638u: goto label_444638;
        case 0x44463cu: goto label_44463c;
        case 0x444640u: goto label_444640;
        case 0x444644u: goto label_444644;
        case 0x444648u: goto label_444648;
        case 0x44464cu: goto label_44464c;
        case 0x444650u: goto label_444650;
        case 0x444654u: goto label_444654;
        case 0x444658u: goto label_444658;
        case 0x44465cu: goto label_44465c;
        case 0x444660u: goto label_444660;
        case 0x444664u: goto label_444664;
        case 0x444668u: goto label_444668;
        case 0x44466cu: goto label_44466c;
        case 0x444670u: goto label_444670;
        case 0x444674u: goto label_444674;
        case 0x444678u: goto label_444678;
        case 0x44467cu: goto label_44467c;
        case 0x444680u: goto label_444680;
        case 0x444684u: goto label_444684;
        case 0x444688u: goto label_444688;
        case 0x44468cu: goto label_44468c;
        case 0x444690u: goto label_444690;
        case 0x444694u: goto label_444694;
        case 0x444698u: goto label_444698;
        case 0x44469cu: goto label_44469c;
        case 0x4446a0u: goto label_4446a0;
        case 0x4446a4u: goto label_4446a4;
        case 0x4446a8u: goto label_4446a8;
        case 0x4446acu: goto label_4446ac;
        case 0x4446b0u: goto label_4446b0;
        case 0x4446b4u: goto label_4446b4;
        case 0x4446b8u: goto label_4446b8;
        case 0x4446bcu: goto label_4446bc;
        case 0x4446c0u: goto label_4446c0;
        case 0x4446c4u: goto label_4446c4;
        case 0x4446c8u: goto label_4446c8;
        case 0x4446ccu: goto label_4446cc;
        case 0x4446d0u: goto label_4446d0;
        case 0x4446d4u: goto label_4446d4;
        case 0x4446d8u: goto label_4446d8;
        case 0x4446dcu: goto label_4446dc;
        case 0x4446e0u: goto label_4446e0;
        case 0x4446e4u: goto label_4446e4;
        case 0x4446e8u: goto label_4446e8;
        case 0x4446ecu: goto label_4446ec;
        default: break;
    }

    ctx->pc = 0x4441e8u;

label_4441e8:
    // 0x4441e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4441e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_4441ec:
    // 0x4441ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4441ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_4441f0:
    // 0x4441f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4441f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_4441f4:
    // 0x4441f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4441f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_4441f8:
    // 0x4441f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4441f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4441fc:
    // 0x4441fc: 0xc0df54c  jal         func_37D530
label_444200:
    if (ctx->pc == 0x444200u) {
        ctx->pc = 0x444200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4441FCu;
        // 0x444200: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444204u;
        goto label_444204;
    }
    ctx->pc = 0x4441FCu;
    SET_GPR_U32(ctx, 31, 0x444204u);
    ctx->pc = 0x444200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4441FCu;
    // 0x444200: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x4441FCu, 0x444204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444204u;
label_444204:
    // 0x444204: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444208:
    // 0x444208: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x444208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44420c:
    // 0x44420c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44420cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_444210:
    // 0x444210: 0xa0f809  jalr        $a1
label_444214:
    if (ctx->pc == 0x444214u) {
        ctx->pc = 0x444214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444210u;
        // 0x444214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444218u;
        goto label_444218;
    }
    ctx->pc = 0x444210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444218u);
        ctx->pc = 0x444214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444210u;
        // 0x444214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444210u, 0x444218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444218u;
label_444218:
    // 0x444218: 0xc0df54c  jal         func_37D530
label_44421c:
    if (ctx->pc == 0x44421Cu) {
        ctx->pc = 0x44421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444218u;
        // 0x44421c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444220u;
        goto label_444220;
    }
    ctx->pc = 0x444218u;
    SET_GPR_U32(ctx, 31, 0x444220u);
    ctx->pc = 0x44421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444218u;
    // 0x44421c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x444218u, 0x444220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444220u;
label_444220:
    // 0x444220: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444224:
    // 0x444224: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x444224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_444228:
    // 0x444228: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x444228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44422c:
    // 0x44422c: 0xa0f809  jalr        $a1
label_444230:
    if (ctx->pc == 0x444230u) {
        ctx->pc = 0x444230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44422Cu;
        // 0x444230: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444234u;
        goto label_444234;
    }
    ctx->pc = 0x44422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444234u);
        ctx->pc = 0x444230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44422Cu;
        // 0x444230: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44422Cu, 0x444234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444234u;
label_444234:
    // 0x444234: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444238:
    // 0x444238: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x444238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44423c:
    // 0x44423c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44423cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444240:
    // 0x444240: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x444240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_444244:
    // 0x444244: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444248:
    // 0x444248: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44424c:
    // 0x44424c: 0x40f809  jalr        $v0
label_444250:
    if (ctx->pc == 0x444250u) {
        ctx->pc = 0x444250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44424Cu;
        // 0x444250: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444254u;
        goto label_444254;
    }
    ctx->pc = 0x44424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444254u);
        ctx->pc = 0x444250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44424Cu;
        // 0x444250: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44424Cu, 0x444254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444254u;
label_444254:
    // 0x444254: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444258:
    // 0x444258: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x444258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44425c:
    // 0x44425c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44425cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444260:
    // 0x444260: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444264:
    // 0x444264: 0x40f809  jalr        $v0
label_444268:
    if (ctx->pc == 0x444268u) {
        ctx->pc = 0x444268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444264u;
        // 0x444268: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44426Cu;
        goto label_44426c;
    }
    ctx->pc = 0x444264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44426Cu);
        ctx->pc = 0x444268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444264u;
        // 0x444268: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444264u, 0x44426Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44426Cu;
label_44426c:
    // 0x44426c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44426cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444270:
    // 0x444270: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x444270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_444274:
    // 0x444274: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444278:
    // 0x444278: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44427c:
    // 0x44427c: 0x40f809  jalr        $v0
label_444280:
    if (ctx->pc == 0x444280u) {
        ctx->pc = 0x444280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44427Cu;
        // 0x444280: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444284u;
        goto label_444284;
    }
    ctx->pc = 0x44427Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444284u);
        ctx->pc = 0x444280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44427Cu;
        // 0x444280: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44427Cu, 0x444284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444284u;
label_444284:
    // 0x444284: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444288:
    // 0x444288: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x444288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44428c:
    // 0x44428c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44428cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444290:
    // 0x444290: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444294:
    // 0x444294: 0x40f809  jalr        $v0
label_444298:
    if (ctx->pc == 0x444298u) {
        ctx->pc = 0x444298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444294u;
        // 0x444298: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44429Cu;
        goto label_44429c;
    }
    ctx->pc = 0x444294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44429Cu);
        ctx->pc = 0x444298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444294u;
        // 0x444298: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444294u, 0x44429Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44429Cu;
label_44429c:
    // 0x44429c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44429cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4442a0:
    // 0x4442a0: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x4442a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4442a4:
    // 0x4442a4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4442a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4442a8:
    // 0x4442a8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4442a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4442ac:
    // 0x4442ac: 0x40f809  jalr        $v0
label_4442b0:
    if (ctx->pc == 0x4442B0u) {
        ctx->pc = 0x4442B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442ACu;
        // 0x4442b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4442B4u;
        goto label_4442b4;
    }
    ctx->pc = 0x4442ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4442B4u);
        ctx->pc = 0x4442B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442ACu;
        // 0x4442b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4442ACu, 0x4442B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4442B4u;
label_4442b4:
    // 0x4442b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4442b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4442b8:
    // 0x4442b8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x4442b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_4442bc:
    // 0x4442bc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4442bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4442c0:
    // 0x4442c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4442c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4442c4:
    // 0x4442c4: 0x40f809  jalr        $v0
label_4442c8:
    if (ctx->pc == 0x4442C8u) {
        ctx->pc = 0x4442C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442C4u;
        // 0x4442c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4442CCu;
        goto label_4442cc;
    }
    ctx->pc = 0x4442C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4442CCu);
        ctx->pc = 0x4442C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442C4u;
        // 0x4442c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4442C4u, 0x4442CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4442CCu;
label_4442cc:
    // 0x4442cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4442ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4442d0:
    // 0x4442d0: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x4442d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4442d4:
    // 0x4442d4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4442d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4442d8:
    // 0x4442d8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4442d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4442dc:
    // 0x4442dc: 0x40f809  jalr        $v0
label_4442e0:
    if (ctx->pc == 0x4442E0u) {
        ctx->pc = 0x4442E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442DCu;
        // 0x4442e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4442E4u;
        goto label_4442e4;
    }
    ctx->pc = 0x4442DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4442E4u);
        ctx->pc = 0x4442E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442DCu;
        // 0x4442e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4442DCu, 0x4442E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4442E4u;
label_4442e4:
    // 0x4442e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4442e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4442e8:
    // 0x4442e8: 0x8f8510bc  lw          $a1, 0x10BC($gp)
    ctx->pc = 0x4442e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
label_4442ec:
    // 0x4442ec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4442ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4442f0:
    // 0x4442f0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4442f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4442f4:
    // 0x4442f4: 0x40f809  jalr        $v0
label_4442f8:
    if (ctx->pc == 0x4442F8u) {
        ctx->pc = 0x4442F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442F4u;
        // 0x4442f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4442FCu;
        goto label_4442fc;
    }
    ctx->pc = 0x4442F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4442FCu);
        ctx->pc = 0x4442F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4442F4u;
        // 0x4442f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4442F4u, 0x4442FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4442FCu;
label_4442fc:
    // 0x4442fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4442fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444300:
    // 0x444300: 0x8f8510c0  lw          $a1, 0x10C0($gp)
    ctx->pc = 0x444300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
label_444304:
    // 0x444304: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444304u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444308:
    // 0x444308: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x444308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44430c:
    // 0x44430c: 0x40f809  jalr        $v0
label_444310:
    if (ctx->pc == 0x444310u) {
        ctx->pc = 0x444310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44430Cu;
        // 0x444310: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444314u;
        goto label_444314;
    }
    ctx->pc = 0x44430Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444314u);
        ctx->pc = 0x444310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44430Cu;
        // 0x444310: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44430Cu, 0x444314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444314u;
label_444314:
    // 0x444314: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444318:
    // 0x444318: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44431c:
    // 0x44431c: 0x8ca50a1c  lw          $a1, 0xA1C($a1)
    ctx->pc = 0x44431cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2588)));
label_444320:
    // 0x444320: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x444320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_444324:
    // 0x444324: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x444324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_444328:
    // 0x444328: 0x40f809  jalr        $v0
label_44432c:
    if (ctx->pc == 0x44432Cu) {
        ctx->pc = 0x44432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444328u;
        // 0x44432c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444330u;
        goto label_444330;
    }
    ctx->pc = 0x444328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444330u);
        ctx->pc = 0x44432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444328u;
        // 0x44432c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444328u, 0x444330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444330u;
label_444330:
    // 0x444330: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x444330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444334:
    // 0x444334: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444338:
    // 0x444338: 0x8ca50a20  lw          $a1, 0xA20($a1)
    ctx->pc = 0x444338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2592)));
label_44433c:
    // 0x44433c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x44433cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_444340:
    // 0x444340: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x444340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_444344:
    // 0x444344: 0x40f809  jalr        $v0
label_444348:
    if (ctx->pc == 0x444348u) {
        ctx->pc = 0x444348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444344u;
        // 0x444348: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44434Cu;
        goto label_44434c;
    }
    ctx->pc = 0x444344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44434Cu);
        ctx->pc = 0x444348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444344u;
        // 0x444348: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444344u, 0x44434Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44434Cu;
label_44434c:
    // 0x44434c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44434cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_444350:
    // 0x444350: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444354:
    // 0x444354: 0x8ca50a24  lw          $a1, 0xA24($a1)
    ctx->pc = 0x444354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2596)));
label_444358:
    // 0x444358: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x444358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_44435c:
    // 0x44435c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x44435cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_444360:
    // 0x444360: 0x40f809  jalr        $v0
label_444364:
    if (ctx->pc == 0x444364u) {
        ctx->pc = 0x444364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444360u;
        // 0x444364: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444368u;
        goto label_444368;
    }
    ctx->pc = 0x444360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444368u);
        ctx->pc = 0x444364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444360u;
        // 0x444364: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444360u, 0x444368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444368u;
label_444368:
    // 0x444368: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x444368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44436c:
    // 0x44436c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44436cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444370:
    // 0x444370: 0x8ca5082c  lw          $a1, 0x82C($a1)
    ctx->pc = 0x444370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2092)));
label_444374:
    // 0x444374: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x444374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_444378:
    // 0x444378: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x444378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44437c:
    // 0x44437c: 0x40f809  jalr        $v0
label_444380:
    if (ctx->pc == 0x444380u) {
        ctx->pc = 0x444380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44437Cu;
        // 0x444380: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444384u;
        goto label_444384;
    }
    ctx->pc = 0x44437Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444384u);
        ctx->pc = 0x444380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44437Cu;
        // 0x444380: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44437Cu, 0x444384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444384u;
label_444384:
    // 0x444384: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x444384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_444388:
    // 0x444388: 0xc115d5a  jal         func_457568
label_44438c:
    if (ctx->pc == 0x44438Cu) {
        ctx->pc = 0x44438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444388u;
        // 0x44438c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444390u;
        goto label_444390;
    }
    ctx->pc = 0x444388u;
    SET_GPR_U32(ctx, 31, 0x444390u);
    ctx->pc = 0x44438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444388u;
    // 0x44438c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x444388u, 0x444390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444390u;
label_444390:
    // 0x444390: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x444390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_444394:
    // 0x444394: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x444394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_444398:
    // 0x444398: 0xc115d5a  jal         func_457568
label_44439c:
    if (ctx->pc == 0x44439Cu) {
        ctx->pc = 0x44439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444398u;
        // 0x44439c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4443A0u;
        goto label_4443a0;
    }
    ctx->pc = 0x444398u;
    SET_GPR_U32(ctx, 31, 0x4443A0u);
    ctx->pc = 0x44439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444398u;
    // 0x44439c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x444398u, 0x4443A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4443A0u;
label_4443a0:
    // 0x4443a0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x4443a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_4443a4:
    // 0x4443a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4443a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4443a8:
    // 0x4443a8: 0xc115d5a  jal         func_457568
label_4443ac:
    if (ctx->pc == 0x4443ACu) {
        ctx->pc = 0x4443ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443A8u;
        // 0x4443ac: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4443B0u;
        goto label_4443b0;
    }
    ctx->pc = 0x4443A8u;
    SET_GPR_U32(ctx, 31, 0x4443B0u);
    ctx->pc = 0x4443ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4443A8u;
    // 0x4443ac: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4443A8u, 0x4443B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4443B0u;
label_4443b0:
    // 0x4443b0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x4443b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_4443b4:
    // 0x4443b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4443b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4443b8:
    // 0x4443b8: 0xc115d5a  jal         func_457568
label_4443bc:
    if (ctx->pc == 0x4443BCu) {
        ctx->pc = 0x4443BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443B8u;
        // 0x4443bc: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4443C0u;
        goto label_4443c0;
    }
    ctx->pc = 0x4443B8u;
    SET_GPR_U32(ctx, 31, 0x4443C0u);
    ctx->pc = 0x4443BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4443B8u;
    // 0x4443bc: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4443B8u, 0x4443C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4443C0u;
label_4443c0:
    // 0x4443c0: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x4443c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_4443c4:
    // 0x4443c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4443c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4443c8:
    // 0x4443c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4443c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4443cc:
    // 0x4443cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4443ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4443d0:
    // 0x4443d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4443d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4443d4:
    // 0x4443d4: 0x3e00008  jr          $ra
label_4443d8:
    if (ctx->pc == 0x4443D8u) {
        ctx->pc = 0x4443D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443D4u;
        // 0x4443d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4443DCu;
        goto label_4443dc;
    }
    ctx->pc = 0x4443D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4443D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443D4u;
        // 0x4443d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4443D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4443DCu;
label_4443dc:
    // 0x4443dc: 0x0  nop
    ctx->pc = 0x4443dcu;
    // NOP
label_4443e0:
    // 0x4443e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4443e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4443e4:
    // 0x4443e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4443e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4443e8:
    // 0x4443e8: 0xc0df54c  jal         func_37D530
label_4443ec:
    if (ctx->pc == 0x4443ECu) {
        ctx->pc = 0x4443F0u;
        goto label_4443f0;
    }
    ctx->pc = 0x4443E8u;
    SET_GPR_U32(ctx, 31, 0x4443F0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x4443E8u, 0x4443F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4443F0u;
label_4443f0:
    // 0x4443f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4443f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4443f4:
    // 0x4443f4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4443f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4443f8:
    // 0x4443f8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x4443f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4443fc:
    // 0x4443fc: 0xa0f809  jalr        $a1
label_444400:
    if (ctx->pc == 0x444400u) {
        ctx->pc = 0x444400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443FCu;
        // 0x444400: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444404u;
        goto label_444404;
    }
    ctx->pc = 0x4443FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444404u);
        ctx->pc = 0x444400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4443FCu;
        // 0x444400: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4443FCu, 0x444404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444404u;
label_444404:
    // 0x444404: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444408:
    // 0x444408: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44440c:
    // 0x44440c: 0x8ca50a20  lw          $a1, 0xA20($a1)
    ctx->pc = 0x44440cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2592)));
label_444410:
    // 0x444410: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x444410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_444414:
    // 0x444414: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x444414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_444418:
    // 0x444418: 0xc0f809  jalr        $a2
label_44441c:
    if (ctx->pc == 0x44441Cu) {
        ctx->pc = 0x44441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444418u;
        // 0x44441c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444420u;
        goto label_444420;
    }
    ctx->pc = 0x444418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444420u);
        ctx->pc = 0x44441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444418u;
        // 0x44441c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444418u, 0x444420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444420u;
label_444420:
    // 0x444420: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x444420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444424:
    // 0x444424: 0xc0e087e  jal         func_3821F8
label_444428:
    if (ctx->pc == 0x444428u) {
        ctx->pc = 0x444428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444424u;
        // 0x444428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44442Cu;
        goto label_44442c;
    }
    ctx->pc = 0x444424u;
    SET_GPR_U32(ctx, 31, 0x44442Cu);
    ctx->pc = 0x444428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444424u;
    // 0x444428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x444424u, 0x44442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44442Cu;
label_44442c:
    // 0x44442c: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x44442cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_444430:
    // 0x444430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444434:
    // 0x444434: 0x3e00008  jr          $ra
label_444438:
    if (ctx->pc == 0x444438u) {
        ctx->pc = 0x444438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444434u;
        // 0x444438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44443Cu;
        goto label_44443c;
    }
    ctx->pc = 0x444434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444434u;
        // 0x444438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44443Cu;
label_44443c:
    // 0x44443c: 0x0  nop
    ctx->pc = 0x44443cu;
    // NOP
label_444440:
    // 0x444440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x444440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_444444:
    // 0x444444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444448:
    // 0x444448: 0xc115ad6  jal         func_456B58
label_44444c:
    if (ctx->pc == 0x44444Cu) {
        ctx->pc = 0x444450u;
        goto label_444450;
    }
    ctx->pc = 0x444448u;
    SET_GPR_U32(ctx, 31, 0x444450u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444448u, 0x444450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444450u;
label_444450:
    // 0x444450: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444454:
    // 0x444454: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444458:
    // 0x444458: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44445c:
    // 0x44445c: 0xa0f809  jalr        $a1
label_444460:
    if (ctx->pc == 0x444460u) {
        ctx->pc = 0x444460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44445Cu;
        // 0x444460: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444464u;
        goto label_444464;
    }
    ctx->pc = 0x44445Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444464u);
        ctx->pc = 0x444460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44445Cu;
        // 0x444460: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44445Cu, 0x444464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444464u;
label_444464:
    // 0x444464: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444468:
    // 0x444468: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44446c:
    // 0x44446c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44446cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444470:
    // 0x444470: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444474:
    // 0x444474: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x444474u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444478:
    // 0x444478: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44447c:
    // 0x44447c: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x44447cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_444480:
    // 0x444480: 0xe0f809  jalr        $a3
label_444484:
    if (ctx->pc == 0x444484u) {
        ctx->pc = 0x444484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444480u;
        // 0x444484: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444488u;
        goto label_444488;
    }
    ctx->pc = 0x444480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x444488u);
        ctx->pc = 0x444484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444480u;
        // 0x444484: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444480u, 0x444488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444488u;
label_444488:
    // 0x444488: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44448c:
    // 0x44448c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44448cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444490:
    // 0x444490: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444494:
    // 0x444494: 0xa0f809  jalr        $a1
label_444498:
    if (ctx->pc == 0x444498u) {
        ctx->pc = 0x444498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444494u;
        // 0x444498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44449Cu;
        goto label_44449c;
    }
    ctx->pc = 0x444494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44449Cu);
        ctx->pc = 0x444498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444494u;
        // 0x444498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444494u, 0x44449Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44449Cu;
label_44449c:
    // 0x44449c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x44449cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4444a0:
    // 0x4444a0: 0x50430013  beql        $v0, $v1, . + 4 + (0x13 << 2)
label_4444a4:
    if (ctx->pc == 0x4444A4u) {
        ctx->pc = 0x4444A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444A0u;
        // 0x4444a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444A8u;
        goto label_4444a8;
    }
    ctx->pc = 0x4444A0u;
    {
        const bool branch_taken_0x4444a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4444a0) {
            ctx->pc = 0x4444A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4444A0u;
            // 0x4444a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4444F0u;
            goto label_4444f0;
        }
    }
    ctx->pc = 0x4444A8u;
label_4444a8:
    // 0x4444a8: 0xc0df54c  jal         func_37D530
label_4444ac:
    if (ctx->pc == 0x4444ACu) {
        ctx->pc = 0x4444B0u;
        goto label_4444b0;
    }
    ctx->pc = 0x4444A8u;
    SET_GPR_U32(ctx, 31, 0x4444B0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x4444A8u, 0x4444B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4444B0u;
label_4444b0:
    // 0x4444b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4444b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4444b4:
    // 0x4444b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4444b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4444b8:
    // 0x4444b8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x4444b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4444bc:
    // 0x4444bc: 0xa0f809  jalr        $a1
label_4444c0:
    if (ctx->pc == 0x4444C0u) {
        ctx->pc = 0x4444C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444BCu;
        // 0x4444c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444C4u;
        goto label_4444c4;
    }
    ctx->pc = 0x4444BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4444C4u);
        ctx->pc = 0x4444C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444BCu;
        // 0x4444c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4444BCu, 0x4444C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4444C4u;
label_4444c4:
    // 0x4444c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4444c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4444c8:
    // 0x4444c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4444c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4444cc:
    // 0x4444cc: 0x8ca50a24  lw          $a1, 0xA24($a1)
    ctx->pc = 0x4444ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2596)));
label_4444d0:
    // 0x4444d0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4444d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4444d4:
    // 0x4444d4: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x4444d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4444d8:
    // 0x4444d8: 0xc0f809  jalr        $a2
label_4444dc:
    if (ctx->pc == 0x4444DCu) {
        ctx->pc = 0x4444DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444D8u;
        // 0x4444dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444E0u;
        goto label_4444e0;
    }
    ctx->pc = 0x4444D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4444E0u);
        ctx->pc = 0x4444DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444D8u;
        // 0x4444dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4444D8u, 0x4444E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4444E0u;
label_4444e0:
    // 0x4444e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4444e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4444e4:
    // 0x4444e4: 0xc0e087e  jal         func_3821F8
label_4444e8:
    if (ctx->pc == 0x4444E8u) {
        ctx->pc = 0x4444E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444E4u;
        // 0x4444e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444ECu;
        goto label_4444ec;
    }
    ctx->pc = 0x4444E4u;
    SET_GPR_U32(ctx, 31, 0x4444ECu);
    ctx->pc = 0x4444E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4444E4u;
    // 0x4444e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x4444E4u, 0x4444ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4444ECu;
label_4444ec:
    // 0x4444ec: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x4444ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_4444f0:
    // 0x4444f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4444f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4444f4:
    // 0x4444f4: 0x3e00008  jr          $ra
label_4444f8:
    if (ctx->pc == 0x4444F8u) {
        ctx->pc = 0x4444F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444F4u;
        // 0x4444f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4444FCu;
        goto label_4444fc;
    }
    ctx->pc = 0x4444F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4444F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4444F4u;
        // 0x4444f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4444F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4444FCu;
label_4444fc:
    // 0x4444fc: 0x0  nop
    ctx->pc = 0x4444fcu;
    // NOP
label_444500:
    // 0x444500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x444500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_444504:
    // 0x444504: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x444504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_444508:
    // 0x444508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44450c:
    // 0x44450c: 0xc0df54c  jal         func_37D530
label_444510:
    if (ctx->pc == 0x444510u) {
        ctx->pc = 0x444510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44450Cu;
        // 0x444510: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444514u;
        goto label_444514;
    }
    ctx->pc = 0x44450Cu;
    SET_GPR_U32(ctx, 31, 0x444514u);
    ctx->pc = 0x444510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44450Cu;
    // 0x444510: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44450Cu, 0x444514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444514u;
label_444514:
    // 0x444514: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444518:
    // 0x444518: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x444518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44451c:
    // 0x44451c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44451cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_444520:
    // 0x444520: 0xa0f809  jalr        $a1
label_444524:
    if (ctx->pc == 0x444524u) {
        ctx->pc = 0x444524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444520u;
        // 0x444524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444528u;
        goto label_444528;
    }
    ctx->pc = 0x444520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444528u);
        ctx->pc = 0x444524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444520u;
        // 0x444524: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444520u, 0x444528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444528u;
label_444528:
    // 0x444528: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44452c:
    // 0x44452c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44452cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444530:
    // 0x444530: 0x8ca50a24  lw          $a1, 0xA24($a1)
    ctx->pc = 0x444530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2596)));
label_444534:
    // 0x444534: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x444534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_444538:
    // 0x444538: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x444538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_44453c:
    // 0x44453c: 0xc0f809  jalr        $a2
label_444540:
    if (ctx->pc == 0x444540u) {
        ctx->pc = 0x444540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44453Cu;
        // 0x444540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444544u;
        goto label_444544;
    }
    ctx->pc = 0x44453Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444544u);
        ctx->pc = 0x444540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44453Cu;
        // 0x444540: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44453Cu, 0x444544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444544u;
label_444544:
    // 0x444544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x444544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444548:
    // 0x444548: 0xc0e087e  jal         func_3821F8
label_44454c:
    if (ctx->pc == 0x44454Cu) {
        ctx->pc = 0x44454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444548u;
        // 0x44454c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444550u;
        goto label_444550;
    }
    ctx->pc = 0x444548u;
    SET_GPR_U32(ctx, 31, 0x444550u);
    ctx->pc = 0x44454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444548u;
    // 0x44454c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x444548u, 0x444550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444550u;
label_444550:
    // 0x444550: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x444550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_444554:
    // 0x444554: 0xc0e07a6  jal         func_381E98
label_444558:
    if (ctx->pc == 0x444558u) {
        ctx->pc = 0x444558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444554u;
        // 0x444558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44455Cu;
        goto label_44455c;
    }
    ctx->pc = 0x444554u;
    SET_GPR_U32(ctx, 31, 0x44455Cu);
    ctx->pc = 0x444558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444554u;
    // 0x444558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381E98u, 0x444554u, 0x44455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44455Cu;
label_44455c:
    // 0x44455c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44455cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_444560:
    // 0x444560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444564:
    // 0x444564: 0x3e00008  jr          $ra
label_444568:
    if (ctx->pc == 0x444568u) {
        ctx->pc = 0x444568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444564u;
        // 0x444568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44456Cu;
        goto label_44456c;
    }
    ctx->pc = 0x444564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444564u;
        // 0x444568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44456Cu;
label_44456c:
    // 0x44456c: 0x0  nop
    ctx->pc = 0x44456cu;
    // NOP
label_444570:
    // 0x444570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x444570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_444574:
    // 0x444574: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x444574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_444578:
    // 0x444578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44457c:
    // 0x44457c: 0xc0df54c  jal         func_37D530
label_444580:
    if (ctx->pc == 0x444580u) {
        ctx->pc = 0x444580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44457Cu;
        // 0x444580: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444584u;
        goto label_444584;
    }
    ctx->pc = 0x44457Cu;
    SET_GPR_U32(ctx, 31, 0x444584u);
    ctx->pc = 0x444580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44457Cu;
    // 0x444580: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44457Cu, 0x444584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444584u;
label_444584:
    // 0x444584: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444588:
    // 0x444588: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x444588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44458c:
    // 0x44458c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44458cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_444590:
    // 0x444590: 0xa0f809  jalr        $a1
label_444594:
    if (ctx->pc == 0x444594u) {
        ctx->pc = 0x444594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444590u;
        // 0x444594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444598u;
        goto label_444598;
    }
    ctx->pc = 0x444590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444598u);
        ctx->pc = 0x444594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444590u;
        // 0x444594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444590u, 0x444598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444598u;
label_444598:
    // 0x444598: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44459c:
    // 0x44459c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44459cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4445a0:
    // 0x4445a0: 0x8ca50a20  lw          $a1, 0xA20($a1)
    ctx->pc = 0x4445a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2592)));
label_4445a4:
    // 0x4445a4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4445a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4445a8:
    // 0x4445a8: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x4445a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4445ac:
    // 0x4445ac: 0xc0f809  jalr        $a2
label_4445b0:
    if (ctx->pc == 0x4445B0u) {
        ctx->pc = 0x4445B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445ACu;
        // 0x4445b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445B4u;
        goto label_4445b4;
    }
    ctx->pc = 0x4445ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4445B4u);
        ctx->pc = 0x4445B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445ACu;
        // 0x4445b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4445ACu, 0x4445B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4445B4u;
label_4445b4:
    // 0x4445b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4445b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4445b8:
    // 0x4445b8: 0xc0e087e  jal         func_3821F8
label_4445bc:
    if (ctx->pc == 0x4445BCu) {
        ctx->pc = 0x4445BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445B8u;
        // 0x4445bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445C0u;
        goto label_4445c0;
    }
    ctx->pc = 0x4445B8u;
    SET_GPR_U32(ctx, 31, 0x4445C0u);
    ctx->pc = 0x4445BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4445B8u;
    // 0x4445bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x4445B8u, 0x4445C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4445C0u;
label_4445c0:
    // 0x4445c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4445c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4445c4:
    // 0x4445c4: 0xc0e07a6  jal         func_381E98
label_4445c8:
    if (ctx->pc == 0x4445C8u) {
        ctx->pc = 0x4445C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445C4u;
        // 0x4445c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445CCu;
        goto label_4445cc;
    }
    ctx->pc = 0x4445C4u;
    SET_GPR_U32(ctx, 31, 0x4445CCu);
    ctx->pc = 0x4445C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4445C4u;
    // 0x4445c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381E98u, 0x4445C4u, 0x4445CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4445CCu;
label_4445cc:
    // 0x4445cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4445ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4445d0:
    // 0x4445d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4445d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4445d4:
    // 0x4445d4: 0x3e00008  jr          $ra
label_4445d8:
    if (ctx->pc == 0x4445D8u) {
        ctx->pc = 0x4445D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445D4u;
        // 0x4445d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445DCu;
        goto label_4445dc;
    }
    ctx->pc = 0x4445D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4445D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445D4u;
        // 0x4445d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4445D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4445DCu;
label_4445dc:
    // 0x4445dc: 0x0  nop
    ctx->pc = 0x4445dcu;
    // NOP
label_4445e0:
    // 0x4445e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4445e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4445e4:
    // 0x4445e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4445e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4445e8:
    // 0x4445e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4445e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4445ec:
    // 0x4445ec: 0xc115ad6  jal         func_456B58
label_4445f0:
    if (ctx->pc == 0x4445F0u) {
        ctx->pc = 0x4445F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445ECu;
        // 0x4445f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445F4u;
        goto label_4445f4;
    }
    ctx->pc = 0x4445ECu;
    SET_GPR_U32(ctx, 31, 0x4445F4u);
    ctx->pc = 0x4445F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4445ECu;
    // 0x4445f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4445ECu, 0x4445F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4445F4u;
label_4445f4:
    // 0x4445f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4445f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4445f8:
    // 0x4445f8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4445f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4445fc:
    // 0x4445fc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4445fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_444600:
    // 0x444600: 0xa0f809  jalr        $a1
label_444604:
    if (ctx->pc == 0x444604u) {
        ctx->pc = 0x444604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444600u;
        // 0x444604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444608u;
        goto label_444608;
    }
    ctx->pc = 0x444600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444608u);
        ctx->pc = 0x444604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444600u;
        // 0x444604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444600u, 0x444608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444608u;
label_444608:
    // 0x444608: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44460c:
    // 0x44460c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44460cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444610:
    // 0x444610: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x444610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_444614:
    // 0x444614: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x444614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_444618:
    // 0x444618: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x444618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44461c:
    // 0x44461c: 0xc0f809  jalr        $a2
label_444620:
    if (ctx->pc == 0x444620u) {
        ctx->pc = 0x444620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44461Cu;
        // 0x444620: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444624u;
        goto label_444624;
    }
    ctx->pc = 0x44461Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444624u);
        ctx->pc = 0x444620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44461Cu;
        // 0x444620: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44461Cu, 0x444624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444624u;
label_444624:
    // 0x444624: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444628:
    // 0x444628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x444628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44462c:
    // 0x44462c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44462cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_444630:
    // 0x444630: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x444630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_444634:
    // 0x444634: 0x8c670044  lw          $a3, 0x44($v1)
    ctx->pc = 0x444634u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_444638:
    // 0x444638: 0xe0f809  jalr        $a3
label_44463c:
    if (ctx->pc == 0x44463Cu) {
        ctx->pc = 0x44463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444638u;
        // 0x44463c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444640u;
        goto label_444640;
    }
    ctx->pc = 0x444638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x444640u);
        ctx->pc = 0x44463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444638u;
        // 0x44463c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444638u, 0x444640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444640u;
label_444640:
    // 0x444640: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x444640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_444644:
    // 0x444644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444648:
    // 0x444648: 0x3e00008  jr          $ra
label_44464c:
    if (ctx->pc == 0x44464Cu) {
        ctx->pc = 0x44464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444648u;
        // 0x44464c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444650u;
        goto label_444650;
    }
    ctx->pc = 0x444648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444648u;
        // 0x44464c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x444650u;
label_444650:
    // 0x444650: 0x278210d0  addiu       $v0, $gp, 0x10D0
    ctx->pc = 0x444650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4304));
label_444654:
    // 0x444654: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x444654u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_444658:
    // 0x444658: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x444658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_44465c:
    // 0x44465c: 0x3e00008  jr          $ra
label_444660:
    if (ctx->pc == 0x444660u) {
        ctx->pc = 0x444660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44465Cu;
        // 0x444660: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444664u;
        goto label_444664;
    }
    ctx->pc = 0x44465Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44465Cu;
        // 0x444660: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44465Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x444664u;
label_444664:
    // 0x444664: 0x0  nop
    ctx->pc = 0x444664u;
    // NOP
label_444668:
    // 0x444668: 0x278210d8  addiu       $v0, $gp, 0x10D8
    ctx->pc = 0x444668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4312));
label_44466c:
    // 0x44466c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x44466cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_444670:
    // 0x444670: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x444670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_444674:
    // 0x444674: 0x3e00008  jr          $ra
label_444678:
    if (ctx->pc == 0x444678u) {
        ctx->pc = 0x444678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444674u;
        // 0x444678: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44467Cu;
        goto label_44467c;
    }
    ctx->pc = 0x444674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444674u;
        // 0x444678: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44467Cu;
label_44467c:
    // 0x44467c: 0x0  nop
    ctx->pc = 0x44467cu;
    // NOP
label_444680:
    // 0x444680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x444680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_444684:
    // 0x444684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444688:
    // 0x444688: 0xc115ad6  jal         func_456B58
label_44468c:
    if (ctx->pc == 0x44468Cu) {
        ctx->pc = 0x444690u;
        goto label_444690;
    }
    ctx->pc = 0x444688u;
    SET_GPR_U32(ctx, 31, 0x444690u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444688u, 0x444690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444690u;
label_444690:
    // 0x444690: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444694:
    // 0x444694: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444698:
    // 0x444698: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44469c:
    // 0x44469c: 0xa0f809  jalr        $a1
label_4446a0:
    if (ctx->pc == 0x4446A0u) {
        ctx->pc = 0x4446A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44469Cu;
        // 0x4446a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446A4u;
        goto label_4446a4;
    }
    ctx->pc = 0x44469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4446A4u);
        ctx->pc = 0x4446A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44469Cu;
        // 0x4446a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44469Cu, 0x4446A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4446A4u;
label_4446a4:
    // 0x4446a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4446a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4446a8:
    // 0x4446a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4446a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4446ac:
    // 0x4446ac: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x4446acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_4446b0:
    // 0x4446b0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4446b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4446b4:
    // 0x4446b4: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4446b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4446b8:
    // 0x4446b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4446b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4446bc:
    // 0x4446bc: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x4446bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_4446c0:
    // 0x4446c0: 0xe0f809  jalr        $a3
label_4446c4:
    if (ctx->pc == 0x4446C4u) {
        ctx->pc = 0x4446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446C0u;
        // 0x4446c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446C8u;
        goto label_4446c8;
    }
    ctx->pc = 0x4446C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4446C8u);
        ctx->pc = 0x4446C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446C0u;
        // 0x4446c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4446C0u, 0x4446C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4446C8u;
label_4446c8:
    // 0x4446c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4446c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4446cc:
    // 0x4446cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4446ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4446d0:
    // 0x4446d0: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x4446d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4446d4:
    // 0x4446d4: 0xa0f809  jalr        $a1
label_4446d8:
    if (ctx->pc == 0x4446D8u) {
        ctx->pc = 0x4446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446D4u;
        // 0x4446d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446DCu;
        goto label_4446dc;
    }
    ctx->pc = 0x4446D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4446DCu);
        ctx->pc = 0x4446D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446D4u;
        // 0x4446d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4446D4u, 0x4446DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4446DCu;
label_4446dc:
    // 0x4446dc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x4446dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_4446e0:
    // 0x4446e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4446e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4446e4:
    // 0x4446e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4446e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4446e8:
    // 0x4446e8: 0x3e00008  jr          $ra
label_4446ec:
    if (ctx->pc == 0x4446ECu) {
        ctx->pc = 0x4446ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446E8u;
        // 0x4446ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4446F0u;
        goto label_fallthrough_0x4446e8;
    }
    ctx->pc = 0x4446E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4446ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4446E8u;
        // 0x4446ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4446E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4446e8:
    ctx->pc = 0x4446F0u;
}
