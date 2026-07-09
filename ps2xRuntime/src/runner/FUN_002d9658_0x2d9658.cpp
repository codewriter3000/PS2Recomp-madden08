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

// Function: FUN_002d9658
// Address: 0x2d9658 - 0x2d9860
void FUN_002d9658_0x2d9658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d9658_0x2d9658");
#endif

    switch (ctx->pc) {
        case 0x2d9658u: goto label_2d9658;
        case 0x2d965cu: goto label_2d965c;
        case 0x2d9660u: goto label_2d9660;
        case 0x2d9664u: goto label_2d9664;
        case 0x2d9668u: goto label_2d9668;
        case 0x2d966cu: goto label_2d966c;
        case 0x2d9670u: goto label_2d9670;
        case 0x2d9674u: goto label_2d9674;
        case 0x2d9678u: goto label_2d9678;
        case 0x2d967cu: goto label_2d967c;
        case 0x2d9680u: goto label_2d9680;
        case 0x2d9684u: goto label_2d9684;
        case 0x2d9688u: goto label_2d9688;
        case 0x2d968cu: goto label_2d968c;
        case 0x2d9690u: goto label_2d9690;
        case 0x2d9694u: goto label_2d9694;
        case 0x2d9698u: goto label_2d9698;
        case 0x2d969cu: goto label_2d969c;
        case 0x2d96a0u: goto label_2d96a0;
        case 0x2d96a4u: goto label_2d96a4;
        case 0x2d96a8u: goto label_2d96a8;
        case 0x2d96acu: goto label_2d96ac;
        case 0x2d96b0u: goto label_2d96b0;
        case 0x2d96b4u: goto label_2d96b4;
        case 0x2d96b8u: goto label_2d96b8;
        case 0x2d96bcu: goto label_2d96bc;
        case 0x2d96c0u: goto label_2d96c0;
        case 0x2d96c4u: goto label_2d96c4;
        case 0x2d96c8u: goto label_2d96c8;
        case 0x2d96ccu: goto label_2d96cc;
        case 0x2d96d0u: goto label_2d96d0;
        case 0x2d96d4u: goto label_2d96d4;
        case 0x2d96d8u: goto label_2d96d8;
        case 0x2d96dcu: goto label_2d96dc;
        case 0x2d96e0u: goto label_2d96e0;
        case 0x2d96e4u: goto label_2d96e4;
        case 0x2d96e8u: goto label_2d96e8;
        case 0x2d96ecu: goto label_2d96ec;
        case 0x2d96f0u: goto label_2d96f0;
        case 0x2d96f4u: goto label_2d96f4;
        case 0x2d96f8u: goto label_2d96f8;
        case 0x2d96fcu: goto label_2d96fc;
        case 0x2d9700u: goto label_2d9700;
        case 0x2d9704u: goto label_2d9704;
        case 0x2d9708u: goto label_2d9708;
        case 0x2d970cu: goto label_2d970c;
        case 0x2d9710u: goto label_2d9710;
        case 0x2d9714u: goto label_2d9714;
        case 0x2d9718u: goto label_2d9718;
        case 0x2d971cu: goto label_2d971c;
        case 0x2d9720u: goto label_2d9720;
        case 0x2d9724u: goto label_2d9724;
        case 0x2d9728u: goto label_2d9728;
        case 0x2d972cu: goto label_2d972c;
        case 0x2d9730u: goto label_2d9730;
        case 0x2d9734u: goto label_2d9734;
        case 0x2d9738u: goto label_2d9738;
        case 0x2d973cu: goto label_2d973c;
        case 0x2d9740u: goto label_2d9740;
        case 0x2d9744u: goto label_2d9744;
        case 0x2d9748u: goto label_2d9748;
        case 0x2d974cu: goto label_2d974c;
        case 0x2d9750u: goto label_2d9750;
        case 0x2d9754u: goto label_2d9754;
        case 0x2d9758u: goto label_2d9758;
        case 0x2d975cu: goto label_2d975c;
        case 0x2d9760u: goto label_2d9760;
        case 0x2d9764u: goto label_2d9764;
        case 0x2d9768u: goto label_2d9768;
        case 0x2d976cu: goto label_2d976c;
        case 0x2d9770u: goto label_2d9770;
        case 0x2d9774u: goto label_2d9774;
        case 0x2d9778u: goto label_2d9778;
        case 0x2d977cu: goto label_2d977c;
        case 0x2d9780u: goto label_2d9780;
        case 0x2d9784u: goto label_2d9784;
        case 0x2d9788u: goto label_2d9788;
        case 0x2d978cu: goto label_2d978c;
        case 0x2d9790u: goto label_2d9790;
        case 0x2d9794u: goto label_2d9794;
        case 0x2d9798u: goto label_2d9798;
        case 0x2d979cu: goto label_2d979c;
        case 0x2d97a0u: goto label_2d97a0;
        case 0x2d97a4u: goto label_2d97a4;
        case 0x2d97a8u: goto label_2d97a8;
        case 0x2d97acu: goto label_2d97ac;
        case 0x2d97b0u: goto label_2d97b0;
        case 0x2d97b4u: goto label_2d97b4;
        case 0x2d97b8u: goto label_2d97b8;
        case 0x2d97bcu: goto label_2d97bc;
        case 0x2d97c0u: goto label_2d97c0;
        case 0x2d97c4u: goto label_2d97c4;
        case 0x2d97c8u: goto label_2d97c8;
        case 0x2d97ccu: goto label_2d97cc;
        case 0x2d97d0u: goto label_2d97d0;
        case 0x2d97d4u: goto label_2d97d4;
        case 0x2d97d8u: goto label_2d97d8;
        case 0x2d97dcu: goto label_2d97dc;
        case 0x2d97e0u: goto label_2d97e0;
        case 0x2d97e4u: goto label_2d97e4;
        case 0x2d97e8u: goto label_2d97e8;
        case 0x2d97ecu: goto label_2d97ec;
        case 0x2d97f0u: goto label_2d97f0;
        case 0x2d97f4u: goto label_2d97f4;
        case 0x2d97f8u: goto label_2d97f8;
        case 0x2d97fcu: goto label_2d97fc;
        case 0x2d9800u: goto label_2d9800;
        case 0x2d9804u: goto label_2d9804;
        case 0x2d9808u: goto label_2d9808;
        case 0x2d980cu: goto label_2d980c;
        case 0x2d9810u: goto label_2d9810;
        case 0x2d9814u: goto label_2d9814;
        case 0x2d9818u: goto label_2d9818;
        case 0x2d981cu: goto label_2d981c;
        case 0x2d9820u: goto label_2d9820;
        case 0x2d9824u: goto label_2d9824;
        case 0x2d9828u: goto label_2d9828;
        case 0x2d982cu: goto label_2d982c;
        case 0x2d9830u: goto label_2d9830;
        case 0x2d9834u: goto label_2d9834;
        case 0x2d9838u: goto label_2d9838;
        case 0x2d983cu: goto label_2d983c;
        case 0x2d9840u: goto label_2d9840;
        case 0x2d9844u: goto label_2d9844;
        case 0x2d9848u: goto label_2d9848;
        case 0x2d984cu: goto label_2d984c;
        case 0x2d9850u: goto label_2d9850;
        case 0x2d9854u: goto label_2d9854;
        case 0x2d9858u: goto label_2d9858;
        case 0x2d985cu: goto label_2d985c;
        default: break;
    }

    ctx->pc = 0x2d9658u;

label_2d9658:
    // 0x2d9658: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x2d9658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_2d965c:
    // 0x2d965c: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x2d965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_2d9660:
    // 0x2d9660: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x2d9660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
label_2d9664:
    // 0x2d9664: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x2d9664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
label_2d9668:
    // 0x2d9668: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d9668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d966c:
    // 0x2d966c: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x2d966cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
label_2d9670:
    // 0x2d9670: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2d9670u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d9674:
    // 0x2d9674: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x2d9674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
label_2d9678:
    // 0x2d9678: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2d9678u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d967c:
    // 0x2d967c: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x2d967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
label_2d9680:
    // 0x2d9680: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d9680u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9684:
    // 0x2d9684: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x2d9684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
label_2d9688:
    // 0x2d9688: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2d9688u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2d968c:
    // 0x2d968c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x2d968cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
label_2d9690:
    // 0x2d9690: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x2d9690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
label_2d9694:
    // 0x2d9694: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x2d9694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_2d9698:
    // 0x2d9698: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x2d9698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d969c:
    // 0x2d969c: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x2d969cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_2d96a0:
    // 0x2d96a0: 0x80c30008  lb          $v1, 0x8($a2)
    ctx->pc = 0x2d96a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
label_2d96a4:
    // 0x2d96a4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_2d96a8:
    if (ctx->pc == 0x2D96A8u) {
        ctx->pc = 0x2D96A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96A4u;
        // 0x2d96a8: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D96ACu;
        goto label_2d96ac;
    }
    ctx->pc = 0x2D96A4u;
    {
        const bool branch_taken_0x2d96a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D96A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96A4u;
        // 0x2d96a8: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d96a4) {
            ctx->pc = 0x2D96D0u;
            goto label_2d96d0;
        }
    }
    ctx->pc = 0x2D96ACu;
label_2d96ac:
    // 0x2d96ac: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d96acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d96b0:
    // 0x2d96b0: 0x24d00009  addiu       $s0, $a2, 0x9
    ctx->pc = 0x2d96b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 9));
label_2d96b4:
    // 0x2d96b4: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2d96b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2d96b8:
    // 0x2d96b8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2d96b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d96bc:
    // 0x2d96bc: 0x8c821128  lw          $v0, 0x1128($a0)
    ctx->pc = 0x2d96bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4392)));
label_2d96c0:
    // 0x2d96c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d96c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d96c4:
    // 0x2d96c4: 0x8c710050  lw          $s1, 0x50($v1)
    ctx->pc = 0x2d96c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_2d96c8:
    // 0x2d96c8: 0x10000003  b           . + 4 + (0x3 << 2)
label_2d96cc:
    if (ctx->pc == 0x2D96CCu) {
        ctx->pc = 0x2D96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96C8u;
        // 0x2d96cc: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D96D0u;
        goto label_2d96d0;
    }
    ctx->pc = 0x2D96C8u;
    {
        const bool branch_taken_0x2d96c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96C8u;
        // 0x2d96cc: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d96c8) {
            ctx->pc = 0x2D96D8u;
            goto label_2d96d8;
        }
    }
    ctx->pc = 0x2D96D0u;
label_2d96d0:
    // 0x2d96d0: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x2d96d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
label_2d96d4:
    // 0x2d96d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d96d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d96d8:
    // 0x2d96d8: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x2d96d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d96dc:
    // 0x2d96dc: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x2d96dcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_2d96e0:
    // 0x2d96e0: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x2d96e0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2d96e4:
    // 0x2d96e4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2d96e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2d96e8:
    // 0x2d96e8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
label_2d96ec:
    if (ctx->pc == 0x2D96ECu) {
        ctx->pc = 0x2D96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96E8u;
        // 0x2d96ec: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D96F0u;
        goto label_2d96f0;
    }
    ctx->pc = 0x2D96E8u;
    {
        const bool branch_taken_0x2d96e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96E8u;
        // 0x2d96ec: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d96e8) {
            ctx->pc = 0x2D971Cu;
            goto label_2d971c;
        }
    }
    ctx->pc = 0x2D96F0u;
label_2d96f0:
    // 0x2d96f0: 0x2882002f  slti        $v0, $a0, 0x2F
    ctx->pc = 0x2d96f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)47) ? 1 : 0);
label_2d96f4:
    // 0x2d96f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2d96f8:
    if (ctx->pc == 0x2D96F8u) {
        ctx->pc = 0x2D96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96F4u;
        // 0x2d96f8: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D96FCu;
        goto label_2d96fc;
    }
    ctx->pc = 0x2D96F4u;
    {
        const bool branch_taken_0x2d96f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96F4u;
        // 0x2d96f8: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d96f4) {
            ctx->pc = 0x2D970Cu;
            goto label_2d970c;
        }
    }
    ctx->pc = 0x2D96FCu;
label_2d96fc:
    // 0x2d96fc: 0x50800040  beql        $a0, $zero, . + 4 + (0x40 << 2)
label_2d9700:
    if (ctx->pc == 0x2D9700u) {
        ctx->pc = 0x2D9700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D96FCu;
        // 0x2d9700: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9704u;
        goto label_2d9704;
    }
    ctx->pc = 0x2D96FCu;
    {
        const bool branch_taken_0x2d96fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d96fc) {
            ctx->pc = 0x2D9700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D96FCu;
            // 0x2d9700: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9800u;
            goto label_2d9800;
        }
    }
    ctx->pc = 0x2D9704u;
label_2d9704:
    // 0x2d9704: 0x10000047  b           . + 4 + (0x47 << 2)
label_2d9708:
    if (ctx->pc == 0x2D9708u) {
        ctx->pc = 0x2D9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9704u;
        // 0x2d9708: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D970Cu;
        goto label_2d970c;
    }
    ctx->pc = 0x2D9704u;
    {
        const bool branch_taken_0x2d9704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9704u;
        // 0x2d9708: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9704) {
            ctx->pc = 0x2D9824u;
            goto label_2d9824;
        }
    }
    ctx->pc = 0x2D970Cu;
label_2d970c:
    // 0x2d970c: 0x50820021  beql        $a0, $v0, . + 4 + (0x21 << 2)
label_2d9710:
    if (ctx->pc == 0x2D9710u) {
        ctx->pc = 0x2D9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D970Cu;
        // 0x2d9710: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9714u;
        goto label_2d9714;
    }
    ctx->pc = 0x2D970Cu;
    {
        const bool branch_taken_0x2d970c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d970c) {
            ctx->pc = 0x2D9710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D970Cu;
            // 0x2d9710: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9794u;
            goto label_2d9794;
        }
    }
    ctx->pc = 0x2D9714u;
label_2d9714:
    // 0x2d9714: 0x10000043  b           . + 4 + (0x43 << 2)
label_2d9718:
    if (ctx->pc == 0x2D9718u) {
        ctx->pc = 0x2D9718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9714u;
        // 0x2d9718: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D971Cu;
        goto label_2d971c;
    }
    ctx->pc = 0x2D9714u;
    {
        const bool branch_taken_0x2d9714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9714u;
        // 0x2d9718: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9714) {
            ctx->pc = 0x2D9824u;
            goto label_2d9824;
        }
    }
    ctx->pc = 0x2D971Cu;
label_2d971c:
    // 0x2d971c: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x2d971cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_2d9720:
    // 0x2d9720: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
label_2d9724:
    if (ctx->pc == 0x2D9724u) {
        ctx->pc = 0x2D9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9720u;
        // 0x2d9724: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9728u;
        goto label_2d9728;
    }
    ctx->pc = 0x2D9720u;
    {
        const bool branch_taken_0x2d9720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d9720) {
            ctx->pc = 0x2D9724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9720u;
            // 0x2d9724: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9738u;
            goto label_2d9738;
        }
    }
    ctx->pc = 0x2D9728u;
label_2d9728:
    // 0x2d9728: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x2d9728u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_2d972c:
    // 0x2d972c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d972cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2d9730:
    // 0x2d9730: 0x1000003b  b           . + 4 + (0x3B << 2)
label_2d9734:
    if (ctx->pc == 0x2D9734u) {
        ctx->pc = 0x2D9734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9730u;
        // 0x2d9734: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9738u;
        goto label_2d9738;
    }
    ctx->pc = 0x2D9730u;
    {
        const bool branch_taken_0x2d9730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9730u;
        // 0x2d9734: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9730) {
            ctx->pc = 0x2D9820u;
            goto label_2d9820;
        }
    }
    ctx->pc = 0x2D9738u;
label_2d9738:
    // 0x2d9738: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x2d9738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_2d973c:
    // 0x2d973c: 0xc0c81fc  jal         func_3207F0
label_2d9740:
    if (ctx->pc == 0x2D9740u) {
        ctx->pc = 0x2D9740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D973Cu;
        // 0x2d9740: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9744u;
        goto label_2d9744;
    }
    ctx->pc = 0x2D973Cu;
    SET_GPR_U32(ctx, 31, 0x2D9744u);
    ctx->pc = 0x2D9740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D973Cu;
    // 0x2d9740: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D973Cu, 0x2D9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9744u;
label_2d9744:
    // 0x2d9744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d9744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d9748:
    // 0x2d9748: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d9748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d974c:
    // 0x2d974c: 0xc0c66ce  jal         func_319B38
label_2d9750:
    if (ctx->pc == 0x2D9750u) {
        ctx->pc = 0x2D9750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D974Cu;
        // 0x2d9750: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9754u;
        goto label_2d9754;
    }
    ctx->pc = 0x2D974Cu;
    SET_GPR_U32(ctx, 31, 0x2D9754u);
    ctx->pc = 0x2D9750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D974Cu;
    // 0x2d9750: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2D974Cu, 0x2D9754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9754u;
label_2d9754:
    // 0x2d9754: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2d9754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_2d9758:
    // 0x2d9758: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d9758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d975c:
    // 0x2d975c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d975cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9760:
    // 0x2d9760: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9764:
    // 0x2d9764: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d9764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9768:
    // 0x2d9768: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2d976c:
    if (ctx->pc == 0x2D976Cu) {
        ctx->pc = 0x2D976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9768u;
        // 0x2d976c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9770u;
        goto label_2d9770;
    }
    ctx->pc = 0x2D9768u;
    {
        const bool branch_taken_0x2d9768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9768u;
        // 0x2d976c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9768) {
            ctx->pc = 0x2D9780u;
            goto label_2d9780;
        }
    }
    ctx->pc = 0x2D9770u;
label_2d9770:
    // 0x2d9770: 0x8ee32cd4  lw          $v1, 0x2CD4($s7)
    ctx->pc = 0x2d9770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 11476)));
label_2d9774:
    // 0x2d9774: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d9774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9778:
    // 0x2d9778: 0x40f809  jalr        $v0
label_2d977c:
    if (ctx->pc == 0x2D977Cu) {
        ctx->pc = 0x2D9780u;
        goto label_2d9780;
    }
    ctx->pc = 0x2D9778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9780u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9778u, 0x2D9780u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9780u;
label_2d9780:
    // 0x2d9780: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
label_2d9784:
    if (ctx->pc == 0x2D9784u) {
        ctx->pc = 0x2D9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9780u;
        // 0x2d9784: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9788u;
        goto label_2d9788;
    }
    ctx->pc = 0x2D9780u;
    {
        const bool branch_taken_0x2d9780 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9780u;
        // 0x2d9784: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9780) {
            ctx->pc = 0x2D97F4u;
            goto label_2d97f4;
        }
    }
    ctx->pc = 0x2D9788u;
label_2d9788:
    // 0x2d9788: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2d9788u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_2d978c:
    // 0x2d978c: 0x10000029  b           . + 4 + (0x29 << 2)
label_2d9790:
    if (ctx->pc == 0x2D9790u) {
        ctx->pc = 0x2D9790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D978Cu;
        // 0x2d9790: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9794u;
        goto label_2d9794;
    }
    ctx->pc = 0x2D978Cu;
    {
        const bool branch_taken_0x2d978c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D978Cu;
        // 0x2d9790: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d978c) {
            ctx->pc = 0x2D9834u;
            goto label_2d9834;
        }
    }
    ctx->pc = 0x2D9794u;
label_2d9794:
    // 0x2d9794: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x2d9794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_2d9798:
    // 0x2d9798: 0xc0c81fc  jal         func_3207F0
label_2d979c:
    if (ctx->pc == 0x2D979Cu) {
        ctx->pc = 0x2D979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9798u;
        // 0x2d979c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D97A0u;
        goto label_2d97a0;
    }
    ctx->pc = 0x2D9798u;
    SET_GPR_U32(ctx, 31, 0x2D97A0u);
    ctx->pc = 0x2D979Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9798u;
    // 0x2d979c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D9798u, 0x2D97A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D97A0u;
label_2d97a0:
    // 0x2d97a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d97a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d97a4:
    // 0x2d97a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d97a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d97a8:
    // 0x2d97a8: 0xc0c66ce  jal         func_319B38
label_2d97ac:
    if (ctx->pc == 0x2D97ACu) {
        ctx->pc = 0x2D97ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97A8u;
        // 0x2d97ac: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D97B0u;
        goto label_2d97b0;
    }
    ctx->pc = 0x2D97A8u;
    SET_GPR_U32(ctx, 31, 0x2D97B0u);
    ctx->pc = 0x2D97ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D97A8u;
    // 0x2d97ac: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2D97A8u, 0x2D97B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D97B0u;
label_2d97b0:
    // 0x2d97b0: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2d97b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_2d97b4:
    // 0x2d97b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2d97b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d97b8:
    // 0x2d97b8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d97b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d97bc:
    // 0x2d97bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d97bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d97c0:
    // 0x2d97c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d97c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d97c4:
    // 0x2d97c4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2d97c8:
    if (ctx->pc == 0x2D97C8u) {
        ctx->pc = 0x2D97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97C4u;
        // 0x2d97c8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D97CCu;
        goto label_2d97cc;
    }
    ctx->pc = 0x2D97C4u;
    {
        const bool branch_taken_0x2d97c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97C4u;
        // 0x2d97c8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d97c4) {
            ctx->pc = 0x2D97DCu;
            goto label_2d97dc;
        }
    }
    ctx->pc = 0x2D97CCu;
label_2d97cc:
    // 0x2d97cc: 0x8ee32cd4  lw          $v1, 0x2CD4($s7)
    ctx->pc = 0x2d97ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 11476)));
label_2d97d0:
    // 0x2d97d0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d97d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d97d4:
    // 0x2d97d4: 0x40f809  jalr        $v0
label_2d97d8:
    if (ctx->pc == 0x2D97D8u) {
        ctx->pc = 0x2D97DCu;
        goto label_2d97dc;
    }
    ctx->pc = 0x2D97D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D97DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D97D4u, 0x2D97DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D97DCu;
label_2d97dc:
    // 0x2d97dc: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_2d97e0:
    if (ctx->pc == 0x2D97E0u) {
        ctx->pc = 0x2D97E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97DCu;
        // 0x2d97e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D97E4u;
        goto label_2d97e4;
    }
    ctx->pc = 0x2D97DCu;
    {
        const bool branch_taken_0x2d97dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D97E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97DCu;
        // 0x2d97e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d97dc) {
            ctx->pc = 0x2D97F4u;
            goto label_2d97f4;
        }
    }
    ctx->pc = 0x2D97E4u;
label_2d97e4:
    // 0x2d97e4: 0xae920000  sw          $s2, 0x0($s4)
    ctx->pc = 0x2d97e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
label_2d97e8:
    // 0x2d97e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2d97e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2d97ec:
    // 0x2d97ec: 0x10000008  b           . + 4 + (0x8 << 2)
label_2d97f0:
    if (ctx->pc == 0x2D97F0u) {
        ctx->pc = 0x2D97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97ECu;
        // 0x2d97f0: 0x26050001  addiu       $a1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D97F4u;
        goto label_2d97f4;
    }
    ctx->pc = 0x2D97ECu;
    {
        const bool branch_taken_0x2d97ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97ECu;
        // 0x2d97f0: 0x26050001  addiu       $a1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d97ec) {
            ctx->pc = 0x2D9810u;
            goto label_2d9810;
        }
    }
    ctx->pc = 0x2D97F4u;
label_2d97f4:
    // 0x2d97f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d97f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2d97f8:
    // 0x2d97f8: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
label_2d97fc:
    if (ctx->pc == 0x2D97FCu) {
        ctx->pc = 0x2D97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97F8u;
        // 0x2d97fc: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9800u;
        goto label_2d9800;
    }
    ctx->pc = 0x2D97F8u;
    {
        const bool branch_taken_0x2d97f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D97F8u;
        // 0x2d97fc: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d97f8) {
            ctx->pc = 0x2D96E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d96e0;
        }
    }
    ctx->pc = 0x2D9800u;
label_2d9800:
    // 0x2d9800: 0x273880b  movn        $s1, $s3, $s3
    ctx->pc = 0x2d9800u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_2d9804:
    // 0x2d9804: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x2d9804u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
label_2d9808:
    // 0x2d9808: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2d9808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2d980c:
    // 0x2d980c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d980cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d9810:
    // 0x2d9810: 0xc1eb8d2  jal         func_7AE348
label_2d9814:
    if (ctx->pc == 0x2D9814u) {
        ctx->pc = 0x2D9818u;
        goto label_2d9818;
    }
    ctx->pc = 0x2D9810u;
    SET_GPR_U32(ctx, 31, 0x2D9818u);
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2D9810u, 0x2D9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9818u;
label_2d9818:
    // 0x2d9818: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d981c:
    if (ctx->pc == 0x2D981Cu) {
        ctx->pc = 0x2D981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9818u;
        // 0x2d981c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9820u;
        goto label_2d9820;
    }
    ctx->pc = 0x2D9818u;
    {
        const bool branch_taken_0x2d9818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9818u;
        // 0x2d981c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9818) {
            ctx->pc = 0x2D9834u;
            goto label_2d9834;
        }
    }
    ctx->pc = 0x2D9820u;
label_2d9820:
    // 0x2d9820: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2d9820u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9824:
    // 0x2d9824: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d9824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2d9828:
    // 0x2d9828: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2d9828u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_2d982c:
    // 0x2d982c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
label_2d9830:
    if (ctx->pc == 0x2D9830u) {
        ctx->pc = 0x2D9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D982Cu;
        // 0x2d9830: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9834u;
        goto label_2d9834;
    }
    ctx->pc = 0x2D982Cu;
    {
        const bool branch_taken_0x2d982c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D982Cu;
        // 0x2d9830: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d982c) {
            ctx->pc = 0x2D96E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d96e0;
        }
    }
    ctx->pc = 0x2D9834u;
label_2d9834:
    // 0x2d9834: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x2d9834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_2d9838:
    // 0x2d9838: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x2d9838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_2d983c:
    // 0x2d983c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x2d983cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_2d9840:
    // 0x2d9840: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x2d9840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_2d9844:
    // 0x2d9844: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x2d9844u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_2d9848:
    // 0x2d9848: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x2d9848u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_2d984c:
    // 0x2d984c: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x2d984cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_2d9850:
    // 0x2d9850: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x2d9850u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_2d9854:
    // 0x2d9854: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2d9854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_2d9858:
    // 0x2d9858: 0x3e00008  jr          $ra
label_2d985c:
    if (ctx->pc == 0x2D985Cu) {
        ctx->pc = 0x2D985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9858u;
        // 0x2d985c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9860u;
        goto label_fallthrough_0x2d9858;
    }
    ctx->pc = 0x2D9858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9858u;
        // 0x2d985c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d9858:
    ctx->pc = 0x2D9860u;
}
