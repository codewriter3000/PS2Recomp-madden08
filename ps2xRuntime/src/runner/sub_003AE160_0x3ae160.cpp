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

// Function: sub_003AE160
// Address: 0x3ae160 - 0x3ae638
void sub_003AE160_0x3ae160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AE160_0x3ae160");
#endif

    switch (ctx->pc) {
        case 0x3ae160u: goto label_3ae160;
        case 0x3ae164u: goto label_3ae164;
        case 0x3ae168u: goto label_3ae168;
        case 0x3ae16cu: goto label_3ae16c;
        case 0x3ae170u: goto label_3ae170;
        case 0x3ae174u: goto label_3ae174;
        case 0x3ae178u: goto label_3ae178;
        case 0x3ae17cu: goto label_3ae17c;
        case 0x3ae180u: goto label_3ae180;
        case 0x3ae184u: goto label_3ae184;
        case 0x3ae188u: goto label_3ae188;
        case 0x3ae18cu: goto label_3ae18c;
        case 0x3ae190u: goto label_3ae190;
        case 0x3ae194u: goto label_3ae194;
        case 0x3ae198u: goto label_3ae198;
        case 0x3ae19cu: goto label_3ae19c;
        case 0x3ae1a0u: goto label_3ae1a0;
        case 0x3ae1a4u: goto label_3ae1a4;
        case 0x3ae1a8u: goto label_3ae1a8;
        case 0x3ae1acu: goto label_3ae1ac;
        case 0x3ae1b0u: goto label_3ae1b0;
        case 0x3ae1b4u: goto label_3ae1b4;
        case 0x3ae1b8u: goto label_3ae1b8;
        case 0x3ae1bcu: goto label_3ae1bc;
        case 0x3ae1c0u: goto label_3ae1c0;
        case 0x3ae1c4u: goto label_3ae1c4;
        case 0x3ae1c8u: goto label_3ae1c8;
        case 0x3ae1ccu: goto label_3ae1cc;
        case 0x3ae1d0u: goto label_3ae1d0;
        case 0x3ae1d4u: goto label_3ae1d4;
        case 0x3ae1d8u: goto label_3ae1d8;
        case 0x3ae1dcu: goto label_3ae1dc;
        case 0x3ae1e0u: goto label_3ae1e0;
        case 0x3ae1e4u: goto label_3ae1e4;
        case 0x3ae1e8u: goto label_3ae1e8;
        case 0x3ae1ecu: goto label_3ae1ec;
        case 0x3ae1f0u: goto label_3ae1f0;
        case 0x3ae1f4u: goto label_3ae1f4;
        case 0x3ae1f8u: goto label_3ae1f8;
        case 0x3ae1fcu: goto label_3ae1fc;
        case 0x3ae200u: goto label_3ae200;
        case 0x3ae204u: goto label_3ae204;
        case 0x3ae208u: goto label_3ae208;
        case 0x3ae20cu: goto label_3ae20c;
        case 0x3ae210u: goto label_3ae210;
        case 0x3ae214u: goto label_3ae214;
        case 0x3ae218u: goto label_3ae218;
        case 0x3ae21cu: goto label_3ae21c;
        case 0x3ae220u: goto label_3ae220;
        case 0x3ae224u: goto label_3ae224;
        case 0x3ae228u: goto label_3ae228;
        case 0x3ae22cu: goto label_3ae22c;
        case 0x3ae230u: goto label_3ae230;
        case 0x3ae234u: goto label_3ae234;
        case 0x3ae238u: goto label_3ae238;
        case 0x3ae23cu: goto label_3ae23c;
        case 0x3ae240u: goto label_3ae240;
        case 0x3ae244u: goto label_3ae244;
        case 0x3ae248u: goto label_3ae248;
        case 0x3ae24cu: goto label_3ae24c;
        case 0x3ae250u: goto label_3ae250;
        case 0x3ae254u: goto label_3ae254;
        case 0x3ae258u: goto label_3ae258;
        case 0x3ae25cu: goto label_3ae25c;
        case 0x3ae260u: goto label_3ae260;
        case 0x3ae264u: goto label_3ae264;
        case 0x3ae268u: goto label_3ae268;
        case 0x3ae26cu: goto label_3ae26c;
        case 0x3ae270u: goto label_3ae270;
        case 0x3ae274u: goto label_3ae274;
        case 0x3ae278u: goto label_3ae278;
        case 0x3ae27cu: goto label_3ae27c;
        case 0x3ae280u: goto label_3ae280;
        case 0x3ae284u: goto label_3ae284;
        case 0x3ae288u: goto label_3ae288;
        case 0x3ae28cu: goto label_3ae28c;
        case 0x3ae290u: goto label_3ae290;
        case 0x3ae294u: goto label_3ae294;
        case 0x3ae298u: goto label_3ae298;
        case 0x3ae29cu: goto label_3ae29c;
        case 0x3ae2a0u: goto label_3ae2a0;
        case 0x3ae2a4u: goto label_3ae2a4;
        case 0x3ae2a8u: goto label_3ae2a8;
        case 0x3ae2acu: goto label_3ae2ac;
        case 0x3ae2b0u: goto label_3ae2b0;
        case 0x3ae2b4u: goto label_3ae2b4;
        case 0x3ae2b8u: goto label_3ae2b8;
        case 0x3ae2bcu: goto label_3ae2bc;
        case 0x3ae2c0u: goto label_3ae2c0;
        case 0x3ae2c4u: goto label_3ae2c4;
        case 0x3ae2c8u: goto label_3ae2c8;
        case 0x3ae2ccu: goto label_3ae2cc;
        case 0x3ae2d0u: goto label_3ae2d0;
        case 0x3ae2d4u: goto label_3ae2d4;
        case 0x3ae2d8u: goto label_3ae2d8;
        case 0x3ae2dcu: goto label_3ae2dc;
        case 0x3ae2e0u: goto label_3ae2e0;
        case 0x3ae2e4u: goto label_3ae2e4;
        case 0x3ae2e8u: goto label_3ae2e8;
        case 0x3ae2ecu: goto label_3ae2ec;
        case 0x3ae2f0u: goto label_3ae2f0;
        case 0x3ae2f4u: goto label_3ae2f4;
        case 0x3ae2f8u: goto label_3ae2f8;
        case 0x3ae2fcu: goto label_3ae2fc;
        case 0x3ae300u: goto label_3ae300;
        case 0x3ae304u: goto label_3ae304;
        case 0x3ae308u: goto label_3ae308;
        case 0x3ae30cu: goto label_3ae30c;
        case 0x3ae310u: goto label_3ae310;
        case 0x3ae314u: goto label_3ae314;
        case 0x3ae318u: goto label_3ae318;
        case 0x3ae31cu: goto label_3ae31c;
        case 0x3ae320u: goto label_3ae320;
        case 0x3ae324u: goto label_3ae324;
        case 0x3ae328u: goto label_3ae328;
        case 0x3ae32cu: goto label_3ae32c;
        case 0x3ae330u: goto label_3ae330;
        case 0x3ae334u: goto label_3ae334;
        case 0x3ae338u: goto label_3ae338;
        case 0x3ae33cu: goto label_3ae33c;
        case 0x3ae340u: goto label_3ae340;
        case 0x3ae344u: goto label_3ae344;
        case 0x3ae348u: goto label_3ae348;
        case 0x3ae34cu: goto label_3ae34c;
        case 0x3ae350u: goto label_3ae350;
        case 0x3ae354u: goto label_3ae354;
        case 0x3ae358u: goto label_3ae358;
        case 0x3ae35cu: goto label_3ae35c;
        case 0x3ae360u: goto label_3ae360;
        case 0x3ae364u: goto label_3ae364;
        case 0x3ae368u: goto label_3ae368;
        case 0x3ae36cu: goto label_3ae36c;
        case 0x3ae370u: goto label_3ae370;
        case 0x3ae374u: goto label_3ae374;
        case 0x3ae378u: goto label_3ae378;
        case 0x3ae37cu: goto label_3ae37c;
        case 0x3ae380u: goto label_3ae380;
        case 0x3ae384u: goto label_3ae384;
        case 0x3ae388u: goto label_3ae388;
        case 0x3ae38cu: goto label_3ae38c;
        case 0x3ae390u: goto label_3ae390;
        case 0x3ae394u: goto label_3ae394;
        case 0x3ae398u: goto label_3ae398;
        case 0x3ae39cu: goto label_3ae39c;
        case 0x3ae3a0u: goto label_3ae3a0;
        case 0x3ae3a4u: goto label_3ae3a4;
        case 0x3ae3a8u: goto label_3ae3a8;
        case 0x3ae3acu: goto label_3ae3ac;
        case 0x3ae3b0u: goto label_3ae3b0;
        case 0x3ae3b4u: goto label_3ae3b4;
        case 0x3ae3b8u: goto label_3ae3b8;
        case 0x3ae3bcu: goto label_3ae3bc;
        case 0x3ae3c0u: goto label_3ae3c0;
        case 0x3ae3c4u: goto label_3ae3c4;
        case 0x3ae3c8u: goto label_3ae3c8;
        case 0x3ae3ccu: goto label_3ae3cc;
        case 0x3ae3d0u: goto label_3ae3d0;
        case 0x3ae3d4u: goto label_3ae3d4;
        case 0x3ae3d8u: goto label_3ae3d8;
        case 0x3ae3dcu: goto label_3ae3dc;
        case 0x3ae3e0u: goto label_3ae3e0;
        case 0x3ae3e4u: goto label_3ae3e4;
        case 0x3ae3e8u: goto label_3ae3e8;
        case 0x3ae3ecu: goto label_3ae3ec;
        case 0x3ae3f0u: goto label_3ae3f0;
        case 0x3ae3f4u: goto label_3ae3f4;
        case 0x3ae3f8u: goto label_3ae3f8;
        case 0x3ae3fcu: goto label_3ae3fc;
        case 0x3ae400u: goto label_3ae400;
        case 0x3ae404u: goto label_3ae404;
        case 0x3ae408u: goto label_3ae408;
        case 0x3ae40cu: goto label_3ae40c;
        case 0x3ae410u: goto label_3ae410;
        case 0x3ae414u: goto label_3ae414;
        case 0x3ae418u: goto label_3ae418;
        case 0x3ae41cu: goto label_3ae41c;
        case 0x3ae420u: goto label_3ae420;
        case 0x3ae424u: goto label_3ae424;
        case 0x3ae428u: goto label_3ae428;
        case 0x3ae42cu: goto label_3ae42c;
        case 0x3ae430u: goto label_3ae430;
        case 0x3ae434u: goto label_3ae434;
        case 0x3ae438u: goto label_3ae438;
        case 0x3ae43cu: goto label_3ae43c;
        case 0x3ae440u: goto label_3ae440;
        case 0x3ae444u: goto label_3ae444;
        case 0x3ae448u: goto label_3ae448;
        case 0x3ae44cu: goto label_3ae44c;
        case 0x3ae450u: goto label_3ae450;
        case 0x3ae454u: goto label_3ae454;
        case 0x3ae458u: goto label_3ae458;
        case 0x3ae45cu: goto label_3ae45c;
        case 0x3ae460u: goto label_3ae460;
        case 0x3ae464u: goto label_3ae464;
        case 0x3ae468u: goto label_3ae468;
        case 0x3ae46cu: goto label_3ae46c;
        case 0x3ae470u: goto label_3ae470;
        case 0x3ae474u: goto label_3ae474;
        case 0x3ae478u: goto label_3ae478;
        case 0x3ae47cu: goto label_3ae47c;
        case 0x3ae480u: goto label_3ae480;
        case 0x3ae484u: goto label_3ae484;
        case 0x3ae488u: goto label_3ae488;
        case 0x3ae48cu: goto label_3ae48c;
        case 0x3ae490u: goto label_3ae490;
        case 0x3ae494u: goto label_3ae494;
        case 0x3ae498u: goto label_3ae498;
        case 0x3ae49cu: goto label_3ae49c;
        case 0x3ae4a0u: goto label_3ae4a0;
        case 0x3ae4a4u: goto label_3ae4a4;
        case 0x3ae4a8u: goto label_3ae4a8;
        case 0x3ae4acu: goto label_3ae4ac;
        case 0x3ae4b0u: goto label_3ae4b0;
        case 0x3ae4b4u: goto label_3ae4b4;
        case 0x3ae4b8u: goto label_3ae4b8;
        case 0x3ae4bcu: goto label_3ae4bc;
        case 0x3ae4c0u: goto label_3ae4c0;
        case 0x3ae4c4u: goto label_3ae4c4;
        case 0x3ae4c8u: goto label_3ae4c8;
        case 0x3ae4ccu: goto label_3ae4cc;
        case 0x3ae4d0u: goto label_3ae4d0;
        case 0x3ae4d4u: goto label_3ae4d4;
        case 0x3ae4d8u: goto label_3ae4d8;
        case 0x3ae4dcu: goto label_3ae4dc;
        case 0x3ae4e0u: goto label_3ae4e0;
        case 0x3ae4e4u: goto label_3ae4e4;
        case 0x3ae4e8u: goto label_3ae4e8;
        case 0x3ae4ecu: goto label_3ae4ec;
        case 0x3ae4f0u: goto label_3ae4f0;
        case 0x3ae4f4u: goto label_3ae4f4;
        case 0x3ae4f8u: goto label_3ae4f8;
        case 0x3ae4fcu: goto label_3ae4fc;
        case 0x3ae500u: goto label_3ae500;
        case 0x3ae504u: goto label_3ae504;
        case 0x3ae508u: goto label_3ae508;
        case 0x3ae50cu: goto label_3ae50c;
        case 0x3ae510u: goto label_3ae510;
        case 0x3ae514u: goto label_3ae514;
        case 0x3ae518u: goto label_3ae518;
        case 0x3ae51cu: goto label_3ae51c;
        case 0x3ae520u: goto label_3ae520;
        case 0x3ae524u: goto label_3ae524;
        case 0x3ae528u: goto label_3ae528;
        case 0x3ae52cu: goto label_3ae52c;
        case 0x3ae530u: goto label_3ae530;
        case 0x3ae534u: goto label_3ae534;
        case 0x3ae538u: goto label_3ae538;
        case 0x3ae53cu: goto label_3ae53c;
        case 0x3ae540u: goto label_3ae540;
        case 0x3ae544u: goto label_3ae544;
        case 0x3ae548u: goto label_3ae548;
        case 0x3ae54cu: goto label_3ae54c;
        case 0x3ae550u: goto label_3ae550;
        case 0x3ae554u: goto label_3ae554;
        case 0x3ae558u: goto label_3ae558;
        case 0x3ae55cu: goto label_3ae55c;
        case 0x3ae560u: goto label_3ae560;
        case 0x3ae564u: goto label_3ae564;
        case 0x3ae568u: goto label_3ae568;
        case 0x3ae56cu: goto label_3ae56c;
        case 0x3ae570u: goto label_3ae570;
        case 0x3ae574u: goto label_3ae574;
        case 0x3ae578u: goto label_3ae578;
        case 0x3ae57cu: goto label_3ae57c;
        case 0x3ae580u: goto label_3ae580;
        case 0x3ae584u: goto label_3ae584;
        case 0x3ae588u: goto label_3ae588;
        case 0x3ae58cu: goto label_3ae58c;
        case 0x3ae590u: goto label_3ae590;
        case 0x3ae594u: goto label_3ae594;
        case 0x3ae598u: goto label_3ae598;
        case 0x3ae59cu: goto label_3ae59c;
        case 0x3ae5a0u: goto label_3ae5a0;
        case 0x3ae5a4u: goto label_3ae5a4;
        case 0x3ae5a8u: goto label_3ae5a8;
        case 0x3ae5acu: goto label_3ae5ac;
        case 0x3ae5b0u: goto label_3ae5b0;
        case 0x3ae5b4u: goto label_3ae5b4;
        case 0x3ae5b8u: goto label_3ae5b8;
        case 0x3ae5bcu: goto label_3ae5bc;
        case 0x3ae5c0u: goto label_3ae5c0;
        case 0x3ae5c4u: goto label_3ae5c4;
        case 0x3ae5c8u: goto label_3ae5c8;
        case 0x3ae5ccu: goto label_3ae5cc;
        case 0x3ae5d0u: goto label_3ae5d0;
        case 0x3ae5d4u: goto label_3ae5d4;
        case 0x3ae5d8u: goto label_3ae5d8;
        case 0x3ae5dcu: goto label_3ae5dc;
        case 0x3ae5e0u: goto label_3ae5e0;
        case 0x3ae5e4u: goto label_3ae5e4;
        case 0x3ae5e8u: goto label_3ae5e8;
        case 0x3ae5ecu: goto label_3ae5ec;
        case 0x3ae5f0u: goto label_3ae5f0;
        case 0x3ae5f4u: goto label_3ae5f4;
        case 0x3ae5f8u: goto label_3ae5f8;
        case 0x3ae5fcu: goto label_3ae5fc;
        case 0x3ae600u: goto label_3ae600;
        case 0x3ae604u: goto label_3ae604;
        case 0x3ae608u: goto label_3ae608;
        case 0x3ae60cu: goto label_3ae60c;
        case 0x3ae610u: goto label_3ae610;
        case 0x3ae614u: goto label_3ae614;
        case 0x3ae618u: goto label_3ae618;
        case 0x3ae61cu: goto label_3ae61c;
        case 0x3ae620u: goto label_3ae620;
        case 0x3ae624u: goto label_3ae624;
        case 0x3ae628u: goto label_3ae628;
        case 0x3ae62cu: goto label_3ae62c;
        case 0x3ae630u: goto label_3ae630;
        case 0x3ae634u: goto label_3ae634;
        default: break;
    }

    ctx->pc = 0x3ae160u;

label_3ae160:
    // 0x3ae160: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x3ae160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_3ae164:
    // 0x3ae164: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x3ae164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_3ae168:
    // 0x3ae168: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ae168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ae16c:
    // 0x3ae16c: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x3ae16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_3ae170:
    // 0x3ae170: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x3ae170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_3ae174:
    // 0x3ae174: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ae174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ae178:
    // 0x3ae178: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x3ae178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_3ae17c:
    // 0x3ae17c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x3ae17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_3ae180:
    // 0x3ae180: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x3ae180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_3ae184:
    // 0x3ae184: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x3ae184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_3ae188:
    // 0x3ae188: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x3ae188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_3ae18c:
    // 0x3ae18c: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x3ae18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_3ae190:
    // 0x3ae190: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3ae190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_3ae194:
    // 0x3ae194: 0xc115cd0  jal         func_457340
label_3ae198:
    if (ctx->pc == 0x3AE198u) {
        ctx->pc = 0x3AE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE194u;
        // 0x3ae198: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE19Cu;
        goto label_3ae19c;
    }
    ctx->pc = 0x3AE194u;
    SET_GPR_U32(ctx, 31, 0x3AE19Cu);
    ctx->pc = 0x3AE198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE194u;
    // 0x3ae198: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AE194u, 0x3AE19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE19Cu;
label_3ae19c:
    // 0x3ae19c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ae19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ae1a0:
    // 0x3ae1a0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3ae1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3ae1a4:
    // 0x3ae1a4: 0x24631560  addiu       $v1, $v1, 0x1560
    ctx->pc = 0x3ae1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5472));
label_3ae1a8:
    // 0x3ae1a8: 0x2441025  or          $v0, $s2, $a0
    ctx->pc = 0x3ae1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 4));
label_3ae1ac:
    // 0x3ae1ac: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3ae1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3ae1b0:
    // 0x3ae1b0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3ae1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_3ae1b4:
    // 0x3ae1b4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_3ae1b8:
    if (ctx->pc == 0x3AE1B8u) {
        ctx->pc = 0x3AE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE1B4u;
        // 0x3ae1b8: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE1BCu;
        goto label_3ae1bc;
    }
    ctx->pc = 0x3AE1B4u;
    {
        const bool branch_taken_0x3ae1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE1B4u;
        // 0x3ae1b8: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae1b4) {
            ctx->pc = 0x3AE220u;
            goto label_3ae220;
        }
    }
    ctx->pc = 0x3AE1BCu;
label_3ae1bc:
    // 0x3ae1bc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x3ae1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3ae1c0:
    // 0x3ae1c0: 0x26420100  addiu       $v0, $s2, 0x100
    ctx->pc = 0x3ae1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
label_3ae1c4:
    // 0x3ae1c4: 0xafa600c4  sw          $a2, 0xC4($sp)
    ctx->pc = 0x3ae1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 6));
label_3ae1c8:
    // 0x3ae1c8: 0x262501c8  addiu       $a1, $s1, 0x1C8
    ctx->pc = 0x3ae1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
label_3ae1cc:
    // 0x3ae1cc: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x3ae1ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_3ae1d0:
    // 0x3ae1d0: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x3ae1d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_3ae1d4:
    // 0x3ae1d4: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x3ae1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_3ae1d8:
    // 0x3ae1d8: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x3ae1d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_3ae1dc:
    // 0x3ae1dc: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x3ae1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_3ae1e0:
    // 0x3ae1e0: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x3ae1e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3ae1e4:
    // 0x3ae1e4: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x3ae1e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_3ae1e8:
    // 0x3ae1e8: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x3ae1e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_3ae1ec:
    // 0x3ae1ec: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x3ae1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae1f0:
    // 0x3ae1f0: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x3ae1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae1f4:
    // 0x3ae1f4: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x3ae1f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae1f8:
    // 0x3ae1f8: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x3ae1f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae1fc:
    // 0x3ae1fc: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x3ae1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae200:
    // 0x3ae200: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x3ae200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae204:
    // 0x3ae204: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x3ae204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae208:
    // 0x3ae208: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x3ae208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3ae20c:
    // 0x3ae20c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3ae20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_3ae210:
    // 0x3ae210: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_3ae214:
    if (ctx->pc == 0x3AE214u) {
        ctx->pc = 0x3AE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE210u;
        // 0x3ae214: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE218u;
        goto label_3ae218;
    }
    ctx->pc = 0x3AE210u;
    {
        const bool branch_taken_0x3ae210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE210u;
        // 0x3ae214: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae210) {
            ctx->pc = 0x3AE1CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ae1cc;
        }
    }
    ctx->pc = 0x3AE218u;
label_3ae218:
    // 0x3ae218: 0x10000011  b           . + 4 + (0x11 << 2)
label_3ae21c:
    if (ctx->pc == 0x3AE21Cu) {
        ctx->pc = 0x3AE21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE218u;
        // 0x3ae21c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE220u;
        goto label_3ae220;
    }
    ctx->pc = 0x3AE218u;
    {
        const bool branch_taken_0x3ae218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE218u;
        // 0x3ae21c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae218) {
            ctx->pc = 0x3AE260u;
            goto label_3ae260;
        }
    }
    ctx->pc = 0x3AE220u;
label_3ae220:
    // 0x3ae220: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x3ae220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3ae224:
    // 0x3ae224: 0x26420100  addiu       $v0, $s2, 0x100
    ctx->pc = 0x3ae224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
label_3ae228:
    // 0x3ae228: 0xafa700c4  sw          $a3, 0xC4($sp)
    ctx->pc = 0x3ae228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 7));
label_3ae22c:
    // 0x3ae22c: 0x262501c8  addiu       $a1, $s1, 0x1C8
    ctx->pc = 0x3ae22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
label_3ae230:
    // 0x3ae230: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x3ae230u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_3ae234:
    // 0x3ae234: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x3ae234u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_3ae238:
    // 0x3ae238: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x3ae238u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_3ae23c:
    // 0x3ae23c: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x3ae23cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_3ae240:
    // 0x3ae240: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x3ae240u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
label_3ae244:
    // 0x3ae244: 0xfc890008  sd          $t1, 0x8($a0)
    ctx->pc = 0x3ae244u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 9));
label_3ae248:
    // 0x3ae248: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x3ae248u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
label_3ae24c:
    // 0x3ae24c: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x3ae24cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
label_3ae250:
    // 0x3ae250: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3ae250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_3ae254:
    // 0x3ae254: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_3ae258:
    if (ctx->pc == 0x3AE258u) {
        ctx->pc = 0x3AE258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE254u;
        // 0x3ae258: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE25Cu;
        goto label_3ae25c;
    }
    ctx->pc = 0x3AE254u;
    {
        const bool branch_taken_0x3ae254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AE258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE254u;
        // 0x3ae258: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae254) {
            ctx->pc = 0x3AE230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ae230;
        }
    }
    ctx->pc = 0x3AE25Cu;
label_3ae25c:
    // 0x3ae25c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3ae25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3ae260:
    // 0x3ae260: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3ae260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3ae264:
    // 0x3ae264: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3ae264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ae268:
    // 0x3ae268: 0xae230274  sw          $v1, 0x274($s1)
    ctx->pc = 0x3ae268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 628), GPR_U32(ctx, 3));
label_3ae26c:
    // 0x3ae26c: 0xae220260  sw          $v0, 0x260($s1)
    ctx->pc = 0x3ae26cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 2));
label_3ae270:
    // 0x3ae270: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x3ae270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_3ae274:
    // 0x3ae274: 0xae200278  sw          $zero, 0x278($s1)
    ctx->pc = 0x3ae274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 632), GPR_U32(ctx, 0));
label_3ae278:
    // 0x3ae278: 0xae230270  sw          $v1, 0x270($s1)
    ctx->pc = 0x3ae278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 624), GPR_U32(ctx, 3));
label_3ae27c:
    // 0x3ae27c: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x3ae27cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
label_3ae280:
    // 0x3ae280: 0xae20027c  sw          $zero, 0x27C($s1)
    ctx->pc = 0x3ae280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 636), GPR_U32(ctx, 0));
label_3ae284:
    // 0x3ae284: 0xae200280  sw          $zero, 0x280($s1)
    ctx->pc = 0x3ae284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 640), GPR_U32(ctx, 0));
label_3ae288:
    // 0x3ae288: 0xae28025c  sw          $t0, 0x25C($s1)
    ctx->pc = 0x3ae288u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 604), GPR_U32(ctx, 8));
label_3ae28c:
    // 0x3ae28c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3ae28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ae290:
    // 0x3ae290: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3ae290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3ae294:
    // 0x3ae294: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x3ae294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3ae298:
    // 0x3ae298: 0x8c670028  lw          $a3, 0x28($v1)
    ctx->pc = 0x3ae298u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3ae29c:
    // 0x3ae29c: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x3ae29cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3ae2a0:
    // 0x3ae2a0: 0x8cf00008  lw          $s0, 0x8($a3)
    ctx->pc = 0x3ae2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_3ae2a4:
    // 0x3ae2a4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x3ae2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3ae2a8:
    // 0x3ae2a8: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x3ae2a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_3ae2ac:
    // 0x3ae2ac: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x3ae2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_3ae2b0:
    // 0x3ae2b0: 0x60f809  jalr        $v1
label_3ae2b4:
    if (ctx->pc == 0x3AE2B4u) {
        ctx->pc = 0x3AE2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE2B0u;
        // 0x3ae2b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE2B8u;
        goto label_3ae2b8;
    }
    ctx->pc = 0x3AE2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AE2B8u);
        ctx->pc = 0x3AE2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE2B0u;
        // 0x3ae2b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE2B0u, 0x3AE2B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE2B8u;
label_3ae2b8:
    // 0x3ae2b8: 0x8e490068  lw          $t1, 0x68($s2)
    ctx->pc = 0x3ae2b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_3ae2bc:
    // 0x3ae2bc: 0x3c057374  lui         $a1, 0x7374
    ctx->pc = 0x3ae2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29556 << 16));
label_3ae2c0:
    // 0x3ae2c0: 0x8e560064  lw          $s6, 0x64($s2)
    ctx->pc = 0x3ae2c0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
label_3ae2c4:
    // 0x3ae2c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ae2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ae2c8:
    // 0x3ae2c8: 0xafa900c0  sw          $t1, 0xC0($sp)
    ctx->pc = 0x3ae2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 9));
label_3ae2cc:
    // 0x3ae2cc: 0xc0f5892  jal         func_3D6248
label_3ae2d0:
    if (ctx->pc == 0x3AE2D0u) {
        ctx->pc = 0x3AE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE2CCu;
        // 0x3ae2d0: 0x34a5696d  ori         $a1, $a1, 0x696D (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE2D4u;
        goto label_3ae2d4;
    }
    ctx->pc = 0x3AE2CCu;
    SET_GPR_U32(ctx, 31, 0x3AE2D4u);
    ctx->pc = 0x3AE2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE2CCu;
    // 0x3ae2d0: 0x34a5696d  ori         $a1, $a1, 0x696D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x3AE2CCu, 0x3AE2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE2D4u;
label_3ae2d4:
    // 0x3ae2d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3ae2d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ae2d8:
    // 0x3ae2d8: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x3ae2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
label_3ae2dc:
    // 0x3ae2dc: 0x2d41023  subu        $v0, $s6, $s4
    ctx->pc = 0x3ae2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
label_3ae2e0:
    // 0x3ae2e0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x3ae2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_3ae2e4:
    // 0x3ae2e4: 0xae22026c  sw          $v0, 0x26C($s1)
    ctx->pc = 0x3ae2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 620), GPR_U32(ctx, 2));
label_3ae2e8:
    // 0x3ae2e8: 0x8e500084  lw          $s0, 0x84($s2)
    ctx->pc = 0x3ae2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
label_3ae2ec:
    // 0x3ae2ec: 0x204f024  and         $fp, $s0, $a0
    ctx->pc = 0x3ae2ecu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
label_3ae2f0:
    // 0x3ae2f0: 0x2039824  and         $s3, $s0, $v1
    ctx->pc = 0x3ae2f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
label_3ae2f4:
    // 0x3ae2f4: 0x1660001a  bnez        $s3, . + 4 + (0x1A << 2)
label_3ae2f8:
    if (ctx->pc == 0x3AE2F8u) {
        ctx->pc = 0x3AE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE2F4u;
        // 0x3ae2f8: 0x32150020  andi        $s5, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE2FCu;
        goto label_3ae2fc;
    }
    ctx->pc = 0x3AE2F4u;
    {
        const bool branch_taken_0x3ae2f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE2F4u;
        // 0x3ae2f8: 0x32150020  andi        $s5, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae2f4) {
            ctx->pc = 0x3AE360u;
            goto label_3ae360;
        }
    }
    ctx->pc = 0x3AE2FCu;
label_3ae2fc:
    // 0x3ae2fc: 0xc117170  jal         func_45C5C0
label_3ae300:
    if (ctx->pc == 0x3AE300u) {
        ctx->pc = 0x3AE304u;
        goto label_3ae304;
    }
    ctx->pc = 0x3AE2FCu;
    SET_GPR_U32(ctx, 31, 0x3AE304u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AE2FCu, 0x3AE304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE304u;
label_3ae304:
    // 0x3ae304: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ae304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ae308:
    // 0x3ae308: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ae308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ae30c:
    // 0x3ae30c: 0x26460090  addiu       $a2, $s2, 0x90
    ctx->pc = 0x3ae30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
label_3ae310:
    // 0x3ae310: 0xc11602c  jal         func_4580B0
label_3ae314:
    if (ctx->pc == 0x3AE314u) {
        ctx->pc = 0x3AE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE310u;
        // 0x3ae314: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE318u;
        goto label_3ae318;
    }
    ctx->pc = 0x3AE310u;
    SET_GPR_U32(ctx, 31, 0x3AE318u);
    ctx->pc = 0x3AE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE310u;
    // 0x3ae314: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4580B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4580B0u, 0x3AE310u, 0x3AE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE318u;
label_3ae318:
    // 0x3ae318: 0x8f8543e4  lw          $a1, 0x43E4($gp)
    ctx->pc = 0x3ae318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17380)));
label_3ae31c:
    // 0x3ae31c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ae31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ae320:
    // 0x3ae320: 0xc1160f0  jal         func_4583C0
label_3ae324:
    if (ctx->pc == 0x3AE324u) {
        ctx->pc = 0x3AE324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE320u;
        // 0x3ae324: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE328u;
        goto label_3ae328;
    }
    ctx->pc = 0x3AE320u;
    SET_GPR_U32(ctx, 31, 0x3AE328u);
    ctx->pc = 0x3AE324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE320u;
    // 0x3ae324: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x3AE320u, 0x3AE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE328u;
label_3ae328:
    // 0x3ae328: 0x8f8543f0  lw          $a1, 0x43F0($gp)
    ctx->pc = 0x3ae328u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17392)));
label_3ae32c:
    // 0x3ae32c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ae32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ae330:
    // 0x3ae330: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3ae330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3ae334:
    // 0x3ae334: 0xc1160f0  jal         func_4583C0
label_3ae338:
    if (ctx->pc == 0x3AE338u) {
        ctx->pc = 0x3AE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE334u;
        // 0x3ae338: 0xae220250  sw          $v0, 0x250($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE33Cu;
        goto label_3ae33c;
    }
    ctx->pc = 0x3AE334u;
    SET_GPR_U32(ctx, 31, 0x3AE33Cu);
    ctx->pc = 0x3AE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE334u;
    // 0x3ae338: 0xae220250  sw          $v0, 0x250($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x3AE334u, 0x3AE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE33Cu;
label_3ae33c:
    // 0x3ae33c: 0x8f854400  lw          $a1, 0x4400($gp)
    ctx->pc = 0x3ae33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17408)));
label_3ae340:
    // 0x3ae340: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ae340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ae344:
    // 0x3ae344: 0xae220288  sw          $v0, 0x288($s1)
    ctx->pc = 0x3ae344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 648), GPR_U32(ctx, 2));
label_3ae348:
    // 0x3ae348: 0xc1160f0  jal         func_4583C0
label_3ae34c:
    if (ctx->pc == 0x3AE34Cu) {
        ctx->pc = 0x3AE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE348u;
        // 0x3ae34c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE350u;
        goto label_3ae350;
    }
    ctx->pc = 0x3AE348u;
    SET_GPR_U32(ctx, 31, 0x3AE350u);
    ctx->pc = 0x3AE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE348u;
    // 0x3ae34c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4583C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4583C0u, 0x3AE348u, 0x3AE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE350u;
label_3ae350:
    // 0x3ae350: 0xae22028c  sw          $v0, 0x28C($s1)
    ctx->pc = 0x3ae350u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 652), GPR_U32(ctx, 2));
label_3ae354:
    // 0x3ae354: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ae354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ae358:
    // 0x3ae358: 0xc11608c  jal         func_458230
label_3ae35c:
    if (ctx->pc == 0x3AE35Cu) {
        ctx->pc = 0x3AE35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE358u;
        // 0x3ae35c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE360u;
        goto label_3ae360;
    }
    ctx->pc = 0x3AE358u;
    SET_GPR_U32(ctx, 31, 0x3AE360u);
    ctx->pc = 0x3AE35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE358u;
    // 0x3ae35c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3AE358u, 0x3AE360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE360u;
label_3ae360:
    // 0x3ae360: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x3ae360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_3ae364:
    // 0x3ae364: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x3ae364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_3ae368:
    // 0x3ae368: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3ae36c:
    if (ctx->pc == 0x3AE36Cu) {
        ctx->pc = 0x3AE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE368u;
        // 0x3ae36c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE370u;
        goto label_3ae370;
    }
    ctx->pc = 0x3AE368u;
    {
        const bool branch_taken_0x3ae368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE368u;
        // 0x3ae36c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae368) {
            ctx->pc = 0x3AE378u;
            goto label_3ae378;
        }
    }
    ctx->pc = 0x3AE370u;
label_3ae370:
    // 0x3ae370: 0x10000002  b           . + 4 + (0x2 << 2)
label_3ae374:
    if (ctx->pc == 0x3AE374u) {
        ctx->pc = 0x3AE374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE370u;
        // 0x3ae374: 0xae200284  sw          $zero, 0x284($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 644), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE378u;
        goto label_3ae378;
    }
    ctx->pc = 0x3AE370u;
    {
        const bool branch_taken_0x3ae370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE370u;
        // 0x3ae374: 0xae200284  sw          $zero, 0x284($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 644), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae370) {
            ctx->pc = 0x3AE37Cu;
            goto label_3ae37c;
        }
    }
    ctx->pc = 0x3AE378u;
label_3ae378:
    // 0x3ae378: 0xae220284  sw          $v0, 0x284($s1)
    ctx->pc = 0x3ae378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 644), GPR_U32(ctx, 2));
label_3ae37c:
    // 0x3ae37c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x3ae37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_3ae380:
    // 0x3ae380: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x3ae380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_3ae384:
    // 0x3ae384: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3ae388:
    if (ctx->pc == 0x3AE388u) {
        ctx->pc = 0x3AE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE384u;
        // 0x3ae388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE38Cu;
        goto label_3ae38c;
    }
    ctx->pc = 0x3AE384u;
    {
        const bool branch_taken_0x3ae384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE384u;
        // 0x3ae388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae384) {
            ctx->pc = 0x3AE394u;
            goto label_3ae394;
        }
    }
    ctx->pc = 0x3AE38Cu;
label_3ae38c:
    // 0x3ae38c: 0x10000002  b           . + 4 + (0x2 << 2)
label_3ae390:
    if (ctx->pc == 0x3AE390u) {
        ctx->pc = 0x3AE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE38Cu;
        // 0x3ae390: 0xae200280  sw          $zero, 0x280($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 640), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE394u;
        goto label_3ae394;
    }
    ctx->pc = 0x3AE38Cu;
    {
        const bool branch_taken_0x3ae38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE38Cu;
        // 0x3ae390: 0xae200280  sw          $zero, 0x280($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 640), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae38c) {
            ctx->pc = 0x3AE398u;
            goto label_3ae398;
        }
    }
    ctx->pc = 0x3AE394u;
label_3ae394:
    // 0x3ae394: 0xae220280  sw          $v0, 0x280($s1)
    ctx->pc = 0x3ae394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 640), GPR_U32(ctx, 2));
label_3ae398:
    // 0x3ae398: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
label_3ae39c:
    if (ctx->pc == 0x3AE39Cu) {
        ctx->pc = 0x3AE3A0u;
        goto label_3ae3a0;
    }
    ctx->pc = 0x3AE398u;
    {
        const bool branch_taken_0x3ae398 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ae398) {
            ctx->pc = 0x3AE3A8u;
            goto label_3ae3a8;
        }
    }
    ctx->pc = 0x3AE3A0u;
label_3ae3a0:
    // 0x3ae3a0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3ae3a4:
    if (ctx->pc == 0x3AE3A4u) {
        ctx->pc = 0x3AE3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3A0u;
        // 0x3ae3a4: 0xae20025c  sw          $zero, 0x25C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 604), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3A8u;
        goto label_3ae3a8;
    }
    ctx->pc = 0x3AE3A0u;
    {
        const bool branch_taken_0x3ae3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3A0u;
        // 0x3ae3a4: 0xae20025c  sw          $zero, 0x25C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 604), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae3a0) {
            ctx->pc = 0x3AE3B8u;
            goto label_3ae3b8;
        }
    }
    ctx->pc = 0x3AE3A8u;
label_3ae3a8:
    // 0x3ae3a8: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
label_3ae3ac:
    if (ctx->pc == 0x3AE3ACu) {
        ctx->pc = 0x3AE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3A8u;
        // 0x3ae3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3B0u;
        goto label_3ae3b0;
    }
    ctx->pc = 0x3AE3A8u;
    {
        const bool branch_taken_0x3ae3a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3A8u;
        // 0x3ae3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae3a8) {
            ctx->pc = 0x3AE3B4u;
            goto label_3ae3b4;
        }
    }
    ctx->pc = 0x3AE3B0u;
label_3ae3b0:
    // 0x3ae3b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3ae3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ae3b4:
    // 0x3ae3b4: 0xae22025c  sw          $v0, 0x25C($s1)
    ctx->pc = 0x3ae3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 604), GPR_U32(ctx, 2));
label_3ae3b8:
    // 0x3ae3b8: 0x17c00016  bnez        $fp, . + 4 + (0x16 << 2)
label_3ae3bc:
    if (ctx->pc == 0x3AE3BCu) {
        ctx->pc = 0x3AE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3B8u;
        // 0x3ae3bc: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3C0u;
        goto label_3ae3c0;
    }
    ctx->pc = 0x3AE3B8u;
    {
        const bool branch_taken_0x3ae3b8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3B8u;
        // 0x3ae3bc: 0x32020008  andi        $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae3b8) {
            ctx->pc = 0x3AE414u;
            goto label_3ae414;
        }
    }
    ctx->pc = 0x3AE3C0u;
label_3ae3c0:
    // 0x3ae3c0: 0x56600012  bnel        $s3, $zero, . + 4 + (0x12 << 2)
label_3ae3c4:
    if (ctx->pc == 0x3AE3C4u) {
        ctx->pc = 0x3AE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3C0u;
        // 0x3ae3c4: 0xae200258  sw          $zero, 0x258($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3C8u;
        goto label_3ae3c8;
    }
    ctx->pc = 0x3AE3C0u;
    {
        const bool branch_taken_0x3ae3c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae3c0) {
            ctx->pc = 0x3AE3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE3C0u;
            // 0x3ae3c4: 0xae200258  sw          $zero, 0x258($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE40Cu;
            goto label_3ae40c;
        }
    }
    ctx->pc = 0x3AE3C8u;
label_3ae3c8:
    // 0x3ae3c8: 0x2682ffc3  addiu       $v0, $s4, -0x3D
    ctx->pc = 0x3ae3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967235));
label_3ae3cc:
    // 0x3ae3cc: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x3ae3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3ae3d0:
    // 0x3ae3d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3ae3d4:
    if (ctx->pc == 0x3AE3D4u) {
        ctx->pc = 0x3AE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3D0u;
        // 0x3ae3d4: 0x32020040  andi        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3D8u;
        goto label_3ae3d8;
    }
    ctx->pc = 0x3AE3D0u;
    {
        const bool branch_taken_0x3ae3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3D0u;
        // 0x3ae3d4: 0x32020040  andi        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae3d0) {
            ctx->pc = 0x3AE3F4u;
            goto label_3ae3f4;
        }
    }
    ctx->pc = 0x3AE3D8u;
label_3ae3d8:
    // 0x3ae3d8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_3ae3dc:
    if (ctx->pc == 0x3AE3DCu) {
        ctx->pc = 0x3AE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3D8u;
        // 0x3ae3dc: 0xae200258  sw          $zero, 0x258($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3E0u;
        goto label_3ae3e0;
    }
    ctx->pc = 0x3AE3D8u;
    {
        const bool branch_taken_0x3ae3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae3d8) {
            ctx->pc = 0x3AE3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE3D8u;
            // 0x3ae3dc: 0xae200258  sw          $zero, 0x258($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE40Cu;
            goto label_3ae40c;
        }
    }
    ctx->pc = 0x3AE3E0u;
label_3ae3e0:
    // 0x3ae3e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3ae3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3ae3e4:
    // 0x3ae3e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3ae3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ae3e8:
    // 0x3ae3e8: 0xae22026c  sw          $v0, 0x26C($s1)
    ctx->pc = 0x3ae3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 620), GPR_U32(ctx, 2));
label_3ae3ec:
    // 0x3ae3ec: 0x10000007  b           . + 4 + (0x7 << 2)
label_3ae3f0:
    if (ctx->pc == 0x3AE3F0u) {
        ctx->pc = 0x3AE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3ECu;
        // 0x3ae3f0: 0xae230258  sw          $v1, 0x258($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3F4u;
        goto label_3ae3f4;
    }
    ctx->pc = 0x3AE3ECu;
    {
        const bool branch_taken_0x3ae3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3ECu;
        // 0x3ae3f0: 0xae230258  sw          $v1, 0x258($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae3ec) {
            ctx->pc = 0x3AE40Cu;
            goto label_3ae40c;
        }
    }
    ctx->pc = 0x3AE3F4u;
label_3ae3f4:
    // 0x3ae3f4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3ae3f8:
    if (ctx->pc == 0x3AE3F8u) {
        ctx->pc = 0x3AE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE3F4u;
        // 0x3ae3f8: 0xae200258  sw          $zero, 0x258($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE3FCu;
        goto label_3ae3fc;
    }
    ctx->pc = 0x3AE3F4u;
    {
        const bool branch_taken_0x3ae3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ae3f4) {
            ctx->pc = 0x3AE3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE3F4u;
            // 0x3ae3f8: 0xae200258  sw          $zero, 0x258($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE40Cu;
            goto label_3ae40c;
        }
    }
    ctx->pc = 0x3AE3FCu;
label_3ae3fc:
    // 0x3ae3fc: 0x8e22026c  lw          $v0, 0x26C($s1)
    ctx->pc = 0x3ae3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 620)));
label_3ae400:
    // 0x3ae400: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_3ae404:
    if (ctx->pc == 0x3AE404u) {
        ctx->pc = 0x3AE404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE400u;
        // 0x3ae404: 0xae20026c  sw          $zero, 0x26C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 620), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE408u;
        goto label_3ae408;
    }
    ctx->pc = 0x3AE400u;
    {
        const bool branch_taken_0x3ae400 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3ae400) {
            ctx->pc = 0x3AE404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AE400u;
            // 0x3ae404: 0xae20026c  sw          $zero, 0x26C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 620), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AE408u;
            goto label_3ae408;
        }
    }
    ctx->pc = 0x3AE408u;
label_3ae408:
    // 0x3ae408: 0xae200258  sw          $zero, 0x258($s1)
    ctx->pc = 0x3ae408u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 0));
label_3ae40c:
    // 0x3ae40c: 0x10000013  b           . + 4 + (0x13 << 2)
label_3ae410:
    if (ctx->pc == 0x3AE410u) {
        ctx->pc = 0x3AE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE40Cu;
        // 0x3ae410: 0x8e22026c  lw          $v0, 0x26C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE414u;
        goto label_3ae414;
    }
    ctx->pc = 0x3AE40Cu;
    {
        const bool branch_taken_0x3ae40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE40Cu;
        // 0x3ae410: 0x8e22026c  lw          $v0, 0x26C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae40c) {
            ctx->pc = 0x3AE45Cu;
            goto label_3ae45c;
        }
    }
    ctx->pc = 0x3AE414u;
label_3ae414:
    // 0x3ae414: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3ae418:
    if (ctx->pc == 0x3AE418u) {
        ctx->pc = 0x3AE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE414u;
        // 0x3ae418: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE41Cu;
        goto label_3ae41c;
    }
    ctx->pc = 0x3AE414u;
    {
        const bool branch_taken_0x3ae414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE414u;
        // 0x3ae418: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae414) {
            ctx->pc = 0x3AE44Cu;
            goto label_3ae44c;
        }
    }
    ctx->pc = 0x3AE41Cu;
label_3ae41c:
    // 0x3ae41c: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x3ae41cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3ae420:
    // 0x3ae420: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3ae424:
    if (ctx->pc == 0x3AE424u) {
        ctx->pc = 0x3AE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE420u;
        // 0x3ae424: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE428u;
        goto label_3ae428;
    }
    ctx->pc = 0x3AE420u;
    {
        const bool branch_taken_0x3ae420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE420u;
        // 0x3ae424: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae420) {
            ctx->pc = 0x3AE440u;
            goto label_3ae440;
        }
    }
    ctx->pc = 0x3AE428u;
label_3ae428:
    // 0x3ae428: 0x8e4200f8  lw          $v0, 0xF8($s2)
    ctx->pc = 0x3ae428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
label_3ae42c:
    // 0x3ae42c: 0x8e430070  lw          $v1, 0x70($s2)
    ctx->pc = 0x3ae42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
label_3ae430:
    // 0x3ae430: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3ae430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3ae434:
    // 0x3ae434: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_3ae438:
    if (ctx->pc == 0x3AE438u) {
        ctx->pc = 0x3AE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE434u;
        // 0x3ae438: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE43Cu;
        goto label_3ae43c;
    }
    ctx->pc = 0x3AE434u;
    {
        const bool branch_taken_0x3ae434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE434u;
        // 0x3ae438: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae434) {
            ctx->pc = 0x3AE440u;
            goto label_3ae440;
        }
    }
    ctx->pc = 0x3AE43Cu;
label_3ae43c:
    // 0x3ae43c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3ae43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ae440:
    // 0x3ae440: 0xae220258  sw          $v0, 0x258($s1)
    ctx->pc = 0x3ae440u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 2));
label_3ae444:
    // 0x3ae444: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ae448:
    if (ctx->pc == 0x3AE448u) {
        ctx->pc = 0x3AE448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE444u;
        // 0x3ae448: 0xae200268  sw          $zero, 0x268($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE44Cu;
        goto label_3ae44c;
    }
    ctx->pc = 0x3AE444u;
    {
        const bool branch_taken_0x3ae444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE444u;
        // 0x3ae448: 0xae200268  sw          $zero, 0x268($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae444) {
            ctx->pc = 0x3AE460u;
            goto label_3ae460;
        }
    }
    ctx->pc = 0x3AE44Cu;
label_3ae44c:
    // 0x3ae44c: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x3ae44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
label_3ae450:
    // 0x3ae450: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ae450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ae454:
    // 0x3ae454: 0xae230258  sw          $v1, 0x258($s1)
    ctx->pc = 0x3ae454u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 600), GPR_U32(ctx, 3));
label_3ae458:
    // 0x3ae458: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x3ae458u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_3ae45c:
    // 0x3ae45c: 0xae220268  sw          $v0, 0x268($s1)
    ctx->pc = 0x3ae45cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 2));
label_3ae460:
    // 0x3ae460: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3ae460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_3ae464:
    // 0x3ae464: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x3ae464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_3ae468:
    // 0x3ae468: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3ae46c:
    if (ctx->pc == 0x3AE46Cu) {
        ctx->pc = 0x3AE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE468u;
        // 0x3ae46c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE470u;
        goto label_3ae470;
    }
    ctx->pc = 0x3AE468u;
    {
        const bool branch_taken_0x3ae468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE468u;
        // 0x3ae46c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae468) {
            ctx->pc = 0x3AE478u;
            goto label_3ae478;
        }
    }
    ctx->pc = 0x3AE470u;
label_3ae470:
    // 0x3ae470: 0x10000002  b           . + 4 + (0x2 << 2)
label_3ae474:
    if (ctx->pc == 0x3AE474u) {
        ctx->pc = 0x3AE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE470u;
        // 0x3ae474: 0xae22027c  sw          $v0, 0x27C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 636), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE478u;
        goto label_3ae478;
    }
    ctx->pc = 0x3AE470u;
    {
        const bool branch_taken_0x3ae470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE470u;
        // 0x3ae474: 0xae22027c  sw          $v0, 0x27C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 636), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae470) {
            ctx->pc = 0x3AE47Cu;
            goto label_3ae47c;
        }
    }
    ctx->pc = 0x3AE478u;
label_3ae478:
    // 0x3ae478: 0xae20027c  sw          $zero, 0x27C($s1)
    ctx->pc = 0x3ae478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 636), GPR_U32(ctx, 0));
label_3ae47c:
    // 0x3ae47c: 0xa2200110  sb          $zero, 0x110($s1)
    ctx->pc = 0x3ae47cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 272), (uint8_t)GPR_U32(ctx, 0));
label_3ae480:
    // 0x3ae480: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ae480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3ae484:
    // 0x3ae484: 0xc0ec210  jal         func_3B0840
label_3ae488:
    if (ctx->pc == 0x3AE488u) {
        ctx->pc = 0x3AE488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE484u;
        // 0x3ae488: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE48Cu;
        goto label_3ae48c;
    }
    ctx->pc = 0x3AE484u;
    SET_GPR_U32(ctx, 31, 0x3AE48Cu);
    ctx->pc = 0x3AE488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE484u;
    // 0x3ae488: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AE484u, 0x3AE48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE48Cu;
label_3ae48c:
    // 0x3ae48c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ae48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ae490:
    // 0x3ae490: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x3ae490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_3ae494:
    // 0x3ae494: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ae494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ae498:
    // 0x3ae498: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3ae498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ae49c:
    // 0x3ae49c: 0xc0fe1ee  jal         func_3F87B8
label_3ae4a0:
    if (ctx->pc == 0x3AE4A0u) {
        ctx->pc = 0x3AE4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE49Cu;
        // 0x3ae4a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4A4u;
        goto label_3ae4a4;
    }
    ctx->pc = 0x3AE49Cu;
    SET_GPR_U32(ctx, 31, 0x3AE4A4u);
    ctx->pc = 0x3AE4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE49Cu;
    // 0x3ae4a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F87B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F87B8u, 0x3AE49Cu, 0x3AE4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE4A4u;
label_3ae4a4:
    // 0x3ae4a4: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
label_3ae4a8:
    if (ctx->pc == 0x3AE4A8u) {
        ctx->pc = 0x3AE4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4A4u;
        // 0x3ae4a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4ACu;
        goto label_3ae4ac;
    }
    ctx->pc = 0x3AE4A4u;
    {
        const bool branch_taken_0x3ae4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4A4u;
        // 0x3ae4a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4a4) {
            ctx->pc = 0x3AE5A4u;
            goto label_3ae5a4;
        }
    }
    ctx->pc = 0x3AE4ACu;
label_3ae4ac:
    // 0x3ae4ac: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x3ae4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_3ae4b0:
    // 0x3ae4b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ae4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ae4b4:
    // 0x3ae4b4: 0x10650010  beq         $v1, $a1, . + 4 + (0x10 << 2)
label_3ae4b8:
    if (ctx->pc == 0x3AE4B8u) {
        ctx->pc = 0x3AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4B4u;
        // 0x3ae4b8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4BCu;
        goto label_3ae4bc;
    }
    ctx->pc = 0x3AE4B4u;
    {
        const bool branch_taken_0x3ae4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x3AE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4B4u;
        // 0x3ae4b8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4b4) {
            ctx->pc = 0x3AE4F8u;
            goto label_3ae4f8;
        }
    }
    ctx->pc = 0x3AE4BCu;
label_3ae4bc:
    // 0x3ae4bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3ae4c0:
    if (ctx->pc == 0x3AE4C0u) {
        ctx->pc = 0x3AE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4BCu;
        // 0x3ae4c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4C4u;
        goto label_3ae4c4;
    }
    ctx->pc = 0x3AE4BCu;
    {
        const bool branch_taken_0x3ae4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4BCu;
        // 0x3ae4c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4bc) {
            ctx->pc = 0x3AE4D4u;
            goto label_3ae4d4;
        }
    }
    ctx->pc = 0x3AE4C4u;
label_3ae4c4:
    // 0x3ae4c4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_3ae4c8:
    if (ctx->pc == 0x3AE4C8u) {
        ctx->pc = 0x3AE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4C4u;
        // 0x3ae4c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4CCu;
        goto label_3ae4cc;
    }
    ctx->pc = 0x3AE4C4u;
    {
        const bool branch_taken_0x3ae4c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4C4u;
        // 0x3ae4c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4c4) {
            ctx->pc = 0x3AE4F0u;
            goto label_3ae4f0;
        }
    }
    ctx->pc = 0x3AE4CCu;
label_3ae4cc:
    // 0x3ae4cc: 0x10000011  b           . + 4 + (0x11 << 2)
label_3ae4d0:
    if (ctx->pc == 0x3AE4D0u) {
        ctx->pc = 0x3AE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4CCu;
        // 0x3ae4d0: 0xae220260  sw          $v0, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4D4u;
        goto label_3ae4d4;
    }
    ctx->pc = 0x3AE4CCu;
    {
        const bool branch_taken_0x3ae4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4CCu;
        // 0x3ae4d0: 0xae220260  sw          $v0, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4cc) {
            ctx->pc = 0x3AE514u;
            goto label_3ae514;
        }
    }
    ctx->pc = 0x3AE4D4u;
label_3ae4d4:
    // 0x3ae4d4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x3ae4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ae4d8:
    // 0x3ae4d8: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
label_3ae4dc:
    if (ctx->pc == 0x3AE4DCu) {
        ctx->pc = 0x3AE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4D8u;
        // 0x3ae4dc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4E0u;
        goto label_3ae4e0;
    }
    ctx->pc = 0x3AE4D8u;
    {
        const bool branch_taken_0x3ae4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3AE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4D8u;
        // 0x3ae4dc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4d8) {
            ctx->pc = 0x3AE500u;
            goto label_3ae500;
        }
    }
    ctx->pc = 0x3AE4E0u;
label_3ae4e0:
    // 0x3ae4e0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_3ae4e4:
    if (ctx->pc == 0x3AE4E4u) {
        ctx->pc = 0x3AE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4E0u;
        // 0x3ae4e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4E8u;
        goto label_3ae4e8;
    }
    ctx->pc = 0x3AE4E0u;
    {
        const bool branch_taken_0x3ae4e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4E0u;
        // 0x3ae4e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4e0) {
            ctx->pc = 0x3AE508u;
            goto label_3ae508;
        }
    }
    ctx->pc = 0x3AE4E8u;
label_3ae4e8:
    // 0x3ae4e8: 0x1000000a  b           . + 4 + (0xA << 2)
label_3ae4ec:
    if (ctx->pc == 0x3AE4ECu) {
        ctx->pc = 0x3AE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4E8u;
        // 0x3ae4ec: 0xae220260  sw          $v0, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4F0u;
        goto label_3ae4f0;
    }
    ctx->pc = 0x3AE4E8u;
    {
        const bool branch_taken_0x3ae4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4E8u;
        // 0x3ae4ec: 0xae220260  sw          $v0, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4e8) {
            ctx->pc = 0x3AE514u;
            goto label_3ae514;
        }
    }
    ctx->pc = 0x3AE4F0u;
label_3ae4f0:
    // 0x3ae4f0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3ae4f4:
    if (ctx->pc == 0x3AE4F4u) {
        ctx->pc = 0x3AE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4F0u;
        // 0x3ae4f4: 0xae200260  sw          $zero, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE4F8u;
        goto label_3ae4f8;
    }
    ctx->pc = 0x3AE4F0u;
    {
        const bool branch_taken_0x3ae4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4F0u;
        // 0x3ae4f4: 0xae200260  sw          $zero, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4f0) {
            ctx->pc = 0x3AE514u;
            goto label_3ae514;
        }
    }
    ctx->pc = 0x3AE4F8u;
label_3ae4f8:
    // 0x3ae4f8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3ae4fc:
    if (ctx->pc == 0x3AE4FCu) {
        ctx->pc = 0x3AE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4F8u;
        // 0x3ae4fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE500u;
        goto label_3ae500;
    }
    ctx->pc = 0x3AE4F8u;
    {
        const bool branch_taken_0x3ae4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE4F8u;
        // 0x3ae4fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae4f8) {
            ctx->pc = 0x3AE510u;
            goto label_3ae510;
        }
    }
    ctx->pc = 0x3AE500u;
label_3ae500:
    // 0x3ae500: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ae504:
    if (ctx->pc == 0x3AE504u) {
        ctx->pc = 0x3AE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE500u;
        // 0x3ae504: 0xae250260  sw          $a1, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE508u;
        goto label_3ae508;
    }
    ctx->pc = 0x3AE500u;
    {
        const bool branch_taken_0x3ae500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE500u;
        // 0x3ae504: 0xae250260  sw          $a1, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae500) {
            ctx->pc = 0x3AE514u;
            goto label_3ae514;
        }
    }
    ctx->pc = 0x3AE508u;
label_3ae508:
    // 0x3ae508: 0x10000002  b           . + 4 + (0x2 << 2)
label_3ae50c:
    if (ctx->pc == 0x3AE50Cu) {
        ctx->pc = 0x3AE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE508u;
        // 0x3ae50c: 0xae240260  sw          $a0, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE510u;
        goto label_3ae510;
    }
    ctx->pc = 0x3AE508u;
    {
        const bool branch_taken_0x3ae508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE508u;
        // 0x3ae50c: 0xae240260  sw          $a0, 0x260($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae508) {
            ctx->pc = 0x3AE514u;
            goto label_3ae514;
        }
    }
    ctx->pc = 0x3AE510u;
label_3ae510:
    // 0x3ae510: 0xae220260  sw          $v0, 0x260($s1)
    ctx->pc = 0x3ae510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 608), GPR_U32(ctx, 2));
label_3ae514:
    // 0x3ae514: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x3ae514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_3ae518:
    // 0x3ae518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ae518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ae51c:
    // 0x3ae51c: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x3ae51cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_3ae520:
    // 0x3ae520: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3ae520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ae524:
    // 0x3ae524: 0xae220264  sw          $v0, 0x264($s1)
    ctx->pc = 0x3ae524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 612), GPR_U32(ctx, 2));
label_3ae528:
    // 0x3ae528: 0xc0fe2bc  jal         func_3F8AF0
label_3ae52c:
    if (ctx->pc == 0x3AE52Cu) {
        ctx->pc = 0x3AE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE528u;
        // 0x3ae52c: 0x8e470074  lw          $a3, 0x74($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE530u;
        goto label_3ae530;
    }
    ctx->pc = 0x3AE528u;
    SET_GPR_U32(ctx, 31, 0x3AE530u);
    ctx->pc = 0x3AE52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE528u;
    // 0x3ae52c: 0x8e470074  lw          $a3, 0x74($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8AF0u, 0x3AE528u, 0x3AE530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE530u;
label_3ae530:
    // 0x3ae530: 0x8e470074  lw          $a3, 0x74($s2)
    ctx->pc = 0x3ae530u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_3ae534:
    // 0x3ae534: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3ae534u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ae538:
    // 0x3ae538: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x3ae538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_3ae53c:
    // 0x3ae53c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ae53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ae540:
    // 0x3ae540: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3ae540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ae544:
    // 0x3ae544: 0xc0fe2c4  jal         func_3F8B10
label_3ae548:
    if (ctx->pc == 0x3AE548u) {
        ctx->pc = 0x3AE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE544u;
        // 0x3ae548: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE54Cu;
        goto label_3ae54c;
    }
    ctx->pc = 0x3AE544u;
    SET_GPR_U32(ctx, 31, 0x3AE54Cu);
    ctx->pc = 0x3AE548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE544u;
    // 0x3ae548: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8B10u, 0x3AE544u, 0x3AE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE54Cu;
label_3ae54c:
    // 0x3ae54c: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
label_3ae550:
    if (ctx->pc == 0x3AE550u) {
        ctx->pc = 0x3AE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE54Cu;
        // 0x3ae550: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE554u;
        goto label_3ae554;
    }
    ctx->pc = 0x3AE54Cu;
    {
        const bool branch_taken_0x3ae54c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3AE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE54Cu;
        // 0x3ae550: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae54c) {
            ctx->pc = 0x3AE5A0u;
            goto label_3ae5a0;
        }
    }
    ctx->pc = 0x3AE554u;
label_3ae554:
    // 0x3ae554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ae554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ae558:
    // 0x3ae558: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_3ae55c:
    if (ctx->pc == 0x3AE55Cu) {
        ctx->pc = 0x3AE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE558u;
        // 0x3ae55c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE560u;
        goto label_3ae560;
    }
    ctx->pc = 0x3AE558u;
    {
        const bool branch_taken_0x3ae558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE558u;
        // 0x3ae55c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae558) {
            ctx->pc = 0x3AE5A4u;
            goto label_3ae5a4;
        }
    }
    ctx->pc = 0x3AE560u;
label_3ae560:
    // 0x3ae560: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x3ae560u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_3ae564:
    // 0x3ae564: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x3ae564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_3ae568:
    // 0x3ae568: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x3ae568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_3ae56c:
    // 0x3ae56c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ae56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ae570:
    // 0x3ae570: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3ae570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3ae574:
    // 0x3ae574: 0x26260108  addiu       $a2, $s1, 0x108
    ctx->pc = 0x3ae574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
label_3ae578:
    // 0x3ae578: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x3ae578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
label_3ae57c:
    // 0x3ae57c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3ae57cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3ae580:
    // 0x3ae580: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3ae580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3ae584:
    // 0x3ae584: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ae584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ae588:
    // 0x3ae588: 0xc0fe162  jal         func_3F8588
label_3ae58c:
    if (ctx->pc == 0x3AE58Cu) {
        ctx->pc = 0x3AE58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE588u;
        // 0x3ae58c: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE590u;
        goto label_3ae590;
    }
    ctx->pc = 0x3AE588u;
    SET_GPR_U32(ctx, 31, 0x3AE590u);
    ctx->pc = 0x3AE58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE588u;
    // 0x3ae58c: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8588u, 0x3AE588u, 0x3AE590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE590u;
label_3ae590:
    // 0x3ae590: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3ae590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3ae594:
    // 0x3ae594: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x3ae594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_3ae598:
    // 0x3ae598: 0xae230270  sw          $v1, 0x270($s1)
    ctx->pc = 0x3ae598u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 624), GPR_U32(ctx, 3));
label_3ae59c:
    // 0x3ae59c: 0xae220274  sw          $v0, 0x274($s1)
    ctx->pc = 0x3ae59cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 628), GPR_U32(ctx, 2));
label_3ae5a0:
    // 0x3ae5a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ae5a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ae5a4:
    // 0x3ae5a4: 0xa2200148  sb          $zero, 0x148($s1)
    ctx->pc = 0x3ae5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 328), (uint8_t)GPR_U32(ctx, 0));
label_3ae5a8:
    // 0x3ae5a8: 0xa2200290  sb          $zero, 0x290($s1)
    ctx->pc = 0x3ae5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 656), (uint8_t)GPR_U32(ctx, 0));
label_3ae5ac:
    // 0x3ae5ac: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x3ae5acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3ae5b0:
    // 0x3ae5b0: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x3ae5b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3ae5b4:
    // 0x3ae5b4: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x3ae5b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3ae5b8:
    // 0x3ae5b8: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x3ae5b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3ae5bc:
    // 0x3ae5bc: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x3ae5bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3ae5c0:
    // 0x3ae5c0: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x3ae5c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3ae5c4:
    // 0x3ae5c4: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x3ae5c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3ae5c8:
    // 0x3ae5c8: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x3ae5c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3ae5cc:
    // 0x3ae5cc: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x3ae5ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3ae5d0:
    // 0x3ae5d0: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3ae5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_3ae5d4:
    // 0x3ae5d4: 0x3e00008  jr          $ra
label_3ae5d8:
    if (ctx->pc == 0x3AE5D8u) {
        ctx->pc = 0x3AE5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE5D4u;
        // 0x3ae5d8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE5DCu;
        goto label_3ae5dc;
    }
    ctx->pc = 0x3AE5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE5D4u;
        // 0x3ae5d8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE5DCu;
label_3ae5dc:
    // 0x3ae5dc: 0x0  nop
    ctx->pc = 0x3ae5dcu;
    // NOP
label_3ae5e0:
    // 0x3ae5e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ae5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ae5e4:
    // 0x3ae5e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ae5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ae5e8:
    // 0x3ae5e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ae5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ae5ec:
    // 0x3ae5ec: 0x24421560  addiu       $v0, $v0, 0x1560
    ctx->pc = 0x3ae5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5472));
label_3ae5f0:
    // 0x3ae5f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ae5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ae5f4:
    // 0x3ae5f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ae5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ae5f8:
    // 0x3ae5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae5fc:
    // 0x3ae5fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ae5fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ae600:
    // 0x3ae600: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ae600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3ae604:
    // 0x3ae604: 0xc115cda  jal         func_457368
label_3ae608:
    if (ctx->pc == 0x3AE608u) {
        ctx->pc = 0x3AE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE604u;
        // 0x3ae608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE60Cu;
        goto label_3ae60c;
    }
    ctx->pc = 0x3AE604u;
    SET_GPR_U32(ctx, 31, 0x3AE60Cu);
    ctx->pc = 0x3AE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE604u;
    // 0x3ae608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AE604u, 0x3AE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE60Cu;
label_3ae60c:
    // 0x3ae60c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ae60cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3ae610:
    // 0x3ae610: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3ae614:
    if (ctx->pc == 0x3AE614u) {
        ctx->pc = 0x3AE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE610u;
        // 0x3ae614: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE618u;
        goto label_3ae618;
    }
    ctx->pc = 0x3AE610u;
    {
        const bool branch_taken_0x3ae610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE610u;
        // 0x3ae614: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae610) {
            ctx->pc = 0x3AE624u;
            goto label_3ae624;
        }
    }
    ctx->pc = 0x3AE618u;
label_3ae618:
    // 0x3ae618: 0xc115cfa  jal         func_4573E8
label_3ae61c:
    if (ctx->pc == 0x3AE61Cu) {
        ctx->pc = 0x3AE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE618u;
        // 0x3ae61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE620u;
        goto label_3ae620;
    }
    ctx->pc = 0x3AE618u;
    SET_GPR_U32(ctx, 31, 0x3AE620u);
    ctx->pc = 0x3AE61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE618u;
    // 0x3ae61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AE618u, 0x3AE620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE620u;
label_3ae620:
    // 0x3ae620: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ae620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ae624:
    // 0x3ae624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ae624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ae628:
    // 0x3ae628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae62c:
    // 0x3ae62c: 0x3e00008  jr          $ra
label_3ae630:
    if (ctx->pc == 0x3AE630u) {
        ctx->pc = 0x3AE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE62Cu;
        // 0x3ae630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE634u;
        goto label_3ae634;
    }
    ctx->pc = 0x3AE62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE62Cu;
        // 0x3ae630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE634u;
label_3ae634:
    // 0x3ae634: 0x0  nop
    ctx->pc = 0x3ae634u;
    // NOP
}
