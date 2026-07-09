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

// Function: sub_003A7410
// Address: 0x3a7410 - 0x3a7728
void sub_003A7410_0x3a7410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7410_0x3a7410");
#endif

    switch (ctx->pc) {
        case 0x3a7410u: goto label_3a7410;
        case 0x3a7414u: goto label_3a7414;
        case 0x3a7418u: goto label_3a7418;
        case 0x3a741cu: goto label_3a741c;
        case 0x3a7420u: goto label_3a7420;
        case 0x3a7424u: goto label_3a7424;
        case 0x3a7428u: goto label_3a7428;
        case 0x3a742cu: goto label_3a742c;
        case 0x3a7430u: goto label_3a7430;
        case 0x3a7434u: goto label_3a7434;
        case 0x3a7438u: goto label_3a7438;
        case 0x3a743cu: goto label_3a743c;
        case 0x3a7440u: goto label_3a7440;
        case 0x3a7444u: goto label_3a7444;
        case 0x3a7448u: goto label_3a7448;
        case 0x3a744cu: goto label_3a744c;
        case 0x3a7450u: goto label_3a7450;
        case 0x3a7454u: goto label_3a7454;
        case 0x3a7458u: goto label_3a7458;
        case 0x3a745cu: goto label_3a745c;
        case 0x3a7460u: goto label_3a7460;
        case 0x3a7464u: goto label_3a7464;
        case 0x3a7468u: goto label_3a7468;
        case 0x3a746cu: goto label_3a746c;
        case 0x3a7470u: goto label_3a7470;
        case 0x3a7474u: goto label_3a7474;
        case 0x3a7478u: goto label_3a7478;
        case 0x3a747cu: goto label_3a747c;
        case 0x3a7480u: goto label_3a7480;
        case 0x3a7484u: goto label_3a7484;
        case 0x3a7488u: goto label_3a7488;
        case 0x3a748cu: goto label_3a748c;
        case 0x3a7490u: goto label_3a7490;
        case 0x3a7494u: goto label_3a7494;
        case 0x3a7498u: goto label_3a7498;
        case 0x3a749cu: goto label_3a749c;
        case 0x3a74a0u: goto label_3a74a0;
        case 0x3a74a4u: goto label_3a74a4;
        case 0x3a74a8u: goto label_3a74a8;
        case 0x3a74acu: goto label_3a74ac;
        case 0x3a74b0u: goto label_3a74b0;
        case 0x3a74b4u: goto label_3a74b4;
        case 0x3a74b8u: goto label_3a74b8;
        case 0x3a74bcu: goto label_3a74bc;
        case 0x3a74c0u: goto label_3a74c0;
        case 0x3a74c4u: goto label_3a74c4;
        case 0x3a74c8u: goto label_3a74c8;
        case 0x3a74ccu: goto label_3a74cc;
        case 0x3a74d0u: goto label_3a74d0;
        case 0x3a74d4u: goto label_3a74d4;
        case 0x3a74d8u: goto label_3a74d8;
        case 0x3a74dcu: goto label_3a74dc;
        case 0x3a74e0u: goto label_3a74e0;
        case 0x3a74e4u: goto label_3a74e4;
        case 0x3a74e8u: goto label_3a74e8;
        case 0x3a74ecu: goto label_3a74ec;
        case 0x3a74f0u: goto label_3a74f0;
        case 0x3a74f4u: goto label_3a74f4;
        case 0x3a74f8u: goto label_3a74f8;
        case 0x3a74fcu: goto label_3a74fc;
        case 0x3a7500u: goto label_3a7500;
        case 0x3a7504u: goto label_3a7504;
        case 0x3a7508u: goto label_3a7508;
        case 0x3a750cu: goto label_3a750c;
        case 0x3a7510u: goto label_3a7510;
        case 0x3a7514u: goto label_3a7514;
        case 0x3a7518u: goto label_3a7518;
        case 0x3a751cu: goto label_3a751c;
        case 0x3a7520u: goto label_3a7520;
        case 0x3a7524u: goto label_3a7524;
        case 0x3a7528u: goto label_3a7528;
        case 0x3a752cu: goto label_3a752c;
        case 0x3a7530u: goto label_3a7530;
        case 0x3a7534u: goto label_3a7534;
        case 0x3a7538u: goto label_3a7538;
        case 0x3a753cu: goto label_3a753c;
        case 0x3a7540u: goto label_3a7540;
        case 0x3a7544u: goto label_3a7544;
        case 0x3a7548u: goto label_3a7548;
        case 0x3a754cu: goto label_3a754c;
        case 0x3a7550u: goto label_3a7550;
        case 0x3a7554u: goto label_3a7554;
        case 0x3a7558u: goto label_3a7558;
        case 0x3a755cu: goto label_3a755c;
        case 0x3a7560u: goto label_3a7560;
        case 0x3a7564u: goto label_3a7564;
        case 0x3a7568u: goto label_3a7568;
        case 0x3a756cu: goto label_3a756c;
        case 0x3a7570u: goto label_3a7570;
        case 0x3a7574u: goto label_3a7574;
        case 0x3a7578u: goto label_3a7578;
        case 0x3a757cu: goto label_3a757c;
        case 0x3a7580u: goto label_3a7580;
        case 0x3a7584u: goto label_3a7584;
        case 0x3a7588u: goto label_3a7588;
        case 0x3a758cu: goto label_3a758c;
        case 0x3a7590u: goto label_3a7590;
        case 0x3a7594u: goto label_3a7594;
        case 0x3a7598u: goto label_3a7598;
        case 0x3a759cu: goto label_3a759c;
        case 0x3a75a0u: goto label_3a75a0;
        case 0x3a75a4u: goto label_3a75a4;
        case 0x3a75a8u: goto label_3a75a8;
        case 0x3a75acu: goto label_3a75ac;
        case 0x3a75b0u: goto label_3a75b0;
        case 0x3a75b4u: goto label_3a75b4;
        case 0x3a75b8u: goto label_3a75b8;
        case 0x3a75bcu: goto label_3a75bc;
        case 0x3a75c0u: goto label_3a75c0;
        case 0x3a75c4u: goto label_3a75c4;
        case 0x3a75c8u: goto label_3a75c8;
        case 0x3a75ccu: goto label_3a75cc;
        case 0x3a75d0u: goto label_3a75d0;
        case 0x3a75d4u: goto label_3a75d4;
        case 0x3a75d8u: goto label_3a75d8;
        case 0x3a75dcu: goto label_3a75dc;
        case 0x3a75e0u: goto label_3a75e0;
        case 0x3a75e4u: goto label_3a75e4;
        case 0x3a75e8u: goto label_3a75e8;
        case 0x3a75ecu: goto label_3a75ec;
        case 0x3a75f0u: goto label_3a75f0;
        case 0x3a75f4u: goto label_3a75f4;
        case 0x3a75f8u: goto label_3a75f8;
        case 0x3a75fcu: goto label_3a75fc;
        case 0x3a7600u: goto label_3a7600;
        case 0x3a7604u: goto label_3a7604;
        case 0x3a7608u: goto label_3a7608;
        case 0x3a760cu: goto label_3a760c;
        case 0x3a7610u: goto label_3a7610;
        case 0x3a7614u: goto label_3a7614;
        case 0x3a7618u: goto label_3a7618;
        case 0x3a761cu: goto label_3a761c;
        case 0x3a7620u: goto label_3a7620;
        case 0x3a7624u: goto label_3a7624;
        case 0x3a7628u: goto label_3a7628;
        case 0x3a762cu: goto label_3a762c;
        case 0x3a7630u: goto label_3a7630;
        case 0x3a7634u: goto label_3a7634;
        case 0x3a7638u: goto label_3a7638;
        case 0x3a763cu: goto label_3a763c;
        case 0x3a7640u: goto label_3a7640;
        case 0x3a7644u: goto label_3a7644;
        case 0x3a7648u: goto label_3a7648;
        case 0x3a764cu: goto label_3a764c;
        case 0x3a7650u: goto label_3a7650;
        case 0x3a7654u: goto label_3a7654;
        case 0x3a7658u: goto label_3a7658;
        case 0x3a765cu: goto label_3a765c;
        case 0x3a7660u: goto label_3a7660;
        case 0x3a7664u: goto label_3a7664;
        case 0x3a7668u: goto label_3a7668;
        case 0x3a766cu: goto label_3a766c;
        case 0x3a7670u: goto label_3a7670;
        case 0x3a7674u: goto label_3a7674;
        case 0x3a7678u: goto label_3a7678;
        case 0x3a767cu: goto label_3a767c;
        case 0x3a7680u: goto label_3a7680;
        case 0x3a7684u: goto label_3a7684;
        case 0x3a7688u: goto label_3a7688;
        case 0x3a768cu: goto label_3a768c;
        case 0x3a7690u: goto label_3a7690;
        case 0x3a7694u: goto label_3a7694;
        case 0x3a7698u: goto label_3a7698;
        case 0x3a769cu: goto label_3a769c;
        case 0x3a76a0u: goto label_3a76a0;
        case 0x3a76a4u: goto label_3a76a4;
        case 0x3a76a8u: goto label_3a76a8;
        case 0x3a76acu: goto label_3a76ac;
        case 0x3a76b0u: goto label_3a76b0;
        case 0x3a76b4u: goto label_3a76b4;
        case 0x3a76b8u: goto label_3a76b8;
        case 0x3a76bcu: goto label_3a76bc;
        case 0x3a76c0u: goto label_3a76c0;
        case 0x3a76c4u: goto label_3a76c4;
        case 0x3a76c8u: goto label_3a76c8;
        case 0x3a76ccu: goto label_3a76cc;
        case 0x3a76d0u: goto label_3a76d0;
        case 0x3a76d4u: goto label_3a76d4;
        case 0x3a76d8u: goto label_3a76d8;
        case 0x3a76dcu: goto label_3a76dc;
        case 0x3a76e0u: goto label_3a76e0;
        case 0x3a76e4u: goto label_3a76e4;
        case 0x3a76e8u: goto label_3a76e8;
        case 0x3a76ecu: goto label_3a76ec;
        case 0x3a76f0u: goto label_3a76f0;
        case 0x3a76f4u: goto label_3a76f4;
        case 0x3a76f8u: goto label_3a76f8;
        case 0x3a76fcu: goto label_3a76fc;
        case 0x3a7700u: goto label_3a7700;
        case 0x3a7704u: goto label_3a7704;
        case 0x3a7708u: goto label_3a7708;
        case 0x3a770cu: goto label_3a770c;
        case 0x3a7710u: goto label_3a7710;
        case 0x3a7714u: goto label_3a7714;
        case 0x3a7718u: goto label_3a7718;
        case 0x3a771cu: goto label_3a771c;
        case 0x3a7720u: goto label_3a7720;
        case 0x3a7724u: goto label_3a7724;
        default: break;
    }

    ctx->pc = 0x3a7410u;

label_3a7410:
    // 0x3a7410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a7410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3a7414:
    // 0x3a7414: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a7418:
    // 0x3a7418: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3a7418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3a741c:
    // 0x3a741c: 0x2442fbb0  addiu       $v0, $v0, -0x450
    ctx->pc = 0x3a741cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966192));
label_3a7420:
    // 0x3a7420: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3a7420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3a7424:
    // 0x3a7424: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3a7424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7428:
    // 0x3a7428: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a7428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3a742c:
    // 0x3a742c: 0x26630004  addiu       $v1, $s3, 0x4
    ctx->pc = 0x3a742cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_3a7430:
    // 0x3a7430: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a7430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3a7434:
    // 0x3a7434: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3a7434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7438:
    // 0x3a7438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a7438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3a743c:
    // 0x3a743c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a743cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a7440:
    // 0x3a7440: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
label_3a7444:
    if (ctx->pc == 0x3A7444u) {
        ctx->pc = 0x3A7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7440u;
        // 0x3a7444: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7448u;
        goto label_3a7448;
    }
    ctx->pc = 0x3A7440u;
    {
        const bool branch_taken_0x3a7440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7440u;
        // 0x3a7444: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7440) {
            ctx->pc = 0x3A74BCu;
            goto label_3a74bc;
        }
    }
    ctx->pc = 0x3A7448u;
label_3a7448:
    // 0x3a7448: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x3a7448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3a744c:
    // 0x3a744c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3a744cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a7450:
    // 0x3a7450: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x3a7450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_3a7454:
    // 0x3a7454: 0x0  nop
    ctx->pc = 0x3a7454u;
    // NOP
label_3a7458:
    // 0x3a7458: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3a7458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3a745c:
    // 0x3a745c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a7460:
    if (ctx->pc == 0x3A7460u) {
        ctx->pc = 0x3A7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A745Cu;
        // 0x3a7460: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7464u;
        goto label_3a7464;
    }
    ctx->pc = 0x3A745Cu;
    {
        const bool branch_taken_0x3a745c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A745Cu;
        // 0x3a7460: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a745c) {
            ctx->pc = 0x3A7478u;
            goto label_3a7478;
        }
    }
    ctx->pc = 0x3A7464u;
label_3a7464:
    // 0x3a7464: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a7464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a7468:
    // 0x3a7468: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a7468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a746c:
    // 0x3a746c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a746cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a7470:
    // 0x3a7470: 0x60f809  jalr        $v1
label_3a7474:
    if (ctx->pc == 0x3A7474u) {
        ctx->pc = 0x3A7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7470u;
        // 0x3a7474: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7478u;
        goto label_3a7478;
    }
    ctx->pc = 0x3A7470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A7478u);
        ctx->pc = 0x3A7474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7470u;
        // 0x3a7474: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7470u, 0x3A7478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7478u;
label_3a7478:
    // 0x3a7478: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3a7478u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3a747c:
    // 0x3a747c: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x3a747cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_3a7480:
    // 0x3a7480: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3a7484:
    if (ctx->pc == 0x3A7484u) {
        ctx->pc = 0x3A7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7480u;
        // 0x3a7484: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7488u;
        goto label_3a7488;
    }
    ctx->pc = 0x3A7480u;
    {
        const bool branch_taken_0x3a7480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7480u;
        // 0x3a7484: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7480) {
            ctx->pc = 0x3A7458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a7458;
        }
    }
    ctx->pc = 0x3A7488u;
label_3a7488:
    // 0x3a7488: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
label_3a748c:
    if (ctx->pc == 0x3A748Cu) {
        ctx->pc = 0x3A748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7488u;
        // 0x3a748c: 0x26620094  addiu       $v0, $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7490u;
        goto label_3a7490;
    }
    ctx->pc = 0x3A7488u;
    {
        const bool branch_taken_0x3a7488 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7488u;
        // 0x3a748c: 0x26620094  addiu       $v0, $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7488) {
            ctx->pc = 0x3A74BCu;
            goto label_3a74bc;
        }
    }
    ctx->pc = 0x3A7490u;
label_3a7490:
    // 0x3a7490: 0x5242000b  beql        $s2, $v0, . + 4 + (0xB << 2)
label_3a7494:
    if (ctx->pc == 0x3A7494u) {
        ctx->pc = 0x3A7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7490u;
        // 0x3a7494: 0x32820001  andi        $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7498u;
        goto label_3a7498;
    }
    ctx->pc = 0x3A7490u;
    {
        const bool branch_taken_0x3a7490 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3a7490) {
            ctx->pc = 0x3A7494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7490u;
            // 0x3a7494: 0x32820001  andi        $v0, $s4, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A74C0u;
            goto label_3a74c0;
        }
    }
    ctx->pc = 0x3A7498u;
label_3a7498:
    // 0x3a7498: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x3a7498u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a749c:
    // 0x3a749c: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x3a749cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_3a74a0:
    // 0x3a74a0: 0x0  nop
    ctx->pc = 0x3a74a0u;
    // NOP
label_3a74a4:
    // 0x3a74a4: 0x0  nop
    ctx->pc = 0x3a74a4u;
    // NOP
label_3a74a8:
    // 0x3a74a8: 0x0  nop
    ctx->pc = 0x3a74a8u;
    // NOP
label_3a74ac:
    // 0x3a74ac: 0x0  nop
    ctx->pc = 0x3a74acu;
    // NOP
label_3a74b0:
    // 0x3a74b0: 0x0  nop
    ctx->pc = 0x3a74b0u;
    // NOP
label_3a74b4:
    // 0x3a74b4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_3a74b8:
    if (ctx->pc == 0x3A74B8u) {
        ctx->pc = 0x3A74B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74B4u;
        // 0x3a74b8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A74BCu;
        goto label_3a74bc;
    }
    ctx->pc = 0x3A74B4u;
    {
        const bool branch_taken_0x3a74b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A74B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74B4u;
        // 0x3a74b8: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a74b4) {
            ctx->pc = 0x3A74A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a74a0;
        }
    }
    ctx->pc = 0x3A74BCu;
label_3a74bc:
    // 0x3a74bc: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x3a74bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_3a74c0:
    // 0x3a74c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a74c4:
    if (ctx->pc == 0x3A74C4u) {
        ctx->pc = 0x3A74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74C0u;
        // 0x3a74c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A74C8u;
        goto label_3a74c8;
    }
    ctx->pc = 0x3A74C0u;
    {
        const bool branch_taken_0x3a74c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74C0u;
        // 0x3a74c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a74c0) {
            ctx->pc = 0x3A74D4u;
            goto label_3a74d4;
        }
    }
    ctx->pc = 0x3A74C8u;
label_3a74c8:
    // 0x3a74c8: 0xc1f203e  jal         func_7C80F8
label_3a74cc:
    if (ctx->pc == 0x3A74CCu) {
        ctx->pc = 0x3A74CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74C8u;
        // 0x3a74cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A74D0u;
        goto label_3a74d0;
    }
    ctx->pc = 0x3A74C8u;
    SET_GPR_U32(ctx, 31, 0x3A74D0u);
    ctx->pc = 0x3A74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A74C8u;
    // 0x3a74cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A74C8u, 0x3A74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A74D0u;
label_3a74d0:
    // 0x3a74d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a74d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a74d4:
    // 0x3a74d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a74d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a74d8:
    // 0x3a74d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a74d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a74dc:
    // 0x3a74dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3a74dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a74e0:
    // 0x3a74e0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3a74e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a74e4:
    // 0x3a74e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a74e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a74e8:
    // 0x3a74e8: 0x3e00008  jr          $ra
label_3a74ec:
    if (ctx->pc == 0x3A74ECu) {
        ctx->pc = 0x3A74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74E8u;
        // 0x3a74ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A74F0u;
        goto label_3a74f0;
    }
    ctx->pc = 0x3A74E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74E8u;
        // 0x3a74ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A74E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A74F0u;
label_3a74f0:
    // 0x3a74f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a74f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a74f4:
    // 0x3a74f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a74f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a74f8:
    // 0x3a74f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a74f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a74fc:
    // 0x3a74fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a74fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7500:
    // 0x3a7500: 0xc0e71bc  jal         func_39C6F0
label_3a7504:
    if (ctx->pc == 0x3A7504u) {
        ctx->pc = 0x3A7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7500u;
        // 0x3a7504: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7508u;
        goto label_3a7508;
    }
    ctx->pc = 0x3A7500u;
    SET_GPR_U32(ctx, 31, 0x3A7508u);
    ctx->pc = 0x3A7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7500u;
    // 0x3a7504: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6F0u, 0x3A7500u, 0x3A7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7508u;
label_3a7508:
    // 0x3a7508: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3a7508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3a750c:
    // 0x3a750c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a750cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a7510:
    // 0x3a7510: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x3a7510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_3a7514:
    // 0x3a7514: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a7514u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a7518:
    // 0x3a7518: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x3a7518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a751c:
    // 0x3a751c: 0xc0f809  jalr        $a2
label_3a7520:
    if (ctx->pc == 0x3A7520u) {
        ctx->pc = 0x3A7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A751Cu;
        // 0x3a7520: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7524u;
        goto label_3a7524;
    }
    ctx->pc = 0x3A751Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A7524u);
        ctx->pc = 0x3A7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A751Cu;
        // 0x3a7520: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A751Cu, 0x3A7524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7524u;
label_3a7524:
    // 0x3a7524: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a7524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7528:
    // 0x3a7528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a752c:
    // 0x3a752c: 0x3e00008  jr          $ra
label_3a7530:
    if (ctx->pc == 0x3A7530u) {
        ctx->pc = 0x3A7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A752Cu;
        // 0x3a7530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7534u;
        goto label_3a7534;
    }
    ctx->pc = 0x3A752Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A752Cu;
        // 0x3a7530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A752Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7534u;
label_3a7534:
    // 0x3a7534: 0x0  nop
    ctx->pc = 0x3a7534u;
    // NOP
label_3a7538:
    // 0x3a7538: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3a7538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_3a753c:
    // 0x3a753c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3a753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_3a7540:
    // 0x3a7540: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3a7540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_3a7544:
    // 0x3a7544: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a7544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a7548:
    // 0x3a7548: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3a7548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_3a754c:
    // 0x3a754c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3a754cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7550:
    // 0x3a7550: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3a7550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3a7554:
    // 0x3a7554: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3a7554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a7558:
    // 0x3a7558: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3a7558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3a755c:
    // 0x3a755c: 0xc0e71bc  jal         func_39C6F0
label_3a7560:
    if (ctx->pc == 0x3A7560u) {
        ctx->pc = 0x3A7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A755Cu;
        // 0x3a7560: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7564u;
        goto label_3a7564;
    }
    ctx->pc = 0x3A755Cu;
    SET_GPR_U32(ctx, 31, 0x3A7564u);
    ctx->pc = 0x3A7560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A755Cu;
    // 0x3a7560: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6F0u, 0x3A755Cu, 0x3A7564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7564u;
label_3a7564:
    // 0x3a7564: 0x8c490018  lw          $t1, 0x18($v0)
    ctx->pc = 0x3a7564u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3a7568:
    // 0x3a7568: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a7568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a756c:
    // 0x3a756c: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x3a756cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_3a7570:
    // 0x3a7570: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a7570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a7574:
    // 0x3a7574: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x3a7574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_3a7578:
    // 0x3a7578: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3a7578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a757c:
    // 0x3a757c: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x3a757cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_3a7580:
    // 0x3a7580: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3a7580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3a7584:
    // 0x3a7584: 0x60f809  jalr        $v1
label_3a7588:
    if (ctx->pc == 0x3A7588u) {
        ctx->pc = 0x3A7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7584u;
        // 0x3a7588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A758Cu;
        goto label_3a758c;
    }
    ctx->pc = 0x3A7584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A758Cu);
        ctx->pc = 0x3A7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7584u;
        // 0x3a7588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7584u, 0x3A758Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A758Cu;
label_3a758c:
    // 0x3a758c: 0xc0e9520  jal         func_3A5480
label_3a7590:
    if (ctx->pc == 0x3A7590u) {
        ctx->pc = 0x3A7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A758Cu;
        // 0x3a7590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7594u;
        goto label_3a7594;
    }
    ctx->pc = 0x3A758Cu;
    SET_GPR_U32(ctx, 31, 0x3A7594u);
    ctx->pc = 0x3A7590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A758Cu;
    // 0x3a7590: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A758Cu, 0x3A7594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7594u;
label_3a7594:
    // 0x3a7594: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x3a7594u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_3a7598:
    // 0x3a7598: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3a7598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a759c:
    // 0x3a759c: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3a759cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3a75a0:
    // 0x3a75a0: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3a75a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a75a4:
    // 0x3a75a4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3a75a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3a75a8:
    // 0x3a75a8: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3a75a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3a75ac:
    // 0x3a75ac: 0x3e00008  jr          $ra
label_3a75b0:
    if (ctx->pc == 0x3A75B0u) {
        ctx->pc = 0x3A75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A75ACu;
        // 0x3a75b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A75B4u;
        goto label_3a75b4;
    }
    ctx->pc = 0x3A75ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A75ACu;
        // 0x3a75b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A75ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A75B4u;
label_3a75b4:
    // 0x3a75b4: 0x0  nop
    ctx->pc = 0x3a75b4u;
    // NOP
label_3a75b8:
    // 0x3a75b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3a75b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3a75bc:
    // 0x3a75bc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3a75bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3a75c0:
    // 0x3a75c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3a75c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3a75c4:
    // 0x3a75c4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3a75c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a75c8:
    // 0x3a75c8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3a75c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3a75cc:
    // 0x3a75cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3a75ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a75d0:
    // 0x3a75d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3a75d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3a75d4:
    // 0x3a75d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a75d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a75d8:
    // 0x3a75d8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3a75d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3a75dc:
    // 0x3a75dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3a75dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3a75e0:
    // 0x3a75e0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3a75e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a75e4:
    // 0x3a75e4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3a75e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3a75e8:
    // 0x3a75e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3a75e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3a75ec:
    // 0x3a75ec: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3a75ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3a75f0:
    // 0x3a75f0: 0xc0e71bc  jal         func_39C6F0
label_3a75f4:
    if (ctx->pc == 0x3A75F4u) {
        ctx->pc = 0x3A75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A75F0u;
        // 0x3a75f4: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A75F8u;
        goto label_3a75f8;
    }
    ctx->pc = 0x3A75F0u;
    SET_GPR_U32(ctx, 31, 0x3A75F8u);
    ctx->pc = 0x3A75F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A75F0u;
    // 0x3a75f4: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6F0u, 0x3A75F0u, 0x3A75F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A75F8u;
label_3a75f8:
    // 0x3a75f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a75f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a75fc:
    // 0x3a75fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a75fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a7600:
    // 0x3a7600: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3a7600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3a7604:
    // 0x3a7604: 0x26540018  addiu       $s4, $s2, 0x18
    ctx->pc = 0x3a7604u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_3a7608:
    // 0x3a7608: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3a7608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3a760c:
    // 0x3a760c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a760cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a7610:
    // 0x3a7610: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3a7610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a7614:
    // 0x3a7614: 0x40f809  jalr        $v0
label_3a7618:
    if (ctx->pc == 0x3A7618u) {
        ctx->pc = 0x3A7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7614u;
        // 0x3a7618: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A761Cu;
        goto label_3a761c;
    }
    ctx->pc = 0x3A7614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A761Cu);
        ctx->pc = 0x3A7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7614u;
        // 0x3a7618: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7614u, 0x3A761Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A761Cu;
label_3a761c:
    // 0x3a761c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a761cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a7620:
    // 0x3a7620: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a7620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a7624:
    // 0x3a7624: 0xc0eafda  jal         func_3ABF68
label_3a7628:
    if (ctx->pc == 0x3A7628u) {
        ctx->pc = 0x3A7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7624u;
        // 0x3a7628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A762Cu;
        goto label_3a762c;
    }
    ctx->pc = 0x3A7624u;
    SET_GPR_U32(ctx, 31, 0x3A762Cu);
    ctx->pc = 0x3A7628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7624u;
    // 0x3a7628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A7624u, 0x3A762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A762Cu;
label_3a762c:
    // 0x3a762c: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_3a7630:
    if (ctx->pc == 0x3A7630u) {
        ctx->pc = 0x3A7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A762Cu;
        // 0x3a7630: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7634u;
        goto label_3a7634;
    }
    ctx->pc = 0x3A762Cu;
    {
        const bool branch_taken_0x3a762c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A762Cu;
        // 0x3a7630: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a762c) {
            ctx->pc = 0x3A767Cu;
            goto label_3a767c;
        }
    }
    ctx->pc = 0x3A7634u;
label_3a7634:
    // 0x3a7634: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3a7634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3a7638:
    // 0x3a7638: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3a7638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a763c:
    // 0x3a763c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a763cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a7640:
    // 0x3a7640: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3a7640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3a7644:
    // 0x3a7644: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a7644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a7648:
    // 0x3a7648: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a7648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a764c:
    // 0x3a764c: 0x40f809  jalr        $v0
label_3a7650:
    if (ctx->pc == 0x3A7650u) {
        ctx->pc = 0x3A7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A764Cu;
        // 0x3a7650: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7654u;
        goto label_3a7654;
    }
    ctx->pc = 0x3A764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7654u);
        ctx->pc = 0x3A7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A764Cu;
        // 0x3a7650: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A764Cu, 0x3A7654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7654u;
label_3a7654:
    // 0x3a7654: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3a7654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3a7658:
    // 0x3a7658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a7658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a765c:
    // 0x3a765c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a765cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a7660:
    // 0x3a7660: 0xc0eafe8  jal         func_3ABFA0
label_3a7664:
    if (ctx->pc == 0x3A7664u) {
        ctx->pc = 0x3A7664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7660u;
        // 0x3a7664: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7668u;
        goto label_3a7668;
    }
    ctx->pc = 0x3A7660u;
    SET_GPR_U32(ctx, 31, 0x3A7668u);
    ctx->pc = 0x3A7664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7660u;
    // 0x3a7664: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A7660u, 0x3A7668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7668u;
label_3a7668:
    // 0x3a7668: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a7668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3a766c:
    // 0x3a766c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3a766cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3a7670:
    // 0x3a7670: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_3a7674:
    if (ctx->pc == 0x3A7674u) {
        ctx->pc = 0x3A7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7670u;
        // 0x3a7674: 0x8e430018  lw          $v1, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7678u;
        goto label_3a7678;
    }
    ctx->pc = 0x3A7670u;
    {
        const bool branch_taken_0x3a7670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a7670) {
            ctx->pc = 0x3A7674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7670u;
            // 0x3a7674: 0x8e430018  lw          $v1, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a7638;
        }
    }
    ctx->pc = 0x3A7678u;
label_3a7678:
    // 0x3a7678: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3a7678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a767c:
    // 0x3a767c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3a767cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3a7680:
    // 0x3a7680: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3a7680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3a7684:
    // 0x3a7684: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x3a7684u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_3a7688:
    // 0x3a7688: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3a7688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3a768c:
    // 0x3a768c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3a768cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3a7690:
    // 0x3a7690: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3a7690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a7694:
    // 0x3a7694: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3a7694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a7698:
    // 0x3a7698: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3a7698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a769c:
    // 0x3a769c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3a769cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a76a0:
    // 0x3a76a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a76a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a76a4:
    // 0x3a76a4: 0x3e00008  jr          $ra
label_3a76a8:
    if (ctx->pc == 0x3A76A8u) {
        ctx->pc = 0x3A76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76A4u;
        // 0x3a76a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A76ACu;
        goto label_3a76ac;
    }
    ctx->pc = 0x3A76A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76A4u;
        // 0x3a76a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A76A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A76ACu;
label_3a76ac:
    // 0x3a76ac: 0x0  nop
    ctx->pc = 0x3a76acu;
    // NOP
label_3a76b0:
    // 0x3a76b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a76b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a76b4:
    // 0x3a76b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a76b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a76b8:
    // 0x3a76b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a76b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a76bc:
    // 0x3a76bc: 0x2442fbe0  addiu       $v0, $v0, -0x420
    ctx->pc = 0x3a76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966240));
label_3a76c0:
    // 0x3a76c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a76c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a76c4:
    // 0x3a76c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a76c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a76c8:
    // 0x3a76c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a76c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a76cc:
    // 0x3a76cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a76ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a76d0:
    // 0x3a76d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a76d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a76d4:
    // 0x3a76d4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a76d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a76d8:
    // 0x3a76d8: 0xc0e9e2e  jal         func_3A78B8
label_3a76dc:
    if (ctx->pc == 0x3A76DCu) {
        ctx->pc = 0x3A76DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76D8u;
        // 0x3a76dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A76E0u;
        goto label_3a76e0;
    }
    ctx->pc = 0x3A76D8u;
    SET_GPR_U32(ctx, 31, 0x3A76E0u);
    ctx->pc = 0x3A76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A76D8u;
    // 0x3a76dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A78B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A78B8u, 0x3A76D8u, 0x3A76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A76E0u;
label_3a76e0:
    // 0x3a76e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a76e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a76e4:
    // 0x3a76e4: 0xc0e94a2  jal         func_3A5288
label_3a76e8:
    if (ctx->pc == 0x3A76E8u) {
        ctx->pc = 0x3A76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76E4u;
        // 0x3a76e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A76ECu;
        goto label_3a76ec;
    }
    ctx->pc = 0x3A76E4u;
    SET_GPR_U32(ctx, 31, 0x3A76ECu);
    ctx->pc = 0x3A76E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A76E4u;
    // 0x3a76e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A76E4u, 0x3A76ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A76ECu;
label_3a76ec:
    // 0x3a76ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a76ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a76f0:
    // 0x3a76f0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a76f4:
    if (ctx->pc == 0x3A76F4u) {
        ctx->pc = 0x3A76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76F0u;
        // 0x3a76f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A76F8u;
        goto label_3a76f8;
    }
    ctx->pc = 0x3A76F0u;
    {
        const bool branch_taken_0x3a76f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76F0u;
        // 0x3a76f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a76f0) {
            ctx->pc = 0x3A7700u;
            goto label_3a7700;
        }
    }
    ctx->pc = 0x3A76F8u;
label_3a76f8:
    // 0x3a76f8: 0xc0b615a  jal         func_2D8568
label_3a76fc:
    if (ctx->pc == 0x3A76FCu) {
        ctx->pc = 0x3A76FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76F8u;
        // 0x3a76fc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7700u;
        goto label_3a7700;
    }
    ctx->pc = 0x3A76F8u;
    SET_GPR_U32(ctx, 31, 0x3A7700u);
    ctx->pc = 0x3A76FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A76F8u;
    // 0x3a76fc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A76F8u, 0x3A7700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7700u;
label_3a7700:
    // 0x3a7700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a7704:
    // 0x3a7704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7708:
    // 0x3a7708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a770c:
    // 0x3a770c: 0x3e00008  jr          $ra
label_3a7710:
    if (ctx->pc == 0x3A7710u) {
        ctx->pc = 0x3A7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A770Cu;
        // 0x3a7710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7714u;
        goto label_3a7714;
    }
    ctx->pc = 0x3A770Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A770Cu;
        // 0x3a7710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A770Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7714u;
label_3a7714:
    // 0x3a7714: 0x0  nop
    ctx->pc = 0x3a7714u;
    // NOP
label_3a7718:
    // 0x3a7718: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a7718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a771c:
    // 0x3a771c: 0x3e00008  jr          $ra
label_3a7720:
    if (ctx->pc == 0x3A7720u) {
        ctx->pc = 0x3A7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A771Cu;
        // 0x3a7720: 0x244238e0  addiu       $v0, $v0, 0x38E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7724u;
        goto label_3a7724;
    }
    ctx->pc = 0x3A771Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A771Cu;
        // 0x3a7720: 0x244238e0  addiu       $v0, $v0, 0x38E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A771Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7724u;
label_3a7724:
    // 0x3a7724: 0x0  nop
    ctx->pc = 0x3a7724u;
    // NOP
}
