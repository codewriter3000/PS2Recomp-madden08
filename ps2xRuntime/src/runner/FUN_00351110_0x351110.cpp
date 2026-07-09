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

// Function: FUN_00351110
// Address: 0x351110 - 0x351578
void FUN_00351110_0x351110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00351110_0x351110");
#endif

    switch (ctx->pc) {
        case 0x351110u: goto label_351110;
        case 0x351114u: goto label_351114;
        case 0x351118u: goto label_351118;
        case 0x35111cu: goto label_35111c;
        case 0x351120u: goto label_351120;
        case 0x351124u: goto label_351124;
        case 0x351128u: goto label_351128;
        case 0x35112cu: goto label_35112c;
        case 0x351130u: goto label_351130;
        case 0x351134u: goto label_351134;
        case 0x351138u: goto label_351138;
        case 0x35113cu: goto label_35113c;
        case 0x351140u: goto label_351140;
        case 0x351144u: goto label_351144;
        case 0x351148u: goto label_351148;
        case 0x35114cu: goto label_35114c;
        case 0x351150u: goto label_351150;
        case 0x351154u: goto label_351154;
        case 0x351158u: goto label_351158;
        case 0x35115cu: goto label_35115c;
        case 0x351160u: goto label_351160;
        case 0x351164u: goto label_351164;
        case 0x351168u: goto label_351168;
        case 0x35116cu: goto label_35116c;
        case 0x351170u: goto label_351170;
        case 0x351174u: goto label_351174;
        case 0x351178u: goto label_351178;
        case 0x35117cu: goto label_35117c;
        case 0x351180u: goto label_351180;
        case 0x351184u: goto label_351184;
        case 0x351188u: goto label_351188;
        case 0x35118cu: goto label_35118c;
        case 0x351190u: goto label_351190;
        case 0x351194u: goto label_351194;
        case 0x351198u: goto label_351198;
        case 0x35119cu: goto label_35119c;
        case 0x3511a0u: goto label_3511a0;
        case 0x3511a4u: goto label_3511a4;
        case 0x3511a8u: goto label_3511a8;
        case 0x3511acu: goto label_3511ac;
        case 0x3511b0u: goto label_3511b0;
        case 0x3511b4u: goto label_3511b4;
        case 0x3511b8u: goto label_3511b8;
        case 0x3511bcu: goto label_3511bc;
        case 0x3511c0u: goto label_3511c0;
        case 0x3511c4u: goto label_3511c4;
        case 0x3511c8u: goto label_3511c8;
        case 0x3511ccu: goto label_3511cc;
        case 0x3511d0u: goto label_3511d0;
        case 0x3511d4u: goto label_3511d4;
        case 0x3511d8u: goto label_3511d8;
        case 0x3511dcu: goto label_3511dc;
        case 0x3511e0u: goto label_3511e0;
        case 0x3511e4u: goto label_3511e4;
        case 0x3511e8u: goto label_3511e8;
        case 0x3511ecu: goto label_3511ec;
        case 0x3511f0u: goto label_3511f0;
        case 0x3511f4u: goto label_3511f4;
        case 0x3511f8u: goto label_3511f8;
        case 0x3511fcu: goto label_3511fc;
        case 0x351200u: goto label_351200;
        case 0x351204u: goto label_351204;
        case 0x351208u: goto label_351208;
        case 0x35120cu: goto label_35120c;
        case 0x351210u: goto label_351210;
        case 0x351214u: goto label_351214;
        case 0x351218u: goto label_351218;
        case 0x35121cu: goto label_35121c;
        case 0x351220u: goto label_351220;
        case 0x351224u: goto label_351224;
        case 0x351228u: goto label_351228;
        case 0x35122cu: goto label_35122c;
        case 0x351230u: goto label_351230;
        case 0x351234u: goto label_351234;
        case 0x351238u: goto label_351238;
        case 0x35123cu: goto label_35123c;
        case 0x351240u: goto label_351240;
        case 0x351244u: goto label_351244;
        case 0x351248u: goto label_351248;
        case 0x35124cu: goto label_35124c;
        case 0x351250u: goto label_351250;
        case 0x351254u: goto label_351254;
        case 0x351258u: goto label_351258;
        case 0x35125cu: goto label_35125c;
        case 0x351260u: goto label_351260;
        case 0x351264u: goto label_351264;
        case 0x351268u: goto label_351268;
        case 0x35126cu: goto label_35126c;
        case 0x351270u: goto label_351270;
        case 0x351274u: goto label_351274;
        case 0x351278u: goto label_351278;
        case 0x35127cu: goto label_35127c;
        case 0x351280u: goto label_351280;
        case 0x351284u: goto label_351284;
        case 0x351288u: goto label_351288;
        case 0x35128cu: goto label_35128c;
        case 0x351290u: goto label_351290;
        case 0x351294u: goto label_351294;
        case 0x351298u: goto label_351298;
        case 0x35129cu: goto label_35129c;
        case 0x3512a0u: goto label_3512a0;
        case 0x3512a4u: goto label_3512a4;
        case 0x3512a8u: goto label_3512a8;
        case 0x3512acu: goto label_3512ac;
        case 0x3512b0u: goto label_3512b0;
        case 0x3512b4u: goto label_3512b4;
        case 0x3512b8u: goto label_3512b8;
        case 0x3512bcu: goto label_3512bc;
        case 0x3512c0u: goto label_3512c0;
        case 0x3512c4u: goto label_3512c4;
        case 0x3512c8u: goto label_3512c8;
        case 0x3512ccu: goto label_3512cc;
        case 0x3512d0u: goto label_3512d0;
        case 0x3512d4u: goto label_3512d4;
        case 0x3512d8u: goto label_3512d8;
        case 0x3512dcu: goto label_3512dc;
        case 0x3512e0u: goto label_3512e0;
        case 0x3512e4u: goto label_3512e4;
        case 0x3512e8u: goto label_3512e8;
        case 0x3512ecu: goto label_3512ec;
        case 0x3512f0u: goto label_3512f0;
        case 0x3512f4u: goto label_3512f4;
        case 0x3512f8u: goto label_3512f8;
        case 0x3512fcu: goto label_3512fc;
        case 0x351300u: goto label_351300;
        case 0x351304u: goto label_351304;
        case 0x351308u: goto label_351308;
        case 0x35130cu: goto label_35130c;
        case 0x351310u: goto label_351310;
        case 0x351314u: goto label_351314;
        case 0x351318u: goto label_351318;
        case 0x35131cu: goto label_35131c;
        case 0x351320u: goto label_351320;
        case 0x351324u: goto label_351324;
        case 0x351328u: goto label_351328;
        case 0x35132cu: goto label_35132c;
        case 0x351330u: goto label_351330;
        case 0x351334u: goto label_351334;
        case 0x351338u: goto label_351338;
        case 0x35133cu: goto label_35133c;
        case 0x351340u: goto label_351340;
        case 0x351344u: goto label_351344;
        case 0x351348u: goto label_351348;
        case 0x35134cu: goto label_35134c;
        case 0x351350u: goto label_351350;
        case 0x351354u: goto label_351354;
        case 0x351358u: goto label_351358;
        case 0x35135cu: goto label_35135c;
        case 0x351360u: goto label_351360;
        case 0x351364u: goto label_351364;
        case 0x351368u: goto label_351368;
        case 0x35136cu: goto label_35136c;
        case 0x351370u: goto label_351370;
        case 0x351374u: goto label_351374;
        case 0x351378u: goto label_351378;
        case 0x35137cu: goto label_35137c;
        case 0x351380u: goto label_351380;
        case 0x351384u: goto label_351384;
        case 0x351388u: goto label_351388;
        case 0x35138cu: goto label_35138c;
        case 0x351390u: goto label_351390;
        case 0x351394u: goto label_351394;
        case 0x351398u: goto label_351398;
        case 0x35139cu: goto label_35139c;
        case 0x3513a0u: goto label_3513a0;
        case 0x3513a4u: goto label_3513a4;
        case 0x3513a8u: goto label_3513a8;
        case 0x3513acu: goto label_3513ac;
        case 0x3513b0u: goto label_3513b0;
        case 0x3513b4u: goto label_3513b4;
        case 0x3513b8u: goto label_3513b8;
        case 0x3513bcu: goto label_3513bc;
        case 0x3513c0u: goto label_3513c0;
        case 0x3513c4u: goto label_3513c4;
        case 0x3513c8u: goto label_3513c8;
        case 0x3513ccu: goto label_3513cc;
        case 0x3513d0u: goto label_3513d0;
        case 0x3513d4u: goto label_3513d4;
        case 0x3513d8u: goto label_3513d8;
        case 0x3513dcu: goto label_3513dc;
        case 0x3513e0u: goto label_3513e0;
        case 0x3513e4u: goto label_3513e4;
        case 0x3513e8u: goto label_3513e8;
        case 0x3513ecu: goto label_3513ec;
        case 0x3513f0u: goto label_3513f0;
        case 0x3513f4u: goto label_3513f4;
        case 0x3513f8u: goto label_3513f8;
        case 0x3513fcu: goto label_3513fc;
        case 0x351400u: goto label_351400;
        case 0x351404u: goto label_351404;
        case 0x351408u: goto label_351408;
        case 0x35140cu: goto label_35140c;
        case 0x351410u: goto label_351410;
        case 0x351414u: goto label_351414;
        case 0x351418u: goto label_351418;
        case 0x35141cu: goto label_35141c;
        case 0x351420u: goto label_351420;
        case 0x351424u: goto label_351424;
        case 0x351428u: goto label_351428;
        case 0x35142cu: goto label_35142c;
        case 0x351430u: goto label_351430;
        case 0x351434u: goto label_351434;
        case 0x351438u: goto label_351438;
        case 0x35143cu: goto label_35143c;
        case 0x351440u: goto label_351440;
        case 0x351444u: goto label_351444;
        case 0x351448u: goto label_351448;
        case 0x35144cu: goto label_35144c;
        case 0x351450u: goto label_351450;
        case 0x351454u: goto label_351454;
        case 0x351458u: goto label_351458;
        case 0x35145cu: goto label_35145c;
        case 0x351460u: goto label_351460;
        case 0x351464u: goto label_351464;
        case 0x351468u: goto label_351468;
        case 0x35146cu: goto label_35146c;
        case 0x351470u: goto label_351470;
        case 0x351474u: goto label_351474;
        case 0x351478u: goto label_351478;
        case 0x35147cu: goto label_35147c;
        case 0x351480u: goto label_351480;
        case 0x351484u: goto label_351484;
        case 0x351488u: goto label_351488;
        case 0x35148cu: goto label_35148c;
        case 0x351490u: goto label_351490;
        case 0x351494u: goto label_351494;
        case 0x351498u: goto label_351498;
        case 0x35149cu: goto label_35149c;
        case 0x3514a0u: goto label_3514a0;
        case 0x3514a4u: goto label_3514a4;
        case 0x3514a8u: goto label_3514a8;
        case 0x3514acu: goto label_3514ac;
        case 0x3514b0u: goto label_3514b0;
        case 0x3514b4u: goto label_3514b4;
        case 0x3514b8u: goto label_3514b8;
        case 0x3514bcu: goto label_3514bc;
        case 0x3514c0u: goto label_3514c0;
        case 0x3514c4u: goto label_3514c4;
        case 0x3514c8u: goto label_3514c8;
        case 0x3514ccu: goto label_3514cc;
        case 0x3514d0u: goto label_3514d0;
        case 0x3514d4u: goto label_3514d4;
        case 0x3514d8u: goto label_3514d8;
        case 0x3514dcu: goto label_3514dc;
        case 0x3514e0u: goto label_3514e0;
        case 0x3514e4u: goto label_3514e4;
        case 0x3514e8u: goto label_3514e8;
        case 0x3514ecu: goto label_3514ec;
        case 0x3514f0u: goto label_3514f0;
        case 0x3514f4u: goto label_3514f4;
        case 0x3514f8u: goto label_3514f8;
        case 0x3514fcu: goto label_3514fc;
        case 0x351500u: goto label_351500;
        case 0x351504u: goto label_351504;
        case 0x351508u: goto label_351508;
        case 0x35150cu: goto label_35150c;
        case 0x351510u: goto label_351510;
        case 0x351514u: goto label_351514;
        case 0x351518u: goto label_351518;
        case 0x35151cu: goto label_35151c;
        case 0x351520u: goto label_351520;
        case 0x351524u: goto label_351524;
        case 0x351528u: goto label_351528;
        case 0x35152cu: goto label_35152c;
        case 0x351530u: goto label_351530;
        case 0x351534u: goto label_351534;
        case 0x351538u: goto label_351538;
        case 0x35153cu: goto label_35153c;
        case 0x351540u: goto label_351540;
        case 0x351544u: goto label_351544;
        case 0x351548u: goto label_351548;
        case 0x35154cu: goto label_35154c;
        case 0x351550u: goto label_351550;
        case 0x351554u: goto label_351554;
        case 0x351558u: goto label_351558;
        case 0x35155cu: goto label_35155c;
        case 0x351560u: goto label_351560;
        case 0x351564u: goto label_351564;
        case 0x351568u: goto label_351568;
        case 0x35156cu: goto label_35156c;
        case 0x351570u: goto label_351570;
        case 0x351574u: goto label_351574;
        default: break;
    }

    ctx->pc = 0x351110u;

label_351110:
    // 0x351110: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x351110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_351114:
    // 0x351114: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x351114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_351118:
    // 0x351118: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x351118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_35111c:
    // 0x35111c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x35111cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_351120:
    // 0x351120: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x351120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_351124:
    // 0x351124: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x351124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_351128:
    // 0x351128: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x351128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_35112c:
    // 0x35112c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x35112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_351130:
    // 0x351130: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x351130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_351134:
    // 0x351134: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x351134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_351138:
    // 0x351138: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x351138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_35113c:
    // 0x35113c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x35113cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_351140:
    // 0x351140: 0xc0d3b94  jal         func_34EE50
label_351144:
    if (ctx->pc == 0x351144u) {
        ctx->pc = 0x351144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351140u;
        // 0x351144: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351148u;
        goto label_351148;
    }
    ctx->pc = 0x351140u;
    SET_GPR_U32(ctx, 31, 0x351148u);
    ctx->pc = 0x351144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351140u;
    // 0x351144: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x351140u, 0x351148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351148u;
label_351148:
    // 0x351148: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x351148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35114c:
    // 0x35114c: 0x8ea200d8  lw          $v0, 0xD8($s5)
    ctx->pc = 0x35114cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 216)));
label_351150:
    // 0x351150: 0x544000fe  bnel        $v0, $zero, . + 4 + (0xFE << 2)
label_351154:
    if (ctx->pc == 0x351154u) {
        ctx->pc = 0x351154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351150u;
        // 0x351154: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351158u;
        goto label_351158;
    }
    ctx->pc = 0x351150u;
    {
        const bool branch_taken_0x351150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351150) {
            ctx->pc = 0x351154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351150u;
            // 0x351154: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35154Cu;
            goto label_35154c;
        }
    }
    ctx->pc = 0x351158u;
label_351158:
    // 0x351158: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x351158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_35115c:
    // 0x35115c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35115cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_351160:
    // 0x351160: 0xaea200d8  sw          $v0, 0xD8($s5)
    ctx->pc = 0x351160u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 2));
label_351164:
    // 0x351164: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x351164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_351168:
    // 0x351168: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x351168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35116c:
    // 0x35116c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x35116cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_351170:
    // 0x351170: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x351170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_351174:
    // 0x351174: 0x40f809  jalr        $v0
label_351178:
    if (ctx->pc == 0x351178u) {
        ctx->pc = 0x351178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351174u;
        // 0x351178: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35117Cu;
        goto label_35117c;
    }
    ctx->pc = 0x351174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35117Cu);
        ctx->pc = 0x351178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351174u;
        // 0x351178: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351174u, 0x35117Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35117Cu;
label_35117c:
    // 0x35117c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x35117cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_351180:
    // 0x351180: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x351180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_351184:
    // 0x351184: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x351184u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351188:
    // 0x351188: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x351188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_35118c:
    // 0x35118c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x35118cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_351190:
    // 0x351190: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x351190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_351194:
    // 0x351194: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x351194u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_351198:
    // 0x351198: 0x640006f  bltz        $s2, . + 4 + (0x6F << 2)
label_35119c:
    if (ctx->pc == 0x35119Cu) {
        ctx->pc = 0x35119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351198u;
        // 0x35119c: 0x3c026761  lui         $v0, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3511A0u;
        goto label_3511a0;
    }
    ctx->pc = 0x351198u;
    {
        const bool branch_taken_0x351198 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x35119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351198u;
        // 0x35119c: 0x3c026761  lui         $v0, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351198) {
            ctx->pc = 0x351358u;
            goto label_351358;
        }
    }
    ctx->pc = 0x3511A0u;
label_3511a0:
    // 0x3511a0: 0x3c03766f  lui         $v1, 0x766F
    ctx->pc = 0x3511a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30319 << 16));
label_3511a4:
    // 0x3511a4: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3511a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3511a8:
    // 0x3511a8: 0x34636970  ori         $v1, $v1, 0x6970
    ctx->pc = 0x3511a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26992);
label_3511ac:
    // 0x3511ac: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x3511acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
label_3511b0:
    // 0x3511b0: 0x2c31826  xor         $v1, $s6, $v1
    ctx->pc = 0x3511b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 3));
label_3511b4:
    // 0x3511b4: 0x2f59821  addu        $s3, $s7, $s5
    ctx->pc = 0x3511b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
label_3511b8:
    // 0x3511b8: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x3511b8u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3511bc:
    // 0x3511bc: 0x2c740001  sltiu       $s4, $v1, 0x1
    ctx->pc = 0x3511bcu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3511c0:
    // 0x3511c0: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x3511c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_3511c4:
    // 0x3511c4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3511c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3511c8:
    // 0x3511c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3511c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3511cc:
    // 0x3511cc: 0xc116efa  jal         func_45BBE8
label_3511d0:
    if (ctx->pc == 0x3511D0u) {
        ctx->pc = 0x3511D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3511CCu;
        // 0x3511d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3511D4u;
        goto label_3511d4;
    }
    ctx->pc = 0x3511CCu;
    SET_GPR_U32(ctx, 31, 0x3511D4u);
    ctx->pc = 0x3511D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3511CCu;
    // 0x3511d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3511CCu, 0x3511D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3511D4u;
label_3511d4:
    // 0x3511d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3511d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3511d8:
    // 0x3511d8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3511d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3511dc:
    // 0x3511dc: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x3511dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3511e0:
    // 0x3511e0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3511e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3511e4:
    // 0x3511e4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3511e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3511e8:
    // 0x3511e8: 0x40f809  jalr        $v0
label_3511ec:
    if (ctx->pc == 0x3511ECu) {
        ctx->pc = 0x3511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3511E8u;
        // 0x3511ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3511F0u;
        goto label_3511f0;
    }
    ctx->pc = 0x3511E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3511F0u);
        ctx->pc = 0x3511ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3511E8u;
        // 0x3511ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3511E8u, 0x3511F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3511F0u;
label_3511f0:
    // 0x3511f0: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_3511f4:
    if (ctx->pc == 0x3511F4u) {
        ctx->pc = 0x3511F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3511F0u;
        // 0x3511f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3511F8u;
        goto label_3511f8;
    }
    ctx->pc = 0x3511F0u;
    {
        const bool branch_taken_0x3511f0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3511F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3511F0u;
        // 0x3511f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3511f0) {
            ctx->pc = 0x35120Cu;
            goto label_35120c;
        }
    }
    ctx->pc = 0x3511F8u;
label_3511f8:
    // 0x3511f8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3511f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3511fc:
    // 0x3511fc: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x3511fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_351200:
    // 0x351200: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x351200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_351204:
    // 0x351204: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
label_351208:
    if (ctx->pc == 0x351208u) {
        ctx->pc = 0x351208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351204u;
        // 0x351208: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35120Cu;
        goto label_35120c;
    }
    ctx->pc = 0x351204u;
    {
        const bool branch_taken_0x351204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351204) {
            ctx->pc = 0x351208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351204u;
            // 0x351208: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351350u;
            goto label_351350;
        }
    }
    ctx->pc = 0x35120Cu;
label_35120c:
    // 0x35120c: 0x52800006  beql        $s4, $zero, . + 4 + (0x6 << 2)
label_351210:
    if (ctx->pc == 0x351210u) {
        ctx->pc = 0x351210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35120Cu;
        // 0x351210: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351214u;
        goto label_351214;
    }
    ctx->pc = 0x35120Cu;
    {
        const bool branch_taken_0x35120c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x35120c) {
            ctx->pc = 0x351210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35120Cu;
            // 0x351210: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351228u;
            goto label_351228;
        }
    }
    ctx->pc = 0x351214u;
label_351214:
    // 0x351214: 0xc1169d8  jal         func_45A760
label_351218:
    if (ctx->pc == 0x351218u) {
        ctx->pc = 0x351218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351214u;
        // 0x351218: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35121Cu;
        goto label_35121c;
    }
    ctx->pc = 0x351214u;
    SET_GPR_U32(ctx, 31, 0x35121Cu);
    ctx->pc = 0x351218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351214u;
    // 0x351218: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x351214u, 0x35121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35121Cu;
label_35121c:
    // 0x35121c: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_351220:
    if (ctx->pc == 0x351220u) {
        ctx->pc = 0x351220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35121Cu;
        // 0x351220: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351224u;
        goto label_351224;
    }
    ctx->pc = 0x35121Cu;
    {
        const bool branch_taken_0x35121c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35121c) {
            ctx->pc = 0x351220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35121Cu;
            // 0x351220: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351280u;
            goto label_351280;
        }
    }
    ctx->pc = 0x351224u;
label_351224:
    // 0x351224: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x351224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_351228:
    // 0x351228: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x351228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_35122c:
    // 0x35122c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x35122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_351230:
    // 0x351230: 0x40f809  jalr        $v0
label_351234:
    if (ctx->pc == 0x351234u) {
        ctx->pc = 0x351234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351230u;
        // 0x351234: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351238u;
        goto label_351238;
    }
    ctx->pc = 0x351230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351238u);
        ctx->pc = 0x351234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351230u;
        // 0x351234: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351230u, 0x351238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351238u;
label_351238:
    // 0x351238: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
label_35123c:
    if (ctx->pc == 0x35123Cu) {
        ctx->pc = 0x35123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351238u;
        // 0x35123c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351240u;
        goto label_351240;
    }
    ctx->pc = 0x351238u;
    {
        const bool branch_taken_0x351238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351238) {
            ctx->pc = 0x35123Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351238u;
            // 0x35123c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351350u;
            goto label_351350;
        }
    }
    ctx->pc = 0x351240u;
label_351240:
    // 0x351240: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x351240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_351244:
    // 0x351244: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x351244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_351248:
    // 0x351248: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x351248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_35124c:
    // 0x35124c: 0x40f809  jalr        $v0
label_351250:
    if (ctx->pc == 0x351250u) {
        ctx->pc = 0x351250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35124Cu;
        // 0x351250: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351254u;
        goto label_351254;
    }
    ctx->pc = 0x35124Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351254u);
        ctx->pc = 0x351250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35124Cu;
        // 0x351250: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35124Cu, 0x351254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351254u;
label_351254:
    // 0x351254: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
label_351258:
    if (ctx->pc == 0x351258u) {
        ctx->pc = 0x351258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351254u;
        // 0x351258: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35125Cu;
        goto label_35125c;
    }
    ctx->pc = 0x351254u;
    {
        const bool branch_taken_0x351254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351254) {
            ctx->pc = 0x351258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351254u;
            // 0x351258: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351350u;
            goto label_351350;
        }
    }
    ctx->pc = 0x35125Cu;
label_35125c:
    // 0x35125c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_351260:
    // 0x351260: 0x84640268  lh          $a0, 0x268($v1)
    ctx->pc = 0x351260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 616)));
label_351264:
    // 0x351264: 0x8c62026c  lw          $v0, 0x26C($v1)
    ctx->pc = 0x351264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 620)));
label_351268:
    // 0x351268: 0x40f809  jalr        $v0
label_35126c:
    if (ctx->pc == 0x35126Cu) {
        ctx->pc = 0x35126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351268u;
        // 0x35126c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351270u;
        goto label_351270;
    }
    ctx->pc = 0x351268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351270u);
        ctx->pc = 0x35126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351268u;
        // 0x35126c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351268u, 0x351270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351270u;
label_351270:
    // 0x351270: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x351270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_351274:
    // 0x351274: 0x54430036  bnel        $v0, $v1, . + 4 + (0x36 << 2)
label_351278:
    if (ctx->pc == 0x351278u) {
        ctx->pc = 0x351278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351274u;
        // 0x351278: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35127Cu;
        goto label_35127c;
    }
    ctx->pc = 0x351274u;
    {
        const bool branch_taken_0x351274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x351274) {
            ctx->pc = 0x351278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351274u;
            // 0x351278: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351350u;
            goto label_351350;
        }
    }
    ctx->pc = 0x35127Cu;
label_35127c:
    // 0x35127c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x35127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_351280:
    // 0x351280: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_351284:
    if (ctx->pc == 0x351284u) {
        ctx->pc = 0x351284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351280u;
        // 0x351284: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351288u;
        goto label_351288;
    }
    ctx->pc = 0x351280u;
    {
        const bool branch_taken_0x351280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351280u;
        // 0x351284: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351280) {
            ctx->pc = 0x351298u;
            goto label_351298;
        }
    }
    ctx->pc = 0x351288u;
label_351288:
    // 0x351288: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x351288u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_35128c:
    // 0x35128c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x35128cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351290:
    // 0x351290: 0x10000002  b           . + 4 + (0x2 << 2)
label_351294:
    if (ctx->pc == 0x351294u) {
        ctx->pc = 0x351294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351290u;
        // 0x351294: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351298u;
        goto label_351298;
    }
    ctx->pc = 0x351290u;
    {
        const bool branch_taken_0x351290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351290u;
        // 0x351294: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351290) {
            ctx->pc = 0x35129Cu;
            goto label_35129c;
        }
    }
    ctx->pc = 0x351298u;
label_351298:
    // 0x351298: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x351298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_35129c:
    // 0x35129c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x35129cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3512a0:
    // 0x3512a0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_3512a4:
    if (ctx->pc == 0x3512A4u) {
        ctx->pc = 0x3512A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512A0u;
        // 0x3512a4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3512A8u;
        goto label_3512a8;
    }
    ctx->pc = 0x3512A0u;
    {
        const bool branch_taken_0x3512a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3512A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512A0u;
        // 0x3512a4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3512a0) {
            ctx->pc = 0x351350u;
            goto label_351350;
        }
    }
    ctx->pc = 0x3512A8u;
label_3512a8:
    // 0x3512a8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_3512ac:
    if (ctx->pc == 0x3512ACu) {
        ctx->pc = 0x3512ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512A8u;
        // 0x3512ac: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3512B0u;
        goto label_3512b0;
    }
    ctx->pc = 0x3512A8u;
    {
        const bool branch_taken_0x3512a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3512ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512A8u;
        // 0x3512ac: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3512a8) {
            ctx->pc = 0x3512B8u;
            goto label_3512b8;
        }
    }
    ctx->pc = 0x3512B0u;
label_3512b0:
    // 0x3512b0: 0xc115d28  jal         func_4574A0
label_3512b4:
    if (ctx->pc == 0x3512B4u) {
        ctx->pc = 0x3512B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512B0u;
        // 0x3512b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3512B8u;
        goto label_3512b8;
    }
    ctx->pc = 0x3512B0u;
    SET_GPR_U32(ctx, 31, 0x3512B8u);
    ctx->pc = 0x3512B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3512B0u;
    // 0x3512b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3512B0u, 0x3512B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3512B8u;
label_3512b8:
    // 0x3512b8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3512b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3512bc:
    // 0x3512bc: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x3512bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3512c0:
    // 0x3512c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3512c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3512c4:
    // 0x3512c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3512c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3512c8:
    // 0x3512c8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3512c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3512cc:
    // 0x3512cc: 0x26b40008  addiu       $s4, $s5, 0x8
    ctx->pc = 0x3512ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_3512d0:
    // 0x3512d0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3512d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3512d4:
    // 0x3512d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3512d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3512d8:
    // 0x3512d8: 0x40f809  jalr        $v0
label_3512dc:
    if (ctx->pc == 0x3512DCu) {
        ctx->pc = 0x3512DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512D8u;
        // 0x3512dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3512E0u;
        goto label_3512e0;
    }
    ctx->pc = 0x3512D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3512E0u);
        ctx->pc = 0x3512DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512D8u;
        // 0x3512dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3512D8u, 0x3512E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3512E0u;
label_3512e0:
    // 0x3512e0: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x3512e0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3512e4:
    // 0x3512e4: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
label_3512e8:
    if (ctx->pc == 0x3512E8u) {
        ctx->pc = 0x3512E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512E4u;
        // 0x3512e8: 0x11900a  movz        $s2, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3512ECu;
        goto label_3512ec;
    }
    ctx->pc = 0x3512E4u;
    {
        const bool branch_taken_0x3512e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3512E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512E4u;
        // 0x3512e8: 0x11900a  movz        $s2, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3512e4) {
            ctx->pc = 0x351330u;
            goto label_351330;
        }
    }
    ctx->pc = 0x3512ECu;
label_3512ec:
    // 0x3512ec: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3512ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3512f0:
    // 0x3512f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3512f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3512f4:
    // 0x3512f4: 0x0  nop
    ctx->pc = 0x3512f4u;
    // NOP
label_3512f8:
    // 0x3512f8: 0xc117016  jal         func_45C058
label_3512fc:
    if (ctx->pc == 0x3512FCu) {
        ctx->pc = 0x3512FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3512F8u;
        // 0x3512fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351300u;
        goto label_351300;
    }
    ctx->pc = 0x3512F8u;
    SET_GPR_U32(ctx, 31, 0x351300u);
    ctx->pc = 0x3512FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3512F8u;
    // 0x3512fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3512F8u, 0x351300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351300u;
label_351300:
    // 0x351300: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x351300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_351304:
    // 0x351304: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x351304u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_351308:
    // 0x351308: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x351308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35130c:
    // 0x35130c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x35130cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_351310:
    // 0x351310: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x351310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_351314:
    // 0x351314: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x351314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_351318:
    // 0x351318: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x351318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35131c:
    // 0x35131c: 0x60f809  jalr        $v1
label_351320:
    if (ctx->pc == 0x351320u) {
        ctx->pc = 0x351320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35131Cu;
        // 0x351320: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351324u;
        goto label_351324;
    }
    ctx->pc = 0x35131Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x351324u);
        ctx->pc = 0x351320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35131Cu;
        // 0x351320: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35131Cu, 0x351324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351324u;
label_351324:
    // 0x351324: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x351324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_351328:
    // 0x351328: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35132c:
    if (ctx->pc == 0x35132Cu) {
        ctx->pc = 0x35132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351328u;
        // 0x35132c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351330u;
        goto label_351330;
    }
    ctx->pc = 0x351328u;
    {
        const bool branch_taken_0x351328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351328u;
        // 0x35132c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351328) {
            ctx->pc = 0x3512F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3512f8;
        }
    }
    ctx->pc = 0x351330u;
label_351330:
    // 0x351330: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x351330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_351334:
    // 0x351334: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_351338:
    // 0x351338: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_35133c:
    if (ctx->pc == 0x35133Cu) {
        ctx->pc = 0x35133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351338u;
        // 0x35133c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351340u;
        goto label_351340;
    }
    ctx->pc = 0x351338u;
    {
        const bool branch_taken_0x351338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351338u;
        // 0x35133c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351338) {
            ctx->pc = 0x351358u;
            goto label_351358;
        }
    }
    ctx->pc = 0x351340u;
label_351340:
    // 0x351340: 0xc115d3c  jal         func_4574F0
label_351344:
    if (ctx->pc == 0x351344u) {
        ctx->pc = 0x351348u;
        goto label_351348;
    }
    ctx->pc = 0x351340u;
    SET_GPR_U32(ctx, 31, 0x351348u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x351340u, 0x351348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351348u;
label_351348:
    // 0x351348: 0x10000004  b           . + 4 + (0x4 << 2)
label_35134c:
    if (ctx->pc == 0x35134Cu) {
        ctx->pc = 0x35134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351348u;
        // 0x35134c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351350u;
        goto label_351350;
    }
    ctx->pc = 0x351348u;
    {
        const bool branch_taken_0x351348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351348u;
        // 0x35134c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351348) {
            ctx->pc = 0x35135Cu;
            goto label_35135c;
        }
    }
    ctx->pc = 0x351350u;
label_351350:
    // 0x351350: 0x643ff9d  bgezl       $s2, . + 4 + (-0x63 << 2)
label_351354:
    if (ctx->pc == 0x351354u) {
        ctx->pc = 0x351354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351350u;
        // 0x351354: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351358u;
        goto label_351358;
    }
    ctx->pc = 0x351350u;
    {
        const bool branch_taken_0x351350 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x351350) {
            ctx->pc = 0x351354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351350u;
            // 0x351354: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3511C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3511c8;
        }
    }
    ctx->pc = 0x351358u;
label_351358:
    // 0x351358: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x351358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_35135c:
    // 0x35135c: 0x5460007a  bnel        $v1, $zero, . + 4 + (0x7A << 2)
label_351360:
    if (ctx->pc == 0x351360u) {
        ctx->pc = 0x351360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35135Cu;
        // 0x351360: 0xaea000d8  sw          $zero, 0xD8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351364u;
        goto label_351364;
    }
    ctx->pc = 0x35135Cu;
    {
        const bool branch_taken_0x35135c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x35135c) {
            ctx->pc = 0x351360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35135Cu;
            // 0x351360: 0xaea000d8  sw          $zero, 0xD8($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351548u;
            goto label_351548;
        }
    }
    ctx->pc = 0x351364u;
label_351364:
    // 0x351364: 0x2f51021  addu        $v0, $s7, $s5
    ctx->pc = 0x351364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
label_351368:
    // 0x351368: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x351368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_35136c:
    // 0x35136c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35136cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_351370:
    // 0x351370: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x351370u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_351374:
    // 0x351374: 0x6400073  bltz        $s2, . + 4 + (0x73 << 2)
label_351378:
    if (ctx->pc == 0x351378u) {
        ctx->pc = 0x351378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351374u;
        // 0x351378: 0x3c026761  lui         $v0, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35137Cu;
        goto label_35137c;
    }
    ctx->pc = 0x351374u;
    {
        const bool branch_taken_0x351374 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x351378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351374u;
        // 0x351378: 0x3c026761  lui         $v0, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351374) {
            ctx->pc = 0x351544u;
            goto label_351544;
        }
    }
    ctx->pc = 0x35137Cu;
label_35137c:
    // 0x35137c: 0x2f59821  addu        $s3, $s7, $s5
    ctx->pc = 0x35137cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
label_351380:
    // 0x351380: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x351380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_351384:
    // 0x351384: 0x26730044  addiu       $s3, $s3, 0x44
    ctx->pc = 0x351384u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 68));
label_351388:
    // 0x351388: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x351388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
label_35138c:
    // 0x35138c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x35138cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_351390:
    // 0x351390: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x351390u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_351394:
    // 0x351394: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x351394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_351398:
    // 0x351398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x351398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35139c:
    // 0x35139c: 0xc116efa  jal         func_45BBE8
label_3513a0:
    if (ctx->pc == 0x3513A0u) {
        ctx->pc = 0x3513A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35139Cu;
        // 0x3513a0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3513A4u;
        goto label_3513a4;
    }
    ctx->pc = 0x35139Cu;
    SET_GPR_U32(ctx, 31, 0x3513A4u);
    ctx->pc = 0x3513A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35139Cu;
    // 0x3513a0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35139Cu, 0x3513A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3513A4u;
label_3513a4:
    // 0x3513a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3513a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3513a8:
    // 0x3513a8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3513a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3513ac:
    // 0x3513ac: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x3513acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3513b0:
    // 0x3513b0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3513b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3513b4:
    // 0x3513b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3513b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3513b8:
    // 0x3513b8: 0x40f809  jalr        $v0
label_3513bc:
    if (ctx->pc == 0x3513BCu) {
        ctx->pc = 0x3513BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3513B8u;
        // 0x3513bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3513C0u;
        goto label_3513c0;
    }
    ctx->pc = 0x3513B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3513C0u);
        ctx->pc = 0x3513BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3513B8u;
        // 0x3513bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3513B8u, 0x3513C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3513C0u;
label_3513c0:
    // 0x3513c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3513c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3513c4:
    // 0x3513c4: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_3513c8:
    if (ctx->pc == 0x3513C8u) {
        ctx->pc = 0x3513C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3513C4u;
        // 0x3513c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3513CCu;
        goto label_3513cc;
    }
    ctx->pc = 0x3513C4u;
    {
        const bool branch_taken_0x3513c4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3513C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3513C4u;
        // 0x3513c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3513c4) {
            ctx->pc = 0x3513E8u;
            goto label_3513e8;
        }
    }
    ctx->pc = 0x3513CCu;
label_3513cc:
    // 0x3513cc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3513ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3513d0:
    // 0x3513d0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x3513d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3513d4:
    // 0x3513d4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x3513d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_3513d8:
    // 0x3513d8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3513d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_3513dc:
    // 0x3513dc: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x3513dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3513e0:
    // 0x3513e0: 0x50600056  beql        $v1, $zero, . + 4 + (0x56 << 2)
label_3513e4:
    if (ctx->pc == 0x3513E4u) {
        ctx->pc = 0x3513E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3513E0u;
        // 0x3513e4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3513E8u;
        goto label_3513e8;
    }
    ctx->pc = 0x3513E0u;
    {
        const bool branch_taken_0x3513e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3513e0) {
            ctx->pc = 0x3513E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3513E0u;
            // 0x3513e4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35153Cu;
            goto label_35153c;
        }
    }
    ctx->pc = 0x3513E8u;
label_3513e8:
    // 0x3513e8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_3513ec:
    if (ctx->pc == 0x3513ECu) {
        ctx->pc = 0x3513ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3513E8u;
        // 0x3513ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3513F0u;
        goto label_3513f0;
    }
    ctx->pc = 0x3513E8u;
    {
        const bool branch_taken_0x3513e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3513ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3513E8u;
        // 0x3513ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3513e8) {
            ctx->pc = 0x351418u;
            goto label_351418;
        }
    }
    ctx->pc = 0x3513F0u;
label_3513f0:
    // 0x3513f0: 0xc117230  jal         func_45C8C0
label_3513f4:
    if (ctx->pc == 0x3513F4u) {
        ctx->pc = 0x3513F8u;
        goto label_3513f8;
    }
    ctx->pc = 0x3513F0u;
    SET_GPR_U32(ctx, 31, 0x3513F8u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3513F0u, 0x3513F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3513F8u;
label_3513f8:
    // 0x3513f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3513f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3513fc:
    // 0x3513fc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3513fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_351400:
    // 0x351400: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x351400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_351404:
    // 0x351404: 0xa0f809  jalr        $a1
label_351408:
    if (ctx->pc == 0x351408u) {
        ctx->pc = 0x351408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351404u;
        // 0x351408: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35140Cu;
        goto label_35140c;
    }
    ctx->pc = 0x351404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35140Cu);
        ctx->pc = 0x351408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351404u;
        // 0x351408: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351404u, 0x35140Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35140Cu;
label_35140c:
    // 0x35140c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x35140cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_351410:
    // 0x351410: 0x282180a  movz        $v1, $s4, $v0
    ctx->pc = 0x351410u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 20));
label_351414:
    // 0x351414: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x351414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_351418:
    // 0x351418: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_35141c:
    if (ctx->pc == 0x35141Cu) {
        ctx->pc = 0x35141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351418u;
        // 0x35141c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351420u;
        goto label_351420;
    }
    ctx->pc = 0x351418u;
    {
        const bool branch_taken_0x351418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351418u;
        // 0x35141c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351418) {
            ctx->pc = 0x35143Cu;
            goto label_35143c;
        }
    }
    ctx->pc = 0x351420u;
label_351420:
    // 0x351420: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x351420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_351424:
    // 0x351424: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x351424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_351428:
    // 0x351428: 0x40f809  jalr        $v0
label_35142c:
    if (ctx->pc == 0x35142Cu) {
        ctx->pc = 0x35142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351428u;
        // 0x35142c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351430u;
        goto label_351430;
    }
    ctx->pc = 0x351428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351430u);
        ctx->pc = 0x35142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351428u;
        // 0x35142c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351428u, 0x351430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351430u;
label_351430:
    // 0x351430: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
label_351434:
    if (ctx->pc == 0x351434u) {
        ctx->pc = 0x351434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351430u;
        // 0x351434: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351438u;
        goto label_351438;
    }
    ctx->pc = 0x351430u;
    {
        const bool branch_taken_0x351430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351430) {
            ctx->pc = 0x351434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351430u;
            // 0x351434: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35153Cu;
            goto label_35153c;
        }
    }
    ctx->pc = 0x351438u;
label_351438:
    // 0x351438: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x351438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35143c:
    // 0x35143c: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x35143cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_351440:
    // 0x351440: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x351440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_351444:
    // 0x351444: 0x40f809  jalr        $v0
label_351448:
    if (ctx->pc == 0x351448u) {
        ctx->pc = 0x351448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351444u;
        // 0x351448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35144Cu;
        goto label_35144c;
    }
    ctx->pc = 0x351444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35144Cu);
        ctx->pc = 0x351448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351444u;
        // 0x351448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351444u, 0x35144Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35144Cu;
label_35144c:
    // 0x35144c: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
label_351450:
    if (ctx->pc == 0x351450u) {
        ctx->pc = 0x351450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35144Cu;
        // 0x351450: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351454u;
        goto label_351454;
    }
    ctx->pc = 0x35144Cu;
    {
        const bool branch_taken_0x35144c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35144c) {
            ctx->pc = 0x351450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35144Cu;
            // 0x351450: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35153Cu;
            goto label_35153c;
        }
    }
    ctx->pc = 0x351454u;
label_351454:
    // 0x351454: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x351454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_351458:
    // 0x351458: 0x84640268  lh          $a0, 0x268($v1)
    ctx->pc = 0x351458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 616)));
label_35145c:
    // 0x35145c: 0x8c62026c  lw          $v0, 0x26C($v1)
    ctx->pc = 0x35145cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 620)));
label_351460:
    // 0x351460: 0x40f809  jalr        $v0
label_351464:
    if (ctx->pc == 0x351464u) {
        ctx->pc = 0x351464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351460u;
        // 0x351464: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351468u;
        goto label_351468;
    }
    ctx->pc = 0x351460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x351468u);
        ctx->pc = 0x351464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351460u;
        // 0x351464: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351460u, 0x351468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351468u;
label_351468:
    // 0x351468: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x351468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35146c:
    // 0x35146c: 0x54430033  bnel        $v0, $v1, . + 4 + (0x33 << 2)
label_351470:
    if (ctx->pc == 0x351470u) {
        ctx->pc = 0x351470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35146Cu;
        // 0x351470: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351474u;
        goto label_351474;
    }
    ctx->pc = 0x35146Cu;
    {
        const bool branch_taken_0x35146c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x35146c) {
            ctx->pc = 0x351470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35146Cu;
            // 0x351470: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35153Cu;
            goto label_35153c;
        }
    }
    ctx->pc = 0x351474u;
label_351474:
    // 0x351474: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x351474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_351478:
    // 0x351478: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35147c:
    if (ctx->pc == 0x35147Cu) {
        ctx->pc = 0x35147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351478u;
        // 0x35147c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351480u;
        goto label_351480;
    }
    ctx->pc = 0x351478u;
    {
        const bool branch_taken_0x351478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351478u;
        // 0x35147c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351478) {
            ctx->pc = 0x351490u;
            goto label_351490;
        }
    }
    ctx->pc = 0x351480u;
label_351480:
    // 0x351480: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x351480u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_351484:
    // 0x351484: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x351484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351488:
    // 0x351488: 0x10000002  b           . + 4 + (0x2 << 2)
label_35148c:
    if (ctx->pc == 0x35148Cu) {
        ctx->pc = 0x35148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351488u;
        // 0x35148c: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351490u;
        goto label_351490;
    }
    ctx->pc = 0x351488u;
    {
        const bool branch_taken_0x351488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351488u;
        // 0x35148c: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351488) {
            ctx->pc = 0x351494u;
            goto label_351494;
        }
    }
    ctx->pc = 0x351490u;
label_351490:
    // 0x351490: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x351490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_351494:
    // 0x351494: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_351498:
    // 0x351498: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_35149c:
    if (ctx->pc == 0x35149Cu) {
        ctx->pc = 0x35149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351498u;
        // 0x35149c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3514A0u;
        goto label_3514a0;
    }
    ctx->pc = 0x351498u;
    {
        const bool branch_taken_0x351498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351498u;
        // 0x35149c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351498) {
            ctx->pc = 0x35153Cu;
            goto label_35153c;
        }
    }
    ctx->pc = 0x3514A0u;
label_3514a0:
    // 0x3514a0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_3514a4:
    if (ctx->pc == 0x3514A4u) {
        ctx->pc = 0x3514A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514A0u;
        // 0x3514a4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3514A8u;
        goto label_3514a8;
    }
    ctx->pc = 0x3514A0u;
    {
        const bool branch_taken_0x3514a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3514A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514A0u;
        // 0x3514a4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3514a0) {
            ctx->pc = 0x3514B0u;
            goto label_3514b0;
        }
    }
    ctx->pc = 0x3514A8u;
label_3514a8:
    // 0x3514a8: 0xc115d28  jal         func_4574A0
label_3514ac:
    if (ctx->pc == 0x3514ACu) {
        ctx->pc = 0x3514ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514A8u;
        // 0x3514ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3514B0u;
        goto label_3514b0;
    }
    ctx->pc = 0x3514A8u;
    SET_GPR_U32(ctx, 31, 0x3514B0u);
    ctx->pc = 0x3514ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3514A8u;
    // 0x3514ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3514A8u, 0x3514B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3514B0u;
label_3514b0:
    // 0x3514b0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3514b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3514b4:
    // 0x3514b4: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x3514b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3514b8:
    // 0x3514b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3514b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3514bc:
    // 0x3514bc: 0x26b40008  addiu       $s4, $s5, 0x8
    ctx->pc = 0x3514bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_3514c0:
    // 0x3514c0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3514c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3514c4:
    // 0x3514c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3514c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3514c8:
    // 0x3514c8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3514c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3514cc:
    // 0x3514cc: 0x40f809  jalr        $v0
label_3514d0:
    if (ctx->pc == 0x3514D0u) {
        ctx->pc = 0x3514D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514CCu;
        // 0x3514d0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3514D4u;
        goto label_3514d4;
    }
    ctx->pc = 0x3514CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3514D4u);
        ctx->pc = 0x3514D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514CCu;
        // 0x3514d0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3514CCu, 0x3514D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3514D4u;
label_3514d4:
    // 0x3514d4: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x3514d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3514d8:
    // 0x3514d8: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
label_3514dc:
    if (ctx->pc == 0x3514DCu) {
        ctx->pc = 0x3514DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514D8u;
        // 0x3514dc: 0x11900a  movz        $s2, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3514E0u;
        goto label_3514e0;
    }
    ctx->pc = 0x3514D8u;
    {
        const bool branch_taken_0x3514d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3514DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514D8u;
        // 0x3514dc: 0x11900a  movz        $s2, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3514d8) {
            ctx->pc = 0x351520u;
            goto label_351520;
        }
    }
    ctx->pc = 0x3514E0u;
label_3514e0:
    // 0x3514e0: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3514e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3514e4:
    // 0x3514e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3514e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3514e8:
    // 0x3514e8: 0xc117016  jal         func_45C058
label_3514ec:
    if (ctx->pc == 0x3514ECu) {
        ctx->pc = 0x3514ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3514E8u;
        // 0x3514ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3514F0u;
        goto label_3514f0;
    }
    ctx->pc = 0x3514E8u;
    SET_GPR_U32(ctx, 31, 0x3514F0u);
    ctx->pc = 0x3514ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3514E8u;
    // 0x3514ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3514E8u, 0x3514F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3514F0u;
label_3514f0:
    // 0x3514f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3514f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3514f4:
    // 0x3514f4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x3514f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3514f8:
    // 0x3514f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3514f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3514fc:
    // 0x3514fc: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x3514fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_351500:
    // 0x351500: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x351500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_351504:
    // 0x351504: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x351504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_351508:
    // 0x351508: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x351508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35150c:
    // 0x35150c: 0x60f809  jalr        $v1
label_351510:
    if (ctx->pc == 0x351510u) {
        ctx->pc = 0x351510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35150Cu;
        // 0x351510: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351514u;
        goto label_351514;
    }
    ctx->pc = 0x35150Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x351514u);
        ctx->pc = 0x351510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35150Cu;
        // 0x351510: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35150Cu, 0x351514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x351514u;
label_351514:
    // 0x351514: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x351514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_351518:
    // 0x351518: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35151c:
    if (ctx->pc == 0x35151Cu) {
        ctx->pc = 0x35151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351518u;
        // 0x35151c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351520u;
        goto label_351520;
    }
    ctx->pc = 0x351518u;
    {
        const bool branch_taken_0x351518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351518u;
        // 0x35151c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351518) {
            ctx->pc = 0x3514E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3514e8;
        }
    }
    ctx->pc = 0x351520u;
label_351520:
    // 0x351520: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x351520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_351524:
    // 0x351524: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_351528:
    if (ctx->pc == 0x351528u) {
        ctx->pc = 0x351528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351524u;
        // 0x351528: 0xaea000d8  sw          $zero, 0xD8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35152Cu;
        goto label_35152c;
    }
    ctx->pc = 0x351524u;
    {
        const bool branch_taken_0x351524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x351524) {
            ctx->pc = 0x351528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351524u;
            // 0x351528: 0xaea000d8  sw          $zero, 0xD8($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351548u;
            goto label_351548;
        }
    }
    ctx->pc = 0x35152Cu;
label_35152c:
    // 0x35152c: 0xc115d3c  jal         func_4574F0
label_351530:
    if (ctx->pc == 0x351530u) {
        ctx->pc = 0x351534u;
        goto label_351534;
    }
    ctx->pc = 0x35152Cu;
    SET_GPR_U32(ctx, 31, 0x351534u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35152Cu, 0x351534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351534u;
label_351534:
    // 0x351534: 0x10000004  b           . + 4 + (0x4 << 2)
label_351538:
    if (ctx->pc == 0x351538u) {
        ctx->pc = 0x351538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351534u;
        // 0x351538: 0xaea000d8  sw          $zero, 0xD8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35153Cu;
        goto label_35153c;
    }
    ctx->pc = 0x351534u;
    {
        const bool branch_taken_0x351534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351534u;
        // 0x351538: 0xaea000d8  sw          $zero, 0xD8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351534) {
            ctx->pc = 0x351548u;
            goto label_351548;
        }
    }
    ctx->pc = 0x35153Cu;
label_35153c:
    // 0x35153c: 0x643ff96  bgezl       $s2, . + 4 + (-0x6A << 2)
label_351540:
    if (ctx->pc == 0x351540u) {
        ctx->pc = 0x351540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35153Cu;
        // 0x351540: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351544u;
        goto label_351544;
    }
    ctx->pc = 0x35153Cu;
    {
        const bool branch_taken_0x35153c = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x35153c) {
            ctx->pc = 0x351540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35153Cu;
            // 0x351540: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351398;
        }
    }
    ctx->pc = 0x351544u;
label_351544:
    // 0x351544: 0xaea000d8  sw          $zero, 0xD8($s5)
    ctx->pc = 0x351544u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
label_351548:
    // 0x351548: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x351548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_35154c:
    // 0x35154c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x35154cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_351550:
    // 0x351550: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x351550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_351554:
    // 0x351554: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x351554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_351558:
    // 0x351558: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x351558u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35155c:
    // 0x35155c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x35155cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_351560:
    // 0x351560: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x351560u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_351564:
    // 0x351564: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x351564u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_351568:
    // 0x351568: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x351568u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35156c:
    // 0x35156c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35156cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_351570:
    // 0x351570: 0x3e00008  jr          $ra
label_351574:
    if (ctx->pc == 0x351574u) {
        ctx->pc = 0x351574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351570u;
        // 0x351574: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351578u;
        goto label_fallthrough_0x351570;
    }
    ctx->pc = 0x351570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351570u;
        // 0x351574: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x351570:
    ctx->pc = 0x351578u;
}
