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

// Function: FUN_007d7508
// Address: 0x7d7508 - 0x7d7698
void FUN_007d7508_0x7d7508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d7508_0x7d7508");
#endif

    switch (ctx->pc) {
        case 0x7d7508u: goto label_7d7508;
        case 0x7d750cu: goto label_7d750c;
        case 0x7d7510u: goto label_7d7510;
        case 0x7d7514u: goto label_7d7514;
        case 0x7d7518u: goto label_7d7518;
        case 0x7d751cu: goto label_7d751c;
        case 0x7d7520u: goto label_7d7520;
        case 0x7d7524u: goto label_7d7524;
        case 0x7d7528u: goto label_7d7528;
        case 0x7d752cu: goto label_7d752c;
        case 0x7d7530u: goto label_7d7530;
        case 0x7d7534u: goto label_7d7534;
        case 0x7d7538u: goto label_7d7538;
        case 0x7d753cu: goto label_7d753c;
        case 0x7d7540u: goto label_7d7540;
        case 0x7d7544u: goto label_7d7544;
        case 0x7d7548u: goto label_7d7548;
        case 0x7d754cu: goto label_7d754c;
        case 0x7d7550u: goto label_7d7550;
        case 0x7d7554u: goto label_7d7554;
        case 0x7d7558u: goto label_7d7558;
        case 0x7d755cu: goto label_7d755c;
        case 0x7d7560u: goto label_7d7560;
        case 0x7d7564u: goto label_7d7564;
        case 0x7d7568u: goto label_7d7568;
        case 0x7d756cu: goto label_7d756c;
        case 0x7d7570u: goto label_7d7570;
        case 0x7d7574u: goto label_7d7574;
        case 0x7d7578u: goto label_7d7578;
        case 0x7d757cu: goto label_7d757c;
        case 0x7d7580u: goto label_7d7580;
        case 0x7d7584u: goto label_7d7584;
        case 0x7d7588u: goto label_7d7588;
        case 0x7d758cu: goto label_7d758c;
        case 0x7d7590u: goto label_7d7590;
        case 0x7d7594u: goto label_7d7594;
        case 0x7d7598u: goto label_7d7598;
        case 0x7d759cu: goto label_7d759c;
        case 0x7d75a0u: goto label_7d75a0;
        case 0x7d75a4u: goto label_7d75a4;
        case 0x7d75a8u: goto label_7d75a8;
        case 0x7d75acu: goto label_7d75ac;
        case 0x7d75b0u: goto label_7d75b0;
        case 0x7d75b4u: goto label_7d75b4;
        case 0x7d75b8u: goto label_7d75b8;
        case 0x7d75bcu: goto label_7d75bc;
        case 0x7d75c0u: goto label_7d75c0;
        case 0x7d75c4u: goto label_7d75c4;
        case 0x7d75c8u: goto label_7d75c8;
        case 0x7d75ccu: goto label_7d75cc;
        case 0x7d75d0u: goto label_7d75d0;
        case 0x7d75d4u: goto label_7d75d4;
        case 0x7d75d8u: goto label_7d75d8;
        case 0x7d75dcu: goto label_7d75dc;
        case 0x7d75e0u: goto label_7d75e0;
        case 0x7d75e4u: goto label_7d75e4;
        case 0x7d75e8u: goto label_7d75e8;
        case 0x7d75ecu: goto label_7d75ec;
        case 0x7d75f0u: goto label_7d75f0;
        case 0x7d75f4u: goto label_7d75f4;
        case 0x7d75f8u: goto label_7d75f8;
        case 0x7d75fcu: goto label_7d75fc;
        case 0x7d7600u: goto label_7d7600;
        case 0x7d7604u: goto label_7d7604;
        case 0x7d7608u: goto label_7d7608;
        case 0x7d760cu: goto label_7d760c;
        case 0x7d7610u: goto label_7d7610;
        case 0x7d7614u: goto label_7d7614;
        case 0x7d7618u: goto label_7d7618;
        case 0x7d761cu: goto label_7d761c;
        case 0x7d7620u: goto label_7d7620;
        case 0x7d7624u: goto label_7d7624;
        case 0x7d7628u: goto label_7d7628;
        case 0x7d762cu: goto label_7d762c;
        case 0x7d7630u: goto label_7d7630;
        case 0x7d7634u: goto label_7d7634;
        case 0x7d7638u: goto label_7d7638;
        case 0x7d763cu: goto label_7d763c;
        case 0x7d7640u: goto label_7d7640;
        case 0x7d7644u: goto label_7d7644;
        case 0x7d7648u: goto label_7d7648;
        case 0x7d764cu: goto label_7d764c;
        case 0x7d7650u: goto label_7d7650;
        case 0x7d7654u: goto label_7d7654;
        case 0x7d7658u: goto label_7d7658;
        case 0x7d765cu: goto label_7d765c;
        case 0x7d7660u: goto label_7d7660;
        case 0x7d7664u: goto label_7d7664;
        case 0x7d7668u: goto label_7d7668;
        case 0x7d766cu: goto label_7d766c;
        case 0x7d7670u: goto label_7d7670;
        case 0x7d7674u: goto label_7d7674;
        case 0x7d7678u: goto label_7d7678;
        case 0x7d767cu: goto label_7d767c;
        case 0x7d7680u: goto label_7d7680;
        case 0x7d7684u: goto label_7d7684;
        case 0x7d7688u: goto label_7d7688;
        case 0x7d768cu: goto label_7d768c;
        case 0x7d7690u: goto label_7d7690;
        case 0x7d7694u: goto label_7d7694;
        default: break;
    }

    ctx->pc = 0x7d7508u;

label_7d7508:
    // 0x7d7508: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d7508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7d750c:
    // 0x7d750c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d750cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7d7510:
    // 0x7d7510: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d7510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7514:
    // 0x7d7514: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d7514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7d7518:
    // 0x7d7518: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d7518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d751c:
    // 0x7d751c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7d7520:
    // 0x7d7520: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d7520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7524:
    // 0x7d7524: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d7524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7d7528:
    // 0x7d7528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d7528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7d752c:
    // 0x7d752c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d752cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d7530:
    // 0x7d7530: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x7d7530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_7d7534:
    // 0x7d7534: 0xc1f824e  jal         func_7E0938
label_7d7538:
    if (ctx->pc == 0x7D7538u) {
        ctx->pc = 0x7D7538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7534u;
        // 0x7d7538: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D753Cu;
        goto label_7d753c;
    }
    ctx->pc = 0x7D7534u;
    SET_GPR_U32(ctx, 31, 0x7D753Cu);
    ctx->pc = 0x7D7538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7534u;
    // 0x7d7538: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D7534u, 0x7D753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D753Cu;
label_7d753c:
    // 0x7d753c: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d753cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d7540:
    // 0x7d7540: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7544:
    if (ctx->pc == 0x7D7544u) {
        ctx->pc = 0x7D7544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7540u;
        // 0x7d7544: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7548u;
        goto label_7d7548;
    }
    ctx->pc = 0x7D7540u;
    {
        const bool branch_taken_0x7d7540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D7544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7540u;
        // 0x7d7544: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7540) {
            ctx->pc = 0x7D7550u;
            goto label_7d7550;
        }
    }
    ctx->pc = 0x7D7548u;
label_7d7548:
    // 0x7d7548: 0x10000047  b           . + 4 + (0x47 << 2)
label_7d754c:
    if (ctx->pc == 0x7D754Cu) {
        ctx->pc = 0x7D754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7548u;
        // 0x7d754c: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7550u;
        goto label_7d7550;
    }
    ctx->pc = 0x7D7548u;
    {
        const bool branch_taken_0x7d7548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7548u;
        // 0x7d754c: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7548) {
            ctx->pc = 0x7D7668u;
            goto label_7d7668;
        }
    }
    ctx->pc = 0x7D7550u;
label_7d7550:
    // 0x7d7550: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
label_7d7554:
    if (ctx->pc == 0x7D7554u) {
        ctx->pc = 0x7D7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7550u;
        // 0x7d7554: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7558u;
        goto label_7d7558;
    }
    ctx->pc = 0x7D7550u;
    {
        const bool branch_taken_0x7d7550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7550) {
            ctx->pc = 0x7D7554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D7550u;
            // 0x7d7554: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7568u;
            goto label_7d7568;
        }
    }
    ctx->pc = 0x7D7558u;
label_7d7558:
    // 0x7d7558: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d7558u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
label_7d755c:
    // 0x7d755c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d755cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d7560:
    // 0x7d7560: 0x10000041  b           . + 4 + (0x41 << 2)
label_7d7564:
    if (ctx->pc == 0x7D7564u) {
        ctx->pc = 0x7D7564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7560u;
        // 0x7d7564: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7568u;
        goto label_7d7568;
    }
    ctx->pc = 0x7D7560u;
    {
        const bool branch_taken_0x7d7560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7560u;
        // 0x7d7564: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7560) {
            ctx->pc = 0x7D7668u;
            goto label_7d7668;
        }
    }
    ctx->pc = 0x7D7568u;
label_7d7568:
    // 0x7d7568: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x7d7568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_7d756c:
    // 0x7d756c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7d7570:
    if (ctx->pc == 0x7D7570u) {
        ctx->pc = 0x7D7570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D756Cu;
        // 0x7d7570: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7574u;
        goto label_7d7574;
    }
    ctx->pc = 0x7D756Cu;
    {
        const bool branch_taken_0x7d756c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D756Cu;
        // 0x7d7570: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d756c) {
            ctx->pc = 0x7D7580u;
            goto label_7d7580;
        }
    }
    ctx->pc = 0x7D7574u;
label_7d7574:
    // 0x7d7574: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d7574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d7578:
    // 0x7d7578: 0x1000003b  b           . + 4 + (0x3B << 2)
label_7d757c:
    if (ctx->pc == 0x7D757Cu) {
        ctx->pc = 0x7D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7578u;
        // 0x7d757c: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7580u;
        goto label_7d7580;
    }
    ctx->pc = 0x7D7578u;
    {
        const bool branch_taken_0x7d7578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7578u;
        // 0x7d757c: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7578) {
            ctx->pc = 0x7D7668u;
            goto label_7d7668;
        }
    }
    ctx->pc = 0x7D7580u;
label_7d7580:
    // 0x7d7580: 0xc1f802c  jal         func_7E00B0
label_7d7584:
    if (ctx->pc == 0x7D7584u) {
        ctx->pc = 0x7D7588u;
        goto label_7d7588;
    }
    ctx->pc = 0x7D7580u;
    SET_GPR_U32(ctx, 31, 0x7D7588u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7580u, 0x7D7588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7588u;
label_7d7588:
    // 0x7d7588: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d758c:
    if (ctx->pc == 0x7D758Cu) {
        ctx->pc = 0x7D758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7588u;
        // 0x7d758c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7590u;
        goto label_7d7590;
    }
    ctx->pc = 0x7D7588u;
    {
        const bool branch_taken_0x7d7588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7588u;
        // 0x7d758c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7588) {
            ctx->pc = 0x7D75E0u;
            goto label_7d75e0;
        }
    }
    ctx->pc = 0x7D7590u;
label_7d7590:
    // 0x7d7590: 0xc1f802c  jal         func_7E00B0
label_7d7594:
    if (ctx->pc == 0x7D7594u) {
        ctx->pc = 0x7D7598u;
        goto label_7d7598;
    }
    ctx->pc = 0x7D7590u;
    SET_GPR_U32(ctx, 31, 0x7D7598u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7590u, 0x7D7598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7598u;
label_7d7598:
    // 0x7d7598: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d759c:
    // 0x7d759c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d75a0:
    if (ctx->pc == 0x7D75A0u) {
        ctx->pc = 0x7D75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D759Cu;
        // 0x7d75a0: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D75A4u;
        goto label_7d75a4;
    }
    ctx->pc = 0x7D759Cu;
    {
        const bool branch_taken_0x7d759c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D759Cu;
        // 0x7d75a0: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d759c) {
            ctx->pc = 0x7D75B8u;
            goto label_7d75b8;
        }
    }
    ctx->pc = 0x7D75A4u;
label_7d75a4:
    // 0x7d75a4: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d75a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d75a8:
    // 0x7d75a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d75ac:
    if (ctx->pc == 0x7D75ACu) {
        ctx->pc = 0x7D75B0u;
        goto label_7d75b0;
    }
    ctx->pc = 0x7D75A8u;
    {
        const bool branch_taken_0x7d75a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d75a8) {
            ctx->pc = 0x7D75B8u;
            goto label_7d75b8;
        }
    }
    ctx->pc = 0x7D75B0u;
label_7d75b0:
    // 0x7d75b0: 0x60f809  jalr        $v1
label_7d75b4:
    if (ctx->pc == 0x7D75B4u) {
        ctx->pc = 0x7D75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D75B0u;
        // 0x7d75b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D75B8u;
        goto label_7d75b8;
    }
    ctx->pc = 0x7D75B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D75B8u);
        ctx->pc = 0x7D75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D75B0u;
        // 0x7d75b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D75B0u, 0x7D75B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D75B8u;
label_7d75b8:
    // 0x7d75b8: 0xc1ee066  jal         func_7B8198
label_7d75bc:
    if (ctx->pc == 0x7D75BCu) {
        ctx->pc = 0x7D75C0u;
        goto label_7d75c0;
    }
    ctx->pc = 0x7D75B8u;
    SET_GPR_U32(ctx, 31, 0x7D75C0u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D75B8u, 0x7D75C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D75C0u;
label_7d75c0:
    // 0x7d75c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d75c4:
    if (ctx->pc == 0x7D75C4u) {
        ctx->pc = 0x7D75C8u;
        goto label_7d75c8;
    }
    ctx->pc = 0x7D75C0u;
    {
        const bool branch_taken_0x7d75c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d75c0) {
            ctx->pc = 0x7D75D8u;
            goto label_7d75d8;
        }
    }
    ctx->pc = 0x7D75C8u;
label_7d75c8:
    // 0x7d75c8: 0xc1edfd8  jal         func_7B7F60
label_7d75cc:
    if (ctx->pc == 0x7D75CCu) {
        ctx->pc = 0x7D75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D75C8u;
        // 0x7d75cc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D75D0u;
        goto label_7d75d0;
    }
    ctx->pc = 0x7D75C8u;
    SET_GPR_U32(ctx, 31, 0x7D75D0u);
    ctx->pc = 0x7D75CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D75C8u;
    // 0x7d75cc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D75C8u, 0x7D75D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D75D0u;
label_7d75d0:
    // 0x7d75d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d75d4:
    if (ctx->pc == 0x7D75D4u) {
        ctx->pc = 0x7D75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D75D0u;
        // 0x7d75d4: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D75D8u;
        goto label_7d75d8;
    }
    ctx->pc = 0x7D75D0u;
    {
        const bool branch_taken_0x7d75d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D75D0u;
        // 0x7d75d4: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d75d0) {
            ctx->pc = 0x7D75E4u;
            goto label_7d75e4;
        }
    }
    ctx->pc = 0x7D75D8u;
label_7d75d8:
    // 0x7d75d8: 0xc1f82bc  jal         func_7E0AF0
label_7d75dc:
    if (ctx->pc == 0x7D75DCu) {
        ctx->pc = 0x7D75E0u;
        goto label_7d75e0;
    }
    ctx->pc = 0x7D75D8u;
    SET_GPR_U32(ctx, 31, 0x7D75E0u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D75D8u, 0x7D75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D75E0u;
label_7d75e0:
    // 0x7d75e0: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d75e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d75e4:
    // 0x7d75e4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d75e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d75e8:
    // 0x7d75e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d75e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d75ec:
    // 0x7d75ec: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d75ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d75f0:
    // 0x7d75f0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d75f4:
    if (ctx->pc == 0x7D75F4u) {
        ctx->pc = 0x7D75F8u;
        goto label_7d75f8;
    }
    ctx->pc = 0x7D75F0u;
    {
        const bool branch_taken_0x7d75f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d75f0) {
            ctx->pc = 0x7D7590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7590;
        }
    }
    ctx->pc = 0x7D75F8u;
label_7d75f8:
    // 0x7d75f8: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d75f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d75fc:
    // 0x7d75fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d75fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7600:
    // 0x7d7600: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7600u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7604:
    // 0x7d7604: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d7604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d7608:
    // 0x7d7608: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
label_7d760c:
    if (ctx->pc == 0x7D760Cu) {
        ctx->pc = 0x7D760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7608u;
        // 0x7d760c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7610u;
        goto label_7d7610;
    }
    ctx->pc = 0x7D7608u;
    {
        const bool branch_taken_0x7d7608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7608u;
        // 0x7d760c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7608) {
            ctx->pc = 0x7D7654u;
            goto label_7d7654;
        }
    }
    ctx->pc = 0x7D7610u;
label_7d7610:
    // 0x7d7610: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d7610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d7614:
    // 0x7d7614: 0xc1f516a  jal         func_7D45A8
label_7d7618:
    if (ctx->pc == 0x7D7618u) {
        ctx->pc = 0x7D7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7614u;
        // 0x7d7618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D761Cu;
        goto label_7d761c;
    }
    ctx->pc = 0x7D7614u;
    SET_GPR_U32(ctx, 31, 0x7D761Cu);
    ctx->pc = 0x7D7618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7614u;
    // 0x7d7618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D45A8u, 0x7D7614u, 0x7D761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D761Cu;
label_7d761c:
    // 0x7d761c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d761cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d7620:
    // 0x7d7620: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
label_7d7624:
    if (ctx->pc == 0x7D7624u) {
        ctx->pc = 0x7D7624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7620u;
        // 0x7d7624: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7628u;
        goto label_7d7628;
    }
    ctx->pc = 0x7D7620u;
    {
        const bool branch_taken_0x7d7620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7620) {
            ctx->pc = 0x7D7624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D7620u;
            // 0x7d7624: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7668u;
            goto label_7d7668;
        }
    }
    ctx->pc = 0x7D7628u;
label_7d7628:
    // 0x7d7628: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x7d7628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_7d762c:
    // 0x7d762c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7d762cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_7d7630:
    // 0x7d7630: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7d7630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d7634:
    // 0x7d7634: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x7d7634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7d7638:
    // 0x7d7638: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d7638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d763c:
    // 0x7d763c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7d763cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_7d7640:
    // 0x7d7640: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d7640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d7644:
    // 0x7d7644: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d7644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7648:
    // 0x7d7648: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x7d7648u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
label_7d764c:
    // 0x7d764c: 0x10000006  b           . + 4 + (0x6 << 2)
label_7d7650:
    if (ctx->pc == 0x7D7650u) {
        ctx->pc = 0x7D7654u;
        goto label_7d7654;
    }
    ctx->pc = 0x7D764Cu;
    {
        const bool branch_taken_0x7d764c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d764c) {
            ctx->pc = 0x7D7668u;
            goto label_7d7668;
        }
    }
    ctx->pc = 0x7D7654u;
label_7d7654:
    // 0x7d7654: 0xc1f54b0  jal         func_7D52C0
label_7d7658:
    if (ctx->pc == 0x7D7658u) {
        ctx->pc = 0x7D7658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7654u;
        // 0x7d7658: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D765Cu;
        goto label_7d765c;
    }
    ctx->pc = 0x7D7654u;
    SET_GPR_U32(ctx, 31, 0x7D765Cu);
    ctx->pc = 0x7D7658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7654u;
    // 0x7d7658: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D52C0u, 0x7D7654u, 0x7D765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D765Cu;
label_7d765c:
    // 0x7d765c: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d765cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
label_7d7660:
    // 0x7d7660: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7d7660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7d7664:
    // 0x7d7664: 0x36100007  ori         $s0, $s0, 0x7
    ctx->pc = 0x7d7664u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
label_7d7668:
    // 0x7d7668: 0xc1f8272  jal         func_7E09C8
label_7d766c:
    if (ctx->pc == 0x7D766Cu) {
        ctx->pc = 0x7D766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7668u;
        // 0x7d766c: 0x26649710  addiu       $a0, $s3, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7670u;
        goto label_7d7670;
    }
    ctx->pc = 0x7D7668u;
    SET_GPR_U32(ctx, 31, 0x7D7670u);
    ctx->pc = 0x7D766Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7668u;
    // 0x7d766c: 0x26649710  addiu       $a0, $s3, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D7668u, 0x7D7670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7670u;
label_7d7670:
    // 0x7d7670: 0xc1f8062  jal         func_7E0188
label_7d7674:
    if (ctx->pc == 0x7D7674u) {
        ctx->pc = 0x7D7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7670u;
        // 0x7d7674: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7678u;
        goto label_7d7678;
    }
    ctx->pc = 0x7D7670u;
    SET_GPR_U32(ctx, 31, 0x7D7678u);
    ctx->pc = 0x7D7674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7670u;
    // 0x7d7674: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D7670u, 0x7D7678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7678u;
label_7d7678:
    // 0x7d7678: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d7678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d767c:
    // 0x7d767c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d767cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d7680:
    // 0x7d7680: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d7680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d7684:
    // 0x7d7684: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d7684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d7688:
    // 0x7d7688: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d7688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d768c:
    // 0x7d768c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d768cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7d7690:
    // 0x7d7690: 0x3e00008  jr          $ra
label_7d7694:
    if (ctx->pc == 0x7D7694u) {
        ctx->pc = 0x7D7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7690u;
        // 0x7d7694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7698u;
        goto label_fallthrough_0x7d7690;
    }
    ctx->pc = 0x7D7690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7690u;
        // 0x7d7694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d7690:
    ctx->pc = 0x7D7698u;
}
