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

// Function: sub_003574D0
// Address: 0x3574d0 - 0x357670
void sub_003574D0_0x3574d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003574D0_0x3574d0");
#endif

    switch (ctx->pc) {
        case 0x3574d0u: goto label_3574d0;
        case 0x3574d4u: goto label_3574d4;
        case 0x3574d8u: goto label_3574d8;
        case 0x3574dcu: goto label_3574dc;
        case 0x3574e0u: goto label_3574e0;
        case 0x3574e4u: goto label_3574e4;
        case 0x3574e8u: goto label_3574e8;
        case 0x3574ecu: goto label_3574ec;
        case 0x3574f0u: goto label_3574f0;
        case 0x3574f4u: goto label_3574f4;
        case 0x3574f8u: goto label_3574f8;
        case 0x3574fcu: goto label_3574fc;
        case 0x357500u: goto label_357500;
        case 0x357504u: goto label_357504;
        case 0x357508u: goto label_357508;
        case 0x35750cu: goto label_35750c;
        case 0x357510u: goto label_357510;
        case 0x357514u: goto label_357514;
        case 0x357518u: goto label_357518;
        case 0x35751cu: goto label_35751c;
        case 0x357520u: goto label_357520;
        case 0x357524u: goto label_357524;
        case 0x357528u: goto label_357528;
        case 0x35752cu: goto label_35752c;
        case 0x357530u: goto label_357530;
        case 0x357534u: goto label_357534;
        case 0x357538u: goto label_357538;
        case 0x35753cu: goto label_35753c;
        case 0x357540u: goto label_357540;
        case 0x357544u: goto label_357544;
        case 0x357548u: goto label_357548;
        case 0x35754cu: goto label_35754c;
        case 0x357550u: goto label_357550;
        case 0x357554u: goto label_357554;
        case 0x357558u: goto label_357558;
        case 0x35755cu: goto label_35755c;
        case 0x357560u: goto label_357560;
        case 0x357564u: goto label_357564;
        case 0x357568u: goto label_357568;
        case 0x35756cu: goto label_35756c;
        case 0x357570u: goto label_357570;
        case 0x357574u: goto label_357574;
        case 0x357578u: goto label_357578;
        case 0x35757cu: goto label_35757c;
        case 0x357580u: goto label_357580;
        case 0x357584u: goto label_357584;
        case 0x357588u: goto label_357588;
        case 0x35758cu: goto label_35758c;
        case 0x357590u: goto label_357590;
        case 0x357594u: goto label_357594;
        case 0x357598u: goto label_357598;
        case 0x35759cu: goto label_35759c;
        case 0x3575a0u: goto label_3575a0;
        case 0x3575a4u: goto label_3575a4;
        case 0x3575a8u: goto label_3575a8;
        case 0x3575acu: goto label_3575ac;
        case 0x3575b0u: goto label_3575b0;
        case 0x3575b4u: goto label_3575b4;
        case 0x3575b8u: goto label_3575b8;
        case 0x3575bcu: goto label_3575bc;
        case 0x3575c0u: goto label_3575c0;
        case 0x3575c4u: goto label_3575c4;
        case 0x3575c8u: goto label_3575c8;
        case 0x3575ccu: goto label_3575cc;
        case 0x3575d0u: goto label_3575d0;
        case 0x3575d4u: goto label_3575d4;
        case 0x3575d8u: goto label_3575d8;
        case 0x3575dcu: goto label_3575dc;
        case 0x3575e0u: goto label_3575e0;
        case 0x3575e4u: goto label_3575e4;
        case 0x3575e8u: goto label_3575e8;
        case 0x3575ecu: goto label_3575ec;
        case 0x3575f0u: goto label_3575f0;
        case 0x3575f4u: goto label_3575f4;
        case 0x3575f8u: goto label_3575f8;
        case 0x3575fcu: goto label_3575fc;
        case 0x357600u: goto label_357600;
        case 0x357604u: goto label_357604;
        case 0x357608u: goto label_357608;
        case 0x35760cu: goto label_35760c;
        case 0x357610u: goto label_357610;
        case 0x357614u: goto label_357614;
        case 0x357618u: goto label_357618;
        case 0x35761cu: goto label_35761c;
        case 0x357620u: goto label_357620;
        case 0x357624u: goto label_357624;
        case 0x357628u: goto label_357628;
        case 0x35762cu: goto label_35762c;
        case 0x357630u: goto label_357630;
        case 0x357634u: goto label_357634;
        case 0x357638u: goto label_357638;
        case 0x35763cu: goto label_35763c;
        case 0x357640u: goto label_357640;
        case 0x357644u: goto label_357644;
        case 0x357648u: goto label_357648;
        case 0x35764cu: goto label_35764c;
        case 0x357650u: goto label_357650;
        case 0x357654u: goto label_357654;
        case 0x357658u: goto label_357658;
        case 0x35765cu: goto label_35765c;
        case 0x357660u: goto label_357660;
        case 0x357664u: goto label_357664;
        case 0x357668u: goto label_357668;
        case 0x35766cu: goto label_35766c;
        default: break;
    }

    ctx->pc = 0x3574d0u;

label_3574d0:
    // 0x3574d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3574d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3574d4:
    // 0x3574d4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3574d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3574d8:
    // 0x3574d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3574d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3574dc:
    // 0x3574dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3574dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3574e0:
    // 0x3574e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3574e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3574e4:
    // 0x3574e4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3574e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3574e8:
    // 0x3574e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3574e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3574ec:
    // 0x3574ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3574ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3574f0:
    // 0x3574f0: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x3574f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
label_3574f4:
    // 0x3574f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3574f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3574f8:
    // 0x3574f8: 0x34a56f6d  ori         $a1, $a1, 0x6F6D
    ctx->pc = 0x3574f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28525);
label_3574fc:
    // 0x3574fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3574fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_357500:
    // 0x357500: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x357500u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357504:
    // 0x357504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_357508:
    // 0x357508: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x357508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35750c:
    // 0x35750c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x35750cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_357510:
    // 0x357510: 0xc0f5920  jal         func_3D6480
label_357514:
    if (ctx->pc == 0x357514u) {
        ctx->pc = 0x357514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357510u;
        // 0x357514: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357518u;
        goto label_357518;
    }
    ctx->pc = 0x357510u;
    SET_GPR_U32(ctx, 31, 0x357518u);
    ctx->pc = 0x357514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357510u;
    // 0x357514: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x357510u, 0x357518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357518u;
label_357518:
    // 0x357518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x357518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35751c:
    // 0x35751c: 0xc1eb932  jal         func_7AE4C8
label_357520:
    if (ctx->pc == 0x357520u) {
        ctx->pc = 0x357520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35751Cu;
        // 0x357520: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357524u;
        goto label_357524;
    }
    ctx->pc = 0x35751Cu;
    SET_GPR_U32(ctx, 31, 0x357524u);
    ctx->pc = 0x357520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35751Cu;
    // 0x357520: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35751Cu, 0x357524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357524u;
label_357524:
    // 0x357524: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_357528:
    if (ctx->pc == 0x357528u) {
        ctx->pc = 0x35752Cu;
        goto label_35752c;
    }
    ctx->pc = 0x357524u;
    {
        const bool branch_taken_0x357524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x357524) {
            ctx->pc = 0x35757Cu;
            goto label_35757c;
        }
    }
    ctx->pc = 0x35752Cu;
label_35752c:
    // 0x35752c: 0x8e850110  lw          $a1, 0x110($s4)
    ctx->pc = 0x35752cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 272)));
label_357530:
    // 0x357530: 0xc116efa  jal         func_45BBE8
label_357534:
    if (ctx->pc == 0x357534u) {
        ctx->pc = 0x357534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357530u;
        // 0x357534: 0x26840120  addiu       $a0, $s4, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357538u;
        goto label_357538;
    }
    ctx->pc = 0x357530u;
    SET_GPR_U32(ctx, 31, 0x357538u);
    ctx->pc = 0x357534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357530u;
    // 0x357534: 0x26840120  addiu       $a0, $s4, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x357530u, 0x357538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357538u;
label_357538:
    // 0x357538: 0x8e840104  lw          $a0, 0x104($s4)
    ctx->pc = 0x357538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
label_35753c:
    // 0x35753c: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x35753cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
label_357540:
    // 0x357540: 0x8e860114  lw          $a2, 0x114($s4)
    ctx->pc = 0x357540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 276)));
label_357544:
    // 0x357544: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x357544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357548:
    // 0x357548: 0xc0f6af6  jal         func_3DABD8
label_35754c:
    if (ctx->pc == 0x35754Cu) {
        ctx->pc = 0x35754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357548u;
        // 0x35754c: 0x24e736f0  addiu       $a3, $a3, 0x36F0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357550u;
        goto label_357550;
    }
    ctx->pc = 0x357548u;
    SET_GPR_U32(ctx, 31, 0x357550u);
    ctx->pc = 0x35754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357548u;
    // 0x35754c: 0x24e736f0  addiu       $a3, $a3, 0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DABD8u, 0x357548u, 0x357550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357550u;
label_357550:
    // 0x357550: 0x8e840104  lw          $a0, 0x104($s4)
    ctx->pc = 0x357550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
label_357554:
    // 0x357554: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x357554u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
label_357558:
    // 0x357558: 0x24e736e0  addiu       $a3, $a3, 0x36E0
    ctx->pc = 0x357558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14048));
label_35755c:
    // 0x35755c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35755cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357560:
    // 0x357560: 0xc0f6afe  jal         func_3DABF8
label_357564:
    if (ctx->pc == 0x357564u) {
        ctx->pc = 0x357564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357560u;
        // 0x357564: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357568u;
        goto label_357568;
    }
    ctx->pc = 0x357560u;
    SET_GPR_U32(ctx, 31, 0x357568u);
    ctx->pc = 0x357564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357560u;
    // 0x357564: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DABF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DABF8u, 0x357560u, 0x357568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357568u;
label_357568:
    // 0x357568: 0xc0f6b16  jal         func_3DAC58
label_35756c:
    if (ctx->pc == 0x35756Cu) {
        ctx->pc = 0x35756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357568u;
        // 0x35756c: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357570u;
        goto label_357570;
    }
    ctx->pc = 0x357568u;
    SET_GPR_U32(ctx, 31, 0x357570u);
    ctx->pc = 0x35756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357568u;
    // 0x35756c: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC58u, 0x357568u, 0x357570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357570u;
label_357570:
    // 0x357570: 0xc0f6ae4  jal         func_3DAB90
label_357574:
    if (ctx->pc == 0x357574u) {
        ctx->pc = 0x357574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357570u;
        // 0x357574: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357578u;
        goto label_357578;
    }
    ctx->pc = 0x357570u;
    SET_GPR_U32(ctx, 31, 0x357578u);
    ctx->pc = 0x357574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357570u;
    // 0x357574: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB90u, 0x357570u, 0x357578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357578u;
label_357578:
    // 0x357578: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x357578u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35757c:
    // 0x35757c: 0xc117a02  jal         func_45E808
label_357580:
    if (ctx->pc == 0x357580u) {
        ctx->pc = 0x357580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35757Cu;
        // 0x357580: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357584u;
        goto label_357584;
    }
    ctx->pc = 0x35757Cu;
    SET_GPR_U32(ctx, 31, 0x357584u);
    ctx->pc = 0x357580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35757Cu;
    // 0x357580: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35757Cu, 0x357584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357584u;
label_357584:
    // 0x357584: 0xc117170  jal         func_45C5C0
label_357588:
    if (ctx->pc == 0x357588u) {
        ctx->pc = 0x357588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357584u;
        // 0x357588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35758Cu;
        goto label_35758c;
    }
    ctx->pc = 0x357584u;
    SET_GPR_U32(ctx, 31, 0x35758Cu);
    ctx->pc = 0x357588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357584u;
    // 0x357588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357584u, 0x35758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35758Cu;
label_35758c:
    // 0x35758c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35758cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357590:
    // 0x357590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357594:
    // 0x357594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357598:
    // 0x357598: 0xc115ce6  jal         func_457398
label_35759c:
    if (ctx->pc == 0x35759Cu) {
        ctx->pc = 0x35759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357598u;
        // 0x35759c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3575A0u;
        goto label_3575a0;
    }
    ctx->pc = 0x357598u;
    SET_GPR_U32(ctx, 31, 0x3575A0u);
    ctx->pc = 0x35759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357598u;
    // 0x35759c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357598u, 0x3575A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3575A0u;
label_3575a0:
    // 0x3575a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3575a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3575a4:
    // 0x3575a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3575a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3575a8:
    // 0x3575a8: 0xc115cd0  jal         func_457340
label_3575ac:
    if (ctx->pc == 0x3575ACu) {
        ctx->pc = 0x3575ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3575A8u;
        // 0x3575ac: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3575B0u;
        goto label_3575b0;
    }
    ctx->pc = 0x3575A8u;
    SET_GPR_U32(ctx, 31, 0x3575B0u);
    ctx->pc = 0x3575ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3575A8u;
    // 0x3575ac: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3575A8u, 0x3575B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3575B0u;
label_3575b0:
    // 0x3575b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3575b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3575b4:
    // 0x3575b4: 0x246359d8  addiu       $v1, $v1, 0x59D8
    ctx->pc = 0x3575b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23000));
label_3575b8:
    // 0x3575b8: 0xc117170  jal         func_45C5C0
label_3575bc:
    if (ctx->pc == 0x3575BCu) {
        ctx->pc = 0x3575BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3575B8u;
        // 0x3575bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3575C0u;
        goto label_3575c0;
    }
    ctx->pc = 0x3575B8u;
    SET_GPR_U32(ctx, 31, 0x3575C0u);
    ctx->pc = 0x3575BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3575B8u;
    // 0x3575bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3575B8u, 0x3575C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3575C0u;
label_3575c0:
    // 0x3575c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3575c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3575c4:
    // 0x3575c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3575c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3575c8:
    // 0x3575c8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3575c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3575cc:
    // 0x3575cc: 0xc116ece  jal         func_45BB38
label_3575d0:
    if (ctx->pc == 0x3575D0u) {
        ctx->pc = 0x3575D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3575CCu;
        // 0x3575d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3575D4u;
        goto label_3575d4;
    }
    ctx->pc = 0x3575CCu;
    SET_GPR_U32(ctx, 31, 0x3575D4u);
    ctx->pc = 0x3575D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3575CCu;
    // 0x3575d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3575CCu, 0x3575D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3575D4u;
label_3575d4:
    // 0x3575d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3575d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3575d8:
    // 0x3575d8: 0xc117a4c  jal         func_45E930
label_3575dc:
    if (ctx->pc == 0x3575DCu) {
        ctx->pc = 0x3575DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3575D8u;
        // 0x3575dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3575E0u;
        goto label_3575e0;
    }
    ctx->pc = 0x3575D8u;
    SET_GPR_U32(ctx, 31, 0x3575E0u);
    ctx->pc = 0x3575DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3575D8u;
    // 0x3575dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3575D8u, 0x3575E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3575E0u;
label_3575e0:
    // 0x3575e0: 0x1aa00016  blez        $s5, . + 4 + (0x16 << 2)
label_3575e4:
    if (ctx->pc == 0x3575E4u) {
        ctx->pc = 0x3575E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3575E0u;
        // 0x3575e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3575E8u;
        goto label_3575e8;
    }
    ctx->pc = 0x3575E0u;
    {
        const bool branch_taken_0x3575e0 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x3575E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3575E0u;
        // 0x3575e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3575e0) {
            ctx->pc = 0x35763Cu;
            goto label_35763c;
        }
    }
    ctx->pc = 0x3575E8u;
label_3575e8:
    // 0x3575e8: 0x8e840104  lw          $a0, 0x104($s4)
    ctx->pc = 0x3575e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
label_3575ec:
    // 0x3575ec: 0x0  nop
    ctx->pc = 0x3575ecu;
    // NOP
label_3575f0:
    // 0x3575f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3575f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3575f4:
    // 0x3575f4: 0xc0f6ae6  jal         func_3DAB98
label_3575f8:
    if (ctx->pc == 0x3575F8u) {
        ctx->pc = 0x3575F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3575F4u;
        // 0x3575f8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3575FCu;
        goto label_3575fc;
    }
    ctx->pc = 0x3575F4u;
    SET_GPR_U32(ctx, 31, 0x3575FCu);
    ctx->pc = 0x3575F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3575F4u;
    // 0x3575f8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3575F4u, 0x3575FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3575FCu;
label_3575fc:
    // 0x3575fc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3575fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_357600:
    // 0x357600: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x357600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_357604:
    // 0x357604: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x357604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_357608:
    // 0x357608: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x357608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_35760c:
    // 0x35760c: 0x8c670028  lw          $a3, 0x28($v1)
    ctx->pc = 0x35760cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_357610:
    // 0x357610: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x357610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_357614:
    // 0x357614: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x357614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_357618:
    // 0x357618: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x357618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_35761c:
    // 0x35761c: 0x40f809  jalr        $v0
label_357620:
    if (ctx->pc == 0x357620u) {
        ctx->pc = 0x357620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35761Cu;
        // 0x357620: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357624u;
        goto label_357624;
    }
    ctx->pc = 0x35761Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x357624u);
        ctx->pc = 0x357620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35761Cu;
        // 0x357620: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35761Cu, 0x357624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x357624u;
label_357624:
    // 0x357624: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x357624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357628:
    // 0x357628: 0xc116f22  jal         func_45BC88
label_35762c:
    if (ctx->pc == 0x35762Cu) {
        ctx->pc = 0x35762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357628u;
        // 0x35762c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357630u;
        goto label_357630;
    }
    ctx->pc = 0x357628u;
    SET_GPR_U32(ctx, 31, 0x357630u);
    ctx->pc = 0x35762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357628u;
    // 0x35762c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x357628u, 0x357630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357630u;
label_357630:
    // 0x357630: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x357630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_357634:
    // 0x357634: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
label_357638:
    if (ctx->pc == 0x357638u) {
        ctx->pc = 0x357638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357634u;
        // 0x357638: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35763Cu;
        goto label_35763c;
    }
    ctx->pc = 0x357634u;
    {
        const bool branch_taken_0x357634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x357634) {
            ctx->pc = 0x357638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x357634u;
            // 0x357638: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3575F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3575f0;
        }
    }
    ctx->pc = 0x35763Cu;
label_35763c:
    // 0x35763c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35763cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357640:
    // 0x357640: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x357640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_357644:
    // 0x357644: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x357644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_357648:
    // 0x357648: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x357648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35764c:
    // 0x35764c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35764cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_357650:
    // 0x357650: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x357650u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_357654:
    // 0x357654: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x357654u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357658:
    // 0x357658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35765c:
    // 0x35765c: 0x3e00008  jr          $ra
label_357660:
    if (ctx->pc == 0x357660u) {
        ctx->pc = 0x357660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35765Cu;
        // 0x357660: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357664u;
        goto label_357664;
    }
    ctx->pc = 0x35765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35765Cu;
        // 0x357660: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35765Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357664u;
label_357664:
    // 0x357664: 0x0  nop
    ctx->pc = 0x357664u;
    // NOP
label_357668:
    // 0x357668: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x357668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_35766c:
    // 0x35766c: 0x0  nop
    ctx->pc = 0x35766cu;
    // NOP
}
