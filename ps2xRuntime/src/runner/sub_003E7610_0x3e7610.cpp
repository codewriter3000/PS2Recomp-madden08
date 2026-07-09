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

// Function: sub_003E7610
// Address: 0x3e7610 - 0x3e7778
void sub_003E7610_0x3e7610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E7610_0x3e7610");
#endif

    switch (ctx->pc) {
        case 0x3e7610u: goto label_3e7610;
        case 0x3e7614u: goto label_3e7614;
        case 0x3e7618u: goto label_3e7618;
        case 0x3e761cu: goto label_3e761c;
        case 0x3e7620u: goto label_3e7620;
        case 0x3e7624u: goto label_3e7624;
        case 0x3e7628u: goto label_3e7628;
        case 0x3e762cu: goto label_3e762c;
        case 0x3e7630u: goto label_3e7630;
        case 0x3e7634u: goto label_3e7634;
        case 0x3e7638u: goto label_3e7638;
        case 0x3e763cu: goto label_3e763c;
        case 0x3e7640u: goto label_3e7640;
        case 0x3e7644u: goto label_3e7644;
        case 0x3e7648u: goto label_3e7648;
        case 0x3e764cu: goto label_3e764c;
        case 0x3e7650u: goto label_3e7650;
        case 0x3e7654u: goto label_3e7654;
        case 0x3e7658u: goto label_3e7658;
        case 0x3e765cu: goto label_3e765c;
        case 0x3e7660u: goto label_3e7660;
        case 0x3e7664u: goto label_3e7664;
        case 0x3e7668u: goto label_3e7668;
        case 0x3e766cu: goto label_3e766c;
        case 0x3e7670u: goto label_3e7670;
        case 0x3e7674u: goto label_3e7674;
        case 0x3e7678u: goto label_3e7678;
        case 0x3e767cu: goto label_3e767c;
        case 0x3e7680u: goto label_3e7680;
        case 0x3e7684u: goto label_3e7684;
        case 0x3e7688u: goto label_3e7688;
        case 0x3e768cu: goto label_3e768c;
        case 0x3e7690u: goto label_3e7690;
        case 0x3e7694u: goto label_3e7694;
        case 0x3e7698u: goto label_3e7698;
        case 0x3e769cu: goto label_3e769c;
        case 0x3e76a0u: goto label_3e76a0;
        case 0x3e76a4u: goto label_3e76a4;
        case 0x3e76a8u: goto label_3e76a8;
        case 0x3e76acu: goto label_3e76ac;
        case 0x3e76b0u: goto label_3e76b0;
        case 0x3e76b4u: goto label_3e76b4;
        case 0x3e76b8u: goto label_3e76b8;
        case 0x3e76bcu: goto label_3e76bc;
        case 0x3e76c0u: goto label_3e76c0;
        case 0x3e76c4u: goto label_3e76c4;
        case 0x3e76c8u: goto label_3e76c8;
        case 0x3e76ccu: goto label_3e76cc;
        case 0x3e76d0u: goto label_3e76d0;
        case 0x3e76d4u: goto label_3e76d4;
        case 0x3e76d8u: goto label_3e76d8;
        case 0x3e76dcu: goto label_3e76dc;
        case 0x3e76e0u: goto label_3e76e0;
        case 0x3e76e4u: goto label_3e76e4;
        case 0x3e76e8u: goto label_3e76e8;
        case 0x3e76ecu: goto label_3e76ec;
        case 0x3e76f0u: goto label_3e76f0;
        case 0x3e76f4u: goto label_3e76f4;
        case 0x3e76f8u: goto label_3e76f8;
        case 0x3e76fcu: goto label_3e76fc;
        case 0x3e7700u: goto label_3e7700;
        case 0x3e7704u: goto label_3e7704;
        case 0x3e7708u: goto label_3e7708;
        case 0x3e770cu: goto label_3e770c;
        case 0x3e7710u: goto label_3e7710;
        case 0x3e7714u: goto label_3e7714;
        case 0x3e7718u: goto label_3e7718;
        case 0x3e771cu: goto label_3e771c;
        case 0x3e7720u: goto label_3e7720;
        case 0x3e7724u: goto label_3e7724;
        case 0x3e7728u: goto label_3e7728;
        case 0x3e772cu: goto label_3e772c;
        case 0x3e7730u: goto label_3e7730;
        case 0x3e7734u: goto label_3e7734;
        case 0x3e7738u: goto label_3e7738;
        case 0x3e773cu: goto label_3e773c;
        case 0x3e7740u: goto label_3e7740;
        case 0x3e7744u: goto label_3e7744;
        case 0x3e7748u: goto label_3e7748;
        case 0x3e774cu: goto label_3e774c;
        case 0x3e7750u: goto label_3e7750;
        case 0x3e7754u: goto label_3e7754;
        case 0x3e7758u: goto label_3e7758;
        case 0x3e775cu: goto label_3e775c;
        case 0x3e7760u: goto label_3e7760;
        case 0x3e7764u: goto label_3e7764;
        case 0x3e7768u: goto label_3e7768;
        case 0x3e776cu: goto label_3e776c;
        case 0x3e7770u: goto label_3e7770;
        case 0x3e7774u: goto label_3e7774;
        default: break;
    }

    ctx->pc = 0x3e7610u;

label_3e7610:
    // 0x3e7610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e7610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3e7614:
    // 0x3e7614: 0x3c026570  lui         $v0, 0x6570
    ctx->pc = 0x3e7614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25968 << 16));
label_3e7618:
    // 0x3e7618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e7618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3e761c:
    // 0x3e761c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3e761cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e7620:
    // 0x3e7620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e7620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3e7624:
    // 0x3e7624: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e7624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e7628:
    // 0x3e7628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e7628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e762c:
    // 0x3e762c: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3e762cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3e7630:
    // 0x3e7630: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3e7630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3e7634:
    // 0x3e7634: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_3e7638:
    if (ctx->pc == 0x3E7638u) {
        ctx->pc = 0x3E7638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7634u;
        // 0x3e7638: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E763Cu;
        goto label_3e763c;
    }
    ctx->pc = 0x3E7634u;
    {
        const bool branch_taken_0x3e7634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7634u;
        // 0x3e7638: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7634) {
            ctx->pc = 0x3E76D0u;
            goto label_3e76d0;
        }
    }
    ctx->pc = 0x3E763Cu;
label_3e763c:
    // 0x3e763c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3e763cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3e7640:
    // 0x3e7640: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_3e7644:
    if (ctx->pc == 0x3E7644u) {
        ctx->pc = 0x3E7644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7640u;
        // 0x3e7644: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7648u;
        goto label_3e7648;
    }
    ctx->pc = 0x3E7640u;
    {
        const bool branch_taken_0x3e7640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7640u;
        // 0x3e7644: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7640) {
            ctx->pc = 0x3E768Cu;
            goto label_3e768c;
        }
    }
    ctx->pc = 0x3E7648u;
label_3e7648:
    // 0x3e7648: 0x3c026272  lui         $v0, 0x6272
    ctx->pc = 0x3e7648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25202 << 16));
label_3e764c:
    // 0x3e764c: 0x34426463  ori         $v0, $v0, 0x6463
    ctx->pc = 0x3e764cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25699);
label_3e7650:
    // 0x3e7650: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_3e7654:
    if (ctx->pc == 0x3E7654u) {
        ctx->pc = 0x3E7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7650u;
        // 0x3e7654: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7658u;
        goto label_3e7658;
    }
    ctx->pc = 0x3E7650u;
    {
        const bool branch_taken_0x3e7650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7650u;
        // 0x3e7654: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7650) {
            ctx->pc = 0x3E76ECu;
            goto label_3e76ec;
        }
    }
    ctx->pc = 0x3E7658u;
label_3e7658:
    // 0x3e7658: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3e765c:
    if (ctx->pc == 0x3E765Cu) {
        ctx->pc = 0x3E765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7658u;
        // 0x3e765c: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7660u;
        goto label_3e7660;
    }
    ctx->pc = 0x3E7658u;
    {
        const bool branch_taken_0x3e7658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7658u;
        // 0x3e765c: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7658) {
            ctx->pc = 0x3E7678u;
            goto label_3e7678;
        }
    }
    ctx->pc = 0x3E7660u;
label_3e7660:
    // 0x3e7660: 0x3c026164  lui         $v0, 0x6164
    ctx->pc = 0x3e7660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
label_3e7664:
    // 0x3e7664: 0x34426475  ori         $v0, $v0, 0x6475
    ctx->pc = 0x3e7664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25717);
label_3e7668:
    // 0x3e7668: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
label_3e766c:
    if (ctx->pc == 0x3E766Cu) {
        ctx->pc = 0x3E766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7668u;
        // 0x3e766c: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7670u;
        goto label_3e7670;
    }
    ctx->pc = 0x3E7668u;
    {
        const bool branch_taken_0x3e7668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7668u;
        // 0x3e766c: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7668) {
            ctx->pc = 0x3E76D4u;
            goto label_3e76d4;
        }
    }
    ctx->pc = 0x3E7670u;
label_3e7670:
    // 0x3e7670: 0x10000027  b           . + 4 + (0x27 << 2)
label_3e7674:
    if (ctx->pc == 0x3E7674u) {
        ctx->pc = 0x3E7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7670u;
        // 0x3e7674: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7678u;
        goto label_3e7678;
    }
    ctx->pc = 0x3E7670u;
    {
        const bool branch_taken_0x3e7670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7670u;
        // 0x3e7674: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7670) {
            ctx->pc = 0x3E7710u;
            goto label_3e7710;
        }
    }
    ctx->pc = 0x3E7678u;
label_3e7678:
    // 0x3e7678: 0x34426c75  ori         $v0, $v0, 0x6C75
    ctx->pc = 0x3e7678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27765);
label_3e767c:
    // 0x3e767c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_3e7680:
    if (ctx->pc == 0x3E7680u) {
        ctx->pc = 0x3E7680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E767Cu;
        // 0x3e7680: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7684u;
        goto label_3e7684;
    }
    ctx->pc = 0x3E767Cu;
    {
        const bool branch_taken_0x3e767c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E767Cu;
        // 0x3e7680: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e767c) {
            ctx->pc = 0x3E76D4u;
            goto label_3e76d4;
        }
    }
    ctx->pc = 0x3E7684u;
label_3e7684:
    // 0x3e7684: 0x10000022  b           . + 4 + (0x22 << 2)
label_3e7688:
    if (ctx->pc == 0x3E7688u) {
        ctx->pc = 0x3E7688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7684u;
        // 0x3e7688: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E768Cu;
        goto label_3e768c;
    }
    ctx->pc = 0x3E7684u;
    {
        const bool branch_taken_0x3e7684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7684u;
        // 0x3e7688: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7684) {
            ctx->pc = 0x3E7710u;
            goto label_3e7710;
        }
    }
    ctx->pc = 0x3E768Cu;
label_3e768c:
    // 0x3e768c: 0x34427674  ori         $v0, $v0, 0x7674
    ctx->pc = 0x3e768cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30324);
label_3e7690:
    // 0x3e7690: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_3e7694:
    if (ctx->pc == 0x3E7694u) {
        ctx->pc = 0x3E7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7690u;
        // 0x3e7694: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7698u;
        goto label_3e7698;
    }
    ctx->pc = 0x3E7690u;
    {
        const bool branch_taken_0x3e7690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E7694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7690u;
        // 0x3e7694: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7690) {
            ctx->pc = 0x3E76D0u;
            goto label_3e76d0;
        }
    }
    ctx->pc = 0x3E7698u;
label_3e7698:
    // 0x3e7698: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3e769c:
    if (ctx->pc == 0x3E769Cu) {
        ctx->pc = 0x3E769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7698u;
        // 0x3e769c: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E76A0u;
        goto label_3e76a0;
    }
    ctx->pc = 0x3E7698u;
    {
        const bool branch_taken_0x3e7698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7698u;
        // 0x3e769c: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7698) {
            ctx->pc = 0x3E76B8u;
            goto label_3e76b8;
        }
    }
    ctx->pc = 0x3E76A0u;
label_3e76a0:
    // 0x3e76a0: 0x3c026769  lui         $v0, 0x6769
    ctx->pc = 0x3e76a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26473 << 16));
label_3e76a4:
    // 0x3e76a4: 0x34426e76  ori         $v0, $v0, 0x6E76
    ctx->pc = 0x3e76a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28278);
label_3e76a8:
    // 0x3e76a8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_3e76ac:
    if (ctx->pc == 0x3E76ACu) {
        ctx->pc = 0x3E76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76A8u;
        // 0x3e76ac: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E76B0u;
        goto label_3e76b0;
    }
    ctx->pc = 0x3E76A8u;
    {
        const bool branch_taken_0x3e76a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76A8u;
        // 0x3e76ac: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e76a8) {
            ctx->pc = 0x3E76D4u;
            goto label_3e76d4;
        }
    }
    ctx->pc = 0x3E76B0u;
label_3e76b0:
    // 0x3e76b0: 0x10000017  b           . + 4 + (0x17 << 2)
label_3e76b4:
    if (ctx->pc == 0x3E76B4u) {
        ctx->pc = 0x3E76B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76B0u;
        // 0x3e76b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E76B8u;
        goto label_3e76b8;
    }
    ctx->pc = 0x3E76B0u;
    {
        const bool branch_taken_0x3e76b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E76B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76B0u;
        // 0x3e76b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e76b0) {
            ctx->pc = 0x3E7710u;
            goto label_3e7710;
        }
    }
    ctx->pc = 0x3E76B8u;
label_3e76b8:
    // 0x3e76b8: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x3e76b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_3e76bc:
    // 0x3e76bc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_3e76c0:
    if (ctx->pc == 0x3E76C0u) {
        ctx->pc = 0x3E76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76BCu;
        // 0x3e76c0: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E76C4u;
        goto label_3e76c4;
    }
    ctx->pc = 0x3E76BCu;
    {
        const bool branch_taken_0x3e76bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76BCu;
        // 0x3e76c0: 0x3c027573  lui         $v0, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e76bc) {
            ctx->pc = 0x3E76ECu;
            goto label_3e76ec;
        }
    }
    ctx->pc = 0x3E76C4u;
label_3e76c4:
    // 0x3e76c4: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3e76c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_3e76c8:
    // 0x3e76c8: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
label_3e76cc:
    if (ctx->pc == 0x3E76CCu) {
        ctx->pc = 0x3E76CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76C8u;
        // 0x3e76cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E76D0u;
        goto label_3e76d0;
    }
    ctx->pc = 0x3E76C8u;
    {
        const bool branch_taken_0x3e76c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e76c8) {
            ctx->pc = 0x3E76CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E76C8u;
            // 0x3e76cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7710u;
            goto label_3e7710;
        }
    }
    ctx->pc = 0x3E76D0u;
label_3e76d0:
    // 0x3e76d0: 0x3c026675  lui         $v0, 0x6675
    ctx->pc = 0x3e76d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
label_3e76d4:
    // 0x3e76d4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3e76d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e76d8:
    // 0x3e76d8: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x3e76d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_3e76dc:
    // 0x3e76dc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_3e76e0:
    if (ctx->pc == 0x3E76E0u) {
        ctx->pc = 0x3E76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76DCu;
        // 0x3e76e0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E76E4u;
        goto label_3e76e4;
    }
    ctx->pc = 0x3E76DCu;
    {
        const bool branch_taken_0x3e76dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76DCu;
        // 0x3e76e0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e76dc) {
            ctx->pc = 0x3E7710u;
            goto label_3e7710;
        }
    }
    ctx->pc = 0x3E76E4u;
label_3e76e4:
    // 0x3e76e4: 0x1000000a  b           . + 4 + (0xA << 2)
label_3e76e8:
    if (ctx->pc == 0x3E76E8u) {
        ctx->pc = 0x3E76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76E4u;
        // 0x3e76e8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E76ECu;
        goto label_3e76ec;
    }
    ctx->pc = 0x3E76E4u;
    {
        const bool branch_taken_0x3e76e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76E4u;
        // 0x3e76e8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e76e4) {
            ctx->pc = 0x3E7710u;
            goto label_3e7710;
        }
    }
    ctx->pc = 0x3E76ECu;
label_3e76ec:
    // 0x3e76ec: 0x3c026675  lui         $v0, 0x6675
    ctx->pc = 0x3e76ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
label_3e76f0:
    // 0x3e76f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3e76f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e76f4:
    // 0x3e76f4: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x3e76f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_3e76f8:
    // 0x3e76f8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_3e76fc:
    if (ctx->pc == 0x3E76FCu) {
        ctx->pc = 0x3E76FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E76F8u;
        // 0x3e76fc: 0x8e2200c4  lw          $v0, 0xC4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7700u;
        goto label_3e7700;
    }
    ctx->pc = 0x3E76F8u;
    {
        const bool branch_taken_0x3e76f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e76f8) {
            ctx->pc = 0x3E76FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E76F8u;
            // 0x3e76fc: 0x8e2200c4  lw          $v0, 0xC4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E770Cu;
            goto label_3e770c;
        }
    }
    ctx->pc = 0x3E7700u;
label_3e7700:
    // 0x3e7700: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x3e7700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_3e7704:
    // 0x3e7704: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3e7704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3e7708:
    // 0x3e7708: 0x8e2200c4  lw          $v0, 0xC4($s1)
    ctx->pc = 0x3e7708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_3e770c:
    // 0x3e770c: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x3e770cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3e7710:
    // 0x3e7710: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_3e7714:
    if (ctx->pc == 0x3E7714u) {
        ctx->pc = 0x3E7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7710u;
        // 0x3e7714: 0x2403fc19  addiu       $v1, $zero, -0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966297));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7718u;
        goto label_3e7718;
    }
    ctx->pc = 0x3E7710u;
    {
        const bool branch_taken_0x3e7710 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7710u;
        // 0x3e7714: 0x2403fc19  addiu       $v1, $zero, -0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966297));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7710) {
            ctx->pc = 0x3E7728u;
            goto label_3e7728;
        }
    }
    ctx->pc = 0x3E7718u;
label_3e7718:
    // 0x3e7718: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3e7718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e771c:
    // 0x3e771c: 0x22027  nor         $a0, $zero, $v0
    ctx->pc = 0x3e771cu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_3e7720:
    // 0x3e7720: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x3e7720u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_3e7724:
    // 0x3e7724: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3e7724u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3e7728:
    // 0x3e7728: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
label_3e772c:
    if (ctx->pc == 0x3E772Cu) {
        ctx->pc = 0x3E772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7728u;
        // 0x3e772c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7730u;
        goto label_3e7730;
    }
    ctx->pc = 0x3E7728u;
    {
        const bool branch_taken_0x3e7728 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7728) {
            ctx->pc = 0x3E772Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7728u;
            // 0x3e772c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7764u;
            goto label_3e7764;
        }
    }
    ctx->pc = 0x3E7730u;
label_3e7730:
    // 0x3e7730: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x3e7730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3e7734:
    // 0x3e7734: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3e7738:
    if (ctx->pc == 0x3E7738u) {
        ctx->pc = 0x3E7738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7734u;
        // 0x3e7738: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E773Cu;
        goto label_3e773c;
    }
    ctx->pc = 0x3E7734u;
    {
        const bool branch_taken_0x3e7734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7734) {
            ctx->pc = 0x3E7738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7734u;
            // 0x3e7738: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7764u;
            goto label_3e7764;
        }
    }
    ctx->pc = 0x3E773Cu;
label_3e773c:
    // 0x3e773c: 0xc0f9a76  jal         func_3E69D8
label_3e7740:
    if (ctx->pc == 0x3E7740u) {
        ctx->pc = 0x3E7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E773Cu;
        // 0x3e7740: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7744u;
        goto label_3e7744;
    }
    ctx->pc = 0x3E773Cu;
    SET_GPR_U32(ctx, 31, 0x3E7744u);
    ctx->pc = 0x3E7740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E773Cu;
    // 0x3e7740: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E69D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E69D8u, 0x3E773Cu, 0x3E7744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7744u;
label_3e7744:
    // 0x3e7744: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3e7744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e7748:
    // 0x3e7748: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3e7748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e774c:
    // 0x3e774c: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x3e774cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3e7750:
    // 0x3e7750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e7750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e7754:
    // 0x3e7754: 0x40f809  jalr        $v0
label_3e7758:
    if (ctx->pc == 0x3E7758u) {
        ctx->pc = 0x3E7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7754u;
        // 0x3e7758: 0x8e270030  lw          $a3, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E775Cu;
        goto label_3e775c;
    }
    ctx->pc = 0x3E7754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E775Cu);
        ctx->pc = 0x3E7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7754u;
        // 0x3e7758: 0x8e270030  lw          $a3, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7754u, 0x3E775Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E775Cu;
label_3e775c:
    // 0x3e775c: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x3e775cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_3e7760:
    // 0x3e7760: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e7760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e7764:
    // 0x3e7764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e7764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e7768:
    // 0x3e7768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e7768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e776c:
    // 0x3e776c: 0x3e00008  jr          $ra
label_3e7770:
    if (ctx->pc == 0x3E7770u) {
        ctx->pc = 0x3E7770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E776Cu;
        // 0x3e7770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7774u;
        goto label_3e7774;
    }
    ctx->pc = 0x3E776Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E776Cu;
        // 0x3e7770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E776Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7774u;
label_3e7774:
    // 0x3e7774: 0x0  nop
    ctx->pc = 0x3e7774u;
    // NOP
}
