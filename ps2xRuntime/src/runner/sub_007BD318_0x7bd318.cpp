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

// Function: sub_007BD318
// Address: 0x7bd318 - 0x7bd6f8
void sub_007BD318_0x7bd318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BD318_0x7bd318");
#endif

    switch (ctx->pc) {
        case 0x7bd318u: goto label_7bd318;
        case 0x7bd31cu: goto label_7bd31c;
        case 0x7bd320u: goto label_7bd320;
        case 0x7bd324u: goto label_7bd324;
        case 0x7bd328u: goto label_7bd328;
        case 0x7bd32cu: goto label_7bd32c;
        case 0x7bd330u: goto label_7bd330;
        case 0x7bd334u: goto label_7bd334;
        case 0x7bd338u: goto label_7bd338;
        case 0x7bd33cu: goto label_7bd33c;
        case 0x7bd340u: goto label_7bd340;
        case 0x7bd344u: goto label_7bd344;
        case 0x7bd348u: goto label_7bd348;
        case 0x7bd34cu: goto label_7bd34c;
        case 0x7bd350u: goto label_7bd350;
        case 0x7bd354u: goto label_7bd354;
        case 0x7bd358u: goto label_7bd358;
        case 0x7bd35cu: goto label_7bd35c;
        case 0x7bd360u: goto label_7bd360;
        case 0x7bd364u: goto label_7bd364;
        case 0x7bd368u: goto label_7bd368;
        case 0x7bd36cu: goto label_7bd36c;
        case 0x7bd370u: goto label_7bd370;
        case 0x7bd374u: goto label_7bd374;
        case 0x7bd378u: goto label_7bd378;
        case 0x7bd37cu: goto label_7bd37c;
        case 0x7bd380u: goto label_7bd380;
        case 0x7bd384u: goto label_7bd384;
        case 0x7bd388u: goto label_7bd388;
        case 0x7bd38cu: goto label_7bd38c;
        case 0x7bd390u: goto label_7bd390;
        case 0x7bd394u: goto label_7bd394;
        case 0x7bd398u: goto label_7bd398;
        case 0x7bd39cu: goto label_7bd39c;
        case 0x7bd3a0u: goto label_7bd3a0;
        case 0x7bd3a4u: goto label_7bd3a4;
        case 0x7bd3a8u: goto label_7bd3a8;
        case 0x7bd3acu: goto label_7bd3ac;
        case 0x7bd3b0u: goto label_7bd3b0;
        case 0x7bd3b4u: goto label_7bd3b4;
        case 0x7bd3b8u: goto label_7bd3b8;
        case 0x7bd3bcu: goto label_7bd3bc;
        case 0x7bd3c0u: goto label_7bd3c0;
        case 0x7bd3c4u: goto label_7bd3c4;
        case 0x7bd3c8u: goto label_7bd3c8;
        case 0x7bd3ccu: goto label_7bd3cc;
        case 0x7bd3d0u: goto label_7bd3d0;
        case 0x7bd3d4u: goto label_7bd3d4;
        case 0x7bd3d8u: goto label_7bd3d8;
        case 0x7bd3dcu: goto label_7bd3dc;
        case 0x7bd3e0u: goto label_7bd3e0;
        case 0x7bd3e4u: goto label_7bd3e4;
        case 0x7bd3e8u: goto label_7bd3e8;
        case 0x7bd3ecu: goto label_7bd3ec;
        case 0x7bd3f0u: goto label_7bd3f0;
        case 0x7bd3f4u: goto label_7bd3f4;
        case 0x7bd3f8u: goto label_7bd3f8;
        case 0x7bd3fcu: goto label_7bd3fc;
        case 0x7bd400u: goto label_7bd400;
        case 0x7bd404u: goto label_7bd404;
        case 0x7bd408u: goto label_7bd408;
        case 0x7bd40cu: goto label_7bd40c;
        case 0x7bd410u: goto label_7bd410;
        case 0x7bd414u: goto label_7bd414;
        case 0x7bd418u: goto label_7bd418;
        case 0x7bd41cu: goto label_7bd41c;
        case 0x7bd420u: goto label_7bd420;
        case 0x7bd424u: goto label_7bd424;
        case 0x7bd428u: goto label_7bd428;
        case 0x7bd42cu: goto label_7bd42c;
        case 0x7bd430u: goto label_7bd430;
        case 0x7bd434u: goto label_7bd434;
        case 0x7bd438u: goto label_7bd438;
        case 0x7bd43cu: goto label_7bd43c;
        case 0x7bd440u: goto label_7bd440;
        case 0x7bd444u: goto label_7bd444;
        case 0x7bd448u: goto label_7bd448;
        case 0x7bd44cu: goto label_7bd44c;
        case 0x7bd450u: goto label_7bd450;
        case 0x7bd454u: goto label_7bd454;
        case 0x7bd458u: goto label_7bd458;
        case 0x7bd45cu: goto label_7bd45c;
        case 0x7bd460u: goto label_7bd460;
        case 0x7bd464u: goto label_7bd464;
        case 0x7bd468u: goto label_7bd468;
        case 0x7bd46cu: goto label_7bd46c;
        case 0x7bd470u: goto label_7bd470;
        case 0x7bd474u: goto label_7bd474;
        case 0x7bd478u: goto label_7bd478;
        case 0x7bd47cu: goto label_7bd47c;
        case 0x7bd480u: goto label_7bd480;
        case 0x7bd484u: goto label_7bd484;
        case 0x7bd488u: goto label_7bd488;
        case 0x7bd48cu: goto label_7bd48c;
        case 0x7bd490u: goto label_7bd490;
        case 0x7bd494u: goto label_7bd494;
        case 0x7bd498u: goto label_7bd498;
        case 0x7bd49cu: goto label_7bd49c;
        case 0x7bd4a0u: goto label_7bd4a0;
        case 0x7bd4a4u: goto label_7bd4a4;
        case 0x7bd4a8u: goto label_7bd4a8;
        case 0x7bd4acu: goto label_7bd4ac;
        case 0x7bd4b0u: goto label_7bd4b0;
        case 0x7bd4b4u: goto label_7bd4b4;
        case 0x7bd4b8u: goto label_7bd4b8;
        case 0x7bd4bcu: goto label_7bd4bc;
        case 0x7bd4c0u: goto label_7bd4c0;
        case 0x7bd4c4u: goto label_7bd4c4;
        case 0x7bd4c8u: goto label_7bd4c8;
        case 0x7bd4ccu: goto label_7bd4cc;
        case 0x7bd4d0u: goto label_7bd4d0;
        case 0x7bd4d4u: goto label_7bd4d4;
        case 0x7bd4d8u: goto label_7bd4d8;
        case 0x7bd4dcu: goto label_7bd4dc;
        case 0x7bd4e0u: goto label_7bd4e0;
        case 0x7bd4e4u: goto label_7bd4e4;
        case 0x7bd4e8u: goto label_7bd4e8;
        case 0x7bd4ecu: goto label_7bd4ec;
        case 0x7bd4f0u: goto label_7bd4f0;
        case 0x7bd4f4u: goto label_7bd4f4;
        case 0x7bd4f8u: goto label_7bd4f8;
        case 0x7bd4fcu: goto label_7bd4fc;
        case 0x7bd500u: goto label_7bd500;
        case 0x7bd504u: goto label_7bd504;
        case 0x7bd508u: goto label_7bd508;
        case 0x7bd50cu: goto label_7bd50c;
        case 0x7bd510u: goto label_7bd510;
        case 0x7bd514u: goto label_7bd514;
        case 0x7bd518u: goto label_7bd518;
        case 0x7bd51cu: goto label_7bd51c;
        case 0x7bd520u: goto label_7bd520;
        case 0x7bd524u: goto label_7bd524;
        case 0x7bd528u: goto label_7bd528;
        case 0x7bd52cu: goto label_7bd52c;
        case 0x7bd530u: goto label_7bd530;
        case 0x7bd534u: goto label_7bd534;
        case 0x7bd538u: goto label_7bd538;
        case 0x7bd53cu: goto label_7bd53c;
        case 0x7bd540u: goto label_7bd540;
        case 0x7bd544u: goto label_7bd544;
        case 0x7bd548u: goto label_7bd548;
        case 0x7bd54cu: goto label_7bd54c;
        case 0x7bd550u: goto label_7bd550;
        case 0x7bd554u: goto label_7bd554;
        case 0x7bd558u: goto label_7bd558;
        case 0x7bd55cu: goto label_7bd55c;
        case 0x7bd560u: goto label_7bd560;
        case 0x7bd564u: goto label_7bd564;
        case 0x7bd568u: goto label_7bd568;
        case 0x7bd56cu: goto label_7bd56c;
        case 0x7bd570u: goto label_7bd570;
        case 0x7bd574u: goto label_7bd574;
        case 0x7bd578u: goto label_7bd578;
        case 0x7bd57cu: goto label_7bd57c;
        case 0x7bd580u: goto label_7bd580;
        case 0x7bd584u: goto label_7bd584;
        case 0x7bd588u: goto label_7bd588;
        case 0x7bd58cu: goto label_7bd58c;
        case 0x7bd590u: goto label_7bd590;
        case 0x7bd594u: goto label_7bd594;
        case 0x7bd598u: goto label_7bd598;
        case 0x7bd59cu: goto label_7bd59c;
        case 0x7bd5a0u: goto label_7bd5a0;
        case 0x7bd5a4u: goto label_7bd5a4;
        case 0x7bd5a8u: goto label_7bd5a8;
        case 0x7bd5acu: goto label_7bd5ac;
        case 0x7bd5b0u: goto label_7bd5b0;
        case 0x7bd5b4u: goto label_7bd5b4;
        case 0x7bd5b8u: goto label_7bd5b8;
        case 0x7bd5bcu: goto label_7bd5bc;
        case 0x7bd5c0u: goto label_7bd5c0;
        case 0x7bd5c4u: goto label_7bd5c4;
        case 0x7bd5c8u: goto label_7bd5c8;
        case 0x7bd5ccu: goto label_7bd5cc;
        case 0x7bd5d0u: goto label_7bd5d0;
        case 0x7bd5d4u: goto label_7bd5d4;
        case 0x7bd5d8u: goto label_7bd5d8;
        case 0x7bd5dcu: goto label_7bd5dc;
        case 0x7bd5e0u: goto label_7bd5e0;
        case 0x7bd5e4u: goto label_7bd5e4;
        case 0x7bd5e8u: goto label_7bd5e8;
        case 0x7bd5ecu: goto label_7bd5ec;
        case 0x7bd5f0u: goto label_7bd5f0;
        case 0x7bd5f4u: goto label_7bd5f4;
        case 0x7bd5f8u: goto label_7bd5f8;
        case 0x7bd5fcu: goto label_7bd5fc;
        case 0x7bd600u: goto label_7bd600;
        case 0x7bd604u: goto label_7bd604;
        case 0x7bd608u: goto label_7bd608;
        case 0x7bd60cu: goto label_7bd60c;
        case 0x7bd610u: goto label_7bd610;
        case 0x7bd614u: goto label_7bd614;
        case 0x7bd618u: goto label_7bd618;
        case 0x7bd61cu: goto label_7bd61c;
        case 0x7bd620u: goto label_7bd620;
        case 0x7bd624u: goto label_7bd624;
        case 0x7bd628u: goto label_7bd628;
        case 0x7bd62cu: goto label_7bd62c;
        case 0x7bd630u: goto label_7bd630;
        case 0x7bd634u: goto label_7bd634;
        case 0x7bd638u: goto label_7bd638;
        case 0x7bd63cu: goto label_7bd63c;
        case 0x7bd640u: goto label_7bd640;
        case 0x7bd644u: goto label_7bd644;
        case 0x7bd648u: goto label_7bd648;
        case 0x7bd64cu: goto label_7bd64c;
        case 0x7bd650u: goto label_7bd650;
        case 0x7bd654u: goto label_7bd654;
        case 0x7bd658u: goto label_7bd658;
        case 0x7bd65cu: goto label_7bd65c;
        case 0x7bd660u: goto label_7bd660;
        case 0x7bd664u: goto label_7bd664;
        case 0x7bd668u: goto label_7bd668;
        case 0x7bd66cu: goto label_7bd66c;
        case 0x7bd670u: goto label_7bd670;
        case 0x7bd674u: goto label_7bd674;
        case 0x7bd678u: goto label_7bd678;
        case 0x7bd67cu: goto label_7bd67c;
        case 0x7bd680u: goto label_7bd680;
        case 0x7bd684u: goto label_7bd684;
        case 0x7bd688u: goto label_7bd688;
        case 0x7bd68cu: goto label_7bd68c;
        case 0x7bd690u: goto label_7bd690;
        case 0x7bd694u: goto label_7bd694;
        case 0x7bd698u: goto label_7bd698;
        case 0x7bd69cu: goto label_7bd69c;
        case 0x7bd6a0u: goto label_7bd6a0;
        case 0x7bd6a4u: goto label_7bd6a4;
        case 0x7bd6a8u: goto label_7bd6a8;
        case 0x7bd6acu: goto label_7bd6ac;
        case 0x7bd6b0u: goto label_7bd6b0;
        case 0x7bd6b4u: goto label_7bd6b4;
        case 0x7bd6b8u: goto label_7bd6b8;
        case 0x7bd6bcu: goto label_7bd6bc;
        case 0x7bd6c0u: goto label_7bd6c0;
        case 0x7bd6c4u: goto label_7bd6c4;
        case 0x7bd6c8u: goto label_7bd6c8;
        case 0x7bd6ccu: goto label_7bd6cc;
        case 0x7bd6d0u: goto label_7bd6d0;
        case 0x7bd6d4u: goto label_7bd6d4;
        case 0x7bd6d8u: goto label_7bd6d8;
        case 0x7bd6dcu: goto label_7bd6dc;
        case 0x7bd6e0u: goto label_7bd6e0;
        case 0x7bd6e4u: goto label_7bd6e4;
        case 0x7bd6e8u: goto label_7bd6e8;
        case 0x7bd6ecu: goto label_7bd6ec;
        case 0x7bd6f0u: goto label_7bd6f0;
        case 0x7bd6f4u: goto label_7bd6f4;
        default: break;
    }

    ctx->pc = 0x7bd318u;

label_7bd318:
    // 0x7bd318: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x7bd318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_7bd31c:
    // 0x7bd31c: 0x93821ba0  lbu         $v0, 0x1BA0($gp)
    ctx->pc = 0x7bd31cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7072)));
label_7bd320:
    // 0x7bd320: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x7bd320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_7bd324:
    // 0x7bd324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bd324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bd328:
    // 0x7bd328: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x7bd328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_7bd32c:
    // 0x7bd32c: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x7bd32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_7bd330:
    // 0x7bd330: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7bd330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7bd334:
    // 0x7bd334: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x7bd334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_7bd338:
    // 0x7bd338: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x7bd338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7bd33c:
    // 0x7bd33c: 0xafb00098  sw          $s0, 0x98($sp)
    ctx->pc = 0x7bd33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 16));
label_7bd340:
    // 0x7bd340: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7bd340u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7bd344:
    // 0x7bd344: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x7bd344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_7bd348:
    // 0x7bd348: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd34c:
    // 0x7bd34c: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x7bd34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
label_7bd350:
    // 0x7bd350: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x7bd350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
label_7bd354:
    // 0x7bd354: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x7bd354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
label_7bd358:
    // 0x7bd358: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x7bd358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
label_7bd35c:
    // 0x7bd35c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x7bd35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_7bd360:
    // 0x7bd360: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x7bd360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_7bd364:
    // 0x7bd364: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7bd368:
    if (ctx->pc == 0x7BD368u) {
        ctx->pc = 0x7BD368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD364u;
        // 0x7bd368: 0xafa70094  sw          $a3, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD36Cu;
        goto label_7bd36c;
    }
    ctx->pc = 0x7BD364u;
    {
        const bool branch_taken_0x7bd364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD364u;
        // 0x7bd368: 0xafa70094  sw          $a3, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd364) {
            ctx->pc = 0x7BD380u;
            goto label_7bd380;
        }
    }
    ctx->pc = 0x7BD36Cu;
label_7bd36c:
    // 0x7bd36c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7bd36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7bd370:
    // 0x7bd370: 0xc1f06a8  jal         func_7C1AA0
label_7bd374:
    if (ctx->pc == 0x7BD374u) {
        ctx->pc = 0x7BD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD370u;
        // 0x7bd374: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD378u;
        goto label_7bd378;
    }
    ctx->pc = 0x7BD370u;
    SET_GPR_U32(ctx, 31, 0x7BD378u);
    ctx->pc = 0x7BD374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD370u;
    // 0x7bd374: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7BD370u, 0x7BD378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD378u;
label_7bd378:
    // 0x7bd378: 0x10000005  b           . + 4 + (0x5 << 2)
label_7bd37c:
    if (ctx->pc == 0x7BD37Cu) {
        ctx->pc = 0x7BD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD378u;
        // 0x7bd37c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD380u;
        goto label_7bd380;
    }
    ctx->pc = 0x7BD378u;
    {
        const bool branch_taken_0x7bd378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD378u;
        // 0x7bd37c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd378) {
            ctx->pc = 0x7BD390u;
            goto label_7bd390;
        }
    }
    ctx->pc = 0x7BD380u;
label_7bd380:
    // 0x7bd380: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7bd380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7bd384:
    // 0x7bd384: 0xc1f06a8  jal         func_7C1AA0
label_7bd388:
    if (ctx->pc == 0x7BD388u) {
        ctx->pc = 0x7BD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD384u;
        // 0x7bd388: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD38Cu;
        goto label_7bd38c;
    }
    ctx->pc = 0x7BD384u;
    SET_GPR_U32(ctx, 31, 0x7BD38Cu);
    ctx->pc = 0x7BD388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD384u;
    // 0x7bd388: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x7BD384u, 0x7BD38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD38Cu;
label_7bd38c:
    // 0x7bd38c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7bd38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7bd390:
    // 0x7bd390: 0xc1f0674  jal         func_7C19D0
label_7bd394:
    if (ctx->pc == 0x7BD394u) {
        ctx->pc = 0x7BD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD390u;
        // 0x7bd394: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD398u;
        goto label_7bd398;
    }
    ctx->pc = 0x7BD390u;
    SET_GPR_U32(ctx, 31, 0x7BD398u);
    ctx->pc = 0x7BD394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD390u;
    // 0x7bd394: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7BD390u, 0x7BD398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD398u;
label_7bd398:
    // 0x7bd398: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7bd398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7bd39c:
    // 0x7bd39c: 0xc1f0636  jal         func_7C18D8
label_7bd3a0:
    if (ctx->pc == 0x7BD3A0u) {
        ctx->pc = 0x7BD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD39Cu;
        // 0x7bd3a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD3A4u;
        goto label_7bd3a4;
    }
    ctx->pc = 0x7BD39Cu;
    SET_GPR_U32(ctx, 31, 0x7BD3A4u);
    ctx->pc = 0x7BD3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD39Cu;
    // 0x7bd3a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7BD39Cu, 0x7BD3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD3A4u;
label_7bd3a4:
    // 0x7bd3a4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7bd3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7bd3a8:
    // 0x7bd3a8: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x7bd3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_7bd3ac:
    // 0x7bd3ac: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x7bd3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7bd3b0:
    // 0x7bd3b0: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x7bd3b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_7bd3b4:
    // 0x7bd3b4: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x7bd3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7bd3b8:
    // 0x7bd3b8: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x7bd3b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7bd3bc:
    // 0x7bd3bc: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x7bd3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7bd3c0:
    // 0x7bd3c0: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x7bd3c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_7bd3c4:
    // 0x7bd3c4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x7bd3c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_7bd3c8:
    // 0x7bd3c8: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x7bd3c8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7bd3cc:
    // 0x7bd3cc: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x7bd3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_7bd3d0:
    // 0x7bd3d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7bd3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7bd3d4:
    // 0x7bd3d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7bd3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_7bd3d8:
    // 0x7bd3d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7bd3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7bd3dc:
    // 0x7bd3dc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7bd3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_7bd3e0:
    // 0x7bd3e0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x7bd3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_7bd3e4:
    // 0x7bd3e4: 0xc1ef492  jal         func_7BD248
label_7bd3e8:
    if (ctx->pc == 0x7BD3E8u) {
        ctx->pc = 0x7BD3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD3E4u;
        // 0x7bd3e8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD3ECu;
        goto label_7bd3ec;
    }
    ctx->pc = 0x7BD3E4u;
    SET_GPR_U32(ctx, 31, 0x7BD3ECu);
    ctx->pc = 0x7BD3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD3E4u;
    // 0x7bd3e8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD248u, 0x7BD3E4u, 0x7BD3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD3ECu;
label_7bd3ec:
    // 0x7bd3ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7bd3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7bd3f0:
    // 0x7bd3f0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x7bd3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7bd3f4:
    // 0x7bd3f4: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x7bd3f4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7bd3f8:
    // 0x7bd3f8: 0xd89e0000  lqc2        $vf30, 0x0($a0)
    ctx->pc = 0x7bd3f8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_7bd3fc:
    // 0x7bd3fc: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd3fcu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd400:
    // 0x7bd400: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd400u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd404:
    // 0x7bd404: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd404u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd408:
    // 0x7bd408: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd408u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd40c:
    // 0x7bd40c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd40cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd410:
    // 0x7bd410: 0x24820050  addiu       $v0, $a0, 0x50
    ctx->pc = 0x7bd410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
label_7bd414:
    // 0x7bd414: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x7bd414u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7bd418:
    // 0x7bd418: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x7bd418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_7bd41c:
    // 0x7bd41c: 0xd87e0000  lqc2        $vf30, 0x0($v1)
    ctx->pc = 0x7bd41cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_7bd420:
    // 0x7bd420: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd420u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd424:
    // 0x7bd424: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd424u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd428:
    // 0x7bd428: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd428u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd42c:
    // 0x7bd42c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd42cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd430:
    // 0x7bd430: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd430u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd434:
    // 0x7bd434: 0x24820060  addiu       $v0, $a0, 0x60
    ctx->pc = 0x7bd434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_7bd438:
    // 0x7bd438: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x7bd438u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7bd43c:
    // 0x7bd43c: 0x24830020  addiu       $v1, $a0, 0x20
    ctx->pc = 0x7bd43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_7bd440:
    // 0x7bd440: 0xd87e0000  lqc2        $vf30, 0x0($v1)
    ctx->pc = 0x7bd440u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_7bd444:
    // 0x7bd444: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd444u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd448:
    // 0x7bd448: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd448u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd44c:
    // 0x7bd44c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd44cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd450:
    // 0x7bd450: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd450u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd454:
    // 0x7bd454: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd454u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd458:
    // 0x7bd458: 0x24820070  addiu       $v0, $a0, 0x70
    ctx->pc = 0x7bd458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_7bd45c:
    // 0x7bd45c: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x7bd45cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7bd460:
    // 0x7bd460: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x7bd460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_7bd464:
    // 0x7bd464: 0xd89e0000  lqc2        $vf30, 0x0($a0)
    ctx->pc = 0x7bd464u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_7bd468:
    // 0x7bd468: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd468u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd46c:
    // 0x7bd46c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd46cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd470:
    // 0x7bd470: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd470u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd474:
    // 0x7bd474: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd474u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd478:
    // 0x7bd478: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd478u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd47c:
    // 0x7bd47c: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7bd47cu;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7bd480:
    // 0x7bd480: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x7bd480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7bd484:
    // 0x7bd484: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x7bd484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
label_7bd488:
    // 0x7bd488: 0x93821ba0  lbu         $v0, 0x1BA0($gp)
    ctx->pc = 0x7bd488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7072)));
label_7bd48c:
    // 0x7bd48c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_7bd490:
    if (ctx->pc == 0x7BD490u) {
        ctx->pc = 0x7BD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD48Cu;
        // 0x7bd490: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD494u;
        goto label_7bd494;
    }
    ctx->pc = 0x7BD48Cu;
    {
        const bool branch_taken_0x7bd48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD48Cu;
        // 0x7bd490: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd48c) {
            ctx->pc = 0x7BD50Cu;
            goto label_7bd50c;
        }
    }
    ctx->pc = 0x7BD494u;
label_7bd494:
    // 0x7bd494: 0x3402c000  ori         $v0, $zero, 0xC000
    ctx->pc = 0x7bd494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
label_7bd498:
    // 0x7bd498: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7bd498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_7bd49c:
    // 0x7bd49c: 0x24030e1e  addiu       $v1, $zero, 0xE1E
    ctx->pc = 0x7bd49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3614));
label_7bd4a0:
    // 0x7bd4a0: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7bd4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_7bd4a4:
    // 0x7bd4a4: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7bd4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_7bd4a8:
    // 0x7bd4a8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd4ac:
    // 0x7bd4ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7bd4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7bd4b0:
    // 0x7bd4b0: 0xde430000  ld          $v1, 0x0($s2)
    ctx->pc = 0x7bd4b0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_7bd4b4:
    // 0x7bd4b4: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7bd4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7bd4b8:
    // 0x7bd4b8: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7bd4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7bd4bc:
    // 0x7bd4bc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd4c0:
    // 0x7bd4c0: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7bd4c0u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
label_7bd4c4:
    // 0x7bd4c4: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x7bd4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_7bd4c8:
    // 0x7bd4c8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd4c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd4cc:
    // 0x7bd4cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7bd4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7bd4d0:
    // 0x7bd4d0: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x7bd4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_7bd4d4:
    // 0x7bd4d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bd4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bd4d8:
    // 0x7bd4d8: 0xfe000008  sd          $zero, 0x8($s0)
    ctx->pc = 0x7bd4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 0));
label_7bd4dc:
    // 0x7bd4dc: 0x3c048402  lui         $a0, 0x8402
    ctx->pc = 0x7bd4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33794 << 16));
label_7bd4e0:
    // 0x7bd4e0: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x7bd4e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_7bd4e4:
    // 0x7bd4e4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7bd4e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_7bd4e8:
    // 0x7bd4e8: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x7bd4e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
label_7bd4ec:
    // 0x7bd4ec: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd4f0:
    // 0x7bd4f0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7bd4f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bd4f4:
    // 0x7bd4f4: 0x3c025252  lui         $v0, 0x5252
    ctx->pc = 0x7bd4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21074 << 16));
label_7bd4f8:
    // 0x7bd4f8: 0x3442d2d2  ori         $v0, $v0, 0xD2D2
    ctx->pc = 0x7bd4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53970);
label_7bd4fc:
    // 0x7bd4fc: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x7bd4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
label_7bd500:
    // 0x7bd500: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd504:
    // 0x7bd504: 0x10000019  b           . + 4 + (0x19 << 2)
label_7bd508:
    if (ctx->pc == 0x7BD508u) {
        ctx->pc = 0x7BD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD504u;
        // 0x7bd508: 0xfe220008  sd          $v0, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD50Cu;
        goto label_7bd50c;
    }
    ctx->pc = 0x7BD504u;
    {
        const bool branch_taken_0x7bd504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD504u;
        // 0x7bd508: 0xfe220008  sd          $v0, 0x8($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd504) {
            ctx->pc = 0x7BD56Cu;
            goto label_7bd56c;
        }
    }
    ctx->pc = 0x7BD50Cu;
label_7bd50c:
    // 0x7bd50c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7bd50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7bd510:
    // 0x7bd510: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7bd510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_7bd514:
    // 0x7bd514: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x7bd514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_7bd518:
    // 0x7bd518: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7bd518u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_7bd51c:
    // 0x7bd51c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7bd51cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_7bd520:
    // 0x7bd520: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd524:
    // 0x7bd524: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7bd524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7bd528:
    // 0x7bd528: 0xde430000  ld          $v1, 0x0($s2)
    ctx->pc = 0x7bd528u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_7bd52c:
    // 0x7bd52c: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7bd52cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7bd530:
    // 0x7bd530: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7bd530u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7bd534:
    // 0x7bd534: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd538:
    // 0x7bd538: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7bd538u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
label_7bd53c:
    // 0x7bd53c: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x7bd53cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_7bd540:
    // 0x7bd540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bd540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bd544:
    // 0x7bd544: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd548:
    // 0x7bd548: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7bd548u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_7bd54c:
    // 0x7bd54c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x7bd54cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bd550:
    // 0x7bd550: 0x34048009  ori         $a0, $zero, 0x8009
    ctx->pc = 0x7bd550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32777);
label_7bd554:
    // 0x7bd554: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x7bd554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
label_7bd558:
    // 0x7bd558: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x7bd558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_7bd55c:
    // 0x7bd55c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7bd55cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bd560:
    // 0x7bd560: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x7bd560u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
label_7bd564:
    // 0x7bd564: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x7bd564u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
label_7bd568:
    // 0x7bd568: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7bd568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bd56c:
    // 0x7bd56c: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x7bd56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_7bd570:
    // 0x7bd570: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7bd570u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bd574:
    // 0x7bd574: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x7bd574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7bd578:
    // 0x7bd578: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_7bd57c:
    if (ctx->pc == 0x7BD57Cu) {
        ctx->pc = 0x7BD57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD578u;
        // 0x7bd57c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD580u;
        goto label_7bd580;
    }
    ctx->pc = 0x7BD578u;
    {
        const bool branch_taken_0x7bd578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD578u;
        // 0x7bd57c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd578) {
            ctx->pc = 0x7BD654u;
            goto label_7bd654;
        }
    }
    ctx->pc = 0x7BD580u;
label_7bd580:
    // 0x7bd580: 0x26920014  addiu       $s2, $s4, 0x14
    ctx->pc = 0x7bd580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_7bd584:
    // 0x7bd584: 0xafbd009c  sw          $sp, 0x9C($sp)
    ctx->pc = 0x7bd584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 29));
label_7bd588:
    // 0x7bd588: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x7bd588u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7bd58c:
    // 0x7bd58c: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x7bd58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
label_7bd590:
    // 0x7bd590: 0x27b70060  addiu       $s7, $sp, 0x60
    ctx->pc = 0x7bd590u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_7bd594:
    // 0x7bd594: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x7bd594u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7bd598:
    // 0x7bd598: 0x27b50070  addiu       $s5, $sp, 0x70
    ctx->pc = 0x7bd598u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_7bd59c:
    // 0x7bd59c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x7bd59cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7bd5a0:
    // 0x7bd5a0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x7bd5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_7bd5a4:
    // 0x7bd5a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7bd5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7bd5a8:
    // 0x7bd5a8: 0xc1ef492  jal         func_7BD248
label_7bd5ac:
    if (ctx->pc == 0x7BD5ACu) {
        ctx->pc = 0x7BD5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD5A8u;
        // 0x7bd5ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD5B0u;
        goto label_7bd5b0;
    }
    ctx->pc = 0x7BD5A8u;
    SET_GPR_U32(ctx, 31, 0x7BD5B0u);
    ctx->pc = 0x7BD5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD5A8u;
    // 0x7bd5ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD248u, 0x7BD5A8u, 0x7BD5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD5B0u;
label_7bd5b0:
    // 0x7bd5b0: 0x8f821c58  lw          $v0, 0x1C58($gp)
    ctx->pc = 0x7bd5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7256)));
label_7bd5b4:
    // 0x7bd5b4: 0x40f809  jalr        $v0
label_7bd5b8:
    if (ctx->pc == 0x7BD5B8u) {
        ctx->pc = 0x7BD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD5B4u;
        // 0x7bd5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD5BCu;
        goto label_7bd5bc;
    }
    ctx->pc = 0x7BD5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BD5BCu);
        ctx->pc = 0x7BD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD5B4u;
        // 0x7bd5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD5B4u, 0x7BD5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BD5BCu;
label_7bd5bc:
    // 0x7bd5bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bd5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bd5c0:
    // 0x7bd5c0: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x7bd5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_7bd5c4:
    // 0x7bd5c4: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x7bd5c4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7bd5c8:
    // 0x7bd5c8: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x7bd5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_7bd5cc:
    // 0x7bd5cc: 0xd87e0000  lqc2        $vf30, 0x0($v1)
    ctx->pc = 0x7bd5ccu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_7bd5d0:
    // 0x7bd5d0: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd5d0u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd5d4:
    // 0x7bd5d4: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd5d4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd5d8:
    // 0x7bd5d8: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd5d8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd5dc:
    // 0x7bd5dc: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd5dcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd5e0:
    // 0x7bd5e0: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd5e0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd5e4:
    // 0x7bd5e4: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x7bd5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_7bd5e8:
    // 0x7bd5e8: 0xd8bb0000  lqc2        $vf27, 0x0($a1)
    ctx->pc = 0x7bd5e8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_7bd5ec:
    // 0x7bd5ec: 0xdbde0000  lqc2        $vf30, 0x0($fp)
    ctx->pc = 0x7bd5ecu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 30), 0)));
label_7bd5f0:
    // 0x7bd5f0: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd5f0u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd5f4:
    // 0x7bd5f4: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd5f4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd5f8:
    // 0x7bd5f8: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd5f8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd5fc:
    // 0x7bd5fc: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd5fcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd600:
    // 0x7bd600: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd600u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd604:
    // 0x7bd604: 0xdafb0000  lqc2        $vf27, 0x0($s7)
    ctx->pc = 0x7bd604u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 23), 0)));
label_7bd608:
    // 0x7bd608: 0xdade0000  lqc2        $vf30, 0x0($s6)
    ctx->pc = 0x7bd608u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 22), 0)));
label_7bd60c:
    // 0x7bd60c: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd60cu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd610:
    // 0x7bd610: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd610u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd614:
    // 0x7bd614: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd614u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd618:
    // 0x7bd618: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd618u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd61c:
    // 0x7bd61c: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd61cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd620:
    // 0x7bd620: 0xdabb0000  lqc2        $vf27, 0x0($s5)
    ctx->pc = 0x7bd620u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
label_7bd624:
    // 0x7bd624: 0xda9e0000  lqc2        $vf30, 0x0($s4)
    ctx->pc = 0x7bd624u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
label_7bd628:
    // 0x7bd628: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7bd628u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_7bd62c:
    // 0x7bd62c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7bd62cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_7bd630:
    // 0x7bd630: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7bd630u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_7bd634:
    // 0x7bd634: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7bd634u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_7bd638:
    // 0x7bd638: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7bd638u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_7bd63c:
    // 0x7bd63c: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7bd63cu;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7bd640:
    // 0x7bd640: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x7bd640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_7bd644:
    // 0x7bd644: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7bd644u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7bd648:
    // 0x7bd648: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x7bd648u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7bd64c:
    // 0x7bd64c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
label_7bd650:
    if (ctx->pc == 0x7BD650u) {
        ctx->pc = 0x7BD650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD64Cu;
        // 0x7bd650: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD654u;
        goto label_7bd654;
    }
    ctx->pc = 0x7BD64Cu;
    {
        const bool branch_taken_0x7bd64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BD650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD64Cu;
        // 0x7bd650: 0x26520014  addiu       $s2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd64c) {
            ctx->pc = 0x7BD5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bd5a0;
        }
    }
    ctx->pc = 0x7BD654u;
label_7bd654:
    // 0x7bd654: 0x8f821c58  lw          $v0, 0x1C58($gp)
    ctx->pc = 0x7bd654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7256)));
label_7bd658:
    // 0x7bd658: 0x40f809  jalr        $v0
label_7bd65c:
    if (ctx->pc == 0x7BD65Cu) {
        ctx->pc = 0x7BD65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD658u;
        // 0x7bd65c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD660u;
        goto label_7bd660;
    }
    ctx->pc = 0x7BD658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BD660u);
        ctx->pc = 0x7BD65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD658u;
        // 0x7bd65c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD658u, 0x7BD660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BD660u;
label_7bd660:
    // 0x7bd660: 0x93831ba0  lbu         $v1, 0x1BA0($gp)
    ctx->pc = 0x7bd660u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7072)));
label_7bd664:
    // 0x7bd664: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7bd668:
    if (ctx->pc == 0x7BD668u) {
        ctx->pc = 0x7BD668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD664u;
        // 0x7bd668: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD66Cu;
        goto label_7bd66c;
    }
    ctx->pc = 0x7BD664u;
    {
        const bool branch_taken_0x7bd664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD664u;
        // 0x7bd668: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd664) {
            ctx->pc = 0x7BD678u;
            goto label_7bd678;
        }
    }
    ctx->pc = 0x7BD66Cu;
label_7bd66c:
    // 0x7bd66c: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x7bd66cu;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_7bd670:
    // 0x7bd670: 0x10000002  b           . + 4 + (0x2 << 2)
label_7bd674:
    if (ctx->pc == 0x7BD674u) {
        ctx->pc = 0x7BD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD670u;
        // 0x7bd674: 0x21082  srl         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD678u;
        goto label_7bd678;
    }
    ctx->pc = 0x7BD670u;
    {
        const bool branch_taken_0x7bd670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD670u;
        // 0x7bd674: 0x21082  srl         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd670) {
            ctx->pc = 0x7BD67Cu;
            goto label_7bd67c;
        }
    }
    ctx->pc = 0x7BD678u;
label_7bd678:
    // 0x7bd678: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x7bd678u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_7bd67c:
    // 0x7bd67c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7bd67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7bd680:
    // 0x7bd680: 0xc1f06ce  jal         func_7C1B38
label_7bd684:
    if (ctx->pc == 0x7BD684u) {
        ctx->pc = 0x7BD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD680u;
        // 0x7bd684: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD688u;
        goto label_7bd688;
    }
    ctx->pc = 0x7BD680u;
    SET_GPR_U32(ctx, 31, 0x7BD688u);
    ctx->pc = 0x7BD684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD680u;
    // 0x7bd684: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x7BD680u, 0x7BD688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD688u;
label_7bd688:
    // 0x7bd688: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x7bd688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_7bd68c:
    // 0x7bd68c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7bd68cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_7bd690:
    // 0x7bd690: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bd690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bd694:
    // 0x7bd694: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x7bd694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7bd698:
    // 0x7bd698: 0x2051823  subu        $v1, $s0, $a1
    ctx->pc = 0x7bd698u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_7bd69c:
    // 0x7bd69c: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x7bd69cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7bd6a0:
    // 0x7bd6a0: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7bd6a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_7bd6a4:
    // 0x7bd6a4: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7bd6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
label_7bd6a8:
    // 0x7bd6a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bd6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7bd6ac:
    // 0x7bd6ac: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x7bd6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_7bd6b0:
    // 0x7bd6b0: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x7bd6b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_7bd6b4:
    // 0x7bd6b4: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x7bd6b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7bd6b8:
    // 0x7bd6b8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7bd6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
label_7bd6bc:
    // 0x7bd6bc: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7bd6bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_7bd6c0:
    // 0x7bd6c0: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x7bd6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_7bd6c4:
    // 0x7bd6c4: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x7bd6c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
label_7bd6c8:
    // 0x7bd6c8: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x7bd6c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7bd6cc:
    // 0x7bd6cc: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x7bd6ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7bd6d0:
    // 0x7bd6d0: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x7bd6d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_7bd6d4:
    // 0x7bd6d4: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x7bd6d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7bd6d8:
    // 0x7bd6d8: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x7bd6d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7bd6dc:
    // 0x7bd6dc: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x7bd6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_7bd6e0:
    // 0x7bd6e0: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x7bd6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_7bd6e4:
    // 0x7bd6e4: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x7bd6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
label_7bd6e8:
    // 0x7bd6e8: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x7bd6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
label_7bd6ec:
    // 0x7bd6ec: 0x3e00008  jr          $ra
label_7bd6f0:
    if (ctx->pc == 0x7BD6F0u) {
        ctx->pc = 0x7BD6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD6ECu;
        // 0x7bd6f0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BD6F4u;
        goto label_7bd6f4;
    }
    ctx->pc = 0x7BD6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BD6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD6ECu;
        // 0x7bd6f0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BD6F4u;
label_7bd6f4:
    // 0x7bd6f4: 0x0  nop
    ctx->pc = 0x7bd6f4u;
    // NOP
}
