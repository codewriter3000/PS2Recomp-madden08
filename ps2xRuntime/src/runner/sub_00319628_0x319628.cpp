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

// Function: sub_00319628
// Address: 0x319628 - 0x319860
void sub_00319628_0x319628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319628_0x319628");
#endif

    switch (ctx->pc) {
        case 0x319628u: goto label_319628;
        case 0x31962cu: goto label_31962c;
        case 0x319630u: goto label_319630;
        case 0x319634u: goto label_319634;
        case 0x319638u: goto label_319638;
        case 0x31963cu: goto label_31963c;
        case 0x319640u: goto label_319640;
        case 0x319644u: goto label_319644;
        case 0x319648u: goto label_319648;
        case 0x31964cu: goto label_31964c;
        case 0x319650u: goto label_319650;
        case 0x319654u: goto label_319654;
        case 0x319658u: goto label_319658;
        case 0x31965cu: goto label_31965c;
        case 0x319660u: goto label_319660;
        case 0x319664u: goto label_319664;
        case 0x319668u: goto label_319668;
        case 0x31966cu: goto label_31966c;
        case 0x319670u: goto label_319670;
        case 0x319674u: goto label_319674;
        case 0x319678u: goto label_319678;
        case 0x31967cu: goto label_31967c;
        case 0x319680u: goto label_319680;
        case 0x319684u: goto label_319684;
        case 0x319688u: goto label_319688;
        case 0x31968cu: goto label_31968c;
        case 0x319690u: goto label_319690;
        case 0x319694u: goto label_319694;
        case 0x319698u: goto label_319698;
        case 0x31969cu: goto label_31969c;
        case 0x3196a0u: goto label_3196a0;
        case 0x3196a4u: goto label_3196a4;
        case 0x3196a8u: goto label_3196a8;
        case 0x3196acu: goto label_3196ac;
        case 0x3196b0u: goto label_3196b0;
        case 0x3196b4u: goto label_3196b4;
        case 0x3196b8u: goto label_3196b8;
        case 0x3196bcu: goto label_3196bc;
        case 0x3196c0u: goto label_3196c0;
        case 0x3196c4u: goto label_3196c4;
        case 0x3196c8u: goto label_3196c8;
        case 0x3196ccu: goto label_3196cc;
        case 0x3196d0u: goto label_3196d0;
        case 0x3196d4u: goto label_3196d4;
        case 0x3196d8u: goto label_3196d8;
        case 0x3196dcu: goto label_3196dc;
        case 0x3196e0u: goto label_3196e0;
        case 0x3196e4u: goto label_3196e4;
        case 0x3196e8u: goto label_3196e8;
        case 0x3196ecu: goto label_3196ec;
        case 0x3196f0u: goto label_3196f0;
        case 0x3196f4u: goto label_3196f4;
        case 0x3196f8u: goto label_3196f8;
        case 0x3196fcu: goto label_3196fc;
        case 0x319700u: goto label_319700;
        case 0x319704u: goto label_319704;
        case 0x319708u: goto label_319708;
        case 0x31970cu: goto label_31970c;
        case 0x319710u: goto label_319710;
        case 0x319714u: goto label_319714;
        case 0x319718u: goto label_319718;
        case 0x31971cu: goto label_31971c;
        case 0x319720u: goto label_319720;
        case 0x319724u: goto label_319724;
        case 0x319728u: goto label_319728;
        case 0x31972cu: goto label_31972c;
        case 0x319730u: goto label_319730;
        case 0x319734u: goto label_319734;
        case 0x319738u: goto label_319738;
        case 0x31973cu: goto label_31973c;
        case 0x319740u: goto label_319740;
        case 0x319744u: goto label_319744;
        case 0x319748u: goto label_319748;
        case 0x31974cu: goto label_31974c;
        case 0x319750u: goto label_319750;
        case 0x319754u: goto label_319754;
        case 0x319758u: goto label_319758;
        case 0x31975cu: goto label_31975c;
        case 0x319760u: goto label_319760;
        case 0x319764u: goto label_319764;
        case 0x319768u: goto label_319768;
        case 0x31976cu: goto label_31976c;
        case 0x319770u: goto label_319770;
        case 0x319774u: goto label_319774;
        case 0x319778u: goto label_319778;
        case 0x31977cu: goto label_31977c;
        case 0x319780u: goto label_319780;
        case 0x319784u: goto label_319784;
        case 0x319788u: goto label_319788;
        case 0x31978cu: goto label_31978c;
        case 0x319790u: goto label_319790;
        case 0x319794u: goto label_319794;
        case 0x319798u: goto label_319798;
        case 0x31979cu: goto label_31979c;
        case 0x3197a0u: goto label_3197a0;
        case 0x3197a4u: goto label_3197a4;
        case 0x3197a8u: goto label_3197a8;
        case 0x3197acu: goto label_3197ac;
        case 0x3197b0u: goto label_3197b0;
        case 0x3197b4u: goto label_3197b4;
        case 0x3197b8u: goto label_3197b8;
        case 0x3197bcu: goto label_3197bc;
        case 0x3197c0u: goto label_3197c0;
        case 0x3197c4u: goto label_3197c4;
        case 0x3197c8u: goto label_3197c8;
        case 0x3197ccu: goto label_3197cc;
        case 0x3197d0u: goto label_3197d0;
        case 0x3197d4u: goto label_3197d4;
        case 0x3197d8u: goto label_3197d8;
        case 0x3197dcu: goto label_3197dc;
        case 0x3197e0u: goto label_3197e0;
        case 0x3197e4u: goto label_3197e4;
        case 0x3197e8u: goto label_3197e8;
        case 0x3197ecu: goto label_3197ec;
        case 0x3197f0u: goto label_3197f0;
        case 0x3197f4u: goto label_3197f4;
        case 0x3197f8u: goto label_3197f8;
        case 0x3197fcu: goto label_3197fc;
        case 0x319800u: goto label_319800;
        case 0x319804u: goto label_319804;
        case 0x319808u: goto label_319808;
        case 0x31980cu: goto label_31980c;
        case 0x319810u: goto label_319810;
        case 0x319814u: goto label_319814;
        case 0x319818u: goto label_319818;
        case 0x31981cu: goto label_31981c;
        case 0x319820u: goto label_319820;
        case 0x319824u: goto label_319824;
        case 0x319828u: goto label_319828;
        case 0x31982cu: goto label_31982c;
        case 0x319830u: goto label_319830;
        case 0x319834u: goto label_319834;
        case 0x319838u: goto label_319838;
        case 0x31983cu: goto label_31983c;
        case 0x319840u: goto label_319840;
        case 0x319844u: goto label_319844;
        case 0x319848u: goto label_319848;
        case 0x31984cu: goto label_31984c;
        case 0x319850u: goto label_319850;
        case 0x319854u: goto label_319854;
        case 0x319858u: goto label_319858;
        case 0x31985cu: goto label_31985c;
        default: break;
    }

    ctx->pc = 0x319628u;

label_319628:
    // 0x319628: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x319628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_31962c:
    // 0x31962c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x31962cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_319630:
    // 0x319630: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x319630u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_319634:
    // 0x319634: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x319634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_319638:
    // 0x319638: 0x96032cc8  lhu         $v1, 0x2CC8($s0)
    ctx->pc = 0x319638u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_31963c:
    // 0x31963c: 0x26112cc8  addiu       $s1, $s0, 0x2CC8
    ctx->pc = 0x31963cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_319640:
    // 0x319640: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x319640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_319644:
    // 0x319644: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x319644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_319648:
    // 0x319648: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x319648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_31964c:
    // 0x31964c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x31964cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_319650:
    // 0x319650: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x319650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_319654:
    // 0x319654: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x319654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_319658:
    // 0x319658: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x319658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_31965c:
    // 0x31965c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x31965cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_319660:
    // 0x319660: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x319660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_319664:
    // 0x319664: 0xa6032cc8  sh          $v1, 0x2CC8($s0)
    ctx->pc = 0x319664u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
label_319668:
    // 0x319668: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x319668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31966c:
    // 0x31966c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_319670:
    // 0x319670: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_319674:
    if (ctx->pc == 0x319674u) {
        ctx->pc = 0x319674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319670u;
        // 0x319674: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319678u;
        goto label_319678;
    }
    ctx->pc = 0x319670u;
    {
        const bool branch_taken_0x319670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x319674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319670u;
        // 0x319674: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319670) {
            ctx->pc = 0x319694u;
            goto label_319694;
        }
    }
    ctx->pc = 0x319678u;
label_319678:
    // 0x319678: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x319678u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
label_31967c:
    // 0x31967c: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x31967cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_319680:
    // 0x319680: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
label_319684:
    if (ctx->pc == 0x319684u) {
        ctx->pc = 0x319684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319680u;
        // 0x319684: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319688u;
        goto label_319688;
    }
    ctx->pc = 0x319680u;
    {
        const bool branch_taken_0x319680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x319684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319680u;
        // 0x319684: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319680) {
            ctx->pc = 0x31982Cu;
            goto label_31982c;
        }
    }
    ctx->pc = 0x319688u;
label_319688:
    // 0x319688: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x319688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31968c:
    // 0x31968c: 0x10000015  b           . + 4 + (0x15 << 2)
label_319690:
    if (ctx->pc == 0x319690u) {
        ctx->pc = 0x319690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31968Cu;
        // 0x319690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319694u;
        goto label_319694;
    }
    ctx->pc = 0x31968Cu;
    {
        const bool branch_taken_0x31968c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31968Cu;
        // 0x319690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31968c) {
            ctx->pc = 0x3196E4u;
            goto label_3196e4;
        }
    }
    ctx->pc = 0x319694u;
label_319694:
    // 0x319694: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x319694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_319698:
    // 0x319698: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x319698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31969c:
    // 0x31969c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31969cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3196a0:
    // 0x3196a0: 0x40f809  jalr        $v0
label_3196a4:
    if (ctx->pc == 0x3196A4u) {
        ctx->pc = 0x3196A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196A0u;
        // 0x3196a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3196A8u;
        goto label_3196a8;
    }
    ctx->pc = 0x3196A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3196A8u);
        ctx->pc = 0x3196A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196A0u;
        // 0x3196a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3196A0u, 0x3196A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3196A8u;
label_3196a8:
    // 0x3196a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3196a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3196ac:
    // 0x3196ac: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
label_3196b0:
    if (ctx->pc == 0x3196B0u) {
        ctx->pc = 0x3196B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196ACu;
        // 0x3196b0: 0x96022cc8  lhu         $v0, 0x2CC8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3196B4u;
        goto label_3196b4;
    }
    ctx->pc = 0x3196ACu;
    {
        const bool branch_taken_0x3196ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3196B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196ACu;
        // 0x3196b0: 0x96022cc8  lhu         $v0, 0x2CC8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3196ac) {
            ctx->pc = 0x3196FCu;
            goto label_3196fc;
        }
    }
    ctx->pc = 0x3196B4u;
label_3196b4:
    // 0x3196b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3196b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3196b8:
    // 0x3196b8: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x3196b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_3196bc:
    // 0x3196bc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3196bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3196c0:
    // 0x3196c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3196c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3196c4:
    // 0x3196c4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3196c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3196c8:
    // 0x3196c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3196c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3196cc:
    // 0x3196cc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3196ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3196d0:
    // 0x3196d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3196d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3196d4:
    // 0x3196d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3196d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3196d8:
    // 0x3196d8: 0x14600054  bnez        $v1, . + 4 + (0x54 << 2)
label_3196dc:
    if (ctx->pc == 0x3196DCu) {
        ctx->pc = 0x3196DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196D8u;
        // 0x3196dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3196E0u;
        goto label_3196e0;
    }
    ctx->pc = 0x3196D8u;
    {
        const bool branch_taken_0x3196d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3196DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196D8u;
        // 0x3196dc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3196d8) {
            ctx->pc = 0x31982Cu;
            goto label_31982c;
        }
    }
    ctx->pc = 0x3196E0u;
label_3196e0:
    // 0x3196e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3196e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3196e4:
    // 0x3196e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3196e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3196e8:
    // 0x3196e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3196e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3196ec:
    // 0x3196ec: 0xa0f809  jalr        $a1
label_3196f0:
    if (ctx->pc == 0x3196F0u) {
        ctx->pc = 0x3196F4u;
        goto label_3196f4;
    }
    ctx->pc = 0x3196ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3196F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3196ECu, 0x3196F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3196F4u;
label_3196f4:
    // 0x3196f4: 0x1000004e  b           . + 4 + (0x4E << 2)
label_3196f8:
    if (ctx->pc == 0x3196F8u) {
        ctx->pc = 0x3196F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196F4u;
        // 0x3196f8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3196FCu;
        goto label_3196fc;
    }
    ctx->pc = 0x3196F4u;
    {
        const bool branch_taken_0x3196f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3196F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3196F4u;
        // 0x3196f8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3196f4) {
            ctx->pc = 0x319830u;
            goto label_319830;
        }
    }
    ctx->pc = 0x3196FCu;
label_3196fc:
    // 0x3196fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3196fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_319700:
    // 0x319700: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x319700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_319704:
    // 0x319704: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x319704u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_319708:
    // 0x319708: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x319708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31970c:
    // 0x31970c: 0xc0c4656  jal         func_311958
label_319710:
    if (ctx->pc == 0x319710u) {
        ctx->pc = 0x319710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31970Cu;
        // 0x319710: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319714u;
        goto label_319714;
    }
    ctx->pc = 0x31970Cu;
    SET_GPR_U32(ctx, 31, 0x319714u);
    ctx->pc = 0x319710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31970Cu;
    // 0x319710: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x31970Cu, 0x319714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319714u;
label_319714:
    // 0x319714: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x319714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_319718:
    // 0x319718: 0x52000027  beql        $s0, $zero, . + 4 + (0x27 << 2)
label_31971c:
    if (ctx->pc == 0x31971Cu) {
        ctx->pc = 0x31971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319718u;
        // 0x31971c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319720u;
        goto label_319720;
    }
    ctx->pc = 0x319718u;
    {
        const bool branch_taken_0x319718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x319718) {
            ctx->pc = 0x31971Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x319718u;
            // 0x31971c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3197B8u;
            goto label_3197b8;
        }
    }
    ctx->pc = 0x319720u;
label_319720:
    // 0x319720: 0x3c170018  lui         $s7, 0x18
    ctx->pc = 0x319720u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24 << 16));
label_319724:
    // 0x319724: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x319724u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_319728:
    // 0x319728: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x319728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_31972c:
    // 0x31972c: 0x3c150018  lui         $s5, 0x18
    ctx->pc = 0x31972cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)24 << 16));
label_319730:
    // 0x319730: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x319730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319734:
    // 0x319734: 0x0  nop
    ctx->pc = 0x319734u;
    // NOP
label_319738:
    // 0x319738: 0x26e5b8d8  addiu       $a1, $s7, -0x4728
    ctx->pc = 0x319738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294949080));
label_31973c:
    // 0x31973c: 0xc1eba04  jal         func_7AE810
label_319740:
    if (ctx->pc == 0x319740u) {
        ctx->pc = 0x319740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31973Cu;
        // 0x319740: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319744u;
        goto label_319744;
    }
    ctx->pc = 0x31973Cu;
    SET_GPR_U32(ctx, 31, 0x319744u);
    ctx->pc = 0x319740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31973Cu;
    // 0x319740: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31973Cu, 0x319744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319744u;
label_319744:
    // 0x319744: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_319748:
    if (ctx->pc == 0x319748u) {
        ctx->pc = 0x319748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319744u;
        // 0x319748: 0x26c5b8e8  addiu       $a1, $s6, -0x4718 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31974Cu;
        goto label_31974c;
    }
    ctx->pc = 0x319744u;
    {
        const bool branch_taken_0x319744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x319748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319744u;
        // 0x319748: 0x26c5b8e8  addiu       $a1, $s6, -0x4718 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319744) {
            ctx->pc = 0x31979Cu;
            goto label_31979c;
        }
    }
    ctx->pc = 0x31974Cu;
label_31974c:
    // 0x31974c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31974cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_319750:
    // 0x319750: 0xc1eba04  jal         func_7AE810
label_319754:
    if (ctx->pc == 0x319754u) {
        ctx->pc = 0x319754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319750u;
        // 0x319754: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319758u;
        goto label_319758;
    }
    ctx->pc = 0x319750u;
    SET_GPR_U32(ctx, 31, 0x319758u);
    ctx->pc = 0x319754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319750u;
    // 0x319754: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x319750u, 0x319758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319758u;
label_319758:
    // 0x319758: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_31975c:
    if (ctx->pc == 0x31975Cu) {
        ctx->pc = 0x31975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319758u;
        // 0x31975c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319760u;
        goto label_319760;
    }
    ctx->pc = 0x319758u;
    {
        const bool branch_taken_0x319758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319758u;
        // 0x31975c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319758) {
            ctx->pc = 0x3197A0u;
            goto label_3197a0;
        }
    }
    ctx->pc = 0x319760u;
label_319760:
    // 0x319760: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x319760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_319764:
    // 0x319764: 0xc0c5c68  jal         func_3171A0
label_319768:
    if (ctx->pc == 0x319768u) {
        ctx->pc = 0x319768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319764u;
        // 0x319768: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31976Cu;
        goto label_31976c;
    }
    ctx->pc = 0x319764u;
    SET_GPR_U32(ctx, 31, 0x31976Cu);
    ctx->pc = 0x319768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319764u;
    // 0x319768: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x319764u, 0x31976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31976Cu;
label_31976c:
    // 0x31976c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31976cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319770:
    // 0x319770: 0xc0c7ba0  jal         func_31EE80
label_319774:
    if (ctx->pc == 0x319774u) {
        ctx->pc = 0x319774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319770u;
        // 0x319774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319778u;
        goto label_319778;
    }
    ctx->pc = 0x319770u;
    SET_GPR_U32(ctx, 31, 0x319778u);
    ctx->pc = 0x319774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319770u;
    // 0x319774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x319770u, 0x319778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319778u;
label_319778:
    // 0x319778: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31977c:
    // 0x31977c: 0xc0c7bda  jal         func_31EF68
label_319780:
    if (ctx->pc == 0x319780u) {
        ctx->pc = 0x319780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31977Cu;
        // 0x319780: 0x26a5b8f8  addiu       $a1, $s5, -0x4708 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294949112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319784u;
        goto label_319784;
    }
    ctx->pc = 0x31977Cu;
    SET_GPR_U32(ctx, 31, 0x319784u);
    ctx->pc = 0x319780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31977Cu;
    // 0x319780: 0x26a5b8f8  addiu       $a1, $s5, -0x4708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294949112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x31977Cu, 0x319784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319784u;
label_319784:
    // 0x319784: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319788:
    // 0x319788: 0xc0c7ba0  jal         func_31EE80
label_31978c:
    if (ctx->pc == 0x31978Cu) {
        ctx->pc = 0x31978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319788u;
        // 0x31978c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319790u;
        goto label_319790;
    }
    ctx->pc = 0x319788u;
    SET_GPR_U32(ctx, 31, 0x319790u);
    ctx->pc = 0x31978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319788u;
    // 0x31978c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x319788u, 0x319790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x319790u;
label_319790:
    // 0x319790: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x319790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_319794:
    // 0x319794: 0xc0c7bda  jal         func_31EF68
label_319798:
    if (ctx->pc == 0x319798u) {
        ctx->pc = 0x319798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319794u;
        // 0x319798: 0x2665b900  addiu       $a1, $s3, -0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31979Cu;
        goto label_31979c;
    }
    ctx->pc = 0x319794u;
    SET_GPR_U32(ctx, 31, 0x31979Cu);
    ctx->pc = 0x319798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x319794u;
    // 0x319798: 0x2665b900  addiu       $a1, $s3, -0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x319794u, 0x31979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31979Cu;
label_31979c:
    // 0x31979c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31979cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3197a0:
    // 0x3197a0: 0xc0c4670  jal         func_3119C0
label_3197a4:
    if (ctx->pc == 0x3197A4u) {
        ctx->pc = 0x3197A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3197A0u;
        // 0x3197a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3197A8u;
        goto label_3197a8;
    }
    ctx->pc = 0x3197A0u;
    SET_GPR_U32(ctx, 31, 0x3197A8u);
    ctx->pc = 0x3197A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197A0u;
    // 0x3197a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x3197A0u, 0x3197A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197A8u;
label_3197a8:
    // 0x3197a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3197a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3197ac:
    // 0x3197ac: 0x5600ffe2  bnel        $s0, $zero, . + 4 + (-0x1E << 2)
label_3197b0:
    if (ctx->pc == 0x3197B0u) {
        ctx->pc = 0x3197B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3197ACu;
        // 0x3197b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3197B4u;
        goto label_3197b4;
    }
    ctx->pc = 0x3197ACu;
    {
        const bool branch_taken_0x3197ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3197ac) {
            ctx->pc = 0x3197B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3197ACu;
            // 0x3197b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x319738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_319738;
        }
    }
    ctx->pc = 0x3197B4u;
label_3197b4:
    // 0x3197b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3197b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3197b8:
    // 0x3197b8: 0xc0c7ec0  jal         func_31FB00
label_3197bc:
    if (ctx->pc == 0x3197BCu) {
        ctx->pc = 0x3197BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3197B8u;
        // 0x3197bc: 0x2665b900  addiu       $a1, $s3, -0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3197C0u;
        goto label_3197c0;
    }
    ctx->pc = 0x3197B8u;
    SET_GPR_U32(ctx, 31, 0x3197C0u);
    ctx->pc = 0x3197BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3197B8u;
    // 0x3197bc: 0x2665b900  addiu       $a1, $s3, -0x4700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FB00u, 0x3197B8u, 0x3197C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3197C0u;
label_3197c0:
    // 0x3197c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3197c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3197c4:
    // 0x3197c4: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x3197c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_3197c8:
    // 0x3197c8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3197c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3197cc:
    // 0x3197cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3197ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3197d0:
    // 0x3197d0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3197d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3197d4:
    // 0x3197d4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3197d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3197d8:
    // 0x3197d8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3197d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3197dc:
    // 0x3197dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3197dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3197e0:
    // 0x3197e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3197e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3197e4:
    // 0x3197e4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3197e8:
    if (ctx->pc == 0x3197E8u) {
        ctx->pc = 0x3197E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3197E4u;
        // 0x3197e8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3197ECu;
        goto label_3197ec;
    }
    ctx->pc = 0x3197E4u;
    {
        const bool branch_taken_0x3197e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3197E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3197E4u;
        // 0x3197e8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3197e4) {
            ctx->pc = 0x319800u;
            goto label_319800;
        }
    }
    ctx->pc = 0x3197ECu;
label_3197ec:
    // 0x3197ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3197ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3197f0:
    // 0x3197f0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3197f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3197f4:
    // 0x3197f4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3197f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3197f8:
    // 0x3197f8: 0xa0f809  jalr        $a1
label_3197fc:
    if (ctx->pc == 0x3197FCu) {
        ctx->pc = 0x319800u;
        goto label_319800;
    }
    ctx->pc = 0x3197F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x319800u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3197F8u, 0x319800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x319800u;
label_319800:
    // 0x319800: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x319800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_319804:
    // 0x319804: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x319804u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_319808:
    // 0x319808: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x319808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31980c:
    // 0x31980c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31980cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_319810:
    // 0x319810: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_319814:
    if (ctx->pc == 0x319814u) {
        ctx->pc = 0x319814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319810u;
        // 0x319814: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x319818u;
        goto label_319818;
    }
    ctx->pc = 0x319810u;
    {
        const bool branch_taken_0x319810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x319814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319810u;
        // 0x319814: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319810) {
            ctx->pc = 0x31982Cu;
            goto label_31982c;
        }
    }
    ctx->pc = 0x319818u;
label_319818:
    // 0x319818: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x319818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31981c:
    // 0x31981c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31981cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_319820:
    // 0x319820: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x319820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_319824:
    // 0x319824: 0xa0f809  jalr        $a1
label_319828:
    if (ctx->pc == 0x319828u) {
        ctx->pc = 0x31982Cu;
        goto label_31982c;
    }
    ctx->pc = 0x319824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31982Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319824u, 0x31982Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31982Cu;
label_31982c:
    // 0x31982c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x31982cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_319830:
    // 0x319830: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x319830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_319834:
    // 0x319834: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x319834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_319838:
    // 0x319838: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x319838u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_31983c:
    // 0x31983c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x31983cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_319840:
    // 0x319840: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x319840u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_319844:
    // 0x319844: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x319844u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_319848:
    // 0x319848: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x319848u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31984c:
    // 0x31984c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x31984cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_319850:
    // 0x319850: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x319850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_319854:
    // 0x319854: 0x3e00008  jr          $ra
label_319858:
    if (ctx->pc == 0x319858u) {
        ctx->pc = 0x319858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319854u;
        // 0x319858: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31985Cu;
        goto label_31985c;
    }
    ctx->pc = 0x319854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319854u;
        // 0x319858: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31985Cu;
label_31985c:
    // 0x31985c: 0x0  nop
    ctx->pc = 0x31985cu;
    // NOP
}
