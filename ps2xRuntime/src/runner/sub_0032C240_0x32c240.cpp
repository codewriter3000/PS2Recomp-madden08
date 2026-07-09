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

// Function: sub_0032C240
// Address: 0x32c240 - 0x32c738
void sub_0032C240_0x32c240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C240_0x32c240");
#endif

    switch (ctx->pc) {
        case 0x32c240u: goto label_32c240;
        case 0x32c244u: goto label_32c244;
        case 0x32c248u: goto label_32c248;
        case 0x32c24cu: goto label_32c24c;
        case 0x32c250u: goto label_32c250;
        case 0x32c254u: goto label_32c254;
        case 0x32c258u: goto label_32c258;
        case 0x32c25cu: goto label_32c25c;
        case 0x32c260u: goto label_32c260;
        case 0x32c264u: goto label_32c264;
        case 0x32c268u: goto label_32c268;
        case 0x32c26cu: goto label_32c26c;
        case 0x32c270u: goto label_32c270;
        case 0x32c274u: goto label_32c274;
        case 0x32c278u: goto label_32c278;
        case 0x32c27cu: goto label_32c27c;
        case 0x32c280u: goto label_32c280;
        case 0x32c284u: goto label_32c284;
        case 0x32c288u: goto label_32c288;
        case 0x32c28cu: goto label_32c28c;
        case 0x32c290u: goto label_32c290;
        case 0x32c294u: goto label_32c294;
        case 0x32c298u: goto label_32c298;
        case 0x32c29cu: goto label_32c29c;
        case 0x32c2a0u: goto label_32c2a0;
        case 0x32c2a4u: goto label_32c2a4;
        case 0x32c2a8u: goto label_32c2a8;
        case 0x32c2acu: goto label_32c2ac;
        case 0x32c2b0u: goto label_32c2b0;
        case 0x32c2b4u: goto label_32c2b4;
        case 0x32c2b8u: goto label_32c2b8;
        case 0x32c2bcu: goto label_32c2bc;
        case 0x32c2c0u: goto label_32c2c0;
        case 0x32c2c4u: goto label_32c2c4;
        case 0x32c2c8u: goto label_32c2c8;
        case 0x32c2ccu: goto label_32c2cc;
        case 0x32c2d0u: goto label_32c2d0;
        case 0x32c2d4u: goto label_32c2d4;
        case 0x32c2d8u: goto label_32c2d8;
        case 0x32c2dcu: goto label_32c2dc;
        case 0x32c2e0u: goto label_32c2e0;
        case 0x32c2e4u: goto label_32c2e4;
        case 0x32c2e8u: goto label_32c2e8;
        case 0x32c2ecu: goto label_32c2ec;
        case 0x32c2f0u: goto label_32c2f0;
        case 0x32c2f4u: goto label_32c2f4;
        case 0x32c2f8u: goto label_32c2f8;
        case 0x32c2fcu: goto label_32c2fc;
        case 0x32c300u: goto label_32c300;
        case 0x32c304u: goto label_32c304;
        case 0x32c308u: goto label_32c308;
        case 0x32c30cu: goto label_32c30c;
        case 0x32c310u: goto label_32c310;
        case 0x32c314u: goto label_32c314;
        case 0x32c318u: goto label_32c318;
        case 0x32c31cu: goto label_32c31c;
        case 0x32c320u: goto label_32c320;
        case 0x32c324u: goto label_32c324;
        case 0x32c328u: goto label_32c328;
        case 0x32c32cu: goto label_32c32c;
        case 0x32c330u: goto label_32c330;
        case 0x32c334u: goto label_32c334;
        case 0x32c338u: goto label_32c338;
        case 0x32c33cu: goto label_32c33c;
        case 0x32c340u: goto label_32c340;
        case 0x32c344u: goto label_32c344;
        case 0x32c348u: goto label_32c348;
        case 0x32c34cu: goto label_32c34c;
        case 0x32c350u: goto label_32c350;
        case 0x32c354u: goto label_32c354;
        case 0x32c358u: goto label_32c358;
        case 0x32c35cu: goto label_32c35c;
        case 0x32c360u: goto label_32c360;
        case 0x32c364u: goto label_32c364;
        case 0x32c368u: goto label_32c368;
        case 0x32c36cu: goto label_32c36c;
        case 0x32c370u: goto label_32c370;
        case 0x32c374u: goto label_32c374;
        case 0x32c378u: goto label_32c378;
        case 0x32c37cu: goto label_32c37c;
        case 0x32c380u: goto label_32c380;
        case 0x32c384u: goto label_32c384;
        case 0x32c388u: goto label_32c388;
        case 0x32c38cu: goto label_32c38c;
        case 0x32c390u: goto label_32c390;
        case 0x32c394u: goto label_32c394;
        case 0x32c398u: goto label_32c398;
        case 0x32c39cu: goto label_32c39c;
        case 0x32c3a0u: goto label_32c3a0;
        case 0x32c3a4u: goto label_32c3a4;
        case 0x32c3a8u: goto label_32c3a8;
        case 0x32c3acu: goto label_32c3ac;
        case 0x32c3b0u: goto label_32c3b0;
        case 0x32c3b4u: goto label_32c3b4;
        case 0x32c3b8u: goto label_32c3b8;
        case 0x32c3bcu: goto label_32c3bc;
        case 0x32c3c0u: goto label_32c3c0;
        case 0x32c3c4u: goto label_32c3c4;
        case 0x32c3c8u: goto label_32c3c8;
        case 0x32c3ccu: goto label_32c3cc;
        case 0x32c3d0u: goto label_32c3d0;
        case 0x32c3d4u: goto label_32c3d4;
        case 0x32c3d8u: goto label_32c3d8;
        case 0x32c3dcu: goto label_32c3dc;
        case 0x32c3e0u: goto label_32c3e0;
        case 0x32c3e4u: goto label_32c3e4;
        case 0x32c3e8u: goto label_32c3e8;
        case 0x32c3ecu: goto label_32c3ec;
        case 0x32c3f0u: goto label_32c3f0;
        case 0x32c3f4u: goto label_32c3f4;
        case 0x32c3f8u: goto label_32c3f8;
        case 0x32c3fcu: goto label_32c3fc;
        case 0x32c400u: goto label_32c400;
        case 0x32c404u: goto label_32c404;
        case 0x32c408u: goto label_32c408;
        case 0x32c40cu: goto label_32c40c;
        case 0x32c410u: goto label_32c410;
        case 0x32c414u: goto label_32c414;
        case 0x32c418u: goto label_32c418;
        case 0x32c41cu: goto label_32c41c;
        case 0x32c420u: goto label_32c420;
        case 0x32c424u: goto label_32c424;
        case 0x32c428u: goto label_32c428;
        case 0x32c42cu: goto label_32c42c;
        case 0x32c430u: goto label_32c430;
        case 0x32c434u: goto label_32c434;
        case 0x32c438u: goto label_32c438;
        case 0x32c43cu: goto label_32c43c;
        case 0x32c440u: goto label_32c440;
        case 0x32c444u: goto label_32c444;
        case 0x32c448u: goto label_32c448;
        case 0x32c44cu: goto label_32c44c;
        case 0x32c450u: goto label_32c450;
        case 0x32c454u: goto label_32c454;
        case 0x32c458u: goto label_32c458;
        case 0x32c45cu: goto label_32c45c;
        case 0x32c460u: goto label_32c460;
        case 0x32c464u: goto label_32c464;
        case 0x32c468u: goto label_32c468;
        case 0x32c46cu: goto label_32c46c;
        case 0x32c470u: goto label_32c470;
        case 0x32c474u: goto label_32c474;
        case 0x32c478u: goto label_32c478;
        case 0x32c47cu: goto label_32c47c;
        case 0x32c480u: goto label_32c480;
        case 0x32c484u: goto label_32c484;
        case 0x32c488u: goto label_32c488;
        case 0x32c48cu: goto label_32c48c;
        case 0x32c490u: goto label_32c490;
        case 0x32c494u: goto label_32c494;
        case 0x32c498u: goto label_32c498;
        case 0x32c49cu: goto label_32c49c;
        case 0x32c4a0u: goto label_32c4a0;
        case 0x32c4a4u: goto label_32c4a4;
        case 0x32c4a8u: goto label_32c4a8;
        case 0x32c4acu: goto label_32c4ac;
        case 0x32c4b0u: goto label_32c4b0;
        case 0x32c4b4u: goto label_32c4b4;
        case 0x32c4b8u: goto label_32c4b8;
        case 0x32c4bcu: goto label_32c4bc;
        case 0x32c4c0u: goto label_32c4c0;
        case 0x32c4c4u: goto label_32c4c4;
        case 0x32c4c8u: goto label_32c4c8;
        case 0x32c4ccu: goto label_32c4cc;
        case 0x32c4d0u: goto label_32c4d0;
        case 0x32c4d4u: goto label_32c4d4;
        case 0x32c4d8u: goto label_32c4d8;
        case 0x32c4dcu: goto label_32c4dc;
        case 0x32c4e0u: goto label_32c4e0;
        case 0x32c4e4u: goto label_32c4e4;
        case 0x32c4e8u: goto label_32c4e8;
        case 0x32c4ecu: goto label_32c4ec;
        case 0x32c4f0u: goto label_32c4f0;
        case 0x32c4f4u: goto label_32c4f4;
        case 0x32c4f8u: goto label_32c4f8;
        case 0x32c4fcu: goto label_32c4fc;
        case 0x32c500u: goto label_32c500;
        case 0x32c504u: goto label_32c504;
        case 0x32c508u: goto label_32c508;
        case 0x32c50cu: goto label_32c50c;
        case 0x32c510u: goto label_32c510;
        case 0x32c514u: goto label_32c514;
        case 0x32c518u: goto label_32c518;
        case 0x32c51cu: goto label_32c51c;
        case 0x32c520u: goto label_32c520;
        case 0x32c524u: goto label_32c524;
        case 0x32c528u: goto label_32c528;
        case 0x32c52cu: goto label_32c52c;
        case 0x32c530u: goto label_32c530;
        case 0x32c534u: goto label_32c534;
        case 0x32c538u: goto label_32c538;
        case 0x32c53cu: goto label_32c53c;
        case 0x32c540u: goto label_32c540;
        case 0x32c544u: goto label_32c544;
        case 0x32c548u: goto label_32c548;
        case 0x32c54cu: goto label_32c54c;
        case 0x32c550u: goto label_32c550;
        case 0x32c554u: goto label_32c554;
        case 0x32c558u: goto label_32c558;
        case 0x32c55cu: goto label_32c55c;
        case 0x32c560u: goto label_32c560;
        case 0x32c564u: goto label_32c564;
        case 0x32c568u: goto label_32c568;
        case 0x32c56cu: goto label_32c56c;
        case 0x32c570u: goto label_32c570;
        case 0x32c574u: goto label_32c574;
        case 0x32c578u: goto label_32c578;
        case 0x32c57cu: goto label_32c57c;
        case 0x32c580u: goto label_32c580;
        case 0x32c584u: goto label_32c584;
        case 0x32c588u: goto label_32c588;
        case 0x32c58cu: goto label_32c58c;
        case 0x32c590u: goto label_32c590;
        case 0x32c594u: goto label_32c594;
        case 0x32c598u: goto label_32c598;
        case 0x32c59cu: goto label_32c59c;
        case 0x32c5a0u: goto label_32c5a0;
        case 0x32c5a4u: goto label_32c5a4;
        case 0x32c5a8u: goto label_32c5a8;
        case 0x32c5acu: goto label_32c5ac;
        case 0x32c5b0u: goto label_32c5b0;
        case 0x32c5b4u: goto label_32c5b4;
        case 0x32c5b8u: goto label_32c5b8;
        case 0x32c5bcu: goto label_32c5bc;
        case 0x32c5c0u: goto label_32c5c0;
        case 0x32c5c4u: goto label_32c5c4;
        case 0x32c5c8u: goto label_32c5c8;
        case 0x32c5ccu: goto label_32c5cc;
        case 0x32c5d0u: goto label_32c5d0;
        case 0x32c5d4u: goto label_32c5d4;
        case 0x32c5d8u: goto label_32c5d8;
        case 0x32c5dcu: goto label_32c5dc;
        case 0x32c5e0u: goto label_32c5e0;
        case 0x32c5e4u: goto label_32c5e4;
        case 0x32c5e8u: goto label_32c5e8;
        case 0x32c5ecu: goto label_32c5ec;
        case 0x32c5f0u: goto label_32c5f0;
        case 0x32c5f4u: goto label_32c5f4;
        case 0x32c5f8u: goto label_32c5f8;
        case 0x32c5fcu: goto label_32c5fc;
        case 0x32c600u: goto label_32c600;
        case 0x32c604u: goto label_32c604;
        case 0x32c608u: goto label_32c608;
        case 0x32c60cu: goto label_32c60c;
        case 0x32c610u: goto label_32c610;
        case 0x32c614u: goto label_32c614;
        case 0x32c618u: goto label_32c618;
        case 0x32c61cu: goto label_32c61c;
        case 0x32c620u: goto label_32c620;
        case 0x32c624u: goto label_32c624;
        case 0x32c628u: goto label_32c628;
        case 0x32c62cu: goto label_32c62c;
        case 0x32c630u: goto label_32c630;
        case 0x32c634u: goto label_32c634;
        case 0x32c638u: goto label_32c638;
        case 0x32c63cu: goto label_32c63c;
        case 0x32c640u: goto label_32c640;
        case 0x32c644u: goto label_32c644;
        case 0x32c648u: goto label_32c648;
        case 0x32c64cu: goto label_32c64c;
        case 0x32c650u: goto label_32c650;
        case 0x32c654u: goto label_32c654;
        case 0x32c658u: goto label_32c658;
        case 0x32c65cu: goto label_32c65c;
        case 0x32c660u: goto label_32c660;
        case 0x32c664u: goto label_32c664;
        case 0x32c668u: goto label_32c668;
        case 0x32c66cu: goto label_32c66c;
        case 0x32c670u: goto label_32c670;
        case 0x32c674u: goto label_32c674;
        case 0x32c678u: goto label_32c678;
        case 0x32c67cu: goto label_32c67c;
        case 0x32c680u: goto label_32c680;
        case 0x32c684u: goto label_32c684;
        case 0x32c688u: goto label_32c688;
        case 0x32c68cu: goto label_32c68c;
        case 0x32c690u: goto label_32c690;
        case 0x32c694u: goto label_32c694;
        case 0x32c698u: goto label_32c698;
        case 0x32c69cu: goto label_32c69c;
        case 0x32c6a0u: goto label_32c6a0;
        case 0x32c6a4u: goto label_32c6a4;
        case 0x32c6a8u: goto label_32c6a8;
        case 0x32c6acu: goto label_32c6ac;
        case 0x32c6b0u: goto label_32c6b0;
        case 0x32c6b4u: goto label_32c6b4;
        case 0x32c6b8u: goto label_32c6b8;
        case 0x32c6bcu: goto label_32c6bc;
        case 0x32c6c0u: goto label_32c6c0;
        case 0x32c6c4u: goto label_32c6c4;
        case 0x32c6c8u: goto label_32c6c8;
        case 0x32c6ccu: goto label_32c6cc;
        case 0x32c6d0u: goto label_32c6d0;
        case 0x32c6d4u: goto label_32c6d4;
        case 0x32c6d8u: goto label_32c6d8;
        case 0x32c6dcu: goto label_32c6dc;
        case 0x32c6e0u: goto label_32c6e0;
        case 0x32c6e4u: goto label_32c6e4;
        case 0x32c6e8u: goto label_32c6e8;
        case 0x32c6ecu: goto label_32c6ec;
        case 0x32c6f0u: goto label_32c6f0;
        case 0x32c6f4u: goto label_32c6f4;
        case 0x32c6f8u: goto label_32c6f8;
        case 0x32c6fcu: goto label_32c6fc;
        case 0x32c700u: goto label_32c700;
        case 0x32c704u: goto label_32c704;
        case 0x32c708u: goto label_32c708;
        case 0x32c70cu: goto label_32c70c;
        case 0x32c710u: goto label_32c710;
        case 0x32c714u: goto label_32c714;
        case 0x32c718u: goto label_32c718;
        case 0x32c71cu: goto label_32c71c;
        case 0x32c720u: goto label_32c720;
        case 0x32c724u: goto label_32c724;
        case 0x32c728u: goto label_32c728;
        case 0x32c72cu: goto label_32c72c;
        case 0x32c730u: goto label_32c730;
        case 0x32c734u: goto label_32c734;
        default: break;
    }

    ctx->pc = 0x32c240u;

label_32c240:
    // 0x32c240: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32c240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_32c244:
    // 0x32c244: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32c244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_32c248:
    // 0x32c248: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32c248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_32c24c:
    // 0x32c24c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32c24cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32c250:
    // 0x32c250: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32c250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_32c254:
    // 0x32c254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32c258:
    // 0x32c258: 0xc0ca8d4  jal         func_32A350
label_32c25c:
    if (ctx->pc == 0x32C25Cu) {
        ctx->pc = 0x32C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C258u;
        // 0x32c25c: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C260u;
        goto label_32c260;
    }
    ctx->pc = 0x32C258u;
    SET_GPR_U32(ctx, 31, 0x32C260u);
    ctx->pc = 0x32C25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C258u;
    // 0x32c25c: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A350u, 0x32C258u, 0x32C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C260u;
label_32c260:
    // 0x32c260: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32c260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c264:
    // 0x32c264: 0x26044778  addiu       $a0, $s0, 0x4778
    ctx->pc = 0x32c264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18296));
label_32c268:
    // 0x32c268: 0xc0cb6fa  jal         func_32DBE8
label_32c26c:
    if (ctx->pc == 0x32C26Cu) {
        ctx->pc = 0x32C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C268u;
        // 0x32c26c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C270u;
        goto label_32c270;
    }
    ctx->pc = 0x32C268u;
    SET_GPR_U32(ctx, 31, 0x32C270u);
    ctx->pc = 0x32C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C268u;
    // 0x32c26c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DBE8u, 0x32C268u, 0x32C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C270u;
label_32c270:
    // 0x32c270: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x32c270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c274:
    // 0x32c274: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x32c274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_32c278:
    // 0x32c278: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_32c27c:
    if (ctx->pc == 0x32C27Cu) {
        ctx->pc = 0x32C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C278u;
        // 0x32c27c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C280u;
        goto label_32c280;
    }
    ctx->pc = 0x32C278u;
    {
        const bool branch_taken_0x32c278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C278u;
        // 0x32c27c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c278) {
            ctx->pc = 0x32C338u;
            goto label_32c338;
        }
    }
    ctx->pc = 0x32C280u;
label_32c280:
    // 0x32c280: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x32c280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_32c284:
    // 0x32c284: 0x2442cfc0  addiu       $v0, $v0, -0x3040
    ctx->pc = 0x32c284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954944));
label_32c288:
    // 0x32c288: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32c288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_32c28c:
    // 0x32c28c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32c28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32c290:
    // 0x32c290: 0x800008  jr          $a0
label_32c294:
    if (ctx->pc == 0x32C294u) {
        ctx->pc = 0x32C298u;
        goto label_32c298;
    }
    ctx->pc = 0x32C290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x32C298u: goto label_32c298;
            case 0x32C2E8u: goto label_32c2e8;
            case 0x32C304u: goto label_32c304;
            case 0x32C320u: goto label_32c320;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C290u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x32C298u;
label_32c298:
    // 0x32c298: 0x26044778  addiu       $a0, $s0, 0x4778
    ctx->pc = 0x32c298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18296));
label_32c29c:
    // 0x32c29c: 0xc0cb794  jal         func_32DE50
label_32c2a0:
    if (ctx->pc == 0x32C2A0u) {
        ctx->pc = 0x32C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C29Cu;
        // 0x32c2a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2A4u;
        goto label_32c2a4;
    }
    ctx->pc = 0x32C29Cu;
    SET_GPR_U32(ctx, 31, 0x32C2A4u);
    ctx->pc = 0x32C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C29Cu;
    // 0x32c2a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DE50u, 0x32C29Cu, 0x32C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2A4u;
label_32c2a4:
    // 0x32c2a4: 0xc0ca1d8  jal         func_328760
label_32c2a8:
    if (ctx->pc == 0x32C2A8u) {
        ctx->pc = 0x32C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2A4u;
        // 0x32c2a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2ACu;
        goto label_32c2ac;
    }
    ctx->pc = 0x32C2A4u;
    SET_GPR_U32(ctx, 31, 0x32C2ACu);
    ctx->pc = 0x32C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2A4u;
    // 0x32c2a8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328760u, 0x32C2A4u, 0x32C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2ACu;
label_32c2ac:
    // 0x32c2ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c2b0:
    // 0x32c2b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32c2b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c2b4:
    // 0x32c2b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32c2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32c2b8:
    // 0x32c2b8: 0xc0c9d30  jal         func_3274C0
label_32c2bc:
    if (ctx->pc == 0x32C2BCu) {
        ctx->pc = 0x32C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2B8u;
        // 0x32c2bc: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2C0u;
        goto label_32c2c0;
    }
    ctx->pc = 0x32C2B8u;
    SET_GPR_U32(ctx, 31, 0x32C2C0u);
    ctx->pc = 0x32C2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2B8u;
    // 0x32c2bc: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x32C2B8u, 0x32C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2C0u;
label_32c2c0:
    // 0x32c2c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32c2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c2c4:
    // 0x32c2c4: 0xc0c9d5e  jal         func_327578
label_32c2c8:
    if (ctx->pc == 0x32C2C8u) {
        ctx->pc = 0x32C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2C4u;
        // 0x32c2c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2CCu;
        goto label_32c2cc;
    }
    ctx->pc = 0x32C2C4u;
    SET_GPR_U32(ctx, 31, 0x32C2CCu);
    ctx->pc = 0x32C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2C4u;
    // 0x32c2c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x32C2C4u, 0x32C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2CCu;
label_32c2cc:
    // 0x32c2cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c2d0:
    // 0x32c2d0: 0xc0c9d42  jal         func_327508
label_32c2d4:
    if (ctx->pc == 0x32C2D4u) {
        ctx->pc = 0x32C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2D0u;
        // 0x32c2d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2D8u;
        goto label_32c2d8;
    }
    ctx->pc = 0x32C2D0u;
    SET_GPR_U32(ctx, 31, 0x32C2D8u);
    ctx->pc = 0x32C2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2D0u;
    // 0x32c2d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x32C2D0u, 0x32C2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2D8u;
label_32c2d8:
    // 0x32c2d8: 0xc0cae50  jal         func_32B940
label_32c2dc:
    if (ctx->pc == 0x32C2DCu) {
        ctx->pc = 0x32C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2D8u;
        // 0x32c2dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2E0u;
        goto label_32c2e0;
    }
    ctx->pc = 0x32C2D8u;
    SET_GPR_U32(ctx, 31, 0x32C2E0u);
    ctx->pc = 0x32C2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2D8u;
    // 0x32c2dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x32C2D8u, 0x32C2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2E0u;
label_32c2e0:
    // 0x32c2e0: 0x10000016  b           . + 4 + (0x16 << 2)
label_32c2e4:
    if (ctx->pc == 0x32C2E4u) {
        ctx->pc = 0x32C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2E0u;
        // 0x32c2e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2E8u;
        goto label_32c2e8;
    }
    ctx->pc = 0x32C2E0u;
    {
        const bool branch_taken_0x32c2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2E0u;
        // 0x32c2e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c2e0) {
            ctx->pc = 0x32C33Cu;
            goto label_32c33c;
        }
    }
    ctx->pc = 0x32C2E8u;
label_32c2e8:
    // 0x32c2e8: 0x26044778  addiu       $a0, $s0, 0x4778
    ctx->pc = 0x32c2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18296));
label_32c2ec:
    // 0x32c2ec: 0xc0cb706  jal         func_32DC18
label_32c2f0:
    if (ctx->pc == 0x32C2F0u) {
        ctx->pc = 0x32C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2ECu;
        // 0x32c2f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2F4u;
        goto label_32c2f4;
    }
    ctx->pc = 0x32C2ECu;
    SET_GPR_U32(ctx, 31, 0x32C2F4u);
    ctx->pc = 0x32C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2ECu;
    // 0x32c2f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DC18u, 0x32C2ECu, 0x32C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2F4u;
label_32c2f4:
    // 0x32c2f4: 0xc0ca84a  jal         func_32A128
label_32c2f8:
    if (ctx->pc == 0x32C2F8u) {
        ctx->pc = 0x32C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2F4u;
        // 0x32c2f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C2FCu;
        goto label_32c2fc;
    }
    ctx->pc = 0x32C2F4u;
    SET_GPR_U32(ctx, 31, 0x32C2FCu);
    ctx->pc = 0x32C2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C2F4u;
    // 0x32c2f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A128u, 0x32C2F4u, 0x32C2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C2FCu;
label_32c2fc:
    // 0x32c2fc: 0x1000000e  b           . + 4 + (0xE << 2)
label_32c300:
    if (ctx->pc == 0x32C300u) {
        ctx->pc = 0x32C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2FCu;
        // 0x32c300: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C304u;
        goto label_32c304;
    }
    ctx->pc = 0x32C2FCu;
    {
        const bool branch_taken_0x32c2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2FCu;
        // 0x32c300: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c2fc) {
            ctx->pc = 0x32C338u;
            goto label_32c338;
        }
    }
    ctx->pc = 0x32C304u;
label_32c304:
    // 0x32c304: 0x26044778  addiu       $a0, $s0, 0x4778
    ctx->pc = 0x32c304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18296));
label_32c308:
    // 0x32c308: 0xc0cb71e  jal         func_32DC78
label_32c30c:
    if (ctx->pc == 0x32C30Cu) {
        ctx->pc = 0x32C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C308u;
        // 0x32c30c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C310u;
        goto label_32c310;
    }
    ctx->pc = 0x32C308u;
    SET_GPR_U32(ctx, 31, 0x32C310u);
    ctx->pc = 0x32C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C308u;
    // 0x32c30c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DC78u, 0x32C308u, 0x32C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C310u;
label_32c310:
    // 0x32c310: 0xc0ca7ec  jal         func_329FB0
label_32c314:
    if (ctx->pc == 0x32C314u) {
        ctx->pc = 0x32C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C310u;
        // 0x32c314: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C318u;
        goto label_32c318;
    }
    ctx->pc = 0x32C310u;
    SET_GPR_U32(ctx, 31, 0x32C318u);
    ctx->pc = 0x32C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C310u;
    // 0x32c314: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x329FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329FB0u, 0x32C310u, 0x32C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C318u;
label_32c318:
    // 0x32c318: 0x10000007  b           . + 4 + (0x7 << 2)
label_32c31c:
    if (ctx->pc == 0x32C31Cu) {
        ctx->pc = 0x32C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C318u;
        // 0x32c31c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C320u;
        goto label_32c320;
    }
    ctx->pc = 0x32C318u;
    {
        const bool branch_taken_0x32c318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C318u;
        // 0x32c31c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c318) {
            ctx->pc = 0x32C338u;
            goto label_32c338;
        }
    }
    ctx->pc = 0x32C320u;
label_32c320:
    // 0x32c320: 0x26044778  addiu       $a0, $s0, 0x4778
    ctx->pc = 0x32c320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18296));
label_32c324:
    // 0x32c324: 0xc0cb732  jal         func_32DCC8
label_32c328:
    if (ctx->pc == 0x32C328u) {
        ctx->pc = 0x32C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C324u;
        // 0x32c328: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C32Cu;
        goto label_32c32c;
    }
    ctx->pc = 0x32C324u;
    SET_GPR_U32(ctx, 31, 0x32C32Cu);
    ctx->pc = 0x32C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C324u;
    // 0x32c328: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DCC8u, 0x32C324u, 0x32C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C32Cu;
label_32c32c:
    // 0x32c32c: 0xc0ca78e  jal         func_329E38
label_32c330:
    if (ctx->pc == 0x32C330u) {
        ctx->pc = 0x32C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C32Cu;
        // 0x32c330: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C334u;
        goto label_32c334;
    }
    ctx->pc = 0x32C32Cu;
    SET_GPR_U32(ctx, 31, 0x32C334u);
    ctx->pc = 0x32C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C32Cu;
    // 0x32c330: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x329E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329E38u, 0x32C32Cu, 0x32C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C334u;
label_32c334:
    // 0x32c334: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32c334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c338:
    // 0x32c338: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x32c338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32c33c:
    // 0x32c33c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32c33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32c340:
    // 0x32c340: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32c340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32c344:
    // 0x32c344: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32c344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32c348:
    // 0x32c348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32c34c:
    // 0x32c34c: 0x3e00008  jr          $ra
label_32c350:
    if (ctx->pc == 0x32C350u) {
        ctx->pc = 0x32C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C34Cu;
        // 0x32c350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C354u;
        goto label_32c354;
    }
    ctx->pc = 0x32C34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C34Cu;
        // 0x32c350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C354u;
label_32c354:
    // 0x32c354: 0x0  nop
    ctx->pc = 0x32c354u;
    // NOP
label_32c358:
    // 0x32c358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32c35c:
    // 0x32c35c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32c35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32c360:
    // 0x32c360: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32c360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32c364:
    // 0x32c364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32c368:
    // 0x32c368: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x32c368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_32c36c:
    // 0x32c36c: 0xc0ca8fa  jal         func_32A3E8
label_32c370:
    if (ctx->pc == 0x32C370u) {
        ctx->pc = 0x32C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C36Cu;
        // 0x32c370: 0x2484c3f0  addiu       $a0, $a0, -0x3C10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C374u;
        goto label_32c374;
    }
    ctx->pc = 0x32C36Cu;
    SET_GPR_U32(ctx, 31, 0x32C374u);
    ctx->pc = 0x32C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C36Cu;
    // 0x32c370: 0x2484c3f0  addiu       $a0, $a0, -0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A3E8u, 0x32C36Cu, 0x32C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C374u;
label_32c374:
    // 0x32c374: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32c374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32c378:
    // 0x32c378: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32c378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_32c37c:
    // 0x32c37c: 0x24a5cfd8  addiu       $a1, $a1, -0x3028
    ctx->pc = 0x32c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954968));
label_32c380:
    // 0x32c380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c384:
    // 0x32c384: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c388:
    // 0x32c388: 0xc0c9b0e  jal         func_326C38
label_32c38c:
    if (ctx->pc == 0x32C38Cu) {
        ctx->pc = 0x32C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C388u;
        // 0x32c38c: 0xac622f58  sw          $v0, 0x2F58($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C390u;
        goto label_32c390;
    }
    ctx->pc = 0x32C388u;
    SET_GPR_U32(ctx, 31, 0x32C390u);
    ctx->pc = 0x32C38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C388u;
    // 0x32c38c: 0xac622f58  sw          $v0, 0x2F58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326C38u, 0x32C388u, 0x32C390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C390u;
label_32c390:
    // 0x32c390: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x32c390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_32c394:
    // 0x32c394: 0xc0ca8fa  jal         func_32A3E8
label_32c398:
    if (ctx->pc == 0x32C398u) {
        ctx->pc = 0x32C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C394u;
        // 0x32c398: 0x2484c468  addiu       $a0, $a0, -0x3B98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C39Cu;
        goto label_32c39c;
    }
    ctx->pc = 0x32C394u;
    SET_GPR_U32(ctx, 31, 0x32C39Cu);
    ctx->pc = 0x32C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C394u;
    // 0x32c398: 0x2484c468  addiu       $a0, $a0, -0x3B98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A3E8u, 0x32C394u, 0x32C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C39Cu;
label_32c39c:
    // 0x32c39c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32c39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32c3a0:
    // 0x32c3a0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32c3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_32c3a4:
    // 0x32c3a4: 0x24a5cfe0  addiu       $a1, $a1, -0x3020
    ctx->pc = 0x32c3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954976));
label_32c3a8:
    // 0x32c3a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c3ac:
    // 0x32c3ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c3b0:
    // 0x32c3b0: 0xc0c9b0e  jal         func_326C38
label_32c3b4:
    if (ctx->pc == 0x32C3B4u) {
        ctx->pc = 0x32C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C3B0u;
        // 0x32c3b4: 0xac622f5c  sw          $v0, 0x2F5C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C3B8u;
        goto label_32c3b8;
    }
    ctx->pc = 0x32C3B0u;
    SET_GPR_U32(ctx, 31, 0x32C3B8u);
    ctx->pc = 0x32C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3B0u;
    // 0x32c3b4: 0xac622f5c  sw          $v0, 0x2F5C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326C38u, 0x32C3B0u, 0x32C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3B8u;
label_32c3b8:
    // 0x32c3b8: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x32c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_32c3bc:
    // 0x32c3bc: 0xc0ca8fa  jal         func_32A3E8
label_32c3c0:
    if (ctx->pc == 0x32C3C0u) {
        ctx->pc = 0x32C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C3BCu;
        // 0x32c3c0: 0x2484c638  addiu       $a0, $a0, -0x39C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C3C4u;
        goto label_32c3c4;
    }
    ctx->pc = 0x32C3BCu;
    SET_GPR_U32(ctx, 31, 0x32C3C4u);
    ctx->pc = 0x32C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3BCu;
    // 0x32c3c0: 0x2484c638  addiu       $a0, $a0, -0x39C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A3E8u, 0x32C3BCu, 0x32C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3C4u;
label_32c3c4:
    // 0x32c3c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32c3c8:
    // 0x32c3c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x32c3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_32c3cc:
    // 0x32c3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c3d0:
    // 0x32c3d0: 0xac622f60  sw          $v0, 0x2F60($v1)
    ctx->pc = 0x32c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12128), GPR_U32(ctx, 2));
label_32c3d4:
    // 0x32c3d4: 0x24a5cfe8  addiu       $a1, $a1, -0x3018
    ctx->pc = 0x32c3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954984));
label_32c3d8:
    // 0x32c3d8: 0xc0c9b0e  jal         func_326C38
label_32c3dc:
    if (ctx->pc == 0x32C3DCu) {
        ctx->pc = 0x32C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C3D8u;
        // 0x32c3dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C3E0u;
        goto label_32c3e0;
    }
    ctx->pc = 0x32C3D8u;
    SET_GPR_U32(ctx, 31, 0x32C3E0u);
    ctx->pc = 0x32C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C3D8u;
    // 0x32c3dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326C38u, 0x32C3D8u, 0x32C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C3E0u;
label_32c3e0:
    // 0x32c3e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c3e4:
    // 0x32c3e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32c3e8:
    // 0x32c3e8: 0x3e00008  jr          $ra
label_32c3ec:
    if (ctx->pc == 0x32C3ECu) {
        ctx->pc = 0x32C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C3E8u;
        // 0x32c3ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C3F0u;
        goto label_32c3f0;
    }
    ctx->pc = 0x32C3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C3E8u;
        // 0x32c3ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C3F0u;
label_32c3f0:
    // 0x32c3f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32c3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32c3f4:
    // 0x32c3f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32c3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32c3f8:
    // 0x32c3f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32c3fc:
    // 0x32c3fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32c400:
    // 0x32c400: 0xc0ca8c4  jal         func_32A310
label_32c404:
    if (ctx->pc == 0x32C404u) {
        ctx->pc = 0x32C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C400u;
        // 0x32c404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C408u;
        goto label_32c408;
    }
    ctx->pc = 0x32C400u;
    SET_GPR_U32(ctx, 31, 0x32C408u);
    ctx->pc = 0x32C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C400u;
    // 0x32c404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C400u, 0x32C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C408u;
label_32c408:
    // 0x32c408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32c408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c40c:
    // 0x32c40c: 0xc0ca8c4  jal         func_32A310
label_32c410:
    if (ctx->pc == 0x32C410u) {
        ctx->pc = 0x32C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C40Cu;
        // 0x32c410: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C414u;
        goto label_32c414;
    }
    ctx->pc = 0x32C40Cu;
    SET_GPR_U32(ctx, 31, 0x32C414u);
    ctx->pc = 0x32C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C40Cu;
    // 0x32c410: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C40Cu, 0x32C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C414u;
label_32c414:
    // 0x32c414: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32c414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c418:
    // 0x32c418: 0xc0ca880  jal         func_32A200
label_32c41c:
    if (ctx->pc == 0x32C41Cu) {
        ctx->pc = 0x32C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C418u;
        // 0x32c41c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C420u;
        goto label_32c420;
    }
    ctx->pc = 0x32C418u;
    SET_GPR_U32(ctx, 31, 0x32C420u);
    ctx->pc = 0x32C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C418u;
    // 0x32c41c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A200u, 0x32C418u, 0x32C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C420u;
label_32c420:
    // 0x32c420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32c420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32c424:
    // 0x32c424: 0xc0ca880  jal         func_32A200
label_32c428:
    if (ctx->pc == 0x32C428u) {
        ctx->pc = 0x32C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C424u;
        // 0x32c428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C42Cu;
        goto label_32c42c;
    }
    ctx->pc = 0x32C424u;
    SET_GPR_U32(ctx, 31, 0x32C42Cu);
    ctx->pc = 0x32C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C424u;
    // 0x32c428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A200u, 0x32C424u, 0x32C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C42Cu;
label_32c42c:
    // 0x32c42c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x32c42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_32c430:
    // 0x32c430: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x32c430u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
label_32c434:
    // 0x32c434: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x32c434u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_32c438:
    // 0x32c438: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x32c438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_32c43c:
    // 0x32c43c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x32c43cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_32c440:
    // 0x32c440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32c444:
    // 0x32c444: 0xac703380  sw          $s0, 0x3380($v1)
    ctx->pc = 0x32c444u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 13184), GPR_U32(ctx, 16));
label_32c448:
    // 0x32c448: 0xc0ca8d4  jal         func_32A350
label_32c44c:
    if (ctx->pc == 0x32C44Cu) {
        ctx->pc = 0x32C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C448u;
        // 0x32c44c: 0xac822f54  sw          $v0, 0x2F54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C450u;
        goto label_32c450;
    }
    ctx->pc = 0x32C448u;
    SET_GPR_U32(ctx, 31, 0x32C450u);
    ctx->pc = 0x32C44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C448u;
    // 0x32c44c: 0xac822f54  sw          $v0, 0x2F54($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 12116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A350u, 0x32C448u, 0x32C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C450u;
label_32c450:
    // 0x32c450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32c450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32c454:
    // 0x32c454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32c458:
    // 0x32c458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32c45c:
    // 0x32c45c: 0x3e00008  jr          $ra
label_32c460:
    if (ctx->pc == 0x32C460u) {
        ctx->pc = 0x32C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C45Cu;
        // 0x32c460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C464u;
        goto label_32c464;
    }
    ctx->pc = 0x32C45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C45Cu;
        // 0x32c460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C464u;
label_32c464:
    // 0x32c464: 0x0  nop
    ctx->pc = 0x32c464u;
    // NOP
label_32c468:
    // 0x32c468: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x32c468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_32c46c:
    // 0x32c46c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x32c46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_32c470:
    // 0x32c470: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x32c470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_32c474:
    // 0x32c474: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32c474u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32c478:
    // 0x32c478: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x32c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_32c47c:
    // 0x32c47c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x32c47cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32c480:
    // 0x32c480: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x32c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_32c484:
    // 0x32c484: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x32c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_32c488:
    // 0x32c488: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x32c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_32c48c:
    // 0x32c48c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x32c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_32c490:
    // 0x32c490: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x32c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_32c494:
    // 0x32c494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32c498:
    // 0x32c498: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x32c498u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_32c49c:
    // 0x32c49c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x32c49cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_32c4a0:
    // 0x32c4a0: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x32c4a0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_32c4a4:
    // 0x32c4a4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_32c4a8:
    if (ctx->pc == 0x32C4A8u) {
        ctx->pc = 0x32C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4A4u;
        // 0x32c4a8: 0x3c170089  lui         $s7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4ACu;
        goto label_32c4ac;
    }
    ctx->pc = 0x32C4A4u;
    {
        const bool branch_taken_0x32c4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4A4u;
        // 0x32c4a8: 0x3c170089  lui         $s7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c4a4) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C4ACu;
label_32c4ac:
    // 0x32c4ac: 0x0  nop
    ctx->pc = 0x32c4acu;
    // NOP
label_32c4b0:
    // 0x32c4b0: 0xc0ca412  jal         func_329048
label_32c4b4:
    if (ctx->pc == 0x32C4B4u) {
        ctx->pc = 0x32C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4B0u;
        // 0x32c4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4B8u;
        goto label_32c4b8;
    }
    ctx->pc = 0x32C4B0u;
    SET_GPR_U32(ctx, 31, 0x32C4B8u);
    ctx->pc = 0x32C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4B0u;
    // 0x32c4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329048u, 0x32C4B0u, 0x32C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4B8u;
label_32c4b8:
    // 0x32c4b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32c4bc:
    if (ctx->pc == 0x32C4BCu) {
        ctx->pc = 0x32C4C0u;
        goto label_32c4c0;
    }
    ctx->pc = 0x32C4B8u;
    {
        const bool branch_taken_0x32c4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c4b8) {
            ctx->pc = 0x32C4DCu;
            goto label_32c4dc;
        }
    }
    ctx->pc = 0x32C4C0u;
label_32c4c0:
    // 0x32c4c0: 0xc0ca880  jal         func_32A200
label_32c4c4:
    if (ctx->pc == 0x32C4C4u) {
        ctx->pc = 0x32C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4C0u;
        // 0x32c4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4C8u;
        goto label_32c4c8;
    }
    ctx->pc = 0x32C4C0u;
    SET_GPR_U32(ctx, 31, 0x32C4C8u);
    ctx->pc = 0x32C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4C0u;
    // 0x32c4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A200u, 0x32C4C0u, 0x32C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4C8u;
label_32c4c8:
    // 0x32c4c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32c4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c4cc:
    // 0x32c4cc: 0xc0cb698  jal         func_32DA60
label_32c4d0:
    if (ctx->pc == 0x32C4D0u) {
        ctx->pc = 0x32C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4CCu;
        // 0x32c4d0: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4D4u;
        goto label_32c4d4;
    }
    ctx->pc = 0x32C4CCu;
    SET_GPR_U32(ctx, 31, 0x32C4D4u);
    ctx->pc = 0x32C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4CCu;
    // 0x32c4d0: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DA60u, 0x32C4CCu, 0x32C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4D4u;
label_32c4d4:
    // 0x32c4d4: 0x10000032  b           . + 4 + (0x32 << 2)
label_32c4d8:
    if (ctx->pc == 0x32C4D8u) {
        ctx->pc = 0x32C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4D4u;
        // 0x32c4d8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4DCu;
        goto label_32c4dc;
    }
    ctx->pc = 0x32C4D4u;
    {
        const bool branch_taken_0x32c4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4D4u;
        // 0x32c4d8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c4d4) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C4DCu;
label_32c4dc:
    // 0x32c4dc: 0xc0ca408  jal         func_329020
label_32c4e0:
    if (ctx->pc == 0x32C4E0u) {
        ctx->pc = 0x32C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4DCu;
        // 0x32c4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4E4u;
        goto label_32c4e4;
    }
    ctx->pc = 0x32C4DCu;
    SET_GPR_U32(ctx, 31, 0x32C4E4u);
    ctx->pc = 0x32C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4DCu;
    // 0x32c4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329020u, 0x32C4DCu, 0x32C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4E4u;
label_32c4e4:
    // 0x32c4e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32c4e8:
    if (ctx->pc == 0x32C4E8u) {
        ctx->pc = 0x32C4ECu;
        goto label_32c4ec;
    }
    ctx->pc = 0x32C4E4u;
    {
        const bool branch_taken_0x32c4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c4e4) {
            ctx->pc = 0x32C508u;
            goto label_32c508;
        }
    }
    ctx->pc = 0x32C4ECu;
label_32c4ec:
    // 0x32c4ec: 0xc0ca7c4  jal         func_329F10
label_32c4f0:
    if (ctx->pc == 0x32C4F0u) {
        ctx->pc = 0x32C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4ECu;
        // 0x32c4f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4F4u;
        goto label_32c4f4;
    }
    ctx->pc = 0x32C4ECu;
    SET_GPR_U32(ctx, 31, 0x32C4F4u);
    ctx->pc = 0x32C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4ECu;
    // 0x32c4f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329F10u, 0x32C4ECu, 0x32C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4F4u;
label_32c4f4:
    // 0x32c4f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32c4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c4f8:
    // 0x32c4f8: 0xc0cb6bc  jal         func_32DAF0
label_32c4fc:
    if (ctx->pc == 0x32C4FCu) {
        ctx->pc = 0x32C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4F8u;
        // 0x32c4fc: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C500u;
        goto label_32c500;
    }
    ctx->pc = 0x32C4F8u;
    SET_GPR_U32(ctx, 31, 0x32C500u);
    ctx->pc = 0x32C4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4F8u;
    // 0x32c4fc: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DAF0u, 0x32C4F8u, 0x32C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C500u;
label_32c500:
    // 0x32c500: 0x10000027  b           . + 4 + (0x27 << 2)
label_32c504:
    if (ctx->pc == 0x32C504u) {
        ctx->pc = 0x32C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C500u;
        // 0x32c504: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C508u;
        goto label_32c508;
    }
    ctx->pc = 0x32C500u;
    {
        const bool branch_taken_0x32c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C500u;
        // 0x32c504: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c500) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C508u;
label_32c508:
    // 0x32c508: 0xc0ca41e  jal         func_329078
label_32c50c:
    if (ctx->pc == 0x32C50Cu) {
        ctx->pc = 0x32C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C508u;
        // 0x32c50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C510u;
        goto label_32c510;
    }
    ctx->pc = 0x32C508u;
    SET_GPR_U32(ctx, 31, 0x32C510u);
    ctx->pc = 0x32C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C508u;
    // 0x32c50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329078u, 0x32C508u, 0x32C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C510u;
label_32c510:
    // 0x32c510: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_32c514:
    if (ctx->pc == 0x32C514u) {
        ctx->pc = 0x32C518u;
        goto label_32c518;
    }
    ctx->pc = 0x32C510u;
    {
        const bool branch_taken_0x32c510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c510) {
            ctx->pc = 0x32C558u;
            goto label_32c558;
        }
    }
    ctx->pc = 0x32C518u;
label_32c518:
    // 0x32c518: 0xc0ca822  jal         func_32A088
label_32c51c:
    if (ctx->pc == 0x32C51Cu) {
        ctx->pc = 0x32C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C518u;
        // 0x32c51c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C520u;
        goto label_32c520;
    }
    ctx->pc = 0x32C518u;
    SET_GPR_U32(ctx, 31, 0x32C520u);
    ctx->pc = 0x32C51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C518u;
    // 0x32c51c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A088u, 0x32C518u, 0x32C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C520u;
label_32c520:
    // 0x32c520: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x32c520u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_32c524:
    // 0x32c524: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x32c524u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_32c528:
    // 0x32c528: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x32c528u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_32c52c:
    // 0x32c52c: 0x0  nop
    ctx->pc = 0x32c52cu;
    // NOP
label_32c530:
    // 0x32c530: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_32c534:
    if (ctx->pc == 0x32C534u) {
        ctx->pc = 0x32C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C530u;
        // 0x32c534: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C538u;
        goto label_32c538;
    }
    ctx->pc = 0x32C530u;
    {
        const bool branch_taken_0x32c530 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C530u;
        // 0x32c534: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c530) {
            ctx->pc = 0x32C548u;
            goto label_32c548;
        }
    }
    ctx->pc = 0x32C538u;
label_32c538:
    // 0x32c538: 0xc0cb6aa  jal         func_32DAA8
label_32c53c:
    if (ctx->pc == 0x32C53Cu) {
        ctx->pc = 0x32C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C538u;
        // 0x32c53c: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C540u;
        goto label_32c540;
    }
    ctx->pc = 0x32C538u;
    SET_GPR_U32(ctx, 31, 0x32C540u);
    ctx->pc = 0x32C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C538u;
    // 0x32c53c: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DAA8u, 0x32C538u, 0x32C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C540u;
label_32c540:
    // 0x32c540: 0x10000017  b           . + 4 + (0x17 << 2)
label_32c544:
    if (ctx->pc == 0x32C544u) {
        ctx->pc = 0x32C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C540u;
        // 0x32c544: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C548u;
        goto label_32c548;
    }
    ctx->pc = 0x32C540u;
    {
        const bool branch_taken_0x32c540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C540u;
        // 0x32c544: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c540) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C548u;
label_32c548:
    // 0x32c548: 0xc0cb698  jal         func_32DA60
label_32c54c:
    if (ctx->pc == 0x32C54Cu) {
        ctx->pc = 0x32C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C548u;
        // 0x32c54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C550u;
        goto label_32c550;
    }
    ctx->pc = 0x32C548u;
    SET_GPR_U32(ctx, 31, 0x32C550u);
    ctx->pc = 0x32C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C548u;
    // 0x32c54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DA60u, 0x32C548u, 0x32C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C550u;
label_32c550:
    // 0x32c550: 0x10000013  b           . + 4 + (0x13 << 2)
label_32c554:
    if (ctx->pc == 0x32C554u) {
        ctx->pc = 0x32C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C550u;
        // 0x32c554: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C558u;
        goto label_32c558;
    }
    ctx->pc = 0x32C550u;
    {
        const bool branch_taken_0x32c550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C550u;
        // 0x32c554: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c550) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C558u;
label_32c558:
    // 0x32c558: 0xc0ca3fa  jal         func_328FE8
label_32c55c:
    if (ctx->pc == 0x32C55Cu) {
        ctx->pc = 0x32C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C558u;
        // 0x32c55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C560u;
        goto label_32c560;
    }
    ctx->pc = 0x32C558u;
    SET_GPR_U32(ctx, 31, 0x32C560u);
    ctx->pc = 0x32C55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C558u;
    // 0x32c55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FE8u, 0x32C558u, 0x32C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C560u;
label_32c560:
    // 0x32c560: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_32c564:
    if (ctx->pc == 0x32C564u) {
        ctx->pc = 0x32C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C560u;
        // 0x32c564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C568u;
        goto label_32c568;
    }
    ctx->pc = 0x32C560u;
    {
        const bool branch_taken_0x32c560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C560u;
        // 0x32c564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c560) {
            ctx->pc = 0x32C59Cu;
            goto label_32c59c;
        }
    }
    ctx->pc = 0x32C568u;
label_32c568:
    // 0x32c568: 0xc0c9d28  jal         func_3274A0
label_32c56c:
    if (ctx->pc == 0x32C56Cu) {
        ctx->pc = 0x32C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C568u;
        // 0x32c56c: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C570u;
        goto label_32c570;
    }
    ctx->pc = 0x32C568u;
    SET_GPR_U32(ctx, 31, 0x32C570u);
    ctx->pc = 0x32C56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C568u;
    // 0x32c56c: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x32C568u, 0x32C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C570u;
label_32c570:
    // 0x32c570: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32c570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c574:
    // 0x32c574: 0xc0c5c68  jal         func_3171A0
label_32c578:
    if (ctx->pc == 0x32C578u) {
        ctx->pc = 0x32C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C574u;
        // 0x32c578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C57Cu;
        goto label_32c57c;
    }
    ctx->pc = 0x32C574u;
    SET_GPR_U32(ctx, 31, 0x32C57Cu);
    ctx->pc = 0x32C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C574u;
    // 0x32c578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x32C574u, 0x32C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C57Cu;
label_32c57c:
    // 0x32c57c: 0xc0ca45e  jal         func_329178
label_32c580:
    if (ctx->pc == 0x32C580u) {
        ctx->pc = 0x32C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C57Cu;
        // 0x32c580: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C584u;
        goto label_32c584;
    }
    ctx->pc = 0x32C57Cu;
    SET_GPR_U32(ctx, 31, 0x32C584u);
    ctx->pc = 0x32C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C57Cu;
    // 0x32c580: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329178u, 0x32C57Cu, 0x32C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C584u;
label_32c584:
    // 0x32c584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c588:
    // 0x32c588: 0xc0cb680  jal         func_32DA00
label_32c58c:
    if (ctx->pc == 0x32C58Cu) {
        ctx->pc = 0x32C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C588u;
        // 0x32c58c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C590u;
        goto label_32c590;
    }
    ctx->pc = 0x32C588u;
    SET_GPR_U32(ctx, 31, 0x32C590u);
    ctx->pc = 0x32C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C588u;
    // 0x32c58c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DA00u, 0x32C588u, 0x32C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C590u;
label_32c590:
    // 0x32c590: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c594:
    // 0x32c594: 0xc0c9d42  jal         func_327508
label_32c598:
    if (ctx->pc == 0x32C598u) {
        ctx->pc = 0x32C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C594u;
        // 0x32c598: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C59Cu;
        goto label_32c59c;
    }
    ctx->pc = 0x32C594u;
    SET_GPR_U32(ctx, 31, 0x32C59Cu);
    ctx->pc = 0x32C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C594u;
    // 0x32c598: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x32C594u, 0x32C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C59Cu;
label_32c59c:
    // 0x32c59c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x32c59cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_32c5a0:
    // 0x32c5a0: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x32c5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_32c5a4:
    // 0x32c5a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_32c5a8:
    if (ctx->pc == 0x32C5A8u) {
        ctx->pc = 0x32C5ACu;
        goto label_32c5ac;
    }
    ctx->pc = 0x32C5A4u;
    {
        const bool branch_taken_0x32c5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c5a4) {
            ctx->pc = 0x32C5D0u;
            goto label_32c5d0;
        }
    }
    ctx->pc = 0x32C5ACu;
label_32c5ac:
    // 0x32c5ac: 0xc0ca8c4  jal         func_32A310
label_32c5b0:
    if (ctx->pc == 0x32C5B0u) {
        ctx->pc = 0x32C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5ACu;
        // 0x32c5b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5B4u;
        goto label_32c5b4;
    }
    ctx->pc = 0x32C5ACu;
    SET_GPR_U32(ctx, 31, 0x32C5B4u);
    ctx->pc = 0x32C5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5ACu;
    // 0x32c5b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C5ACu, 0x32C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5B4u;
label_32c5b4:
    // 0x32c5b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32c5b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c5b8:
    // 0x32c5b8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_32c5bc:
    if (ctx->pc == 0x32C5BCu) {
        ctx->pc = 0x32C5C0u;
        goto label_32c5c0;
    }
    ctx->pc = 0x32C5B8u;
    {
        const bool branch_taken_0x32c5b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c5b8) {
            ctx->pc = 0x32C5D0u;
            goto label_32c5d0;
        }
    }
    ctx->pc = 0x32C5C0u;
label_32c5c0:
    // 0x32c5c0: 0xc0ca3f4  jal         func_328FD0
label_32c5c4:
    if (ctx->pc == 0x32C5C4u) {
        ctx->pc = 0x32C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5C0u;
        // 0x32c5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5C8u;
        goto label_32c5c8;
    }
    ctx->pc = 0x32C5C0u;
    SET_GPR_U32(ctx, 31, 0x32C5C8u);
    ctx->pc = 0x32C5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5C0u;
    // 0x32c5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x32C5C0u, 0x32C5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5C8u;
label_32c5c8:
    // 0x32c5c8: 0x1040ffb9  beqz        $v0, . + 4 + (-0x47 << 2)
label_32c5cc:
    if (ctx->pc == 0x32C5CCu) {
        ctx->pc = 0x32C5D0u;
        goto label_32c5d0;
    }
    ctx->pc = 0x32C5C8u;
    {
        const bool branch_taken_0x32c5c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c5c8) {
            ctx->pc = 0x32C4B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32c4b0;
        }
    }
    ctx->pc = 0x32C5D0u;
label_32c5d0:
    // 0x32c5d0: 0xc0cae78  jal         func_32B9E0
label_32c5d4:
    if (ctx->pc == 0x32C5D4u) {
        ctx->pc = 0x32C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5D0u;
        // 0x32c5d4: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5D8u;
        goto label_32c5d8;
    }
    ctx->pc = 0x32C5D0u;
    SET_GPR_U32(ctx, 31, 0x32C5D8u);
    ctx->pc = 0x32C5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5D0u;
    // 0x32c5d4: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x32C5D0u, 0x32C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5D8u;
label_32c5d8:
    // 0x32c5d8: 0x8c480060  lw          $t0, 0x60($v0)
    ctx->pc = 0x32c5d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_32c5dc:
    // 0x32c5dc: 0x26a74778  addiu       $a3, $s5, 0x4778
    ctx->pc = 0x32c5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 18296));
label_32c5e0:
    // 0x32c5e0: 0x8ec53380  lw          $a1, 0x3380($s6)
    ctx->pc = 0x32c5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 13184)));
label_32c5e4:
    // 0x32c5e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32c5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c5e8:
    // 0x32c5e8: 0x85040008  lh          $a0, 0x8($t0)
    ctx->pc = 0x32c5e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
label_32c5ec:
    // 0x32c5ec: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x32c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_32c5f0:
    // 0x32c5f0: 0x60f809  jalr        $v1
label_32c5f4:
    if (ctx->pc == 0x32C5F4u) {
        ctx->pc = 0x32C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5F0u;
        // 0x32c5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5F8u;
        goto label_32c5f8;
    }
    ctx->pc = 0x32C5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32C5F8u);
        ctx->pc = 0x32C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5F0u;
        // 0x32c5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C5F0u, 0x32C5F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32C5F8u;
label_32c5f8:
    // 0x32c5f8: 0xc0cb63c  jal         func_32D8F0
label_32c5fc:
    if (ctx->pc == 0x32C5FCu) {
        ctx->pc = 0x32C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5F8u;
        // 0x32c5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C600u;
        goto label_32c600;
    }
    ctx->pc = 0x32C5F8u;
    SET_GPR_U32(ctx, 31, 0x32C600u);
    ctx->pc = 0x32C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5F8u;
    // 0x32c5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8F0u, 0x32C5F8u, 0x32C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C600u;
label_32c600:
    // 0x32c600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_32c604:
    // 0x32c604: 0xc0ca8d4  jal         func_32A350
label_32c608:
    if (ctx->pc == 0x32C608u) {
        ctx->pc = 0x32C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C604u;
        // 0x32c608: 0xaee22f54  sw          $v0, 0x2F54($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C60Cu;
        goto label_32c60c;
    }
    ctx->pc = 0x32C604u;
    SET_GPR_U32(ctx, 31, 0x32C60Cu);
    ctx->pc = 0x32C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C604u;
    // 0x32c608: 0xaee22f54  sw          $v0, 0x2F54($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 12116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A350u, 0x32C604u, 0x32C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C60Cu;
label_32c60c:
    // 0x32c60c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x32c60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_32c610:
    // 0x32c610: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x32c610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_32c614:
    // 0x32c614: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x32c614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32c618:
    // 0x32c618: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x32c618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_32c61c:
    // 0x32c61c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x32c61cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32c620:
    // 0x32c620: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x32c620u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32c624:
    // 0x32c624: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x32c624u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32c628:
    // 0x32c628: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x32c628u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32c62c:
    // 0x32c62c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32c630:
    // 0x32c630: 0x3e00008  jr          $ra
label_32c634:
    if (ctx->pc == 0x32C634u) {
        ctx->pc = 0x32C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C630u;
        // 0x32c634: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C638u;
        goto label_32c638;
    }
    ctx->pc = 0x32C630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C630u;
        // 0x32c634: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C638u;
label_32c638:
    // 0x32c638: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32c638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_32c63c:
    // 0x32c63c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x32c63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_32c640:
    // 0x32c640: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x32c640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_32c644:
    // 0x32c644: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x32c644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_32c648:
    // 0x32c648: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32c648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_32c64c:
    // 0x32c64c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x32c64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_32c650:
    // 0x32c650: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x32c650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_32c654:
    // 0x32c654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32c658:
    // 0x32c658: 0xc0ca8d4  jal         func_32A350
label_32c65c:
    if (ctx->pc == 0x32C65Cu) {
        ctx->pc = 0x32C65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C658u;
        // 0x32c65c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C660u;
        goto label_32c660;
    }
    ctx->pc = 0x32C658u;
    SET_GPR_U32(ctx, 31, 0x32C660u);
    ctx->pc = 0x32C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C658u;
    // 0x32c65c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A350u, 0x32C658u, 0x32C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C660u;
label_32c660:
    // 0x32c660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32c660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c664:
    // 0x32c664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32c668:
    // 0x32c668: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
label_32c66c:
    if (ctx->pc == 0x32C66Cu) {
        ctx->pc = 0x32C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C668u;
        // 0x32c66c: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C670u;
        goto label_32c670;
    }
    ctx->pc = 0x32C668u;
    {
        const bool branch_taken_0x32c668 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x32C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C668u;
        // 0x32c66c: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c668) {
            ctx->pc = 0x32C688u;
            goto label_32c688;
        }
    }
    ctx->pc = 0x32C670u;
label_32c670:
    // 0x32c670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32c670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32c674:
    // 0x32c674: 0xc0cb090  jal         func_32C240
label_32c678:
    if (ctx->pc == 0x32C678u) {
        ctx->pc = 0x32C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C674u;
        // 0x32c678: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C67Cu;
        goto label_32c67c;
    }
    ctx->pc = 0x32C674u;
    SET_GPR_U32(ctx, 31, 0x32C67Cu);
    ctx->pc = 0x32C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C674u;
    // 0x32c678: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C240u;
    goto label_32c240;
    ctx->pc = 0x32C67Cu;
label_32c67c:
    // 0x32c67c: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x32c67cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
label_32c680:
    // 0x32c680: 0x1000001f  b           . + 4 + (0x1F << 2)
label_32c684:
    if (ctx->pc == 0x32C684u) {
        ctx->pc = 0x32C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C680u;
        // 0x32c684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C688u;
        goto label_32c688;
    }
    ctx->pc = 0x32C680u;
    {
        const bool branch_taken_0x32c680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C680u;
        // 0x32c684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c680) {
            ctx->pc = 0x32C700u;
            goto label_32c700;
        }
    }
    ctx->pc = 0x32C688u;
label_32c688:
    // 0x32c688: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x32c688u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_32c68c:
    // 0x32c68c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_32c690:
    if (ctx->pc == 0x32C690u) {
        ctx->pc = 0x32C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C68Cu;
        // 0x32c690: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C694u;
        goto label_32c694;
    }
    ctx->pc = 0x32C68Cu;
    {
        const bool branch_taken_0x32c68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C68Cu;
        // 0x32c690: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c68c) {
            ctx->pc = 0x32C700u;
            goto label_32c700;
        }
    }
    ctx->pc = 0x32C694u;
label_32c694:
    // 0x32c694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32c694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32c698:
    // 0x32c698: 0xc0ca8d8  jal         func_32A360
label_32c69c:
    if (ctx->pc == 0x32C69Cu) {
        ctx->pc = 0x32C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C698u;
        // 0x32c69c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6A0u;
        goto label_32c6a0;
    }
    ctx->pc = 0x32C698u;
    SET_GPR_U32(ctx, 31, 0x32C6A0u);
    ctx->pc = 0x32C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C698u;
    // 0x32c69c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x32C698u, 0x32C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6A0u;
label_32c6a0:
    // 0x32c6a0: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
label_32c6a4:
    if (ctx->pc == 0x32C6A4u) {
        ctx->pc = 0x32C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6A0u;
        // 0x32c6a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6A8u;
        goto label_32c6a8;
    }
    ctx->pc = 0x32C6A0u;
    {
        const bool branch_taken_0x32c6a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6A0u;
        // 0x32c6a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c6a0) {
            ctx->pc = 0x32C6FCu;
            goto label_32c6fc;
        }
    }
    ctx->pc = 0x32C6A8u;
label_32c6a8:
    // 0x32c6a8: 0xc0ca8c4  jal         func_32A310
label_32c6ac:
    if (ctx->pc == 0x32C6ACu) {
        ctx->pc = 0x32C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6A8u;
        // 0x32c6ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6B0u;
        goto label_32c6b0;
    }
    ctx->pc = 0x32C6A8u;
    SET_GPR_U32(ctx, 31, 0x32C6B0u);
    ctx->pc = 0x32C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6A8u;
    // 0x32c6ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C6A8u, 0x32C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6B0u;
label_32c6b0:
    // 0x32c6b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c6b4:
    // 0x32c6b4: 0xc0c9d28  jal         func_3274A0
label_32c6b8:
    if (ctx->pc == 0x32C6B8u) {
        ctx->pc = 0x32C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6B4u;
        // 0x32c6b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6BCu;
        goto label_32c6bc;
    }
    ctx->pc = 0x32C6B4u;
    SET_GPR_U32(ctx, 31, 0x32C6BCu);
    ctx->pc = 0x32C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6B4u;
    // 0x32c6b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x32C6B4u, 0x32C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6BCu;
label_32c6bc:
    // 0x32c6bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32c6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c6c0:
    // 0x32c6c0: 0xc0c5c68  jal         func_3171A0
label_32c6c4:
    if (ctx->pc == 0x32C6C4u) {
        ctx->pc = 0x32C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6C0u;
        // 0x32c6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6C8u;
        goto label_32c6c8;
    }
    ctx->pc = 0x32C6C0u;
    SET_GPR_U32(ctx, 31, 0x32C6C8u);
    ctx->pc = 0x32C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6C0u;
    // 0x32c6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x32C6C0u, 0x32C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6C8u;
label_32c6c8:
    // 0x32c6c8: 0xc0cb090  jal         func_32C240
label_32c6cc:
    if (ctx->pc == 0x32C6CCu) {
        ctx->pc = 0x32C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6C8u;
        // 0x32c6cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6D0u;
        goto label_32c6d0;
    }
    ctx->pc = 0x32C6C8u;
    SET_GPR_U32(ctx, 31, 0x32C6D0u);
    ctx->pc = 0x32C6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6C8u;
    // 0x32c6cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C240u;
    goto label_32c240;
    ctx->pc = 0x32C6D0u;
label_32c6d0:
    // 0x32c6d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32c6d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_32c6d4:
    // 0x32c6d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32c6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c6d8:
    // 0x32c6d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c6dc:
    // 0x32c6dc: 0xc0ca932  jal         func_32A4C8
label_32c6e0:
    if (ctx->pc == 0x32C6E0u) {
        ctx->pc = 0x32C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6DCu;
        // 0x32c6e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6E4u;
        goto label_32c6e4;
    }
    ctx->pc = 0x32C6DCu;
    SET_GPR_U32(ctx, 31, 0x32C6E4u);
    ctx->pc = 0x32C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6DCu;
    // 0x32c6e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x32C6DCu, 0x32C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6E4u;
label_32c6e4:
    // 0x32c6e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c6e8:
    // 0x32c6e8: 0xc0c9d42  jal         func_327508
label_32c6ec:
    if (ctx->pc == 0x32C6ECu) {
        ctx->pc = 0x32C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C6E8u;
        // 0x32c6ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C6F0u;
        goto label_32c6f0;
    }
    ctx->pc = 0x32C6E8u;
    SET_GPR_U32(ctx, 31, 0x32C6F0u);
    ctx->pc = 0x32C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C6E8u;
    // 0x32c6ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x32C6E8u, 0x32C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C6F0u;
label_32c6f0:
    // 0x32c6f0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x32c6f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_32c6f4:
    // 0x32c6f4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_32c6f8:
    if (ctx->pc == 0x32C6F8u) {
        ctx->pc = 0x32C6FCu;
        goto label_32c6fc;
    }
    ctx->pc = 0x32C6F4u;
    {
        const bool branch_taken_0x32c6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c6f4) {
            ctx->pc = 0x32C6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32c6a8;
        }
    }
    ctx->pc = 0x32C6FCu;
label_32c6fc:
    // 0x32c6fc: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x32c6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32c700:
    // 0x32c700: 0xc0cb63c  jal         func_32D8F0
label_32c704:
    if (ctx->pc == 0x32C704u) {
        ctx->pc = 0x32C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C700u;
        // 0x32c704: 0x26a44778  addiu       $a0, $s5, 0x4778 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C708u;
        goto label_32c708;
    }
    ctx->pc = 0x32C700u;
    SET_GPR_U32(ctx, 31, 0x32C708u);
    ctx->pc = 0x32C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C700u;
    // 0x32c704: 0x26a44778  addiu       $a0, $s5, 0x4778 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8F0u, 0x32C700u, 0x32C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C708u;
label_32c708:
    // 0x32c708: 0xae802f54  sw          $zero, 0x2F54($s4)
    ctx->pc = 0x32c708u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12116), GPR_U32(ctx, 0));
label_32c70c:
    // 0x32c70c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32c70cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c710:
    // 0x32c710: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x32c710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32c714:
    // 0x32c714: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x32c714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_32c718:
    // 0x32c718: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32c718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32c71c:
    // 0x32c71c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32c71cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32c720:
    // 0x32c720: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x32c720u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32c724:
    // 0x32c724: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x32c724u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32c728:
    // 0x32c728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32c72c:
    // 0x32c72c: 0x3e00008  jr          $ra
label_32c730:
    if (ctx->pc == 0x32C730u) {
        ctx->pc = 0x32C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C72Cu;
        // 0x32c730: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C734u;
        goto label_32c734;
    }
    ctx->pc = 0x32C72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C72Cu;
        // 0x32c730: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C734u;
label_32c734:
    // 0x32c734: 0x0  nop
    ctx->pc = 0x32c734u;
    // NOP
}
