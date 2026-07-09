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

// Function: sub_003C74F0
// Address: 0x3c74f0 - 0x3c7728
void sub_003C74F0_0x3c74f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C74F0_0x3c74f0");
#endif

    switch (ctx->pc) {
        case 0x3c74f0u: goto label_3c74f0;
        case 0x3c74f4u: goto label_3c74f4;
        case 0x3c74f8u: goto label_3c74f8;
        case 0x3c74fcu: goto label_3c74fc;
        case 0x3c7500u: goto label_3c7500;
        case 0x3c7504u: goto label_3c7504;
        case 0x3c7508u: goto label_3c7508;
        case 0x3c750cu: goto label_3c750c;
        case 0x3c7510u: goto label_3c7510;
        case 0x3c7514u: goto label_3c7514;
        case 0x3c7518u: goto label_3c7518;
        case 0x3c751cu: goto label_3c751c;
        case 0x3c7520u: goto label_3c7520;
        case 0x3c7524u: goto label_3c7524;
        case 0x3c7528u: goto label_3c7528;
        case 0x3c752cu: goto label_3c752c;
        case 0x3c7530u: goto label_3c7530;
        case 0x3c7534u: goto label_3c7534;
        case 0x3c7538u: goto label_3c7538;
        case 0x3c753cu: goto label_3c753c;
        case 0x3c7540u: goto label_3c7540;
        case 0x3c7544u: goto label_3c7544;
        case 0x3c7548u: goto label_3c7548;
        case 0x3c754cu: goto label_3c754c;
        case 0x3c7550u: goto label_3c7550;
        case 0x3c7554u: goto label_3c7554;
        case 0x3c7558u: goto label_3c7558;
        case 0x3c755cu: goto label_3c755c;
        case 0x3c7560u: goto label_3c7560;
        case 0x3c7564u: goto label_3c7564;
        case 0x3c7568u: goto label_3c7568;
        case 0x3c756cu: goto label_3c756c;
        case 0x3c7570u: goto label_3c7570;
        case 0x3c7574u: goto label_3c7574;
        case 0x3c7578u: goto label_3c7578;
        case 0x3c757cu: goto label_3c757c;
        case 0x3c7580u: goto label_3c7580;
        case 0x3c7584u: goto label_3c7584;
        case 0x3c7588u: goto label_3c7588;
        case 0x3c758cu: goto label_3c758c;
        case 0x3c7590u: goto label_3c7590;
        case 0x3c7594u: goto label_3c7594;
        case 0x3c7598u: goto label_3c7598;
        case 0x3c759cu: goto label_3c759c;
        case 0x3c75a0u: goto label_3c75a0;
        case 0x3c75a4u: goto label_3c75a4;
        case 0x3c75a8u: goto label_3c75a8;
        case 0x3c75acu: goto label_3c75ac;
        case 0x3c75b0u: goto label_3c75b0;
        case 0x3c75b4u: goto label_3c75b4;
        case 0x3c75b8u: goto label_3c75b8;
        case 0x3c75bcu: goto label_3c75bc;
        case 0x3c75c0u: goto label_3c75c0;
        case 0x3c75c4u: goto label_3c75c4;
        case 0x3c75c8u: goto label_3c75c8;
        case 0x3c75ccu: goto label_3c75cc;
        case 0x3c75d0u: goto label_3c75d0;
        case 0x3c75d4u: goto label_3c75d4;
        case 0x3c75d8u: goto label_3c75d8;
        case 0x3c75dcu: goto label_3c75dc;
        case 0x3c75e0u: goto label_3c75e0;
        case 0x3c75e4u: goto label_3c75e4;
        case 0x3c75e8u: goto label_3c75e8;
        case 0x3c75ecu: goto label_3c75ec;
        case 0x3c75f0u: goto label_3c75f0;
        case 0x3c75f4u: goto label_3c75f4;
        case 0x3c75f8u: goto label_3c75f8;
        case 0x3c75fcu: goto label_3c75fc;
        case 0x3c7600u: goto label_3c7600;
        case 0x3c7604u: goto label_3c7604;
        case 0x3c7608u: goto label_3c7608;
        case 0x3c760cu: goto label_3c760c;
        case 0x3c7610u: goto label_3c7610;
        case 0x3c7614u: goto label_3c7614;
        case 0x3c7618u: goto label_3c7618;
        case 0x3c761cu: goto label_3c761c;
        case 0x3c7620u: goto label_3c7620;
        case 0x3c7624u: goto label_3c7624;
        case 0x3c7628u: goto label_3c7628;
        case 0x3c762cu: goto label_3c762c;
        case 0x3c7630u: goto label_3c7630;
        case 0x3c7634u: goto label_3c7634;
        case 0x3c7638u: goto label_3c7638;
        case 0x3c763cu: goto label_3c763c;
        case 0x3c7640u: goto label_3c7640;
        case 0x3c7644u: goto label_3c7644;
        case 0x3c7648u: goto label_3c7648;
        case 0x3c764cu: goto label_3c764c;
        case 0x3c7650u: goto label_3c7650;
        case 0x3c7654u: goto label_3c7654;
        case 0x3c7658u: goto label_3c7658;
        case 0x3c765cu: goto label_3c765c;
        case 0x3c7660u: goto label_3c7660;
        case 0x3c7664u: goto label_3c7664;
        case 0x3c7668u: goto label_3c7668;
        case 0x3c766cu: goto label_3c766c;
        case 0x3c7670u: goto label_3c7670;
        case 0x3c7674u: goto label_3c7674;
        case 0x3c7678u: goto label_3c7678;
        case 0x3c767cu: goto label_3c767c;
        case 0x3c7680u: goto label_3c7680;
        case 0x3c7684u: goto label_3c7684;
        case 0x3c7688u: goto label_3c7688;
        case 0x3c768cu: goto label_3c768c;
        case 0x3c7690u: goto label_3c7690;
        case 0x3c7694u: goto label_3c7694;
        case 0x3c7698u: goto label_3c7698;
        case 0x3c769cu: goto label_3c769c;
        case 0x3c76a0u: goto label_3c76a0;
        case 0x3c76a4u: goto label_3c76a4;
        case 0x3c76a8u: goto label_3c76a8;
        case 0x3c76acu: goto label_3c76ac;
        case 0x3c76b0u: goto label_3c76b0;
        case 0x3c76b4u: goto label_3c76b4;
        case 0x3c76b8u: goto label_3c76b8;
        case 0x3c76bcu: goto label_3c76bc;
        case 0x3c76c0u: goto label_3c76c0;
        case 0x3c76c4u: goto label_3c76c4;
        case 0x3c76c8u: goto label_3c76c8;
        case 0x3c76ccu: goto label_3c76cc;
        case 0x3c76d0u: goto label_3c76d0;
        case 0x3c76d4u: goto label_3c76d4;
        case 0x3c76d8u: goto label_3c76d8;
        case 0x3c76dcu: goto label_3c76dc;
        case 0x3c76e0u: goto label_3c76e0;
        case 0x3c76e4u: goto label_3c76e4;
        case 0x3c76e8u: goto label_3c76e8;
        case 0x3c76ecu: goto label_3c76ec;
        case 0x3c76f0u: goto label_3c76f0;
        case 0x3c76f4u: goto label_3c76f4;
        case 0x3c76f8u: goto label_3c76f8;
        case 0x3c76fcu: goto label_3c76fc;
        case 0x3c7700u: goto label_3c7700;
        case 0x3c7704u: goto label_3c7704;
        case 0x3c7708u: goto label_3c7708;
        case 0x3c770cu: goto label_3c770c;
        case 0x3c7710u: goto label_3c7710;
        case 0x3c7714u: goto label_3c7714;
        case 0x3c7718u: goto label_3c7718;
        case 0x3c771cu: goto label_3c771c;
        case 0x3c7720u: goto label_3c7720;
        case 0x3c7724u: goto label_3c7724;
        default: break;
    }

    ctx->pc = 0x3c74f0u;

label_3c74f0:
    // 0x3c74f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c74f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c74f4:
    // 0x3c74f4: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c74f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c74f8:
    // 0x3c74f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c74f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c74fc:
    // 0x3c74fc: 0x24c6a8c0  addiu       $a2, $a2, -0x5740
    ctx->pc = 0x3c74fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944960));
label_3c7500:
    // 0x3c7500: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c7500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7504:
    // 0x3c7504: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c7504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c7508:
    // 0x3c7508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c7508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c750c:
    // 0x3c750c: 0xc0e3caa  jal         func_38F2A8
label_3c7510:
    if (ctx->pc == 0x3C7510u) {
        ctx->pc = 0x3C7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C750Cu;
        // 0x3c7510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7514u;
        goto label_3c7514;
    }
    ctx->pc = 0x3C750Cu;
    SET_GPR_U32(ctx, 31, 0x3C7514u);
    ctx->pc = 0x3C7510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C750Cu;
    // 0x3c7510: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3C750Cu, 0x3C7514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7514u;
label_3c7514:
    // 0x3c7514: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c7514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c7518:
    // 0x3c7518: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c7518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c751c:
    // 0x3c751c: 0x246338f0  addiu       $v1, $v1, 0x38F0
    ctx->pc = 0x3c751cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14576));
label_3c7520:
    // 0x3c7520: 0x244238d0  addiu       $v0, $v0, 0x38D0
    ctx->pc = 0x3c7520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14544));
label_3c7524:
    // 0x3c7524: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c7524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c7528:
    // 0x3c7528: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3c7528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3c752c:
    // 0x3c752c: 0xc0dda32  jal         func_3768C8
label_3c7530:
    if (ctx->pc == 0x3C7530u) {
        ctx->pc = 0x3C7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C752Cu;
        // 0x3c7530: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7534u;
        goto label_3c7534;
    }
    ctx->pc = 0x3C752Cu;
    SET_GPR_U32(ctx, 31, 0x3C7534u);
    ctx->pc = 0x3C7530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C752Cu;
    // 0x3c7530: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768C8u, 0x3C752Cu, 0x3C7534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7534u;
label_3c7534:
    // 0x3c7534: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c7534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c7538:
    // 0x3c7538: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c7538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c753c:
    // 0x3c753c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3c753cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3c7540:
    // 0x3c7540: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c7540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c7544:
    // 0x3c7544: 0x24633898  addiu       $v1, $v1, 0x3898
    ctx->pc = 0x3c7544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14488));
label_3c7548:
    // 0x3c7548: 0x24423878  addiu       $v0, $v0, 0x3878
    ctx->pc = 0x3c7548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14456));
label_3c754c:
    // 0x3c754c: 0x24a53858  addiu       $a1, $a1, 0x3858
    ctx->pc = 0x3c754cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14424));
label_3c7550:
    // 0x3c7550: 0x24c638b8  addiu       $a2, $a2, 0x38B8
    ctx->pc = 0x3c7550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14520));
label_3c7554:
    // 0x3c7554: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c7554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c7558:
    // 0x3c7558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3c7558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c755c:
    // 0x3c755c: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x3c755cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_3c7560:
    // 0x3c7560: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x3c7560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_3c7564:
    // 0x3c7564: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3c7564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3c7568:
    // 0x3c7568: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3c7568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3c756c:
    // 0x3c756c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3c756cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3c7570:
    // 0x3c7570: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3c7570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3c7574:
    // 0x3c7574: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c7574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3c7578:
    // 0x3c7578: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c7578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c757c:
    // 0x3c757c: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3c757cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c7580:
    // 0x3c7580: 0xc115d5a  jal         func_457568
label_3c7584:
    if (ctx->pc == 0x3C7584u) {
        ctx->pc = 0x3C7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7580u;
        // 0x3c7584: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7588u;
        goto label_3c7588;
    }
    ctx->pc = 0x3C7580u;
    SET_GPR_U32(ctx, 31, 0x3C7588u);
    ctx->pc = 0x3C7584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7580u;
    // 0x3c7584: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7580u, 0x3C7588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7588u;
label_3c7588:
    // 0x3c7588: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x3c7588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
label_3c758c:
    // 0x3c758c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c758cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c7590:
    // 0x3c7590: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7594:
    // 0x3c7594: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7598:
    // 0x3c7598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c759c:
    // 0x3c759c: 0x3e00008  jr          $ra
label_3c75a0:
    if (ctx->pc == 0x3C75A0u) {
        ctx->pc = 0x3C75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C759Cu;
        // 0x3c75a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C75A4u;
        goto label_3c75a4;
    }
    ctx->pc = 0x3C759Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C759Cu;
        // 0x3c75a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C759Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C75A4u;
label_3c75a4:
    // 0x3c75a4: 0x0  nop
    ctx->pc = 0x3c75a4u;
    // NOP
label_3c75a8:
    // 0x3c75a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c75a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c75ac:
    // 0x3c75ac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c75acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c75b0:
    // 0x3c75b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c75b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c75b4:
    // 0x3c75b4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c75b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c75b8:
    // 0x3c75b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c75b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c75bc:
    // 0x3c75bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c75bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c75c0:
    // 0x3c75c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c75c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c75c4:
    // 0x3c75c4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c75c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c75c8:
    // 0x3c75c8: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c75c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c75cc:
    // 0x3c75cc: 0x24423898  addiu       $v0, $v0, 0x3898
    ctx->pc = 0x3c75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14488));
label_3c75d0:
    // 0x3c75d0: 0x24633878  addiu       $v1, $v1, 0x3878
    ctx->pc = 0x3c75d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14456));
label_3c75d4:
    // 0x3c75d4: 0x24843858  addiu       $a0, $a0, 0x3858
    ctx->pc = 0x3c75d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14424));
label_3c75d8:
    // 0x3c75d8: 0x24c638b8  addiu       $a2, $a2, 0x38B8
    ctx->pc = 0x3c75d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14520));
label_3c75dc:
    // 0x3c75dc: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x3c75dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c75e0:
    // 0x3c75e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c75e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c75e4:
    // 0x3c75e4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c75e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3c75e8:
    // 0x3c75e8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3c75e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3c75ec:
    // 0x3c75ec: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3c75ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3c75f0:
    // 0x3c75f0: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_3c75f4:
    if (ctx->pc == 0x3C75F4u) {
        ctx->pc = 0x3C75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C75F0u;
        // 0x3c75f4: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C75F8u;
        goto label_3c75f8;
    }
    ctx->pc = 0x3C75F0u;
    {
        const bool branch_taken_0x3c75f0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C75F0u;
        // 0x3c75f4: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c75f0) {
            ctx->pc = 0x3C761Cu;
            goto label_3c761c;
        }
    }
    ctx->pc = 0x3C75F8u;
label_3c75f8:
    // 0x3c75f8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3c75f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3c75fc:
    // 0x3c75fc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c75fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7600:
    // 0x3c7600: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7604:
    // 0x3c7604: 0x60f809  jalr        $v1
label_3c7608:
    if (ctx->pc == 0x3C7608u) {
        ctx->pc = 0x3C7608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7604u;
        // 0x3c7608: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C760Cu;
        goto label_3c760c;
    }
    ctx->pc = 0x3C7604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C760Cu);
        ctx->pc = 0x3C7608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7604u;
        // 0x3c7608: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7604u, 0x3C760Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C760Cu;
label_3c760c:
    // 0x3c760c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3c760cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c7610:
    // 0x3c7610: 0xc115d5a  jal         func_457568
label_3c7614:
    if (ctx->pc == 0x3C7614u) {
        ctx->pc = 0x3C7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7610u;
        // 0x3c7614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7618u;
        goto label_3c7618;
    }
    ctx->pc = 0x3C7610u;
    SET_GPR_U32(ctx, 31, 0x3C7618u);
    ctx->pc = 0x3C7614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7610u;
    // 0x3c7614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7610u, 0x3C7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7618u;
label_3c7618:
    // 0x3c7618: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3c7618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3c761c:
    // 0x3c761c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3c761cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c7620:
    // 0x3c7620: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7624:
    if (ctx->pc == 0x3C7624u) {
        ctx->pc = 0x3C7624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7620u;
        // 0x3c7624: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7628u;
        goto label_3c7628;
    }
    ctx->pc = 0x3C7620u;
    {
        const bool branch_taken_0x3c7620 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7620) {
            ctx->pc = 0x3C7624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7620u;
            // 0x3c7624: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7650u;
            goto label_3c7650;
        }
    }
    ctx->pc = 0x3C7628u;
label_3c7628:
    // 0x3c7628: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c762c:
    // 0x3c762c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c762cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7630:
    // 0x3c7630: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7634:
    // 0x3c7634: 0x60f809  jalr        $v1
label_3c7638:
    if (ctx->pc == 0x3C7638u) {
        ctx->pc = 0x3C7638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7634u;
        // 0x3c7638: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C763Cu;
        goto label_3c763c;
    }
    ctx->pc = 0x3C7634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C763Cu);
        ctx->pc = 0x3C7638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7634u;
        // 0x3c7638: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7634u, 0x3C763Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C763Cu;
label_3c763c:
    // 0x3c763c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c763cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c7640:
    // 0x3c7640: 0xc115d5a  jal         func_457568
label_3c7644:
    if (ctx->pc == 0x3C7644u) {
        ctx->pc = 0x3C7644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7640u;
        // 0x3c7644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7648u;
        goto label_3c7648;
    }
    ctx->pc = 0x3C7640u;
    SET_GPR_U32(ctx, 31, 0x3C7648u);
    ctx->pc = 0x3C7644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7640u;
    // 0x3c7644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7640u, 0x3C7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7648u;
label_3c7648:
    // 0x3c7648: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x3c7648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_3c764c:
    // 0x3c764c: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3c764cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c7650:
    // 0x3c7650: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c7654:
    if (ctx->pc == 0x3C7654u) {
        ctx->pc = 0x3C7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7650u;
        // 0x3c7654: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7658u;
        goto label_3c7658;
    }
    ctx->pc = 0x3C7650u;
    {
        const bool branch_taken_0x3c7650 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7650) {
            ctx->pc = 0x3C7654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7650u;
            // 0x3c7654: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7680u;
            goto label_3c7680;
        }
    }
    ctx->pc = 0x3C7658u;
label_3c7658:
    // 0x3c7658: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c7658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c765c:
    // 0x3c765c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c765cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c7660:
    // 0x3c7660: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c7660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c7664:
    // 0x3c7664: 0x60f809  jalr        $v1
label_3c7668:
    if (ctx->pc == 0x3C7668u) {
        ctx->pc = 0x3C7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7664u;
        // 0x3c7668: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C766Cu;
        goto label_3c766c;
    }
    ctx->pc = 0x3C7664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C766Cu);
        ctx->pc = 0x3C7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7664u;
        // 0x3c7668: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7664u, 0x3C766Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C766Cu;
label_3c766c:
    // 0x3c766c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3c766cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c7670:
    // 0x3c7670: 0xc115d5a  jal         func_457568
label_3c7674:
    if (ctx->pc == 0x3C7674u) {
        ctx->pc = 0x3C7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7670u;
        // 0x3c7674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7678u;
        goto label_3c7678;
    }
    ctx->pc = 0x3C7670u;
    SET_GPR_U32(ctx, 31, 0x3C7678u);
    ctx->pc = 0x3C7674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7670u;
    // 0x3c7674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7670u, 0x3C7678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7678u;
label_3c7678:
    // 0x3c7678: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c7678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3c767c:
    // 0x3c767c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3c767cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c7680:
    // 0x3c7680: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7684:
    if (ctx->pc == 0x3C7684u) {
        ctx->pc = 0x3C7684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7680u;
        // 0x3c7684: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7688u;
        goto label_3c7688;
    }
    ctx->pc = 0x3C7680u;
    {
        const bool branch_taken_0x3c7680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7680) {
            ctx->pc = 0x3C7684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7680u;
            // 0x3c7684: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7694u;
            goto label_3c7694;
        }
    }
    ctx->pc = 0x3C7688u;
label_3c7688:
    // 0x3c7688: 0xc115d3c  jal         func_4574F0
label_3c768c:
    if (ctx->pc == 0x3C768Cu) {
        ctx->pc = 0x3C7690u;
        goto label_3c7690;
    }
    ctx->pc = 0x3C7688u;
    SET_GPR_U32(ctx, 31, 0x3C7690u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C7688u, 0x3C7690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7690u;
label_3c7690:
    // 0x3c7690: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c7690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c7694:
    // 0x3c7694: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c7698:
    if (ctx->pc == 0x3C7698u) {
        ctx->pc = 0x3C7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7694u;
        // 0x3c7698: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C769Cu;
        goto label_3c769c;
    }
    ctx->pc = 0x3C7694u;
    {
        const bool branch_taken_0x3c7694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7694) {
            ctx->pc = 0x3C7698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7694u;
            // 0x3c7698: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C76A8u;
            goto label_3c76a8;
        }
    }
    ctx->pc = 0x3C769Cu;
label_3c769c:
    // 0x3c769c: 0xc115d3c  jal         func_4574F0
label_3c76a0:
    if (ctx->pc == 0x3C76A0u) {
        ctx->pc = 0x3C76A4u;
        goto label_3c76a4;
    }
    ctx->pc = 0x3C769Cu;
    SET_GPR_U32(ctx, 31, 0x3C76A4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C769Cu, 0x3C76A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C76A4u;
label_3c76a4:
    // 0x3c76a4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3c76a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c76a8:
    // 0x3c76a8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c76ac:
    if (ctx->pc == 0x3C76ACu) {
        ctx->pc = 0x3C76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C76A8u;
        // 0x3c76ac: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C76B0u;
        goto label_3c76b0;
    }
    ctx->pc = 0x3C76A8u;
    {
        const bool branch_taken_0x3c76a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c76a8) {
            ctx->pc = 0x3C76ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C76A8u;
            // 0x3c76ac: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C76BCu;
            goto label_3c76bc;
        }
    }
    ctx->pc = 0x3C76B0u;
label_3c76b0:
    // 0x3c76b0: 0xc115d3c  jal         func_4574F0
label_3c76b4:
    if (ctx->pc == 0x3C76B4u) {
        ctx->pc = 0x3C76B8u;
        goto label_3c76b8;
    }
    ctx->pc = 0x3C76B0u;
    SET_GPR_U32(ctx, 31, 0x3C76B8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C76B0u, 0x3C76B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C76B8u;
label_3c76b8:
    // 0x3c76b8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c76b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c76bc:
    // 0x3c76bc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c76c0:
    if (ctx->pc == 0x3C76C0u) {
        ctx->pc = 0x3C76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C76BCu;
        // 0x3c76c0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C76C4u;
        goto label_3c76c4;
    }
    ctx->pc = 0x3C76BCu;
    {
        const bool branch_taken_0x3c76bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c76bc) {
            ctx->pc = 0x3C76C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C76BCu;
            // 0x3c76c0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C76D0u;
            goto label_3c76d0;
        }
    }
    ctx->pc = 0x3C76C4u;
label_3c76c4:
    // 0x3c76c4: 0xc115d3c  jal         func_4574F0
label_3c76c8:
    if (ctx->pc == 0x3C76C8u) {
        ctx->pc = 0x3C76CCu;
        goto label_3c76cc;
    }
    ctx->pc = 0x3C76C4u;
    SET_GPR_U32(ctx, 31, 0x3C76CCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C76C4u, 0x3C76CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C76CCu;
label_3c76cc:
    // 0x3c76cc: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3c76ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3c76d0:
    // 0x3c76d0: 0xc0dda38  jal         func_3768E0
label_3c76d4:
    if (ctx->pc == 0x3C76D4u) {
        ctx->pc = 0x3C76D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C76D0u;
        // 0x3c76d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C76D8u;
        goto label_3c76d8;
    }
    ctx->pc = 0x3C76D0u;
    SET_GPR_U32(ctx, 31, 0x3C76D8u);
    ctx->pc = 0x3C76D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C76D0u;
    // 0x3c76d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768E0u, 0x3C76D0u, 0x3C76D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C76D8u;
label_3c76d8:
    // 0x3c76d8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c76d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c76dc:
    // 0x3c76dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c76dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c76e0:
    // 0x3c76e0: 0x244238d0  addiu       $v0, $v0, 0x38D0
    ctx->pc = 0x3c76e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14544));
label_3c76e4:
    // 0x3c76e4: 0x246338f0  addiu       $v1, $v1, 0x38F0
    ctx->pc = 0x3c76e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14576));
label_3c76e8:
    // 0x3c76e8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3c76e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3c76ec:
    // 0x3c76ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c76ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c76f0:
    // 0x3c76f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c76f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c76f4:
    // 0x3c76f4: 0xc0e3ccc  jal         func_38F330
label_3c76f8:
    if (ctx->pc == 0x3C76F8u) {
        ctx->pc = 0x3C76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C76F4u;
        // 0x3c76f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C76FCu;
        goto label_3c76fc;
    }
    ctx->pc = 0x3C76F4u;
    SET_GPR_U32(ctx, 31, 0x3C76FCu);
    ctx->pc = 0x3C76F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C76F4u;
    // 0x3c76f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C76F4u, 0x3C76FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C76FCu;
label_3c76fc:
    // 0x3c76fc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c76fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c7700:
    // 0x3c7700: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c7704:
    if (ctx->pc == 0x3C7704u) {
        ctx->pc = 0x3C7704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7700u;
        // 0x3c7704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7708u;
        goto label_3c7708;
    }
    ctx->pc = 0x3C7700u;
    {
        const bool branch_taken_0x3c7700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c7700) {
            ctx->pc = 0x3C7704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C7700u;
            // 0x3c7704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C7714u;
            goto label_3c7714;
        }
    }
    ctx->pc = 0x3C7708u;
label_3c7708:
    // 0x3c7708: 0xc115cfa  jal         func_4573E8
label_3c770c:
    if (ctx->pc == 0x3C770Cu) {
        ctx->pc = 0x3C770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7708u;
        // 0x3c770c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7710u;
        goto label_3c7710;
    }
    ctx->pc = 0x3C7708u;
    SET_GPR_U32(ctx, 31, 0x3C7710u);
    ctx->pc = 0x3C770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7708u;
    // 0x3c770c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C7708u, 0x3C7710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7710u;
label_3c7710:
    // 0x3c7710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7714:
    // 0x3c7714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7718:
    // 0x3c7718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c771c:
    // 0x3c771c: 0x3e00008  jr          $ra
label_3c7720:
    if (ctx->pc == 0x3C7720u) {
        ctx->pc = 0x3C7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C771Cu;
        // 0x3c7720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7724u;
        goto label_3c7724;
    }
    ctx->pc = 0x3C771Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C771Cu;
        // 0x3c7720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C771Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7724u;
label_3c7724:
    // 0x3c7724: 0x0  nop
    ctx->pc = 0x3c7724u;
    // NOP
}
