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

// Function: sub_005983E8
// Address: 0x5983e8 - 0x5986e0
void sub_005983E8_0x5983e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005983E8_0x5983e8");
#endif

    switch (ctx->pc) {
        case 0x5983e8u: goto label_5983e8;
        case 0x5983ecu: goto label_5983ec;
        case 0x5983f0u: goto label_5983f0;
        case 0x5983f4u: goto label_5983f4;
        case 0x5983f8u: goto label_5983f8;
        case 0x5983fcu: goto label_5983fc;
        case 0x598400u: goto label_598400;
        case 0x598404u: goto label_598404;
        case 0x598408u: goto label_598408;
        case 0x59840cu: goto label_59840c;
        case 0x598410u: goto label_598410;
        case 0x598414u: goto label_598414;
        case 0x598418u: goto label_598418;
        case 0x59841cu: goto label_59841c;
        case 0x598420u: goto label_598420;
        case 0x598424u: goto label_598424;
        case 0x598428u: goto label_598428;
        case 0x59842cu: goto label_59842c;
        case 0x598430u: goto label_598430;
        case 0x598434u: goto label_598434;
        case 0x598438u: goto label_598438;
        case 0x59843cu: goto label_59843c;
        case 0x598440u: goto label_598440;
        case 0x598444u: goto label_598444;
        case 0x598448u: goto label_598448;
        case 0x59844cu: goto label_59844c;
        case 0x598450u: goto label_598450;
        case 0x598454u: goto label_598454;
        case 0x598458u: goto label_598458;
        case 0x59845cu: goto label_59845c;
        case 0x598460u: goto label_598460;
        case 0x598464u: goto label_598464;
        case 0x598468u: goto label_598468;
        case 0x59846cu: goto label_59846c;
        case 0x598470u: goto label_598470;
        case 0x598474u: goto label_598474;
        case 0x598478u: goto label_598478;
        case 0x59847cu: goto label_59847c;
        case 0x598480u: goto label_598480;
        case 0x598484u: goto label_598484;
        case 0x598488u: goto label_598488;
        case 0x59848cu: goto label_59848c;
        case 0x598490u: goto label_598490;
        case 0x598494u: goto label_598494;
        case 0x598498u: goto label_598498;
        case 0x59849cu: goto label_59849c;
        case 0x5984a0u: goto label_5984a0;
        case 0x5984a4u: goto label_5984a4;
        case 0x5984a8u: goto label_5984a8;
        case 0x5984acu: goto label_5984ac;
        case 0x5984b0u: goto label_5984b0;
        case 0x5984b4u: goto label_5984b4;
        case 0x5984b8u: goto label_5984b8;
        case 0x5984bcu: goto label_5984bc;
        case 0x5984c0u: goto label_5984c0;
        case 0x5984c4u: goto label_5984c4;
        case 0x5984c8u: goto label_5984c8;
        case 0x5984ccu: goto label_5984cc;
        case 0x5984d0u: goto label_5984d0;
        case 0x5984d4u: goto label_5984d4;
        case 0x5984d8u: goto label_5984d8;
        case 0x5984dcu: goto label_5984dc;
        case 0x5984e0u: goto label_5984e0;
        case 0x5984e4u: goto label_5984e4;
        case 0x5984e8u: goto label_5984e8;
        case 0x5984ecu: goto label_5984ec;
        case 0x5984f0u: goto label_5984f0;
        case 0x5984f4u: goto label_5984f4;
        case 0x5984f8u: goto label_5984f8;
        case 0x5984fcu: goto label_5984fc;
        case 0x598500u: goto label_598500;
        case 0x598504u: goto label_598504;
        case 0x598508u: goto label_598508;
        case 0x59850cu: goto label_59850c;
        case 0x598510u: goto label_598510;
        case 0x598514u: goto label_598514;
        case 0x598518u: goto label_598518;
        case 0x59851cu: goto label_59851c;
        case 0x598520u: goto label_598520;
        case 0x598524u: goto label_598524;
        case 0x598528u: goto label_598528;
        case 0x59852cu: goto label_59852c;
        case 0x598530u: goto label_598530;
        case 0x598534u: goto label_598534;
        case 0x598538u: goto label_598538;
        case 0x59853cu: goto label_59853c;
        case 0x598540u: goto label_598540;
        case 0x598544u: goto label_598544;
        case 0x598548u: goto label_598548;
        case 0x59854cu: goto label_59854c;
        case 0x598550u: goto label_598550;
        case 0x598554u: goto label_598554;
        case 0x598558u: goto label_598558;
        case 0x59855cu: goto label_59855c;
        case 0x598560u: goto label_598560;
        case 0x598564u: goto label_598564;
        case 0x598568u: goto label_598568;
        case 0x59856cu: goto label_59856c;
        case 0x598570u: goto label_598570;
        case 0x598574u: goto label_598574;
        case 0x598578u: goto label_598578;
        case 0x59857cu: goto label_59857c;
        case 0x598580u: goto label_598580;
        case 0x598584u: goto label_598584;
        case 0x598588u: goto label_598588;
        case 0x59858cu: goto label_59858c;
        case 0x598590u: goto label_598590;
        case 0x598594u: goto label_598594;
        case 0x598598u: goto label_598598;
        case 0x59859cu: goto label_59859c;
        case 0x5985a0u: goto label_5985a0;
        case 0x5985a4u: goto label_5985a4;
        case 0x5985a8u: goto label_5985a8;
        case 0x5985acu: goto label_5985ac;
        case 0x5985b0u: goto label_5985b0;
        case 0x5985b4u: goto label_5985b4;
        case 0x5985b8u: goto label_5985b8;
        case 0x5985bcu: goto label_5985bc;
        case 0x5985c0u: goto label_5985c0;
        case 0x5985c4u: goto label_5985c4;
        case 0x5985c8u: goto label_5985c8;
        case 0x5985ccu: goto label_5985cc;
        case 0x5985d0u: goto label_5985d0;
        case 0x5985d4u: goto label_5985d4;
        case 0x5985d8u: goto label_5985d8;
        case 0x5985dcu: goto label_5985dc;
        case 0x5985e0u: goto label_5985e0;
        case 0x5985e4u: goto label_5985e4;
        case 0x5985e8u: goto label_5985e8;
        case 0x5985ecu: goto label_5985ec;
        case 0x5985f0u: goto label_5985f0;
        case 0x5985f4u: goto label_5985f4;
        case 0x5985f8u: goto label_5985f8;
        case 0x5985fcu: goto label_5985fc;
        case 0x598600u: goto label_598600;
        case 0x598604u: goto label_598604;
        case 0x598608u: goto label_598608;
        case 0x59860cu: goto label_59860c;
        case 0x598610u: goto label_598610;
        case 0x598614u: goto label_598614;
        case 0x598618u: goto label_598618;
        case 0x59861cu: goto label_59861c;
        case 0x598620u: goto label_598620;
        case 0x598624u: goto label_598624;
        case 0x598628u: goto label_598628;
        case 0x59862cu: goto label_59862c;
        case 0x598630u: goto label_598630;
        case 0x598634u: goto label_598634;
        case 0x598638u: goto label_598638;
        case 0x59863cu: goto label_59863c;
        case 0x598640u: goto label_598640;
        case 0x598644u: goto label_598644;
        case 0x598648u: goto label_598648;
        case 0x59864cu: goto label_59864c;
        case 0x598650u: goto label_598650;
        case 0x598654u: goto label_598654;
        case 0x598658u: goto label_598658;
        case 0x59865cu: goto label_59865c;
        case 0x598660u: goto label_598660;
        case 0x598664u: goto label_598664;
        case 0x598668u: goto label_598668;
        case 0x59866cu: goto label_59866c;
        case 0x598670u: goto label_598670;
        case 0x598674u: goto label_598674;
        case 0x598678u: goto label_598678;
        case 0x59867cu: goto label_59867c;
        case 0x598680u: goto label_598680;
        case 0x598684u: goto label_598684;
        case 0x598688u: goto label_598688;
        case 0x59868cu: goto label_59868c;
        case 0x598690u: goto label_598690;
        case 0x598694u: goto label_598694;
        case 0x598698u: goto label_598698;
        case 0x59869cu: goto label_59869c;
        case 0x5986a0u: goto label_5986a0;
        case 0x5986a4u: goto label_5986a4;
        case 0x5986a8u: goto label_5986a8;
        case 0x5986acu: goto label_5986ac;
        case 0x5986b0u: goto label_5986b0;
        case 0x5986b4u: goto label_5986b4;
        case 0x5986b8u: goto label_5986b8;
        case 0x5986bcu: goto label_5986bc;
        case 0x5986c0u: goto label_5986c0;
        case 0x5986c4u: goto label_5986c4;
        case 0x5986c8u: goto label_5986c8;
        case 0x5986ccu: goto label_5986cc;
        case 0x5986d0u: goto label_5986d0;
        case 0x5986d4u: goto label_5986d4;
        case 0x5986d8u: goto label_5986d8;
        case 0x5986dcu: goto label_5986dc;
        default: break;
    }

    ctx->pc = 0x5983e8u;

label_5983e8:
    // 0x5983e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5983e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5983ec:
    // 0x5983ec: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x5983ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
label_5983f0:
    // 0x5983f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5983f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5983f4:
    // 0x5983f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5983f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5983f8:
    // 0x5983f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5983f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5983fc:
    // 0x5983fc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_598400:
    if (ctx->pc == 0x598400u) {
        ctx->pc = 0x598400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5983FCu;
        // 0x598400: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598404u;
        goto label_598404;
    }
    ctx->pc = 0x5983FCu;
    {
        const bool branch_taken_0x5983fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5983FCu;
        // 0x598400: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5983fc) {
            ctx->pc = 0x598454u;
            goto label_598454;
        }
    }
    ctx->pc = 0x598404u;
label_598404:
    // 0x598404: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x598404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_598408:
    // 0x598408: 0x24515148  addiu       $s1, $v0, 0x5148
    ctx->pc = 0x598408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
label_59840c:
    // 0x59840c: 0x8f839744  lw          $v1, -0x68BC($gp)
    ctx->pc = 0x59840cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_598410:
    // 0x598410: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x598410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_598414:
    // 0x598414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x598414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_598418:
    // 0x598418: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x598418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_59841c:
    // 0x59841c: 0x94830014  lhu         $v1, 0x14($a0)
    ctx->pc = 0x59841cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
label_598420:
    // 0x598420: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x598420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_598424:
    // 0x598424: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x598424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_598428:
    // 0x598428: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x598428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_59842c:
    // 0x59842c: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x59842cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_598430:
    // 0x598430: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_598434:
    if (ctx->pc == 0x598434u) {
        ctx->pc = 0x598434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598430u;
        // 0x598434: 0x8f82973c  lw          $v0, -0x68C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598438u;
        goto label_598438;
    }
    ctx->pc = 0x598430u;
    {
        const bool branch_taken_0x598430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x598430) {
            ctx->pc = 0x598434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x598430u;
            // 0x598434: 0x8f82973c  lw          $v0, -0x68C4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598444u;
            goto label_598444;
        }
    }
    ctx->pc = 0x598438u;
label_598438:
    // 0x598438: 0x40f809  jalr        $v0
label_59843c:
    if (ctx->pc == 0x59843Cu) {
        ctx->pc = 0x598440u;
        goto label_598440;
    }
    ctx->pc = 0x598438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x598440u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598438u, 0x598440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x598440u;
label_598440:
    // 0x598440: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x598440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
label_598444:
    // 0x598444: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x598444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_598448:
    // 0x598448: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x598448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59844c:
    // 0x59844c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_598450:
    if (ctx->pc == 0x598450u) {
        ctx->pc = 0x598450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59844Cu;
        // 0x598450: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598454u;
        goto label_598454;
    }
    ctx->pc = 0x59844Cu;
    {
        const bool branch_taken_0x59844c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x598450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59844Cu;
        // 0x598450: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59844c) {
            ctx->pc = 0x598410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_598410;
        }
    }
    ctx->pc = 0x598454u;
label_598454:
    // 0x598454: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x598454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_598458:
    // 0x598458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x598458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_59845c:
    // 0x59845c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59845cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_598460:
    // 0x598460: 0x3e00008  jr          $ra
label_598464:
    if (ctx->pc == 0x598464u) {
        ctx->pc = 0x598464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598460u;
        // 0x598464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598468u;
        goto label_598468;
    }
    ctx->pc = 0x598460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x598464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598460u;
        // 0x598464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598468u;
label_598468:
    // 0x598468: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x598468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_59846c:
    // 0x59846c: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x59846cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_598470:
    // 0x598470: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x598470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_598474:
    // 0x598474: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x598474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_598478:
    // 0x598478: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x598478u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_59847c:
    // 0x59847c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x59847cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_598480:
    // 0x598480: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x598480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_598484:
    // 0x598484: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x598484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_598488:
    // 0x598488: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x598488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_59848c:
    // 0x59848c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x59848cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_598490:
    // 0x598490: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x598490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_598494:
    // 0x598494: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x598494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_598498:
    // 0x598498: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x598498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_59849c:
    // 0x59849c: 0x8ea30028  lw          $v1, 0x28($s5)
    ctx->pc = 0x59849cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
label_5984a0:
    // 0x5984a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5984a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_5984a4:
    // 0x5984a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5984a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5984a8:
    // 0x5984a8: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x5984a8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5984ac:
    // 0x5984ac: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x5984acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_5984b0:
    // 0x5984b0: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x5984b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
label_5984b4:
    // 0x5984b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_5984b8:
    if (ctx->pc == 0x5984B8u) {
        ctx->pc = 0x5984B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5984B4u;
        // 0x5984b8: 0x96830014  lhu         $v1, 0x14($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5984BCu;
        goto label_5984bc;
    }
    ctx->pc = 0x5984B4u;
    {
        const bool branch_taken_0x5984b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5984b4) {
            ctx->pc = 0x5984B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5984B4u;
            // 0x5984b8: 0x96830014  lhu         $v1, 0x14($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5984D0u;
            goto label_5984d0;
        }
    }
    ctx->pc = 0x5984BCu;
label_5984bc:
    // 0x5984bc: 0x96a3002c  lhu         $v1, 0x2C($s5)
    ctx->pc = 0x5984bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 44)));
label_5984c0:
    // 0x5984c0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5984c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_5984c4:
    // 0x5984c4: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
label_5984c8:
    if (ctx->pc == 0x5984C8u) {
        ctx->pc = 0x5984C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5984C4u;
        // 0x5984c8: 0x30820100  andi        $v0, $a0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5984CCu;
        goto label_5984cc;
    }
    ctx->pc = 0x5984C4u;
    {
        const bool branch_taken_0x5984c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5984C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5984C4u;
        // 0x5984c8: 0x30820100  andi        $v0, $a0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5984c4) {
            ctx->pc = 0x5986A4u;
            goto label_5986a4;
        }
    }
    ctx->pc = 0x5984CCu;
label_5984cc:
    // 0x5984cc: 0x96830014  lhu         $v1, 0x14($s4)
    ctx->pc = 0x5984ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
label_5984d0:
    // 0x5984d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5984d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_5984d4:
    // 0x5984d4: 0x24425148  addiu       $v0, $v0, 0x5148
    ctx->pc = 0x5984d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
label_5984d8:
    // 0x5984d8: 0xc682002c  lwc1        $f2, 0x2C($s4)
    ctx->pc = 0x5984d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_5984dc:
    // 0x5984dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5984dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_5984e0:
    // 0x5984e0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5984e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_5984e4:
    // 0x5984e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5984e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5984e8:
    // 0x5984e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5984e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5984ec:
    // 0x5984ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5984ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_5984f0:
    // 0x5984f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5984f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5984f4:
    // 0x5984f4: 0x8c7e0000  lw          $fp, 0x0($v1)
    ctx->pc = 0x5984f4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5984f8:
    // 0x5984f8: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x5984f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_5984fc:
    // 0x5984fc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5984fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_598500:
    // 0x598500: 0xe6a20010  swc1        $f2, 0x10($s5)
    ctx->pc = 0x598500u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
label_598504:
    // 0x598504: 0xe6a00014  swc1        $f0, 0x14($s5)
    ctx->pc = 0x598504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 20), bits); }
label_598508:
    // 0x598508: 0xe6a10018  swc1        $f1, 0x18($s5)
    ctx->pc = 0x598508u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 24), bits); }
label_59850c:
    // 0x59850c: 0xc6800024  lwc1        $f0, 0x24($s4)
    ctx->pc = 0x59850cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598510:
    // 0x598510: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x598510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_598514:
    // 0x598514: 0xc6810028  lwc1        $f1, 0x28($s4)
    ctx->pc = 0x598514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_598518:
    // 0x598518: 0xe6a10004  swc1        $f1, 0x4($s5)
    ctx->pc = 0x598518u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
label_59851c:
    // 0x59851c: 0xc680002c  lwc1        $f0, 0x2C($s4)
    ctx->pc = 0x59851cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598520:
    // 0x598520: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x598520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
label_598524:
    // 0x598524: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x598524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_598528:
    // 0x598528: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
label_59852c:
    if (ctx->pc == 0x59852Cu) {
        ctx->pc = 0x59852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598528u;
        // 0x59852c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598530u;
        goto label_598530;
    }
    ctx->pc = 0x598528u;
    {
        const bool branch_taken_0x598528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598528u;
        // 0x59852c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598528) {
            ctx->pc = 0x598680u;
            goto label_598680;
        }
    }
    ctx->pc = 0x598530u;
label_598530:
    // 0x598530: 0x26970024  addiu       $s7, $s4, 0x24
    ctx->pc = 0x598530u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
label_598534:
    // 0x598534: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x598534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_598538:
    // 0x598538: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x598538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_59853c:
    // 0x59853c: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x59853cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_598540:
    // 0x598540: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x598540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_598544:
    // 0x598544: 0x800013  mtlo        $a0
    ctx->pc = 0x598544u;
    ctx->lo = GPR_U64(ctx, 4);
label_598548:
    // 0x598548: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x598548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_59854c:
    // 0x59854c: 0x72c28000  madd        $s0, $s6, $v0
    ctx->pc = 0x59854cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_598550:
    // 0x598550: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x598550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_598554:
    // 0x598554: 0x8ea20024  lw          $v0, 0x24($s5)
    ctx->pc = 0x598554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_598558:
    // 0x598558: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x598558u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_59855c:
    // 0x59855c: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x59855cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_598560:
    // 0x598560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x598560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_598564:
    // 0x598564: 0xc1fcef8  jal         func_7F3BE0
label_598568:
    if (ctx->pc == 0x598568u) {
        ctx->pc = 0x598568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598564u;
        // 0x598568: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59856Cu;
        goto label_59856c;
    }
    ctx->pc = 0x598564u;
    SET_GPR_U32(ctx, 31, 0x59856Cu);
    ctx->pc = 0x598568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598564u;
    // 0x598568: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x598564u, 0x59856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59856Cu;
label_59856c:
    // 0x59856c: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x59856cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598570:
    // 0x598570: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x598570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_598574:
    // 0x598574: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x598574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_598578:
    // 0x598578: 0xe641001c  swc1        $f1, 0x1C($s2)
    ctx->pc = 0x598578u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
label_59857c:
    // 0x59857c: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x59857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_598580:
    // 0x598580: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x598580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_598584:
    // 0x598584: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_598588:
    if (ctx->pc == 0x598588u) {
        ctx->pc = 0x598588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598584u;
        // 0x598588: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59858Cu;
        goto label_59858c;
    }
    ctx->pc = 0x598584u;
    {
        const bool branch_taken_0x598584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598584u;
        // 0x598588: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598584) {
            ctx->pc = 0x5985F4u;
            goto label_5985f4;
        }
    }
    ctx->pc = 0x59858Cu;
label_59858c:
    // 0x59858c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59858cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_598590:
    // 0x598590: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x598590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_598594:
    // 0x598594: 0xc1fcf10  jal         func_7F3C40
label_598598:
    if (ctx->pc == 0x598598u) {
        ctx->pc = 0x598598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598594u;
        // 0x598598: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59859Cu;
        goto label_59859c;
    }
    ctx->pc = 0x598594u;
    SET_GPR_U32(ctx, 31, 0x59859Cu);
    ctx->pc = 0x598598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598594u;
    // 0x598598: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x598594u, 0x59859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59859Cu;
label_59859c:
    // 0x59859c: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x59859cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_5985a0:
    // 0x5985a0: 0xc1f1048  jal         func_7C4120
label_5985a4:
    if (ctx->pc == 0x5985A4u) {
        ctx->pc = 0x5985A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985A0u;
        // 0x5985a4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5985A8u;
        goto label_5985a8;
    }
    ctx->pc = 0x5985A0u;
    SET_GPR_U32(ctx, 31, 0x5985A8u);
    ctx->pc = 0x5985A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5985A0u;
    // 0x5985a4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x5985A0u, 0x5985A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5985A8u;
label_5985a8:
    // 0x5985a8: 0xc1f1064  jal         func_7C4190
label_5985ac:
    if (ctx->pc == 0x5985ACu) {
        ctx->pc = 0x5985B0u;
        goto label_5985b0;
    }
    ctx->pc = 0x5985A8u;
    SET_GPR_U32(ctx, 31, 0x5985B0u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x5985A8u, 0x5985B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5985B0u;
label_5985b0:
    // 0x5985b0: 0x8e86003c  lw          $a2, 0x3C($s4)
    ctx->pc = 0x5985b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
label_5985b4:
    // 0x5985b4: 0x8e840044  lw          $a0, 0x44($s4)
    ctx->pc = 0x5985b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_5985b8:
    // 0x5985b8: 0xc1f1208  jal         func_7C4820
label_5985bc:
    if (ctx->pc == 0x5985BCu) {
        ctx->pc = 0x5985BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985B8u;
        // 0x5985bc: 0x8e850040  lw          $a1, 0x40($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5985C0u;
        goto label_5985c0;
    }
    ctx->pc = 0x5985B8u;
    SET_GPR_U32(ctx, 31, 0x5985C0u);
    ctx->pc = 0x5985BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5985B8u;
    // 0x5985bc: 0x8e850040  lw          $a1, 0x40($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x5985B8u, 0x5985C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5985C0u;
label_5985c0:
    // 0x5985c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5985c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5985c4:
    // 0x5985c4: 0xc1fd024  jal         func_7F4090
label_5985c8:
    if (ctx->pc == 0x5985C8u) {
        ctx->pc = 0x5985C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985C4u;
        // 0x5985c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5985CCu;
        goto label_5985cc;
    }
    ctx->pc = 0x5985C4u;
    SET_GPR_U32(ctx, 31, 0x5985CCu);
    ctx->pc = 0x5985C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5985C4u;
    // 0x5985c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x5985C4u, 0x5985CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5985CCu;
label_5985cc:
    // 0x5985cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5985ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5985d0:
    // 0x5985d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5985d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5985d4:
    // 0x5985d4: 0xc1fcef8  jal         func_7F3BE0
label_5985d8:
    if (ctx->pc == 0x5985D8u) {
        ctx->pc = 0x5985D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985D4u;
        // 0x5985d8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5985DCu;
        goto label_5985dc;
    }
    ctx->pc = 0x5985D4u;
    SET_GPR_U32(ctx, 31, 0x5985DCu);
    ctx->pc = 0x5985D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5985D4u;
    // 0x5985d8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x5985D4u, 0x5985DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5985DCu;
label_5985dc:
    // 0x5985dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5985dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5985e0:
    // 0x5985e0: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x5985e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_5985e4:
    // 0x5985e4: 0xc1fcef8  jal         func_7F3BE0
label_5985e8:
    if (ctx->pc == 0x5985E8u) {
        ctx->pc = 0x5985E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985E4u;
        // 0x5985e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5985ECu;
        goto label_5985ec;
    }
    ctx->pc = 0x5985E4u;
    SET_GPR_U32(ctx, 31, 0x5985ECu);
    ctx->pc = 0x5985E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5985E4u;
    // 0x5985e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x5985E4u, 0x5985ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5985ECu;
label_5985ec:
    // 0x5985ec: 0x1000000a  b           . + 4 + (0xA << 2)
label_5985f0:
    if (ctx->pc == 0x5985F0u) {
        ctx->pc = 0x5985F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985ECu;
        // 0x5985f0: 0xc6410000  lwc1        $f1, 0x0($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x5985F4u;
        goto label_5985f4;
    }
    ctx->pc = 0x5985ECu;
    {
        const bool branch_taken_0x5985ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5985F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985ECu;
        // 0x5985f0: 0xc6410000  lwc1        $f1, 0x0($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5985ec) {
            ctx->pc = 0x598618u;
            goto label_598618;
        }
    }
    ctx->pc = 0x5985F4u;
label_5985f4:
    // 0x5985f4: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x5985f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_5985f8:
    // 0x5985f8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5985f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5985fc:
    // 0x5985fc: 0xc1fcef8  jal         func_7F3BE0
label_598600:
    if (ctx->pc == 0x598600u) {
        ctx->pc = 0x598600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5985FCu;
        // 0x598600: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598604u;
        goto label_598604;
    }
    ctx->pc = 0x5985FCu;
    SET_GPR_U32(ctx, 31, 0x598604u);
    ctx->pc = 0x598600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5985FCu;
    // 0x598600: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x5985FCu, 0x598604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598604u;
label_598604:
    // 0x598604: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x598604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_598608:
    // 0x598608: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x598608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_59860c:
    // 0x59860c: 0xc1fcef8  jal         func_7F3BE0
label_598610:
    if (ctx->pc == 0x598610u) {
        ctx->pc = 0x598610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59860Cu;
        // 0x598610: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598614u;
        goto label_598614;
    }
    ctx->pc = 0x59860Cu;
    SET_GPR_U32(ctx, 31, 0x598614u);
    ctx->pc = 0x598610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59860Cu;
    // 0x598610: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x59860Cu, 0x598614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598614u;
label_598614:
    // 0x598614: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x598614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_598618:
    // 0x598618: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x598618u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_59861c:
    // 0x59861c: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x59861cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_598620:
    // 0x598620: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x598620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598624:
    // 0x598624: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x598624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_598628:
    // 0x598628: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x598628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_59862c:
    // 0x59862c: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x59862cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
label_598630:
    // 0x598630: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x598630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598634:
    // 0x598634: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x598634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
label_598638:
    // 0x598638: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x598638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_59863c:
    // 0x59863c: 0xe6610010  swc1        $f1, 0x10($s3)
    ctx->pc = 0x59863cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
label_598640:
    // 0x598640: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x598640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598644:
    // 0x598644: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x598644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
label_598648:
    // 0x598648: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x598648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_59864c:
    // 0x59864c: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x59864cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
label_598650:
    // 0x598650: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x598650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598654:
    // 0x598654: 0xe6600020  swc1        $f0, 0x20($s3)
    ctx->pc = 0x598654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
label_598658:
    // 0x598658: 0xc6410024  lwc1        $f1, 0x24($s2)
    ctx->pc = 0x598658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_59865c:
    // 0x59865c: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x59865cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_598660:
    // 0x598660: 0xc6400028  lwc1        $f0, 0x28($s2)
    ctx->pc = 0x598660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_598664:
    // 0x598664: 0xe6600028  swc1        $f0, 0x28($s3)
    ctx->pc = 0x598664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
label_598668:
    // 0x598668: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x598668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_59866c:
    // 0x59866c: 0xe661001c  swc1        $f1, 0x1C($s3)
    ctx->pc = 0x59866cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
label_598670:
    // 0x598670: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x598670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_598674:
    // 0x598674: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x598674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_598678:
    // 0x598678: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_59867c:
    if (ctx->pc == 0x59867Cu) {
        ctx->pc = 0x59867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598678u;
        // 0x59867c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598680u;
        goto label_598680;
    }
    ctx->pc = 0x598678u;
    {
        const bool branch_taken_0x598678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598678u;
        // 0x59867c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598678) {
            ctx->pc = 0x598538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_598538;
        }
    }
    ctx->pc = 0x598680u;
label_598680:
    // 0x598680: 0x96a2002c  lhu         $v0, 0x2C($s5)
    ctx->pc = 0x598680u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 44)));
label_598684:
    // 0x598684: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x598684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_598688:
    // 0x598688: 0x3484fff7  ori         $a0, $a0, 0xFFF7
    ctx->pc = 0x598688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65527);
label_59868c:
    // 0x59868c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x59868cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_598690:
    // 0x598690: 0xa6a2002c  sh          $v0, 0x2C($s5)
    ctx->pc = 0x598690u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 44), (uint16_t)GPR_U32(ctx, 2));
label_598694:
    // 0x598694: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x598694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_598698:
    // 0x598698: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x598698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_59869c:
    // 0x59869c: 0x10000004  b           . + 4 + (0x4 << 2)
label_5986a0:
    if (ctx->pc == 0x5986A0u) {
        ctx->pc = 0x5986A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59869Cu;
        // 0x5986a0: 0xae830018  sw          $v1, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5986A4u;
        goto label_5986a4;
    }
    ctx->pc = 0x59869Cu;
    {
        const bool branch_taken_0x59869c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5986A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59869Cu;
        // 0x5986a0: 0xae830018  sw          $v1, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59869c) {
            ctx->pc = 0x5986B0u;
            goto label_5986b0;
        }
    }
    ctx->pc = 0x5986A4u;
label_5986a4:
    // 0x5986a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_5986a8:
    if (ctx->pc == 0x5986A8u) {
        ctx->pc = 0x5986A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5986A4u;
        // 0x5986a8: 0x3062fffe  andi        $v0, $v1, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5986ACu;
        goto label_5986ac;
    }
    ctx->pc = 0x5986A4u;
    {
        const bool branch_taken_0x5986a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5986A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5986A4u;
        // 0x5986a8: 0x3062fffe  andi        $v0, $v1, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5986a4) {
            ctx->pc = 0x5986B0u;
            goto label_5986b0;
        }
    }
    ctx->pc = 0x5986ACu;
label_5986ac:
    // 0x5986ac: 0xa6a2002c  sh          $v0, 0x2C($s5)
    ctx->pc = 0x5986acu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 44), (uint16_t)GPR_U32(ctx, 2));
label_5986b0:
    // 0x5986b0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5986b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5986b4:
    // 0x5986b4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5986b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5986b8:
    // 0x5986b8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5986b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5986bc:
    // 0x5986bc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5986bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5986c0:
    // 0x5986c0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5986c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5986c4:
    // 0x5986c4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5986c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5986c8:
    // 0x5986c8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5986c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5986cc:
    // 0x5986cc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5986ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5986d0:
    // 0x5986d0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5986d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5986d4:
    // 0x5986d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5986d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_5986d8:
    // 0x5986d8: 0x3e00008  jr          $ra
label_5986dc:
    if (ctx->pc == 0x5986DCu) {
        ctx->pc = 0x5986DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5986D8u;
        // 0x5986dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5986E0u;
        goto label_fallthrough_0x5986d8;
    }
    ctx->pc = 0x5986D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5986DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5986D8u;
        // 0x5986dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5986D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5986d8:
    ctx->pc = 0x5986E0u;
}
