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

// Function: sub_00366560
// Address: 0x366560 - 0x366700
void sub_00366560_0x366560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366560_0x366560");
#endif

    switch (ctx->pc) {
        case 0x366560u: goto label_366560;
        case 0x366564u: goto label_366564;
        case 0x366568u: goto label_366568;
        case 0x36656cu: goto label_36656c;
        case 0x366570u: goto label_366570;
        case 0x366574u: goto label_366574;
        case 0x366578u: goto label_366578;
        case 0x36657cu: goto label_36657c;
        case 0x366580u: goto label_366580;
        case 0x366584u: goto label_366584;
        case 0x366588u: goto label_366588;
        case 0x36658cu: goto label_36658c;
        case 0x366590u: goto label_366590;
        case 0x366594u: goto label_366594;
        case 0x366598u: goto label_366598;
        case 0x36659cu: goto label_36659c;
        case 0x3665a0u: goto label_3665a0;
        case 0x3665a4u: goto label_3665a4;
        case 0x3665a8u: goto label_3665a8;
        case 0x3665acu: goto label_3665ac;
        case 0x3665b0u: goto label_3665b0;
        case 0x3665b4u: goto label_3665b4;
        case 0x3665b8u: goto label_3665b8;
        case 0x3665bcu: goto label_3665bc;
        case 0x3665c0u: goto label_3665c0;
        case 0x3665c4u: goto label_3665c4;
        case 0x3665c8u: goto label_3665c8;
        case 0x3665ccu: goto label_3665cc;
        case 0x3665d0u: goto label_3665d0;
        case 0x3665d4u: goto label_3665d4;
        case 0x3665d8u: goto label_3665d8;
        case 0x3665dcu: goto label_3665dc;
        case 0x3665e0u: goto label_3665e0;
        case 0x3665e4u: goto label_3665e4;
        case 0x3665e8u: goto label_3665e8;
        case 0x3665ecu: goto label_3665ec;
        case 0x3665f0u: goto label_3665f0;
        case 0x3665f4u: goto label_3665f4;
        case 0x3665f8u: goto label_3665f8;
        case 0x3665fcu: goto label_3665fc;
        case 0x366600u: goto label_366600;
        case 0x366604u: goto label_366604;
        case 0x366608u: goto label_366608;
        case 0x36660cu: goto label_36660c;
        case 0x366610u: goto label_366610;
        case 0x366614u: goto label_366614;
        case 0x366618u: goto label_366618;
        case 0x36661cu: goto label_36661c;
        case 0x366620u: goto label_366620;
        case 0x366624u: goto label_366624;
        case 0x366628u: goto label_366628;
        case 0x36662cu: goto label_36662c;
        case 0x366630u: goto label_366630;
        case 0x366634u: goto label_366634;
        case 0x366638u: goto label_366638;
        case 0x36663cu: goto label_36663c;
        case 0x366640u: goto label_366640;
        case 0x366644u: goto label_366644;
        case 0x366648u: goto label_366648;
        case 0x36664cu: goto label_36664c;
        case 0x366650u: goto label_366650;
        case 0x366654u: goto label_366654;
        case 0x366658u: goto label_366658;
        case 0x36665cu: goto label_36665c;
        case 0x366660u: goto label_366660;
        case 0x366664u: goto label_366664;
        case 0x366668u: goto label_366668;
        case 0x36666cu: goto label_36666c;
        case 0x366670u: goto label_366670;
        case 0x366674u: goto label_366674;
        case 0x366678u: goto label_366678;
        case 0x36667cu: goto label_36667c;
        case 0x366680u: goto label_366680;
        case 0x366684u: goto label_366684;
        case 0x366688u: goto label_366688;
        case 0x36668cu: goto label_36668c;
        case 0x366690u: goto label_366690;
        case 0x366694u: goto label_366694;
        case 0x366698u: goto label_366698;
        case 0x36669cu: goto label_36669c;
        case 0x3666a0u: goto label_3666a0;
        case 0x3666a4u: goto label_3666a4;
        case 0x3666a8u: goto label_3666a8;
        case 0x3666acu: goto label_3666ac;
        case 0x3666b0u: goto label_3666b0;
        case 0x3666b4u: goto label_3666b4;
        case 0x3666b8u: goto label_3666b8;
        case 0x3666bcu: goto label_3666bc;
        case 0x3666c0u: goto label_3666c0;
        case 0x3666c4u: goto label_3666c4;
        case 0x3666c8u: goto label_3666c8;
        case 0x3666ccu: goto label_3666cc;
        case 0x3666d0u: goto label_3666d0;
        case 0x3666d4u: goto label_3666d4;
        case 0x3666d8u: goto label_3666d8;
        case 0x3666dcu: goto label_3666dc;
        case 0x3666e0u: goto label_3666e0;
        case 0x3666e4u: goto label_3666e4;
        case 0x3666e8u: goto label_3666e8;
        case 0x3666ecu: goto label_3666ec;
        case 0x3666f0u: goto label_3666f0;
        case 0x3666f4u: goto label_3666f4;
        case 0x3666f8u: goto label_3666f8;
        case 0x3666fcu: goto label_3666fc;
        default: break;
    }

    ctx->pc = 0x366560u;

label_366560:
    // 0x366560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x366560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_366564:
    // 0x366564: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x366564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_366568:
    // 0x366568: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36656c:
    // 0x36656c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_366570:
    // 0x366570: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x366570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_366574:
    // 0x366574: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x366574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_366578:
    // 0x366578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36657c:
    // 0x36657c: 0xc1196ec  jal         func_465BB0
label_366580:
    if (ctx->pc == 0x366580u) {
        ctx->pc = 0x366580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36657Cu;
        // 0x366580: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366584u;
        goto label_366584;
    }
    ctx->pc = 0x36657Cu;
    SET_GPR_U32(ctx, 31, 0x366584u);
    ctx->pc = 0x366580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36657Cu;
    // 0x366580: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x36657Cu, 0x366584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366584u;
label_366584:
    // 0x366584: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x366584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_366588:
    // 0x366588: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x366588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36658c:
    // 0x36658c: 0x2463aaf0  addiu       $v1, $v1, -0x5510
    ctx->pc = 0x36658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945520));
label_366590:
    // 0x366590: 0x2442ab20  addiu       $v0, $v0, -0x54E0
    ctx->pc = 0x366590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945568));
label_366594:
    // 0x366594: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x366594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_366598:
    // 0x366598: 0x3c056175  lui         $a1, 0x6175
    ctx->pc = 0x366598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24949 << 16));
label_36659c:
    // 0x36659c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36659cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3665a0:
    // 0x3665a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3665a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3665a4:
    // 0x3665a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3665a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3665a8:
    // 0x3665a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3665a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3665ac:
    // 0x3665ac: 0xc119724  jal         func_465C90
label_3665b0:
    if (ctx->pc == 0x3665B0u) {
        ctx->pc = 0x3665B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3665ACu;
        // 0x3665b0: 0x34a57869  ori         $a1, $a1, 0x7869 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30825);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3665B4u;
        goto label_3665b4;
    }
    ctx->pc = 0x3665ACu;
    SET_GPR_U32(ctx, 31, 0x3665B4u);
    ctx->pc = 0x3665B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3665ACu;
    // 0x3665b0: 0x34a57869  ori         $a1, $a1, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x3665ACu, 0x3665B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3665B4u;
label_3665b4:
    // 0x3665b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3665b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3665b8:
    // 0x3665b8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3665b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3665bc:
    // 0x3665bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3665bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3665c0:
    // 0x3665c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3665c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3665c4:
    // 0x3665c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3665c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3665c8:
    // 0x3665c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3665c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3665cc:
    // 0x3665cc: 0x3e00008  jr          $ra
label_3665d0:
    if (ctx->pc == 0x3665D0u) {
        ctx->pc = 0x3665D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3665CCu;
        // 0x3665d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3665D4u;
        goto label_3665d4;
    }
    ctx->pc = 0x3665CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3665D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3665CCu;
        // 0x3665d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3665CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3665D4u;
label_3665d4:
    // 0x3665d4: 0x0  nop
    ctx->pc = 0x3665d4u;
    // NOP
label_3665d8:
    // 0x3665d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3665d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3665dc:
    // 0x3665dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3665dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3665e0:
    // 0x3665e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3665e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3665e4:
    // 0x3665e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3665e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3665e8:
    // 0x3665e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3665e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3665ec:
    // 0x3665ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3665ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3665f0:
    // 0x3665f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3665f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3665f4:
    // 0x3665f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3665f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3665f8:
    // 0x3665f8: 0x2442aaf0  addiu       $v0, $v0, -0x5510
    ctx->pc = 0x3665f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945520));
label_3665fc:
    // 0x3665fc: 0x2463ab20  addiu       $v1, $v1, -0x54E0
    ctx->pc = 0x3665fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945568));
label_366600:
    // 0x366600: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x366600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_366604:
    // 0x366604: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x366604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_366608:
    // 0x366608: 0xc119704  jal         func_465C10
label_36660c:
    if (ctx->pc == 0x36660Cu) {
        ctx->pc = 0x36660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366608u;
        // 0x36660c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366610u;
        goto label_366610;
    }
    ctx->pc = 0x366608u;
    SET_GPR_U32(ctx, 31, 0x366610u);
    ctx->pc = 0x36660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366608u;
    // 0x36660c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x366608u, 0x366610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366610u;
label_366610:
    // 0x366610: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x366610u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_366614:
    // 0x366614: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_366618:
    if (ctx->pc == 0x366618u) {
        ctx->pc = 0x366618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366614u;
        // 0x366618: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36661Cu;
        goto label_36661c;
    }
    ctx->pc = 0x366614u;
    {
        const bool branch_taken_0x366614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x366618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366614u;
        // 0x366618: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366614) {
            ctx->pc = 0x366628u;
            goto label_366628;
        }
    }
    ctx->pc = 0x36661Cu;
label_36661c:
    // 0x36661c: 0xc115cfa  jal         func_4573E8
label_366620:
    if (ctx->pc == 0x366620u) {
        ctx->pc = 0x366620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36661Cu;
        // 0x366620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366624u;
        goto label_366624;
    }
    ctx->pc = 0x36661Cu;
    SET_GPR_U32(ctx, 31, 0x366624u);
    ctx->pc = 0x366620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36661Cu;
    // 0x366620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36661Cu, 0x366624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366624u;
label_366624:
    // 0x366624: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_366628:
    // 0x366628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x366628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36662c:
    // 0x36662c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366630:
    // 0x366630: 0x3e00008  jr          $ra
label_366634:
    if (ctx->pc == 0x366634u) {
        ctx->pc = 0x366634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366630u;
        // 0x366634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366638u;
        goto label_366638;
    }
    ctx->pc = 0x366630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366630u;
        // 0x366634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366638u;
label_366638:
    // 0x366638: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36663c:
    // 0x36663c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36663cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366640:
    // 0x366640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366644:
    // 0x366644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366648:
    // 0x366648: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x366648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36664c:
    // 0x36664c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x36664cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_366650:
    // 0x366650: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x366650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_366654:
    // 0x366654: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x366654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_366658:
    // 0x366658: 0x60f809  jalr        $v1
label_36665c:
    if (ctx->pc == 0x36665Cu) {
        ctx->pc = 0x36665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366658u;
        // 0x36665c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366660u;
        goto label_366660;
    }
    ctx->pc = 0x366658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366660u);
        ctx->pc = 0x36665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366658u;
        // 0x36665c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366658u, 0x366660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366660u;
label_366660:
    // 0x366660: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x366660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_366664:
    // 0x366664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366668:
    // 0x366668: 0xc119750  jal         func_465D40
label_36666c:
    if (ctx->pc == 0x36666Cu) {
        ctx->pc = 0x36666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366668u;
        // 0x36666c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366670u;
        goto label_366670;
    }
    ctx->pc = 0x366668u;
    SET_GPR_U32(ctx, 31, 0x366670u);
    ctx->pc = 0x36666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366668u;
    // 0x36666c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x366668u, 0x366670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366670u;
label_366670:
    // 0x366670: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366674:
    // 0x366674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366678:
    // 0x366678: 0x3e00008  jr          $ra
label_36667c:
    if (ctx->pc == 0x36667Cu) {
        ctx->pc = 0x36667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366678u;
        // 0x36667c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366680u;
        goto label_366680;
    }
    ctx->pc = 0x366678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366678u;
        // 0x36667c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366680u;
label_366680:
    // 0x366680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366684:
    // 0x366684: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366688:
    // 0x366688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36668c:
    // 0x36668c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36668cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366690:
    // 0x366690: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x366690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_366694:
    // 0x366694: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_366698:
    if (ctx->pc == 0x366698u) {
        ctx->pc = 0x366698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366694u;
        // 0x366698: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36669Cu;
        goto label_36669c;
    }
    ctx->pc = 0x366694u;
    {
        const bool branch_taken_0x366694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x366694) {
            ctx->pc = 0x366698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366694u;
            // 0x366698: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3666E0u;
            goto label_3666e0;
        }
    }
    ctx->pc = 0x36669Cu;
label_36669c:
    // 0x36669c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x36669cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3666a0:
    // 0x3666a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3666a4:
    if (ctx->pc == 0x3666A4u) {
        ctx->pc = 0x3666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666A0u;
        // 0x3666a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666A8u;
        goto label_3666a8;
    }
    ctx->pc = 0x3666A0u;
    {
        const bool branch_taken_0x3666a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666A0u;
        // 0x3666a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3666a0) {
            ctx->pc = 0x3666C8u;
            goto label_3666c8;
        }
    }
    ctx->pc = 0x3666A8u;
label_3666a8:
    // 0x3666a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3666a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3666ac:
    // 0x3666ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3666acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3666b0:
    // 0x3666b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3666b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3666b4:
    // 0x3666b4: 0x60f809  jalr        $v1
label_3666b8:
    if (ctx->pc == 0x3666B8u) {
        ctx->pc = 0x3666B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666B4u;
        // 0x3666b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666BCu;
        goto label_3666bc;
    }
    ctx->pc = 0x3666B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3666BCu);
        ctx->pc = 0x3666B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666B4u;
        // 0x3666b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3666B4u, 0x3666BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3666BCu;
label_3666bc:
    // 0x3666bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3666bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3666c0:
    // 0x3666c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3666c4:
    if (ctx->pc == 0x3666C4u) {
        ctx->pc = 0x3666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666C0u;
        // 0x3666c4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666C8u;
        goto label_3666c8;
    }
    ctx->pc = 0x3666C0u;
    {
        const bool branch_taken_0x3666c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666C0u;
        // 0x3666c4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3666c0) {
            ctx->pc = 0x3666DCu;
            goto label_3666dc;
        }
    }
    ctx->pc = 0x3666C8u;
label_3666c8:
    // 0x3666c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3666c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3666cc:
    // 0x3666cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3666ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3666d0:
    // 0x3666d0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3666d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3666d4:
    // 0x3666d4: 0x60f809  jalr        $v1
label_3666d8:
    if (ctx->pc == 0x3666D8u) {
        ctx->pc = 0x3666D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666D4u;
        // 0x3666d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666DCu;
        goto label_3666dc;
    }
    ctx->pc = 0x3666D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3666DCu);
        ctx->pc = 0x3666D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666D4u;
        // 0x3666d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3666D4u, 0x3666DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3666DCu;
label_3666dc:
    // 0x3666dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3666dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3666e0:
    // 0x3666e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3666e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3666e4:
    // 0x3666e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3666e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3666e8:
    // 0x3666e8: 0x3e00008  jr          $ra
label_3666ec:
    if (ctx->pc == 0x3666ECu) {
        ctx->pc = 0x3666ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666E8u;
        // 0x3666ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3666F0u;
        goto label_3666f0;
    }
    ctx->pc = 0x3666E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3666ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666E8u;
        // 0x3666ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3666E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3666F0u;
label_3666f0:
    // 0x3666f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3666f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3666f4:
    // 0x3666f4: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x3666f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_3666f8:
    // 0x3666f8: 0x3e00008  jr          $ra
label_3666fc:
    if (ctx->pc == 0x3666FCu) {
        ctx->pc = 0x3666FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666F8u;
        // 0x3666fc: 0xac82001c  sw          $v0, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366700u;
        goto label_fallthrough_0x3666f8;
    }
    ctx->pc = 0x3666F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3666FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3666F8u;
        // 0x3666fc: 0xac82001c  sw          $v0, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3666F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3666f8:
    ctx->pc = 0x366700u;
}
