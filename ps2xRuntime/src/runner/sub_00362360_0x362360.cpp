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

// Function: sub_00362360
// Address: 0x362360 - 0x362798
void sub_00362360_0x362360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00362360_0x362360");
#endif

    switch (ctx->pc) {
        case 0x362360u: goto label_362360;
        case 0x362364u: goto label_362364;
        case 0x362368u: goto label_362368;
        case 0x36236cu: goto label_36236c;
        case 0x362370u: goto label_362370;
        case 0x362374u: goto label_362374;
        case 0x362378u: goto label_362378;
        case 0x36237cu: goto label_36237c;
        case 0x362380u: goto label_362380;
        case 0x362384u: goto label_362384;
        case 0x362388u: goto label_362388;
        case 0x36238cu: goto label_36238c;
        case 0x362390u: goto label_362390;
        case 0x362394u: goto label_362394;
        case 0x362398u: goto label_362398;
        case 0x36239cu: goto label_36239c;
        case 0x3623a0u: goto label_3623a0;
        case 0x3623a4u: goto label_3623a4;
        case 0x3623a8u: goto label_3623a8;
        case 0x3623acu: goto label_3623ac;
        case 0x3623b0u: goto label_3623b0;
        case 0x3623b4u: goto label_3623b4;
        case 0x3623b8u: goto label_3623b8;
        case 0x3623bcu: goto label_3623bc;
        case 0x3623c0u: goto label_3623c0;
        case 0x3623c4u: goto label_3623c4;
        case 0x3623c8u: goto label_3623c8;
        case 0x3623ccu: goto label_3623cc;
        case 0x3623d0u: goto label_3623d0;
        case 0x3623d4u: goto label_3623d4;
        case 0x3623d8u: goto label_3623d8;
        case 0x3623dcu: goto label_3623dc;
        case 0x3623e0u: goto label_3623e0;
        case 0x3623e4u: goto label_3623e4;
        case 0x3623e8u: goto label_3623e8;
        case 0x3623ecu: goto label_3623ec;
        case 0x3623f0u: goto label_3623f0;
        case 0x3623f4u: goto label_3623f4;
        case 0x3623f8u: goto label_3623f8;
        case 0x3623fcu: goto label_3623fc;
        case 0x362400u: goto label_362400;
        case 0x362404u: goto label_362404;
        case 0x362408u: goto label_362408;
        case 0x36240cu: goto label_36240c;
        case 0x362410u: goto label_362410;
        case 0x362414u: goto label_362414;
        case 0x362418u: goto label_362418;
        case 0x36241cu: goto label_36241c;
        case 0x362420u: goto label_362420;
        case 0x362424u: goto label_362424;
        case 0x362428u: goto label_362428;
        case 0x36242cu: goto label_36242c;
        case 0x362430u: goto label_362430;
        case 0x362434u: goto label_362434;
        case 0x362438u: goto label_362438;
        case 0x36243cu: goto label_36243c;
        case 0x362440u: goto label_362440;
        case 0x362444u: goto label_362444;
        case 0x362448u: goto label_362448;
        case 0x36244cu: goto label_36244c;
        case 0x362450u: goto label_362450;
        case 0x362454u: goto label_362454;
        case 0x362458u: goto label_362458;
        case 0x36245cu: goto label_36245c;
        case 0x362460u: goto label_362460;
        case 0x362464u: goto label_362464;
        case 0x362468u: goto label_362468;
        case 0x36246cu: goto label_36246c;
        case 0x362470u: goto label_362470;
        case 0x362474u: goto label_362474;
        case 0x362478u: goto label_362478;
        case 0x36247cu: goto label_36247c;
        case 0x362480u: goto label_362480;
        case 0x362484u: goto label_362484;
        case 0x362488u: goto label_362488;
        case 0x36248cu: goto label_36248c;
        case 0x362490u: goto label_362490;
        case 0x362494u: goto label_362494;
        case 0x362498u: goto label_362498;
        case 0x36249cu: goto label_36249c;
        case 0x3624a0u: goto label_3624a0;
        case 0x3624a4u: goto label_3624a4;
        case 0x3624a8u: goto label_3624a8;
        case 0x3624acu: goto label_3624ac;
        case 0x3624b0u: goto label_3624b0;
        case 0x3624b4u: goto label_3624b4;
        case 0x3624b8u: goto label_3624b8;
        case 0x3624bcu: goto label_3624bc;
        case 0x3624c0u: goto label_3624c0;
        case 0x3624c4u: goto label_3624c4;
        case 0x3624c8u: goto label_3624c8;
        case 0x3624ccu: goto label_3624cc;
        case 0x3624d0u: goto label_3624d0;
        case 0x3624d4u: goto label_3624d4;
        case 0x3624d8u: goto label_3624d8;
        case 0x3624dcu: goto label_3624dc;
        case 0x3624e0u: goto label_3624e0;
        case 0x3624e4u: goto label_3624e4;
        case 0x3624e8u: goto label_3624e8;
        case 0x3624ecu: goto label_3624ec;
        case 0x3624f0u: goto label_3624f0;
        case 0x3624f4u: goto label_3624f4;
        case 0x3624f8u: goto label_3624f8;
        case 0x3624fcu: goto label_3624fc;
        case 0x362500u: goto label_362500;
        case 0x362504u: goto label_362504;
        case 0x362508u: goto label_362508;
        case 0x36250cu: goto label_36250c;
        case 0x362510u: goto label_362510;
        case 0x362514u: goto label_362514;
        case 0x362518u: goto label_362518;
        case 0x36251cu: goto label_36251c;
        case 0x362520u: goto label_362520;
        case 0x362524u: goto label_362524;
        case 0x362528u: goto label_362528;
        case 0x36252cu: goto label_36252c;
        case 0x362530u: goto label_362530;
        case 0x362534u: goto label_362534;
        case 0x362538u: goto label_362538;
        case 0x36253cu: goto label_36253c;
        case 0x362540u: goto label_362540;
        case 0x362544u: goto label_362544;
        case 0x362548u: goto label_362548;
        case 0x36254cu: goto label_36254c;
        case 0x362550u: goto label_362550;
        case 0x362554u: goto label_362554;
        case 0x362558u: goto label_362558;
        case 0x36255cu: goto label_36255c;
        case 0x362560u: goto label_362560;
        case 0x362564u: goto label_362564;
        case 0x362568u: goto label_362568;
        case 0x36256cu: goto label_36256c;
        case 0x362570u: goto label_362570;
        case 0x362574u: goto label_362574;
        case 0x362578u: goto label_362578;
        case 0x36257cu: goto label_36257c;
        case 0x362580u: goto label_362580;
        case 0x362584u: goto label_362584;
        case 0x362588u: goto label_362588;
        case 0x36258cu: goto label_36258c;
        case 0x362590u: goto label_362590;
        case 0x362594u: goto label_362594;
        case 0x362598u: goto label_362598;
        case 0x36259cu: goto label_36259c;
        case 0x3625a0u: goto label_3625a0;
        case 0x3625a4u: goto label_3625a4;
        case 0x3625a8u: goto label_3625a8;
        case 0x3625acu: goto label_3625ac;
        case 0x3625b0u: goto label_3625b0;
        case 0x3625b4u: goto label_3625b4;
        case 0x3625b8u: goto label_3625b8;
        case 0x3625bcu: goto label_3625bc;
        case 0x3625c0u: goto label_3625c0;
        case 0x3625c4u: goto label_3625c4;
        case 0x3625c8u: goto label_3625c8;
        case 0x3625ccu: goto label_3625cc;
        case 0x3625d0u: goto label_3625d0;
        case 0x3625d4u: goto label_3625d4;
        case 0x3625d8u: goto label_3625d8;
        case 0x3625dcu: goto label_3625dc;
        case 0x3625e0u: goto label_3625e0;
        case 0x3625e4u: goto label_3625e4;
        case 0x3625e8u: goto label_3625e8;
        case 0x3625ecu: goto label_3625ec;
        case 0x3625f0u: goto label_3625f0;
        case 0x3625f4u: goto label_3625f4;
        case 0x3625f8u: goto label_3625f8;
        case 0x3625fcu: goto label_3625fc;
        case 0x362600u: goto label_362600;
        case 0x362604u: goto label_362604;
        case 0x362608u: goto label_362608;
        case 0x36260cu: goto label_36260c;
        case 0x362610u: goto label_362610;
        case 0x362614u: goto label_362614;
        case 0x362618u: goto label_362618;
        case 0x36261cu: goto label_36261c;
        case 0x362620u: goto label_362620;
        case 0x362624u: goto label_362624;
        case 0x362628u: goto label_362628;
        case 0x36262cu: goto label_36262c;
        case 0x362630u: goto label_362630;
        case 0x362634u: goto label_362634;
        case 0x362638u: goto label_362638;
        case 0x36263cu: goto label_36263c;
        case 0x362640u: goto label_362640;
        case 0x362644u: goto label_362644;
        case 0x362648u: goto label_362648;
        case 0x36264cu: goto label_36264c;
        case 0x362650u: goto label_362650;
        case 0x362654u: goto label_362654;
        case 0x362658u: goto label_362658;
        case 0x36265cu: goto label_36265c;
        case 0x362660u: goto label_362660;
        case 0x362664u: goto label_362664;
        case 0x362668u: goto label_362668;
        case 0x36266cu: goto label_36266c;
        case 0x362670u: goto label_362670;
        case 0x362674u: goto label_362674;
        case 0x362678u: goto label_362678;
        case 0x36267cu: goto label_36267c;
        case 0x362680u: goto label_362680;
        case 0x362684u: goto label_362684;
        case 0x362688u: goto label_362688;
        case 0x36268cu: goto label_36268c;
        case 0x362690u: goto label_362690;
        case 0x362694u: goto label_362694;
        case 0x362698u: goto label_362698;
        case 0x36269cu: goto label_36269c;
        case 0x3626a0u: goto label_3626a0;
        case 0x3626a4u: goto label_3626a4;
        case 0x3626a8u: goto label_3626a8;
        case 0x3626acu: goto label_3626ac;
        case 0x3626b0u: goto label_3626b0;
        case 0x3626b4u: goto label_3626b4;
        case 0x3626b8u: goto label_3626b8;
        case 0x3626bcu: goto label_3626bc;
        case 0x3626c0u: goto label_3626c0;
        case 0x3626c4u: goto label_3626c4;
        case 0x3626c8u: goto label_3626c8;
        case 0x3626ccu: goto label_3626cc;
        case 0x3626d0u: goto label_3626d0;
        case 0x3626d4u: goto label_3626d4;
        case 0x3626d8u: goto label_3626d8;
        case 0x3626dcu: goto label_3626dc;
        case 0x3626e0u: goto label_3626e0;
        case 0x3626e4u: goto label_3626e4;
        case 0x3626e8u: goto label_3626e8;
        case 0x3626ecu: goto label_3626ec;
        case 0x3626f0u: goto label_3626f0;
        case 0x3626f4u: goto label_3626f4;
        case 0x3626f8u: goto label_3626f8;
        case 0x3626fcu: goto label_3626fc;
        case 0x362700u: goto label_362700;
        case 0x362704u: goto label_362704;
        case 0x362708u: goto label_362708;
        case 0x36270cu: goto label_36270c;
        case 0x362710u: goto label_362710;
        case 0x362714u: goto label_362714;
        case 0x362718u: goto label_362718;
        case 0x36271cu: goto label_36271c;
        case 0x362720u: goto label_362720;
        case 0x362724u: goto label_362724;
        case 0x362728u: goto label_362728;
        case 0x36272cu: goto label_36272c;
        case 0x362730u: goto label_362730;
        case 0x362734u: goto label_362734;
        case 0x362738u: goto label_362738;
        case 0x36273cu: goto label_36273c;
        case 0x362740u: goto label_362740;
        case 0x362744u: goto label_362744;
        case 0x362748u: goto label_362748;
        case 0x36274cu: goto label_36274c;
        case 0x362750u: goto label_362750;
        case 0x362754u: goto label_362754;
        case 0x362758u: goto label_362758;
        case 0x36275cu: goto label_36275c;
        case 0x362760u: goto label_362760;
        case 0x362764u: goto label_362764;
        case 0x362768u: goto label_362768;
        case 0x36276cu: goto label_36276c;
        case 0x362770u: goto label_362770;
        case 0x362774u: goto label_362774;
        case 0x362778u: goto label_362778;
        case 0x36277cu: goto label_36277c;
        case 0x362780u: goto label_362780;
        case 0x362784u: goto label_362784;
        case 0x362788u: goto label_362788;
        case 0x36278cu: goto label_36278c;
        case 0x362790u: goto label_362790;
        case 0x362794u: goto label_362794;
        default: break;
    }

    ctx->pc = 0x362360u;

label_362360:
    // 0x362360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x362360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_362364:
    // 0x362364: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x362364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_362368:
    // 0x362368: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x362368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36236c:
    // 0x36236c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36236cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_362370:
    // 0x362370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x362370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_362374:
    // 0x362374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362378:
    // 0x362378: 0xc115ad6  jal         func_456B58
label_36237c:
    if (ctx->pc == 0x36237Cu) {
        ctx->pc = 0x36237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362378u;
        // 0x36237c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362380u;
        goto label_362380;
    }
    ctx->pc = 0x362378u;
    SET_GPR_U32(ctx, 31, 0x362380u);
    ctx->pc = 0x36237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362378u;
    // 0x36237c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x362378u, 0x362380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362380u;
label_362380:
    // 0x362380: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x362380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_362384:
    // 0x362384: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x362384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_362388:
    // 0x362388: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x362388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36238c:
    // 0x36238c: 0xa0f809  jalr        $a1
label_362390:
    if (ctx->pc == 0x362390u) {
        ctx->pc = 0x362390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36238Cu;
        // 0x362390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362394u;
        goto label_362394;
    }
    ctx->pc = 0x36238Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x362394u);
        ctx->pc = 0x362390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36238Cu;
        // 0x362390: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36238Cu, 0x362394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362394u;
label_362394:
    // 0x362394: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x362394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362398:
    // 0x362398: 0x50a00023  beql        $a1, $zero, . + 4 + (0x23 << 2)
label_36239c:
    if (ctx->pc == 0x36239Cu) {
        ctx->pc = 0x36239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362398u;
        // 0x36239c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3623A0u;
        goto label_3623a0;
    }
    ctx->pc = 0x362398u;
    {
        const bool branch_taken_0x362398 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x362398) {
            ctx->pc = 0x36239Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362398u;
            // 0x36239c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362428u;
            goto label_362428;
        }
    }
    ctx->pc = 0x3623A0u;
label_3623a0:
    // 0x3623a0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3623a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3623a4:
    // 0x3623a4: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3623a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3623a8:
    // 0x3623a8: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3623a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3623ac:
    // 0x3623ac: 0x40f809  jalr        $v0
label_3623b0:
    if (ctx->pc == 0x3623B0u) {
        ctx->pc = 0x3623B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3623ACu;
        // 0x3623b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3623B4u;
        goto label_3623b4;
    }
    ctx->pc = 0x3623ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3623B4u);
        ctx->pc = 0x3623B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3623ACu;
        // 0x3623b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3623ACu, 0x3623B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3623B4u;
label_3623b4:
    // 0x3623b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3623b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3623b8:
    // 0x3623b8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3623b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3623bc:
    // 0x3623bc: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3623bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3623c0:
    // 0x3623c0: 0xa0f809  jalr        $a1
label_3623c4:
    if (ctx->pc == 0x3623C4u) {
        ctx->pc = 0x3623C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3623C0u;
        // 0x3623c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3623C8u;
        goto label_3623c8;
    }
    ctx->pc = 0x3623C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3623C8u);
        ctx->pc = 0x3623C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3623C0u;
        // 0x3623c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3623C0u, 0x3623C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3623C8u;
label_3623c8:
    // 0x3623c8: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x3623c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3623cc:
    // 0x3623cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3623ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3623d0:
    // 0x3623d0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3623d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_3623d4:
    // 0x3623d4: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x3623d4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_3623d8:
    // 0x3623d8: 0x84c40058  lh          $a0, 0x58($a2)
    ctx->pc = 0x3623d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 88)));
label_3623dc:
    // 0x3623dc: 0x2463ec34  addiu       $v1, $v1, -0x13CC
    ctx->pc = 0x3623dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962228));
label_3623e0:
    // 0x3623e0: 0x8cc2005c  lw          $v0, 0x5C($a2)
    ctx->pc = 0x3623e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
label_3623e4:
    // 0x3623e4: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x3623e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3623e8:
    // 0x3623e8: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x3623e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_3623ec:
    // 0x3623ec: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x3623ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_3623f0:
    // 0x3623f0: 0x40f809  jalr        $v0
label_3623f4:
    if (ctx->pc == 0x3623F4u) {
        ctx->pc = 0x3623F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3623F0u;
        // 0x3623f4: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3623F8u;
        goto label_3623f8;
    }
    ctx->pc = 0x3623F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3623F8u);
        ctx->pc = 0x3623F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3623F0u;
        // 0x3623f4: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3623F0u, 0x3623F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3623F8u;
label_3623f8:
    // 0x3623f8: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x3623f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3623fc:
    // 0x3623fc: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x3623fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_362400:
    // 0x362400: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x362400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362404:
    // 0x362404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x362404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362408:
    // 0x362408: 0x85040070  lh          $a0, 0x70($t0)
    ctx->pc = 0x362408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 112)));
label_36240c:
    // 0x36240c: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x36240cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_362410:
    // 0x362410: 0x8d020074  lw          $v0, 0x74($t0)
    ctx->pc = 0x362410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 116)));
label_362414:
    // 0x362414: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x362414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_362418:
    // 0x362418: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x362418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_36241c:
    // 0x36241c: 0x40f809  jalr        $v0
label_362420:
    if (ctx->pc == 0x362420u) {
        ctx->pc = 0x362420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36241Cu;
        // 0x362420: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362424u;
        goto label_362424;
    }
    ctx->pc = 0x36241Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362424u);
        ctx->pc = 0x362420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36241Cu;
        // 0x362420: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36241Cu, 0x362424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362424u;
label_362424:
    // 0x362424: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x362424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_362428:
    // 0x362428: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x362428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36242c:
    // 0x36242c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36242cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362430:
    // 0x362430: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x362430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362434:
    // 0x362434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362438:
    // 0x362438: 0x3e00008  jr          $ra
label_36243c:
    if (ctx->pc == 0x36243Cu) {
        ctx->pc = 0x36243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362438u;
        // 0x36243c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362440u;
        goto label_362440;
    }
    ctx->pc = 0x362438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362438u;
        // 0x36243c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362440u;
label_362440:
    // 0x362440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_362444:
    // 0x362444: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_362448:
    // 0x362448: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x362448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36244c:
    // 0x36244c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36244cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362450:
    // 0x362450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362454:
    // 0x362454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362458:
    // 0x362458: 0xc115ad6  jal         func_456B58
label_36245c:
    if (ctx->pc == 0x36245Cu) {
        ctx->pc = 0x36245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362458u;
        // 0x36245c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362460u;
        goto label_362460;
    }
    ctx->pc = 0x362458u;
    SET_GPR_U32(ctx, 31, 0x362460u);
    ctx->pc = 0x36245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362458u;
    // 0x36245c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x362458u, 0x362460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362460u;
label_362460:
    // 0x362460: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x362460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_362464:
    // 0x362464: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x362464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_362468:
    // 0x362468: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x362468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36246c:
    // 0x36246c: 0xa0f809  jalr        $a1
label_362470:
    if (ctx->pc == 0x362470u) {
        ctx->pc = 0x362470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36246Cu;
        // 0x362470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362474u;
        goto label_362474;
    }
    ctx->pc = 0x36246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x362474u);
        ctx->pc = 0x362470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36246Cu;
        // 0x362470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36246Cu, 0x362474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362474u;
label_362474:
    // 0x362474: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x362474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362478:
    // 0x362478: 0x50a00029  beql        $a1, $zero, . + 4 + (0x29 << 2)
label_36247c:
    if (ctx->pc == 0x36247Cu) {
        ctx->pc = 0x36247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362478u;
        // 0x36247c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362480u;
        goto label_362480;
    }
    ctx->pc = 0x362478u;
    {
        const bool branch_taken_0x362478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x362478) {
            ctx->pc = 0x36247Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362478u;
            // 0x36247c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362520u;
            goto label_362520;
        }
    }
    ctx->pc = 0x362480u;
label_362480:
    // 0x362480: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x362480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_362484:
    // 0x362484: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x362484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_362488:
    // 0x362488: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x362488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_36248c:
    // 0x36248c: 0x40f809  jalr        $v0
label_362490:
    if (ctx->pc == 0x362490u) {
        ctx->pc = 0x362490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36248Cu;
        // 0x362490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362494u;
        goto label_362494;
    }
    ctx->pc = 0x36248Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362494u);
        ctx->pc = 0x362490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36248Cu;
        // 0x362490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36248Cu, 0x362494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362494u;
label_362494:
    // 0x362494: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x362494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_362498:
    // 0x362498: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x362498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_36249c:
    // 0x36249c: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x36249cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3624a0:
    // 0x3624a0: 0xa0f809  jalr        $a1
label_3624a4:
    if (ctx->pc == 0x3624A4u) {
        ctx->pc = 0x3624A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624A0u;
        // 0x3624a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624A8u;
        goto label_3624a8;
    }
    ctx->pc = 0x3624A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3624A8u);
        ctx->pc = 0x3624A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624A0u;
        // 0x3624a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3624A0u, 0x3624A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3624A8u;
label_3624a8:
    // 0x3624a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3624a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3624ac:
    // 0x3624ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3624acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3624b0:
    // 0x3624b0: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
label_3624b4:
    if (ctx->pc == 0x3624B4u) {
        ctx->pc = 0x3624B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624B0u;
        // 0x3624b4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624B8u;
        goto label_3624b8;
    }
    ctx->pc = 0x3624B0u;
    {
        const bool branch_taken_0x3624b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3624b0) {
            ctx->pc = 0x3624B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3624B0u;
            // 0x3624b4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3624D8u;
            goto label_3624d8;
        }
    }
    ctx->pc = 0x3624B8u;
label_3624b8:
    // 0x3624b8: 0xae1100c8  sw          $s1, 0xC8($s0)
    ctx->pc = 0x3624b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 17));
label_3624bc:
    // 0x3624bc: 0x8e0500a8  lw          $a1, 0xA8($s0)
    ctx->pc = 0x3624bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
label_3624c0:
    // 0x3624c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3624c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3624c4:
    // 0x3624c4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3624c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3624c8:
    // 0x3624c8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3624c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3624cc:
    // 0x3624cc: 0x60f809  jalr        $v1
label_3624d0:
    if (ctx->pc == 0x3624D0u) {
        ctx->pc = 0x3624D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624CCu;
        // 0x3624d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624D4u;
        goto label_3624d4;
    }
    ctx->pc = 0x3624CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3624D4u);
        ctx->pc = 0x3624D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624CCu;
        // 0x3624d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3624CCu, 0x3624D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3624D4u;
label_3624d4:
    // 0x3624d4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3624d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3624d8:
    // 0x3624d8: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x3624d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_3624dc:
    // 0x3624dc: 0x2610ec38  addiu       $s0, $s0, -0x13C8
    ctx->pc = 0x3624dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962232));
label_3624e0:
    // 0x3624e0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3624e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3624e4:
    // 0x3624e4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3624e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3624e8:
    // 0x3624e8: 0x40f809  jalr        $v0
label_3624ec:
    if (ctx->pc == 0x3624ECu) {
        ctx->pc = 0x3624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624E8u;
        // 0x3624ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624F0u;
        goto label_3624f0;
    }
    ctx->pc = 0x3624E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3624F0u);
        ctx->pc = 0x3624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624E8u;
        // 0x3624ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3624E8u, 0x3624F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3624F0u;
label_3624f0:
    // 0x3624f0: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x3624f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3624f4:
    // 0x3624f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3624f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3624f8:
    // 0x3624f8: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x3624f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3624fc:
    // 0x3624fc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3624fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362500:
    // 0x362500: 0x85040070  lh          $a0, 0x70($t0)
    ctx->pc = 0x362500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 112)));
label_362504:
    // 0x362504: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x362504u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_362508:
    // 0x362508: 0x8d020074  lw          $v0, 0x74($t0)
    ctx->pc = 0x362508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 116)));
label_36250c:
    // 0x36250c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36250cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362510:
    // 0x362510: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x362510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362514:
    // 0x362514: 0x40f809  jalr        $v0
label_362518:
    if (ctx->pc == 0x362518u) {
        ctx->pc = 0x362518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362514u;
        // 0x362518: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36251Cu;
        goto label_36251c;
    }
    ctx->pc = 0x362514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36251Cu);
        ctx->pc = 0x362518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362514u;
        // 0x362518: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362514u, 0x36251Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36251Cu;
label_36251c:
    // 0x36251c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36251cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362520:
    // 0x362520: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x362520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362524:
    // 0x362524: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x362524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362528:
    // 0x362528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36252c:
    // 0x36252c: 0x3e00008  jr          $ra
label_362530:
    if (ctx->pc == 0x362530u) {
        ctx->pc = 0x362530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36252Cu;
        // 0x362530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362534u;
        goto label_362534;
    }
    ctx->pc = 0x36252Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36252Cu;
        // 0x362530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36252Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362534u;
label_362534:
    // 0x362534: 0x0  nop
    ctx->pc = 0x362534u;
    // NOP
label_362538:
    // 0x362538: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x362538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36253c:
    // 0x36253c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_362540:
    // 0x362540: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x362540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_362544:
    // 0x362544: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x362544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_362548:
    // 0x362548: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x362548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36254c:
    // 0x36254c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_362550:
    // 0x362550: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x362550u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362554:
    // 0x362554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362558:
    // 0x362558: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x362558u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36255c:
    // 0x36255c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_362560:
    // 0x362560: 0xc117a02  jal         func_45E808
label_362564:
    if (ctx->pc == 0x362564u) {
        ctx->pc = 0x362564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362560u;
        // 0x362564: 0x8eb4002c  lw          $s4, 0x2C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362568u;
        goto label_362568;
    }
    ctx->pc = 0x362560u;
    SET_GPR_U32(ctx, 31, 0x362568u);
    ctx->pc = 0x362564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362560u;
    // 0x362564: 0x8eb4002c  lw          $s4, 0x2C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x362560u, 0x362568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362568u;
label_362568:
    // 0x362568: 0xc117170  jal         func_45C5C0
label_36256c:
    if (ctx->pc == 0x36256Cu) {
        ctx->pc = 0x36256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362568u;
        // 0x36256c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362570u;
        goto label_362570;
    }
    ctx->pc = 0x362568u;
    SET_GPR_U32(ctx, 31, 0x362570u);
    ctx->pc = 0x36256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362568u;
    // 0x36256c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x362568u, 0x362570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362570u;
label_362570:
    // 0x362570: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x362570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362574:
    // 0x362574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362578:
    // 0x362578: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36257c:
    // 0x36257c: 0xc115ce6  jal         func_457398
label_362580:
    if (ctx->pc == 0x362580u) {
        ctx->pc = 0x362580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36257Cu;
        // 0x362580: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362584u;
        goto label_362584;
    }
    ctx->pc = 0x36257Cu;
    SET_GPR_U32(ctx, 31, 0x362584u);
    ctx->pc = 0x362580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36257Cu;
    // 0x362580: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36257Cu, 0x362584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362584u;
label_362584:
    // 0x362584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362588:
    // 0x362588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36258c:
    // 0x36258c: 0xc115cd0  jal         func_457340
label_362590:
    if (ctx->pc == 0x362590u) {
        ctx->pc = 0x362590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36258Cu;
        // 0x362590: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362594u;
        goto label_362594;
    }
    ctx->pc = 0x36258Cu;
    SET_GPR_U32(ctx, 31, 0x362594u);
    ctx->pc = 0x362590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36258Cu;
    // 0x362590: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36258Cu, 0x362594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362594u;
label_362594:
    // 0x362594: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x362594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_362598:
    // 0x362598: 0x24635a20  addiu       $v1, $v1, 0x5A20
    ctx->pc = 0x362598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23072));
label_36259c:
    // 0x36259c: 0xc117170  jal         func_45C5C0
label_3625a0:
    if (ctx->pc == 0x3625A0u) {
        ctx->pc = 0x3625A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36259Cu;
        // 0x3625a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3625A4u;
        goto label_3625a4;
    }
    ctx->pc = 0x36259Cu;
    SET_GPR_U32(ctx, 31, 0x3625A4u);
    ctx->pc = 0x3625A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36259Cu;
    // 0x3625a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36259Cu, 0x3625A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625A4u;
label_3625a4:
    // 0x3625a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3625a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3625a8:
    // 0x3625a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3625a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3625ac:
    // 0x3625ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3625acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3625b0:
    // 0x3625b0: 0xc116ece  jal         func_45BB38
label_3625b4:
    if (ctx->pc == 0x3625B4u) {
        ctx->pc = 0x3625B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625B0u;
        // 0x3625b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3625B8u;
        goto label_3625b8;
    }
    ctx->pc = 0x3625B0u;
    SET_GPR_U32(ctx, 31, 0x3625B8u);
    ctx->pc = 0x3625B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625B0u;
    // 0x3625b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3625B0u, 0x3625B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625B8u;
label_3625b8:
    // 0x3625b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3625b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3625bc:
    // 0x3625bc: 0xc117a4c  jal         func_45E930
label_3625c0:
    if (ctx->pc == 0x3625C0u) {
        ctx->pc = 0x3625C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625BCu;
        // 0x3625c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3625C4u;
        goto label_3625c4;
    }
    ctx->pc = 0x3625BCu;
    SET_GPR_U32(ctx, 31, 0x3625C4u);
    ctx->pc = 0x3625C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625BCu;
    // 0x3625c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3625BCu, 0x3625C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625C4u;
label_3625c4:
    // 0x3625c4: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
label_3625c8:
    if (ctx->pc == 0x3625C8u) {
        ctx->pc = 0x3625C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625C4u;
        // 0x3625c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3625CCu;
        goto label_3625cc;
    }
    ctx->pc = 0x3625C4u;
    {
        const bool branch_taken_0x3625c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3625C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625C4u;
        // 0x3625c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3625c4) {
            ctx->pc = 0x3625F4u;
            goto label_3625f4;
        }
    }
    ctx->pc = 0x3625CCu;
label_3625cc:
    // 0x3625cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3625ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3625d0:
    // 0x3625d0: 0xc116efa  jal         func_45BBE8
label_3625d4:
    if (ctx->pc == 0x3625D4u) {
        ctx->pc = 0x3625D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625D0u;
        // 0x3625d4: 0x26a40020  addiu       $a0, $s5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3625D8u;
        goto label_3625d8;
    }
    ctx->pc = 0x3625D0u;
    SET_GPR_U32(ctx, 31, 0x3625D8u);
    ctx->pc = 0x3625D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625D0u;
    // 0x3625d4: 0x26a40020  addiu       $a0, $s5, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3625D0u, 0x3625D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625D8u;
label_3625d8:
    // 0x3625d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3625d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3625dc:
    // 0x3625dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3625dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3625e0:
    // 0x3625e0: 0xc116f22  jal         func_45BC88
label_3625e4:
    if (ctx->pc == 0x3625E4u) {
        ctx->pc = 0x3625E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625E0u;
        // 0x3625e4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3625E8u;
        goto label_3625e8;
    }
    ctx->pc = 0x3625E0u;
    SET_GPR_U32(ctx, 31, 0x3625E8u);
    ctx->pc = 0x3625E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3625E0u;
    // 0x3625e4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3625E0u, 0x3625E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3625E8u;
label_3625e8:
    // 0x3625e8: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3625e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3625ec:
    // 0x3625ec: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_3625f0:
    if (ctx->pc == 0x3625F0u) {
        ctx->pc = 0x3625F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625ECu;
        // 0x3625f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3625F4u;
        goto label_3625f4;
    }
    ctx->pc = 0x3625ECu;
    {
        const bool branch_taken_0x3625ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3625F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3625ECu;
        // 0x3625f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3625ec) {
            ctx->pc = 0x3625D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3625d0;
        }
    }
    ctx->pc = 0x3625F4u;
label_3625f4:
    // 0x3625f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3625f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3625f8:
    // 0x3625f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3625f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3625fc:
    // 0x3625fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3625fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_362600:
    // 0x362600: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x362600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_362604:
    // 0x362604: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x362604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362608:
    // 0x362608: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x362608u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36260c:
    // 0x36260c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36260cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362610:
    // 0x362610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362614:
    // 0x362614: 0x3e00008  jr          $ra
label_362618:
    if (ctx->pc == 0x362618u) {
        ctx->pc = 0x362618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362614u;
        // 0x362618: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36261Cu;
        goto label_36261c;
    }
    ctx->pc = 0x362614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362614u;
        // 0x362618: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36261Cu;
label_36261c:
    // 0x36261c: 0x0  nop
    ctx->pc = 0x36261cu;
    // NOP
label_362620:
    // 0x362620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x362620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_362624:
    // 0x362624: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x362624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_362628:
    // 0x362628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36262c:
    // 0x36262c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36262cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_362630:
    // 0x362630: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x362630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_362634:
    // 0x362634: 0x84660028  lh          $a2, 0x28($v1)
    ctx->pc = 0x362634u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_362638:
    // 0x362638: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x362638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_36263c:
    // 0x36263c: 0x40f809  jalr        $v0
label_362640:
    if (ctx->pc == 0x362640u) {
        ctx->pc = 0x362640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36263Cu;
        // 0x362640: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362644u;
        goto label_362644;
    }
    ctx->pc = 0x36263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362644u);
        ctx->pc = 0x362640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36263Cu;
        // 0x362640: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36263Cu, 0x362644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362644u;
label_362644:
    // 0x362644: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x362644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362648:
    // 0x362648: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_36264c:
    if (ctx->pc == 0x36264Cu) {
        ctx->pc = 0x36264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362648u;
        // 0x36264c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362650u;
        goto label_362650;
    }
    ctx->pc = 0x362648u;
    {
        const bool branch_taken_0x362648 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362648u;
        // 0x36264c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362648) {
            ctx->pc = 0x362668u;
            goto label_362668;
        }
    }
    ctx->pc = 0x362650u;
label_362650:
    // 0x362650: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x362650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_362654:
    // 0x362654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x362654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362658:
    // 0x362658: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x362658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36265c:
    // 0x36265c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36265cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_362660:
    // 0x362660: 0x40f809  jalr        $v0
label_362664:
    if (ctx->pc == 0x362664u) {
        ctx->pc = 0x362664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362660u;
        // 0x362664: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362668u;
        goto label_362668;
    }
    ctx->pc = 0x362660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362668u);
        ctx->pc = 0x362664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362660u;
        // 0x362664: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362660u, 0x362668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362668u;
label_362668:
    // 0x362668: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x362668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36266c:
    // 0x36266c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36266cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362670:
    // 0x362670: 0x3e00008  jr          $ra
label_362674:
    if (ctx->pc == 0x362674u) {
        ctx->pc = 0x362674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362670u;
        // 0x362674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362678u;
        goto label_362678;
    }
    ctx->pc = 0x362670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362670u;
        // 0x362674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362678u;
label_362678:
    // 0x362678: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36267c:
    // 0x36267c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36267cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_362680:
    // 0x362680: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362684:
    // 0x362684: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x362684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362688:
    // 0x362688: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36268c:
    // 0x36268c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36268cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362690:
    // 0x362690: 0xc0d8848  jal         func_362120
label_362694:
    if (ctx->pc == 0x362694u) {
        ctx->pc = 0x362694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362690u;
        // 0x362694: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362698u;
        goto label_362698;
    }
    ctx->pc = 0x362690u;
    SET_GPR_U32(ctx, 31, 0x362698u);
    ctx->pc = 0x362694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362690u;
    // 0x362694: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362120u, 0x362690u, 0x362698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362698u;
label_362698:
    // 0x362698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36269c:
    // 0x36269c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_3626a0:
    if (ctx->pc == 0x3626A0u) {
        ctx->pc = 0x3626A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36269Cu;
        // 0x3626a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3626A4u;
        goto label_3626a4;
    }
    ctx->pc = 0x36269Cu;
    {
        const bool branch_taken_0x36269c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x36269c) {
            ctx->pc = 0x3626A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36269Cu;
            // 0x3626a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3626C8u;
            goto label_3626c8;
        }
    }
    ctx->pc = 0x3626A4u;
label_3626a4:
    // 0x3626a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3626a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3626a8:
    // 0x3626a8: 0xc0dd490  jal         func_375240
label_3626ac:
    if (ctx->pc == 0x3626ACu) {
        ctx->pc = 0x3626ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3626A8u;
        // 0x3626ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3626B0u;
        goto label_3626b0;
    }
    ctx->pc = 0x3626A8u;
    SET_GPR_U32(ctx, 31, 0x3626B0u);
    ctx->pc = 0x3626ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3626A8u;
    // 0x3626ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x375240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x375240u, 0x3626A8u, 0x3626B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3626B0u;
label_3626b0:
    // 0x3626b0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3626b4:
    if (ctx->pc == 0x3626B4u) {
        ctx->pc = 0x3626B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3626B0u;
        // 0x3626b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3626B8u;
        goto label_3626b8;
    }
    ctx->pc = 0x3626B0u;
    {
        const bool branch_taken_0x3626b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3626b0) {
            ctx->pc = 0x3626B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3626B0u;
            // 0x3626b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3626C8u;
            goto label_3626c8;
        }
    }
    ctx->pc = 0x3626B8u;
label_3626b8:
    // 0x3626b8: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x3626b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_3626bc:
    // 0x3626bc: 0xc116fac  jal         func_45BEB0
label_3626c0:
    if (ctx->pc == 0x3626C0u) {
        ctx->pc = 0x3626C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3626BCu;
        // 0x3626c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3626C4u;
        goto label_3626c4;
    }
    ctx->pc = 0x3626BCu;
    SET_GPR_U32(ctx, 31, 0x3626C4u);
    ctx->pc = 0x3626C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3626BCu;
    // 0x3626c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x3626BCu, 0x3626C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3626C4u;
label_3626c4:
    // 0x3626c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3626c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3626c8:
    // 0x3626c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3626c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3626cc:
    // 0x3626cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3626ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3626d0:
    // 0x3626d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3626d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3626d4:
    // 0x3626d4: 0x3e00008  jr          $ra
label_3626d8:
    if (ctx->pc == 0x3626D8u) {
        ctx->pc = 0x3626D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3626D4u;
        // 0x3626d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3626DCu;
        goto label_3626dc;
    }
    ctx->pc = 0x3626D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3626D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3626D4u;
        // 0x3626d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3626D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3626DCu;
label_3626dc:
    // 0x3626dc: 0x0  nop
    ctx->pc = 0x3626dcu;
    // NOP
label_3626e0:
    // 0x3626e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3626e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3626e4:
    // 0x3626e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3626e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3626e8:
    // 0x3626e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3626e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3626ec:
    // 0x3626ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3626ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3626f0:
    // 0x3626f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3626f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3626f4:
    // 0x3626f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3626f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3626f8:
    // 0x3626f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3626f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3626fc:
    // 0x3626fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3626fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_362700:
    // 0x362700: 0x8e32002c  lw          $s2, 0x2C($s1)
    ctx->pc = 0x362700u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_362704:
    // 0x362704: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
label_362708:
    if (ctx->pc == 0x362708u) {
        ctx->pc = 0x362708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362704u;
        // 0x362708: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36270Cu;
        goto label_36270c;
    }
    ctx->pc = 0x362704u;
    {
        const bool branch_taken_0x362704 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x362708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362704u;
        // 0x362708: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362704) {
            ctx->pc = 0x362730u;
            goto label_362730;
        }
    }
    ctx->pc = 0x36270Cu;
label_36270c:
    // 0x36270c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36270cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362710:
    // 0x362710: 0xc116efa  jal         func_45BBE8
label_362714:
    if (ctx->pc == 0x362714u) {
        ctx->pc = 0x362714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362710u;
        // 0x362714: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362718u;
        goto label_362718;
    }
    ctx->pc = 0x362710u;
    SET_GPR_U32(ctx, 31, 0x362718u);
    ctx->pc = 0x362714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362710u;
    // 0x362714: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x362710u, 0x362718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362718u;
label_362718:
    // 0x362718: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x362718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_36271c:
    // 0x36271c: 0xc0dd52c  jal         func_3754B0
label_362720:
    if (ctx->pc == 0x362720u) {
        ctx->pc = 0x362720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36271Cu;
        // 0x362720: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362724u;
        goto label_362724;
    }
    ctx->pc = 0x36271Cu;
    SET_GPR_U32(ctx, 31, 0x362724u);
    ctx->pc = 0x362720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36271Cu;
    // 0x362720: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3754B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3754B0u, 0x36271Cu, 0x362724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362724u;
label_362724:
    // 0x362724: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x362724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_362728:
    // 0x362728: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_36272c:
    if (ctx->pc == 0x36272Cu) {
        ctx->pc = 0x36272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362728u;
        // 0x36272c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362730u;
        goto label_362730;
    }
    ctx->pc = 0x362728u;
    {
        const bool branch_taken_0x362728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x362728) {
            ctx->pc = 0x36272Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362728u;
            // 0x36272c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_362710;
        }
    }
    ctx->pc = 0x362730u;
label_362730:
    // 0x362730: 0xae3300c4  sw          $s3, 0xC4($s1)
    ctx->pc = 0x362730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 19));
label_362734:
    // 0x362734: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x362734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_362738:
    // 0x362738: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x362738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36273c:
    // 0x36273c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36273cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_362740:
    // 0x362740: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x362740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_362744:
    // 0x362744: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x362744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_362748:
    // 0x362748: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x362748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_36274c:
    // 0x36274c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x36274cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_362750:
    // 0x362750: 0x84660020  lh          $a2, 0x20($v1)
    ctx->pc = 0x362750u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_362754:
    // 0x362754: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x362754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_362758:
    // 0x362758: 0x40f809  jalr        $v0
label_36275c:
    if (ctx->pc == 0x36275Cu) {
        ctx->pc = 0x36275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362758u;
        // 0x36275c: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362760u;
        goto label_362760;
    }
    ctx->pc = 0x362758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362760u);
        ctx->pc = 0x36275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362758u;
        // 0x36275c: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362758u, 0x362760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362760u;
label_362760:
    // 0x362760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362764:
    // 0x362764: 0x8e2400c0  lw          $a0, 0xC0($s1)
    ctx->pc = 0x362764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_362768:
    // 0x362768: 0xc115d5a  jal         func_457568
label_36276c:
    if (ctx->pc == 0x36276Cu) {
        ctx->pc = 0x36276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362768u;
        // 0x36276c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362770u;
        goto label_362770;
    }
    ctx->pc = 0x362768u;
    SET_GPR_U32(ctx, 31, 0x362770u);
    ctx->pc = 0x36276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362768u;
    // 0x36276c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362768u, 0x362770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362770u;
label_362770:
    // 0x362770: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x362770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
label_362774:
    // 0x362774: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x362774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362778:
    // 0x362778: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x362778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36277c:
    // 0x36277c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36277cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362780:
    // 0x362780: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x362780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362784:
    // 0x362784: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x362784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362788:
    // 0x362788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36278c:
    // 0x36278c: 0x3e00008  jr          $ra
label_362790:
    if (ctx->pc == 0x362790u) {
        ctx->pc = 0x362790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36278Cu;
        // 0x362790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362794u;
        goto label_362794;
    }
    ctx->pc = 0x36278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36278Cu;
        // 0x362790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362794u;
label_362794:
    // 0x362794: 0x0  nop
    ctx->pc = 0x362794u;
    // NOP
}
