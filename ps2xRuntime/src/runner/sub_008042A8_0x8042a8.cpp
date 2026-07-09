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

// Function: sub_008042A8
// Address: 0x8042a8 - 0x8046d0
void sub_008042A8_0x8042a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008042A8_0x8042a8");
#endif

    switch (ctx->pc) {
        case 0x8042a8u: goto label_8042a8;
        case 0x8042acu: goto label_8042ac;
        case 0x8042b0u: goto label_8042b0;
        case 0x8042b4u: goto label_8042b4;
        case 0x8042b8u: goto label_8042b8;
        case 0x8042bcu: goto label_8042bc;
        case 0x8042c0u: goto label_8042c0;
        case 0x8042c4u: goto label_8042c4;
        case 0x8042c8u: goto label_8042c8;
        case 0x8042ccu: goto label_8042cc;
        case 0x8042d0u: goto label_8042d0;
        case 0x8042d4u: goto label_8042d4;
        case 0x8042d8u: goto label_8042d8;
        case 0x8042dcu: goto label_8042dc;
        case 0x8042e0u: goto label_8042e0;
        case 0x8042e4u: goto label_8042e4;
        case 0x8042e8u: goto label_8042e8;
        case 0x8042ecu: goto label_8042ec;
        case 0x8042f0u: goto label_8042f0;
        case 0x8042f4u: goto label_8042f4;
        case 0x8042f8u: goto label_8042f8;
        case 0x8042fcu: goto label_8042fc;
        case 0x804300u: goto label_804300;
        case 0x804304u: goto label_804304;
        case 0x804308u: goto label_804308;
        case 0x80430cu: goto label_80430c;
        case 0x804310u: goto label_804310;
        case 0x804314u: goto label_804314;
        case 0x804318u: goto label_804318;
        case 0x80431cu: goto label_80431c;
        case 0x804320u: goto label_804320;
        case 0x804324u: goto label_804324;
        case 0x804328u: goto label_804328;
        case 0x80432cu: goto label_80432c;
        case 0x804330u: goto label_804330;
        case 0x804334u: goto label_804334;
        case 0x804338u: goto label_804338;
        case 0x80433cu: goto label_80433c;
        case 0x804340u: goto label_804340;
        case 0x804344u: goto label_804344;
        case 0x804348u: goto label_804348;
        case 0x80434cu: goto label_80434c;
        case 0x804350u: goto label_804350;
        case 0x804354u: goto label_804354;
        case 0x804358u: goto label_804358;
        case 0x80435cu: goto label_80435c;
        case 0x804360u: goto label_804360;
        case 0x804364u: goto label_804364;
        case 0x804368u: goto label_804368;
        case 0x80436cu: goto label_80436c;
        case 0x804370u: goto label_804370;
        case 0x804374u: goto label_804374;
        case 0x804378u: goto label_804378;
        case 0x80437cu: goto label_80437c;
        case 0x804380u: goto label_804380;
        case 0x804384u: goto label_804384;
        case 0x804388u: goto label_804388;
        case 0x80438cu: goto label_80438c;
        case 0x804390u: goto label_804390;
        case 0x804394u: goto label_804394;
        case 0x804398u: goto label_804398;
        case 0x80439cu: goto label_80439c;
        case 0x8043a0u: goto label_8043a0;
        case 0x8043a4u: goto label_8043a4;
        case 0x8043a8u: goto label_8043a8;
        case 0x8043acu: goto label_8043ac;
        case 0x8043b0u: goto label_8043b0;
        case 0x8043b4u: goto label_8043b4;
        case 0x8043b8u: goto label_8043b8;
        case 0x8043bcu: goto label_8043bc;
        case 0x8043c0u: goto label_8043c0;
        case 0x8043c4u: goto label_8043c4;
        case 0x8043c8u: goto label_8043c8;
        case 0x8043ccu: goto label_8043cc;
        case 0x8043d0u: goto label_8043d0;
        case 0x8043d4u: goto label_8043d4;
        case 0x8043d8u: goto label_8043d8;
        case 0x8043dcu: goto label_8043dc;
        case 0x8043e0u: goto label_8043e0;
        case 0x8043e4u: goto label_8043e4;
        case 0x8043e8u: goto label_8043e8;
        case 0x8043ecu: goto label_8043ec;
        case 0x8043f0u: goto label_8043f0;
        case 0x8043f4u: goto label_8043f4;
        case 0x8043f8u: goto label_8043f8;
        case 0x8043fcu: goto label_8043fc;
        case 0x804400u: goto label_804400;
        case 0x804404u: goto label_804404;
        case 0x804408u: goto label_804408;
        case 0x80440cu: goto label_80440c;
        case 0x804410u: goto label_804410;
        case 0x804414u: goto label_804414;
        case 0x804418u: goto label_804418;
        case 0x80441cu: goto label_80441c;
        case 0x804420u: goto label_804420;
        case 0x804424u: goto label_804424;
        case 0x804428u: goto label_804428;
        case 0x80442cu: goto label_80442c;
        case 0x804430u: goto label_804430;
        case 0x804434u: goto label_804434;
        case 0x804438u: goto label_804438;
        case 0x80443cu: goto label_80443c;
        case 0x804440u: goto label_804440;
        case 0x804444u: goto label_804444;
        case 0x804448u: goto label_804448;
        case 0x80444cu: goto label_80444c;
        case 0x804450u: goto label_804450;
        case 0x804454u: goto label_804454;
        case 0x804458u: goto label_804458;
        case 0x80445cu: goto label_80445c;
        case 0x804460u: goto label_804460;
        case 0x804464u: goto label_804464;
        case 0x804468u: goto label_804468;
        case 0x80446cu: goto label_80446c;
        case 0x804470u: goto label_804470;
        case 0x804474u: goto label_804474;
        case 0x804478u: goto label_804478;
        case 0x80447cu: goto label_80447c;
        case 0x804480u: goto label_804480;
        case 0x804484u: goto label_804484;
        case 0x804488u: goto label_804488;
        case 0x80448cu: goto label_80448c;
        case 0x804490u: goto label_804490;
        case 0x804494u: goto label_804494;
        case 0x804498u: goto label_804498;
        case 0x80449cu: goto label_80449c;
        case 0x8044a0u: goto label_8044a0;
        case 0x8044a4u: goto label_8044a4;
        case 0x8044a8u: goto label_8044a8;
        case 0x8044acu: goto label_8044ac;
        case 0x8044b0u: goto label_8044b0;
        case 0x8044b4u: goto label_8044b4;
        case 0x8044b8u: goto label_8044b8;
        case 0x8044bcu: goto label_8044bc;
        case 0x8044c0u: goto label_8044c0;
        case 0x8044c4u: goto label_8044c4;
        case 0x8044c8u: goto label_8044c8;
        case 0x8044ccu: goto label_8044cc;
        case 0x8044d0u: goto label_8044d0;
        case 0x8044d4u: goto label_8044d4;
        case 0x8044d8u: goto label_8044d8;
        case 0x8044dcu: goto label_8044dc;
        case 0x8044e0u: goto label_8044e0;
        case 0x8044e4u: goto label_8044e4;
        case 0x8044e8u: goto label_8044e8;
        case 0x8044ecu: goto label_8044ec;
        case 0x8044f0u: goto label_8044f0;
        case 0x8044f4u: goto label_8044f4;
        case 0x8044f8u: goto label_8044f8;
        case 0x8044fcu: goto label_8044fc;
        case 0x804500u: goto label_804500;
        case 0x804504u: goto label_804504;
        case 0x804508u: goto label_804508;
        case 0x80450cu: goto label_80450c;
        case 0x804510u: goto label_804510;
        case 0x804514u: goto label_804514;
        case 0x804518u: goto label_804518;
        case 0x80451cu: goto label_80451c;
        case 0x804520u: goto label_804520;
        case 0x804524u: goto label_804524;
        case 0x804528u: goto label_804528;
        case 0x80452cu: goto label_80452c;
        case 0x804530u: goto label_804530;
        case 0x804534u: goto label_804534;
        case 0x804538u: goto label_804538;
        case 0x80453cu: goto label_80453c;
        case 0x804540u: goto label_804540;
        case 0x804544u: goto label_804544;
        case 0x804548u: goto label_804548;
        case 0x80454cu: goto label_80454c;
        case 0x804550u: goto label_804550;
        case 0x804554u: goto label_804554;
        case 0x804558u: goto label_804558;
        case 0x80455cu: goto label_80455c;
        case 0x804560u: goto label_804560;
        case 0x804564u: goto label_804564;
        case 0x804568u: goto label_804568;
        case 0x80456cu: goto label_80456c;
        case 0x804570u: goto label_804570;
        case 0x804574u: goto label_804574;
        case 0x804578u: goto label_804578;
        case 0x80457cu: goto label_80457c;
        case 0x804580u: goto label_804580;
        case 0x804584u: goto label_804584;
        case 0x804588u: goto label_804588;
        case 0x80458cu: goto label_80458c;
        case 0x804590u: goto label_804590;
        case 0x804594u: goto label_804594;
        case 0x804598u: goto label_804598;
        case 0x80459cu: goto label_80459c;
        case 0x8045a0u: goto label_8045a0;
        case 0x8045a4u: goto label_8045a4;
        case 0x8045a8u: goto label_8045a8;
        case 0x8045acu: goto label_8045ac;
        case 0x8045b0u: goto label_8045b0;
        case 0x8045b4u: goto label_8045b4;
        case 0x8045b8u: goto label_8045b8;
        case 0x8045bcu: goto label_8045bc;
        case 0x8045c0u: goto label_8045c0;
        case 0x8045c4u: goto label_8045c4;
        case 0x8045c8u: goto label_8045c8;
        case 0x8045ccu: goto label_8045cc;
        case 0x8045d0u: goto label_8045d0;
        case 0x8045d4u: goto label_8045d4;
        case 0x8045d8u: goto label_8045d8;
        case 0x8045dcu: goto label_8045dc;
        case 0x8045e0u: goto label_8045e0;
        case 0x8045e4u: goto label_8045e4;
        case 0x8045e8u: goto label_8045e8;
        case 0x8045ecu: goto label_8045ec;
        case 0x8045f0u: goto label_8045f0;
        case 0x8045f4u: goto label_8045f4;
        case 0x8045f8u: goto label_8045f8;
        case 0x8045fcu: goto label_8045fc;
        case 0x804600u: goto label_804600;
        case 0x804604u: goto label_804604;
        case 0x804608u: goto label_804608;
        case 0x80460cu: goto label_80460c;
        case 0x804610u: goto label_804610;
        case 0x804614u: goto label_804614;
        case 0x804618u: goto label_804618;
        case 0x80461cu: goto label_80461c;
        case 0x804620u: goto label_804620;
        case 0x804624u: goto label_804624;
        case 0x804628u: goto label_804628;
        case 0x80462cu: goto label_80462c;
        case 0x804630u: goto label_804630;
        case 0x804634u: goto label_804634;
        case 0x804638u: goto label_804638;
        case 0x80463cu: goto label_80463c;
        case 0x804640u: goto label_804640;
        case 0x804644u: goto label_804644;
        case 0x804648u: goto label_804648;
        case 0x80464cu: goto label_80464c;
        case 0x804650u: goto label_804650;
        case 0x804654u: goto label_804654;
        case 0x804658u: goto label_804658;
        case 0x80465cu: goto label_80465c;
        case 0x804660u: goto label_804660;
        case 0x804664u: goto label_804664;
        case 0x804668u: goto label_804668;
        case 0x80466cu: goto label_80466c;
        case 0x804670u: goto label_804670;
        case 0x804674u: goto label_804674;
        case 0x804678u: goto label_804678;
        case 0x80467cu: goto label_80467c;
        case 0x804680u: goto label_804680;
        case 0x804684u: goto label_804684;
        case 0x804688u: goto label_804688;
        case 0x80468cu: goto label_80468c;
        case 0x804690u: goto label_804690;
        case 0x804694u: goto label_804694;
        case 0x804698u: goto label_804698;
        case 0x80469cu: goto label_80469c;
        case 0x8046a0u: goto label_8046a0;
        case 0x8046a4u: goto label_8046a4;
        case 0x8046a8u: goto label_8046a8;
        case 0x8046acu: goto label_8046ac;
        case 0x8046b0u: goto label_8046b0;
        case 0x8046b4u: goto label_8046b4;
        case 0x8046b8u: goto label_8046b8;
        case 0x8046bcu: goto label_8046bc;
        case 0x8046c0u: goto label_8046c0;
        case 0x8046c4u: goto label_8046c4;
        case 0x8046c8u: goto label_8046c8;
        case 0x8046ccu: goto label_8046cc;
        default: break;
    }

    ctx->pc = 0x8042a8u;

label_8042a8:
    // 0x8042a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x8042a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_8042ac:
    // 0x8042ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8042acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_8042b0:
    // 0x8042b0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x8042b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_8042b4:
    // 0x8042b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8042b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_8042b8:
    // 0x8042b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x8042b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_8042bc:
    // 0x8042bc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x8042bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_8042c0:
    // 0x8042c0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x8042c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_8042c4:
    // 0x8042c4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x8042c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_8042c8:
    // 0x8042c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x8042c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_8042cc:
    // 0x8042cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8042ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8042d0:
    // 0x8042d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8042d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_8042d4:
    // 0x8042d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x8042d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8042d8:
    // 0x8042d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x8042d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_8042dc:
    // 0x8042dc: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x8042dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_8042e0:
    // 0x8042e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8042e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_8042e4:
    // 0x8042e4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x8042e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8042e8:
    // 0x8042e8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x8042e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_8042ec:
    // 0x8042ec: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x8042ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
label_8042f0:
    // 0x8042f0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_8042f4:
    if (ctx->pc == 0x8042F4u) {
        ctx->pc = 0x8042F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8042F0u;
        // 0x8042f4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8042F8u;
        goto label_8042f8;
    }
    ctx->pc = 0x8042F0u;
    {
        const bool branch_taken_0x8042f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8042F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8042F0u;
        // 0x8042f4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8042f0) {
            ctx->pc = 0x804324u;
            goto label_804324;
        }
    }
    ctx->pc = 0x8042F8u;
label_8042f8:
    // 0x8042f8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x8042f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_8042fc:
    // 0x8042fc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x8042fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_804300:
    // 0x804300: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x804300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_804304:
    // 0x804304: 0x0  nop
    ctx->pc = 0x804304u;
    // NOP
label_804308:
    // 0x804308: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x804308u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80430c:
    // 0x80430c: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x80430cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_804310:
    // 0x804310: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x804310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_804314:
    // 0x804314: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x804314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_804318:
    // 0x804318: 0x0  nop
    ctx->pc = 0x804318u;
    // NOP
label_80431c:
    // 0x80431c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_804320:
    if (ctx->pc == 0x804320u) {
        ctx->pc = 0x804320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80431Cu;
        // 0x804320: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804324u;
        goto label_804324;
    }
    ctx->pc = 0x80431Cu;
    {
        const bool branch_taken_0x80431c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x804320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80431Cu;
        // 0x804320: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80431c) {
            ctx->pc = 0x804308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_804308;
        }
    }
    ctx->pc = 0x804324u;
label_804324:
    // 0x804324: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x804324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_804328:
    // 0x804328: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x804328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80432c:
    // 0x80432c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_804330:
    // 0x804330: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x804330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_804334:
    // 0x804334: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_804338:
    if (ctx->pc == 0x804338u) {
        ctx->pc = 0x804338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804334u;
        // 0x804338: 0x8c430008  lw          $v1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80433Cu;
        goto label_80433c;
    }
    ctx->pc = 0x804334u;
    {
        const bool branch_taken_0x804334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x804338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804334u;
        // 0x804338: 0x8c430008  lw          $v1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804334) {
            ctx->pc = 0x804354u;
            goto label_804354;
        }
    }
    ctx->pc = 0x80433Cu;
label_80433c:
    // 0x80433c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_804340:
    // 0x804340: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x804340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_804344:
    // 0x804344: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x804344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_804348:
    // 0x804348: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x804348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_80434c:
    // 0x80434c: 0xa0f809  jalr        $a1
label_804350:
    if (ctx->pc == 0x804350u) {
        ctx->pc = 0x804350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80434Cu;
        // 0x804350: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804354u;
        goto label_804354;
    }
    ctx->pc = 0x80434Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x804354u);
        ctx->pc = 0x804350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80434Cu;
        // 0x804350: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80434Cu, 0x804354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804354u;
label_804354:
    // 0x804354: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x804354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_804358:
    // 0x804358: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_80435c:
    if (ctx->pc == 0x80435Cu) {
        ctx->pc = 0x80435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804358u;
        // 0x80435c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804360u;
        goto label_804360;
    }
    ctx->pc = 0x804358u;
    {
        const bool branch_taken_0x804358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804358u;
        // 0x80435c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804358) {
            ctx->pc = 0x804380u;
            goto label_804380;
        }
    }
    ctx->pc = 0x804360u;
label_804360:
    // 0x804360: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x804360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_804364:
    // 0x804364: 0xc2012a4  jal         func_804A90
label_804368:
    if (ctx->pc == 0x804368u) {
        ctx->pc = 0x804368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804364u;
        // 0x804368: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80436Cu;
        goto label_80436c;
    }
    ctx->pc = 0x804364u;
    SET_GPR_U32(ctx, 31, 0x80436Cu);
    ctx->pc = 0x804368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804364u;
    // 0x804368: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x804364u, 0x80436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80436Cu;
label_80436c:
    // 0x80436c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x80436cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804370:
    // 0x804370: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x804370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_804374:
    // 0x804374: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x804374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_804378:
    // 0x804378: 0x1000000c  b           . + 4 + (0xC << 2)
label_80437c:
    if (ctx->pc == 0x80437Cu) {
        ctx->pc = 0x80437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804378u;
        // 0x80437c: 0xa0830030  sb          $v1, 0x30($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804380u;
        goto label_804380;
    }
    ctx->pc = 0x804378u;
    {
        const bool branch_taken_0x804378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804378u;
        // 0x80437c: 0xa0830030  sb          $v1, 0x30($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804378) {
            ctx->pc = 0x8043ACu;
            goto label_8043ac;
        }
    }
    ctx->pc = 0x804380u;
label_804380:
    // 0x804380: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x804380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_804384:
    // 0x804384: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x804384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_804388:
    // 0x804388: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x804388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_80438c:
    // 0x80438c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x80438cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_804390:
    // 0x804390: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x804390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_804394:
    // 0x804394: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x804394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_804398:
    // 0x804398: 0xc1fdd66  jal         func_7F7598
label_80439c:
    if (ctx->pc == 0x80439Cu) {
        ctx->pc = 0x80439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804398u;
        // 0x80439c: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8043A0u;
        goto label_8043a0;
    }
    ctx->pc = 0x804398u;
    SET_GPR_U32(ctx, 31, 0x8043A0u);
    ctx->pc = 0x80439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804398u;
    // 0x80439c: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x804398u, 0x8043A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8043A0u;
label_8043a0:
    // 0x8043a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x8043a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_8043a4:
    // 0x8043a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8043a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8043a8:
    // 0x8043a8: 0xa0600030  sb          $zero, 0x30($v1)
    ctx->pc = 0x8043a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
label_8043ac:
    // 0x8043ac: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x8043acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_8043b0:
    // 0x8043b0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_8043b4:
    if (ctx->pc == 0x8043B4u) {
        ctx->pc = 0x8043B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043B0u;
        // 0x8043b4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8043B8u;
        goto label_8043b8;
    }
    ctx->pc = 0x8043B0u;
    {
        const bool branch_taken_0x8043b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8043B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043B0u;
        // 0x8043b4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8043b0) {
            ctx->pc = 0x8043D4u;
            goto label_8043d4;
        }
    }
    ctx->pc = 0x8043B8u;
label_8043b8:
    // 0x8043b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8043b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_8043bc:
    // 0x8043bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8043bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_8043c0:
    // 0x8043c0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8043c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_8043c4:
    // 0x8043c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8043c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_8043c8:
    // 0x8043c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8043c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_8043cc:
    // 0x8043cc: 0xa0f809  jalr        $a1
label_8043d0:
    if (ctx->pc == 0x8043D0u) {
        ctx->pc = 0x8043D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043CCu;
        // 0x8043d0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8043D4u;
        goto label_8043d4;
    }
    ctx->pc = 0x8043CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x8043D4u);
        ctx->pc = 0x8043D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043CCu;
        // 0x8043d0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8043CCu, 0x8043D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8043D4u;
label_8043d4:
    // 0x8043d4: 0x162000a2  bnez        $s1, . + 4 + (0xA2 << 2)
label_8043d8:
    if (ctx->pc == 0x8043D8u) {
        ctx->pc = 0x8043D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043D4u;
        // 0x8043d8: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8043DCu;
        goto label_8043dc;
    }
    ctx->pc = 0x8043D4u;
    {
        const bool branch_taken_0x8043d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x8043D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043D4u;
        // 0x8043d8: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8043d4) {
            ctx->pc = 0x804660u;
            goto label_804660;
        }
    }
    ctx->pc = 0x8043DCu;
label_8043dc:
    // 0x8043dc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_8043e0:
    if (ctx->pc == 0x8043E0u) {
        ctx->pc = 0x8043E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043DCu;
        // 0x8043e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8043E4u;
        goto label_8043e4;
    }
    ctx->pc = 0x8043DCu;
    {
        const bool branch_taken_0x8043dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8043E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043DCu;
        // 0x8043e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8043dc) {
            ctx->pc = 0x804400u;
            goto label_804400;
        }
    }
    ctx->pc = 0x8043E4u;
label_8043e4:
    // 0x8043e4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x8043e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_8043e8:
    // 0x8043e8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8043e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8043ec:
    // 0x8043ec: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x8043ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_8043f0:
    // 0x8043f0: 0xc201894  jal         func_806250
label_8043f4:
    if (ctx->pc == 0x8043F4u) {
        ctx->pc = 0x8043F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043F0u;
        // 0x8043f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8043F8u;
        goto label_8043f8;
    }
    ctx->pc = 0x8043F0u;
    SET_GPR_U32(ctx, 31, 0x8043F8u);
    ctx->pc = 0x8043F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8043F0u;
    // 0x8043f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806250u, 0x8043F0u, 0x8043F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8043F8u;
label_8043f8:
    // 0x8043f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_8043fc:
    if (ctx->pc == 0x8043FCu) {
        ctx->pc = 0x8043FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043F8u;
        // 0x8043fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804400u;
        goto label_804400;
    }
    ctx->pc = 0x8043F8u;
    {
        const bool branch_taken_0x8043f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8043FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8043F8u;
        // 0x8043fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8043f8) {
            ctx->pc = 0x804408u;
            goto label_804408;
        }
    }
    ctx->pc = 0x804400u;
label_804400:
    // 0x804400: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x804400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804404:
    // 0x804404: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x804404u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_804408:
    // 0x804408: 0x16200095  bnez        $s1, . + 4 + (0x95 << 2)
label_80440c:
    if (ctx->pc == 0x80440Cu) {
        ctx->pc = 0x80440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804408u;
        // 0x80440c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804410u;
        goto label_804410;
    }
    ctx->pc = 0x804408u;
    {
        const bool branch_taken_0x804408 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x80440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804408u;
        // 0x80440c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804408) {
            ctx->pc = 0x804660u;
            goto label_804660;
        }
    }
    ctx->pc = 0x804410u;
label_804410:
    // 0x804410: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804414:
    // 0x804414: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x804414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_804418:
    // 0x804418: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x804418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_80441c:
    // 0x80441c: 0x24460014  addiu       $a2, $v0, 0x14
    ctx->pc = 0x80441cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_804420:
    // 0x804420: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x804420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_804424:
    // 0x804424: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_804428:
    if (ctx->pc == 0x804428u) {
        ctx->pc = 0x804428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804424u;
        // 0x804428: 0x8ca80000  lw          $t0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80442Cu;
        goto label_80442c;
    }
    ctx->pc = 0x804424u;
    {
        const bool branch_taken_0x804424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x804428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804424u;
        // 0x804428: 0x8ca80000  lw          $t0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804424) {
            ctx->pc = 0x80443Cu;
            goto label_80443c;
        }
    }
    ctx->pc = 0x80442Cu;
label_80442c:
    // 0x80442c: 0x94a20042  lhu         $v0, 0x42($a1)
    ctx->pc = 0x80442cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
label_804430:
    // 0x804430: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x804430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
label_804434:
    // 0x804434: 0x10000004  b           . + 4 + (0x4 << 2)
label_804438:
    if (ctx->pc == 0x804438u) {
        ctx->pc = 0x804438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804434u;
        // 0x804438: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80443Cu;
        goto label_80443c;
    }
    ctx->pc = 0x804434u;
    {
        const bool branch_taken_0x804434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804434u;
        // 0x804438: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x804434) {
            ctx->pc = 0x804448u;
            goto label_804448;
        }
    }
    ctx->pc = 0x80443Cu;
label_80443c:
    // 0x80443c: 0x94a20042  lhu         $v0, 0x42($a1)
    ctx->pc = 0x80443cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
label_804440:
    // 0x804440: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x804440u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_804444:
    // 0x804444: 0x24470005  addiu       $a3, $v0, 0x5
    ctx->pc = 0x804444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
label_804448:
    // 0x804448: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x804448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_80444c:
    // 0x80444c: 0xc20122e  jal         func_8048B8
label_804450:
    if (ctx->pc == 0x804450u) {
        ctx->pc = 0x804450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80444Cu;
        // 0x804450: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804454u;
        goto label_804454;
    }
    ctx->pc = 0x80444Cu;
    SET_GPR_U32(ctx, 31, 0x804454u);
    ctx->pc = 0x804450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80444Cu;
    // 0x804450: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x80444Cu, 0x804454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804454u;
label_804454:
    // 0x804454: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x804454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_804458:
    // 0x804458: 0x16200081  bnez        $s1, . + 4 + (0x81 << 2)
label_80445c:
    if (ctx->pc == 0x80445Cu) {
        ctx->pc = 0x80445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804458u;
        // 0x80445c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804460u;
        goto label_804460;
    }
    ctx->pc = 0x804458u;
    {
        const bool branch_taken_0x804458 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x80445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804458u;
        // 0x80445c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804458) {
            ctx->pc = 0x804660u;
            goto label_804660;
        }
    }
    ctx->pc = 0x804460u;
label_804460:
    // 0x804460: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804464:
    // 0x804464: 0x2e850001  sltiu       $a1, $s4, 0x1
    ctx->pc = 0x804464u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_804468:
    // 0x804468: 0xa0600031  sb          $zero, 0x31($v1)
    ctx->pc = 0x804468u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 0));
label_80446c:
    // 0x80446c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x80446cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804470:
    // 0x804470: 0xac55000c  sw          $s5, 0xC($v0)
    ctx->pc = 0x804470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 21));
label_804474:
    // 0x804474: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x804474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_804478:
    // 0x804478: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x804478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80447c:
    // 0x80447c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x80447cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_804480:
    // 0x804480: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804484:
    // 0x804484: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x804484u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
label_804488:
    // 0x804488: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x804488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80448c:
    // 0x80448c: 0xa0400033  sb          $zero, 0x33($v0)
    ctx->pc = 0x80448cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 0));
label_804490:
    // 0x804490: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804494:
    // 0x804494: 0xa0720039  sb          $s2, 0x39($v1)
    ctx->pc = 0x804494u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 18));
label_804498:
    // 0x804498: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x804498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80449c:
    // 0x80449c: 0xa0450038  sb          $a1, 0x38($v0)
    ctx->pc = 0x80449cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 5));
label_8044a0:
    // 0x8044a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x8044a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_8044a4:
    // 0x8044a4: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x8044a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
label_8044a8:
    // 0x8044a8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x8044a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_8044ac:
    // 0x8044ac: 0x90620039  lbu         $v0, 0x39($v1)
    ctx->pc = 0x8044acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 57)));
label_8044b0:
    // 0x8044b0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x8044b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8044b4:
    // 0x8044b4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_8044b8:
    if (ctx->pc == 0x8044B8u) {
        ctx->pc = 0x8044B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8044B4u;
        // 0x8044b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8044BCu;
        goto label_8044bc;
    }
    ctx->pc = 0x8044B4u;
    {
        const bool branch_taken_0x8044b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8044B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8044B4u;
        // 0x8044b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8044b4) {
            ctx->pc = 0x804548u;
            goto label_804548;
        }
    }
    ctx->pc = 0x8044BCu;
label_8044bc:
    // 0x8044bc: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x8044bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_8044c0:
    // 0x8044c0: 0x2473018  mult        $a2, $s2, $a3
    ctx->pc = 0x8044c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_8044c4:
    // 0x8044c4: 0x0  nop
    ctx->pc = 0x8044c4u;
    // NOP
label_8044c8:
    // 0x8044c8: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x8044c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_8044cc:
    // 0x8044cc: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x8044ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_8044d0:
    // 0x8044d0: 0x90a4000c  lbu         $a0, 0xC($a1)
    ctx->pc = 0x8044d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
label_8044d4:
    // 0x8044d4: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x8044d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_8044d8:
    // 0x8044d8: 0xa0440041  sb          $a0, 0x41($v0)
    ctx->pc = 0x8044d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 65), (uint8_t)GPR_U32(ctx, 4));
label_8044dc:
    // 0x8044dc: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x8044dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
label_8044e0:
    // 0x8044e0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x8044e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_8044e4:
    // 0x8044e4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8044e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_8044e8:
    // 0x8044e8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8044e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_8044ec:
    // 0x8044ec: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x8044ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_8044f0:
    // 0x8044f0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x8044f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_8044f4:
    // 0x8044f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_8044f8:
    if (ctx->pc == 0x8044F8u) {
        ctx->pc = 0x8044F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8044F4u;
        // 0x8044f8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8044FCu;
        goto label_8044fc;
    }
    ctx->pc = 0x8044F4u;
    {
        const bool branch_taken_0x8044f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8044F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8044F4u;
        // 0x8044f8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8044f4) {
            ctx->pc = 0x804508u;
            goto label_804508;
        }
    }
    ctx->pc = 0x8044FCu;
label_8044fc:
    // 0x8044fc: 0x90620030  lbu         $v0, 0x30($v1)
    ctx->pc = 0x8044fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
label_804500:
    // 0x804500: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x804500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_804504:
    // 0x804504: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x804504u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
label_804508:
    // 0x804508: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x804508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_80450c:
    // 0x80450c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x80450cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_804510:
    // 0x804510: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804514:
    // 0x804514: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x804514u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_804518:
    // 0x804518: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x804518u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80451c:
    // 0x80451c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x80451cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_804520:
    // 0x804520: 0xa0640042  sb          $a0, 0x42($v1)
    ctx->pc = 0x804520u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 66), (uint8_t)GPR_U32(ctx, 4));
label_804524:
    // 0x804524: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x804524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804528:
    // 0x804528: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x804528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_80452c:
    // 0x80452c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x80452cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_804530:
    // 0x804530: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x804530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
label_804534:
    // 0x804534: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804538:
    // 0x804538: 0x90620039  lbu         $v0, 0x39($v1)
    ctx->pc = 0x804538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 57)));
label_80453c:
    // 0x80453c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x80453cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_804540:
    // 0x804540: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_804544:
    if (ctx->pc == 0x804544u) {
        ctx->pc = 0x804544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804540u;
        // 0x804544: 0x2473018  mult        $a2, $s2, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x804548u;
        goto label_804548;
    }
    ctx->pc = 0x804540u;
    {
        const bool branch_taken_0x804540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x804544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804540u;
        // 0x804544: 0x2473018  mult        $a2, $s2, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x804540) {
            ctx->pc = 0x8044C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8044c8;
        }
    }
    ctx->pc = 0x804548u;
label_804548:
    // 0x804548: 0x16200026  bnez        $s1, . + 4 + (0x26 << 2)
label_80454c:
    if (ctx->pc == 0x80454Cu) {
        ctx->pc = 0x80454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804548u;
        // 0x80454c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804550u;
        goto label_804550;
    }
    ctx->pc = 0x804548u;
    {
        const bool branch_taken_0x804548 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x80454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804548u;
        // 0x80454c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804548) {
            ctx->pc = 0x8045E4u;
            goto label_8045e4;
        }
    }
    ctx->pc = 0x804550u;
label_804550:
    // 0x804550: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x804550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_804554:
    // 0x804554: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x804554u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
label_804558:
    // 0x804558: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x804558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80455c:
    // 0x80455c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_804560:
    if (ctx->pc == 0x804560u) {
        ctx->pc = 0x804560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80455Cu;
        // 0x804560: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804564u;
        goto label_804564;
    }
    ctx->pc = 0x80455Cu;
    {
        const bool branch_taken_0x80455c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80455Cu;
        // 0x804560: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80455c) {
            ctx->pc = 0x8045D8u;
            goto label_8045d8;
        }
    }
    ctx->pc = 0x804564u;
label_804564:
    // 0x804564: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x804564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_804568:
    // 0x804568: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x804568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_80456c:
    // 0x80456c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x80456cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_804570:
    // 0x804570: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x804570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_804574:
    // 0x804574: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x804574u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_804578:
    // 0x804578: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x804578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_80457c:
    // 0x80457c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80457cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_804580:
    // 0x804580: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x804580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_804584:
    // 0x804584: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x804584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_804588:
    // 0x804588: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x804588u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
label_80458c:
    // 0x80458c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80458cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_804590:
    // 0x804590: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_804594:
    if (ctx->pc == 0x804594u) {
        ctx->pc = 0x804594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804590u;
        // 0x804594: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804598u;
        goto label_804598;
    }
    ctx->pc = 0x804590u;
    {
        const bool branch_taken_0x804590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x804594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804590u;
        // 0x804594: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804590) {
            ctx->pc = 0x80459Cu;
            goto label_80459c;
        }
    }
    ctx->pc = 0x804598u;
label_804598:
    // 0x804598: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x804598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80459c:
    // 0x80459c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80459cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_8045a0:
    // 0x8045a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_8045a4:
    if (ctx->pc == 0x8045A4u) {
        ctx->pc = 0x8045A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045A0u;
        // 0x8045a4: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8045A8u;
        goto label_8045a8;
    }
    ctx->pc = 0x8045A0u;
    {
        const bool branch_taken_0x8045a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8045A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045A0u;
        // 0x8045a4: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8045a0) {
            ctx->pc = 0x8045C0u;
            goto label_8045c0;
        }
    }
    ctx->pc = 0x8045A8u;
label_8045a8:
    // 0x8045a8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x8045a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_8045ac:
    // 0x8045ac: 0xc200f5e  jal         func_803D78
label_8045b0:
    if (ctx->pc == 0x8045B0u) {
        ctx->pc = 0x8045B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045ACu;
        // 0x8045b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8045B4u;
        goto label_8045b4;
    }
    ctx->pc = 0x8045ACu;
    SET_GPR_U32(ctx, 31, 0x8045B4u);
    ctx->pc = 0x8045B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8045ACu;
    // 0x8045b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x8045ACu, 0x8045B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8045B4u;
label_8045b4:
    // 0x8045b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8045b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8045b8:
    // 0x8045b8: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
label_8045bc:
    if (ctx->pc == 0x8045BCu) {
        ctx->pc = 0x8045BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045B8u;
        // 0x8045bc: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8045C0u;
        goto label_8045c0;
    }
    ctx->pc = 0x8045B8u;
    {
        const bool branch_taken_0x8045b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x8045BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045B8u;
        // 0x8045bc: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8045b8) {
            ctx->pc = 0x8045E0u;
            goto label_8045e0;
        }
    }
    ctx->pc = 0x8045C0u;
label_8045c0:
    // 0x8045c0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x8045c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_8045c4:
    // 0x8045c4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x8045c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_8045c8:
    // 0x8045c8: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x8045c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
label_8045cc:
    // 0x8045cc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x8045ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8045d0:
    // 0x8045d0: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
label_8045d4:
    if (ctx->pc == 0x8045D4u) {
        ctx->pc = 0x8045D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045D0u;
        // 0x8045d4: 0x8ca20020  lw          $v0, 0x20($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8045D8u;
        goto label_8045d8;
    }
    ctx->pc = 0x8045D0u;
    {
        const bool branch_taken_0x8045d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8045d0) {
            ctx->pc = 0x8045D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8045D0u;
            // 0x8045d4: 0x8ca20020  lw          $v0, 0x20($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_804568;
        }
    }
    ctx->pc = 0x8045D8u;
label_8045d8:
    // 0x8045d8: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
label_8045dc:
    if (ctx->pc == 0x8045DCu) {
        ctx->pc = 0x8045DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045D8u;
        // 0x8045dc: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8045E0u;
        goto label_8045e0;
    }
    ctx->pc = 0x8045D8u;
    {
        const bool branch_taken_0x8045d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x8045d8) {
            ctx->pc = 0x8045DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8045D8u;
            // 0x8045dc: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8045F8u;
            goto label_8045f8;
        }
    }
    ctx->pc = 0x8045E0u;
label_8045e0:
    // 0x8045e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x8045e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_8045e4:
    // 0x8045e4: 0xc201270  jal         func_8049C0
label_8045e8:
    if (ctx->pc == 0x8045E8u) {
        ctx->pc = 0x8045E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045E4u;
        // 0x8045e8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8045ECu;
        goto label_8045ec;
    }
    ctx->pc = 0x8045E4u;
    SET_GPR_U32(ctx, 31, 0x8045ECu);
    ctx->pc = 0x8045E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8045E4u;
    // 0x8045e8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x8045E4u, 0x8045ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8045ECu;
label_8045ec:
    // 0x8045ec: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
label_8045f0:
    if (ctx->pc == 0x8045F0u) {
        ctx->pc = 0x8045F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045ECu;
        // 0x8045f0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8045F4u;
        goto label_8045f4;
    }
    ctx->pc = 0x8045ECu;
    {
        const bool branch_taken_0x8045ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x8045F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045ECu;
        // 0x8045f0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8045ec) {
            ctx->pc = 0x804660u;
            goto label_804660;
        }
    }
    ctx->pc = 0x8045F4u;
label_8045f4:
    // 0x8045f4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x8045f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_8045f8:
    // 0x8045f8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x8045f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_8045fc:
    // 0x8045fc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_804600:
    if (ctx->pc == 0x804600u) {
        ctx->pc = 0x804600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045FCu;
        // 0x804600: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804604u;
        goto label_804604;
    }
    ctx->pc = 0x8045FCu;
    {
        const bool branch_taken_0x8045fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x804600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8045FCu;
        // 0x804600: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8045fc) {
            ctx->pc = 0x80460Cu;
            goto label_80460c;
        }
    }
    ctx->pc = 0x804604u;
label_804604:
    // 0x804604: 0x10000013  b           . + 4 + (0x13 << 2)
label_804608:
    if (ctx->pc == 0x804608u) {
        ctx->pc = 0x804608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804604u;
        // 0x804608: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80460Cu;
        goto label_80460c;
    }
    ctx->pc = 0x804604u;
    {
        const bool branch_taken_0x804604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804604u;
        // 0x804608: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804604) {
            ctx->pc = 0x804654u;
            goto label_804654;
        }
    }
    ctx->pc = 0x80460Cu;
label_80460c:
    // 0x80460c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x80460cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_804610:
    // 0x804610: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804614:
    // 0x804614: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x804614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_804618:
    // 0x804618: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x804618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80461c:
    // 0x80461c: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_804620:
    if (ctx->pc == 0x804620u) {
        ctx->pc = 0x804620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80461Cu;
        // 0x804620: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804624u;
        goto label_804624;
    }
    ctx->pc = 0x80461Cu;
    {
        const bool branch_taken_0x80461c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x80461c) {
            ctx->pc = 0x804620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80461Cu;
            // 0x804620: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804654u;
            goto label_804654;
        }
    }
    ctx->pc = 0x804624u;
label_804624:
    // 0x804624: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x804624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804628:
    // 0x804628: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x804628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_80462c:
    // 0x80462c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x80462cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_804630:
    // 0x804630: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x804630u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_804634:
    // 0x804634: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x804634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804638:
    // 0x804638: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x804638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_80463c:
    // 0x80463c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x80463cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_804640:
    // 0x804640: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
label_804644:
    if (ctx->pc == 0x804644u) {
        ctx->pc = 0x804644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804640u;
        // 0x804644: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804648u;
        goto label_804648;
    }
    ctx->pc = 0x804640u;
    {
        const bool branch_taken_0x804640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x804644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804640u;
        // 0x804644: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804640) {
            ctx->pc = 0x804628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_804628;
        }
    }
    ctx->pc = 0x804648u;
label_804648:
    // 0x804648: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80464c:
    // 0x80464c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80464cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_804650:
    // 0x804650: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x804650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_804654:
    // 0x804654: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x804654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804658:
    // 0x804658: 0x10000012  b           . + 4 + (0x12 << 2)
label_80465c:
    if (ctx->pc == 0x80465Cu) {
        ctx->pc = 0x80465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804658u;
        // 0x80465c: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804660u;
        goto label_804660;
    }
    ctx->pc = 0x804658u;
    {
        const bool branch_taken_0x804658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804658u;
        // 0x80465c: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804658) {
            ctx->pc = 0x8046A4u;
            goto label_8046a4;
        }
    }
    ctx->pc = 0x804660u;
label_804660:
    // 0x804660: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_804664:
    if (ctx->pc == 0x804664u) {
        ctx->pc = 0x804664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804660u;
        // 0x804664: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804668u;
        goto label_804668;
    }
    ctx->pc = 0x804660u;
    {
        const bool branch_taken_0x804660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x804664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804660u;
        // 0x804664: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804660) {
            ctx->pc = 0x8046A8u;
            goto label_8046a8;
        }
    }
    ctx->pc = 0x804668u;
label_804668:
    // 0x804668: 0x90a20030  lbu         $v0, 0x30($a1)
    ctx->pc = 0x804668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
label_80466c:
    // 0x80466c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x80466cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_804670:
    // 0x804670: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_804674:
    if (ctx->pc == 0x804674u) {
        ctx->pc = 0x804674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804670u;
        // 0x804674: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804678u;
        goto label_804678;
    }
    ctx->pc = 0x804670u;
    {
        const bool branch_taken_0x804670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804670u;
        // 0x804674: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804670) {
            ctx->pc = 0x804688u;
            goto label_804688;
        }
    }
    ctx->pc = 0x804678u;
label_804678:
    // 0x804678: 0xc2012ee  jal         func_804BB8
label_80467c:
    if (ctx->pc == 0x80467Cu) {
        ctx->pc = 0x80467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804678u;
        // 0x80467c: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804680u;
        goto label_804680;
    }
    ctx->pc = 0x804678u;
    SET_GPR_U32(ctx, 31, 0x804680u);
    ctx->pc = 0x80467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804678u;
    // 0x80467c: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x804678u, 0x804680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804680u;
label_804680:
    // 0x804680: 0x10000009  b           . + 4 + (0x9 << 2)
label_804684:
    if (ctx->pc == 0x804684u) {
        ctx->pc = 0x804684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804680u;
        // 0x804684: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804688u;
        goto label_804688;
    }
    ctx->pc = 0x804680u;
    {
        const bool branch_taken_0x804680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804680u;
        // 0x804684: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804680) {
            ctx->pc = 0x8046A8u;
            goto label_8046a8;
        }
    }
    ctx->pc = 0x804688u;
label_804688:
    // 0x804688: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x804688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_80468c:
    // 0x80468c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x80468cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_804690:
    // 0x804690: 0x2463018  mult        $a2, $s2, $a2
    ctx->pc = 0x804690u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_804694:
    // 0x804694: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x804694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_804698:
    // 0x804698: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x804698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_80469c:
    // 0x80469c: 0xc1fdda8  jal         func_7F76A0
label_8046a0:
    if (ctx->pc == 0x8046A0u) {
        ctx->pc = 0x8046A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80469Cu;
        // 0x8046a0: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8046A4u;
        goto label_8046a4;
    }
    ctx->pc = 0x80469Cu;
    SET_GPR_U32(ctx, 31, 0x8046A4u);
    ctx->pc = 0x8046A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80469Cu;
    // 0x8046a0: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80469Cu, 0x8046A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8046A4u;
label_8046a4:
    // 0x8046a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8046a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8046a8:
    // 0x8046a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x8046a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_8046ac:
    // 0x8046ac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x8046acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_8046b0:
    // 0x8046b0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x8046b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8046b4:
    // 0x8046b4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x8046b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8046b8:
    // 0x8046b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8046b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8046bc:
    // 0x8046bc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x8046bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8046c0:
    // 0x8046c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8046c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8046c4:
    // 0x8046c4: 0x3e00008  jr          $ra
label_8046c8:
    if (ctx->pc == 0x8046C8u) {
        ctx->pc = 0x8046C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8046C4u;
        // 0x8046c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8046CCu;
        goto label_8046cc;
    }
    ctx->pc = 0x8046C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8046C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8046C4u;
        // 0x8046c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8046C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8046CCu;
label_8046cc:
    // 0x8046cc: 0x0  nop
    ctx->pc = 0x8046ccu;
    // NOP
}
