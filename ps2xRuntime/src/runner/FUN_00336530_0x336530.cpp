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

// Function: FUN_00336530
// Address: 0x336530 - 0x336708
void FUN_00336530_0x336530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00336530_0x336530");
#endif

    switch (ctx->pc) {
        case 0x336530u: goto label_336530;
        case 0x336534u: goto label_336534;
        case 0x336538u: goto label_336538;
        case 0x33653cu: goto label_33653c;
        case 0x336540u: goto label_336540;
        case 0x336544u: goto label_336544;
        case 0x336548u: goto label_336548;
        case 0x33654cu: goto label_33654c;
        case 0x336550u: goto label_336550;
        case 0x336554u: goto label_336554;
        case 0x336558u: goto label_336558;
        case 0x33655cu: goto label_33655c;
        case 0x336560u: goto label_336560;
        case 0x336564u: goto label_336564;
        case 0x336568u: goto label_336568;
        case 0x33656cu: goto label_33656c;
        case 0x336570u: goto label_336570;
        case 0x336574u: goto label_336574;
        case 0x336578u: goto label_336578;
        case 0x33657cu: goto label_33657c;
        case 0x336580u: goto label_336580;
        case 0x336584u: goto label_336584;
        case 0x336588u: goto label_336588;
        case 0x33658cu: goto label_33658c;
        case 0x336590u: goto label_336590;
        case 0x336594u: goto label_336594;
        case 0x336598u: goto label_336598;
        case 0x33659cu: goto label_33659c;
        case 0x3365a0u: goto label_3365a0;
        case 0x3365a4u: goto label_3365a4;
        case 0x3365a8u: goto label_3365a8;
        case 0x3365acu: goto label_3365ac;
        case 0x3365b0u: goto label_3365b0;
        case 0x3365b4u: goto label_3365b4;
        case 0x3365b8u: goto label_3365b8;
        case 0x3365bcu: goto label_3365bc;
        case 0x3365c0u: goto label_3365c0;
        case 0x3365c4u: goto label_3365c4;
        case 0x3365c8u: goto label_3365c8;
        case 0x3365ccu: goto label_3365cc;
        case 0x3365d0u: goto label_3365d0;
        case 0x3365d4u: goto label_3365d4;
        case 0x3365d8u: goto label_3365d8;
        case 0x3365dcu: goto label_3365dc;
        case 0x3365e0u: goto label_3365e0;
        case 0x3365e4u: goto label_3365e4;
        case 0x3365e8u: goto label_3365e8;
        case 0x3365ecu: goto label_3365ec;
        case 0x3365f0u: goto label_3365f0;
        case 0x3365f4u: goto label_3365f4;
        case 0x3365f8u: goto label_3365f8;
        case 0x3365fcu: goto label_3365fc;
        case 0x336600u: goto label_336600;
        case 0x336604u: goto label_336604;
        case 0x336608u: goto label_336608;
        case 0x33660cu: goto label_33660c;
        case 0x336610u: goto label_336610;
        case 0x336614u: goto label_336614;
        case 0x336618u: goto label_336618;
        case 0x33661cu: goto label_33661c;
        case 0x336620u: goto label_336620;
        case 0x336624u: goto label_336624;
        case 0x336628u: goto label_336628;
        case 0x33662cu: goto label_33662c;
        case 0x336630u: goto label_336630;
        case 0x336634u: goto label_336634;
        case 0x336638u: goto label_336638;
        case 0x33663cu: goto label_33663c;
        case 0x336640u: goto label_336640;
        case 0x336644u: goto label_336644;
        case 0x336648u: goto label_336648;
        case 0x33664cu: goto label_33664c;
        case 0x336650u: goto label_336650;
        case 0x336654u: goto label_336654;
        case 0x336658u: goto label_336658;
        case 0x33665cu: goto label_33665c;
        case 0x336660u: goto label_336660;
        case 0x336664u: goto label_336664;
        case 0x336668u: goto label_336668;
        case 0x33666cu: goto label_33666c;
        case 0x336670u: goto label_336670;
        case 0x336674u: goto label_336674;
        case 0x336678u: goto label_336678;
        case 0x33667cu: goto label_33667c;
        case 0x336680u: goto label_336680;
        case 0x336684u: goto label_336684;
        case 0x336688u: goto label_336688;
        case 0x33668cu: goto label_33668c;
        case 0x336690u: goto label_336690;
        case 0x336694u: goto label_336694;
        case 0x336698u: goto label_336698;
        case 0x33669cu: goto label_33669c;
        case 0x3366a0u: goto label_3366a0;
        case 0x3366a4u: goto label_3366a4;
        case 0x3366a8u: goto label_3366a8;
        case 0x3366acu: goto label_3366ac;
        case 0x3366b0u: goto label_3366b0;
        case 0x3366b4u: goto label_3366b4;
        case 0x3366b8u: goto label_3366b8;
        case 0x3366bcu: goto label_3366bc;
        case 0x3366c0u: goto label_3366c0;
        case 0x3366c4u: goto label_3366c4;
        case 0x3366c8u: goto label_3366c8;
        case 0x3366ccu: goto label_3366cc;
        case 0x3366d0u: goto label_3366d0;
        case 0x3366d4u: goto label_3366d4;
        case 0x3366d8u: goto label_3366d8;
        case 0x3366dcu: goto label_3366dc;
        case 0x3366e0u: goto label_3366e0;
        case 0x3366e4u: goto label_3366e4;
        case 0x3366e8u: goto label_3366e8;
        case 0x3366ecu: goto label_3366ec;
        case 0x3366f0u: goto label_3366f0;
        case 0x3366f4u: goto label_3366f4;
        case 0x3366f8u: goto label_3366f8;
        case 0x3366fcu: goto label_3366fc;
        case 0x336700u: goto label_336700;
        case 0x336704u: goto label_336704;
        default: break;
    }

    ctx->pc = 0x336530u;

label_336530:
    // 0x336530: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x336530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_336534:
    // 0x336534: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x336534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_336538:
    // 0x336538: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x336538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_33653c:
    // 0x33653c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_336540:
    // 0x336540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x336540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336544:
    // 0x336544: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x336544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_336548:
    // 0x336548: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x336548u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33654c:
    // 0x33654c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x33654cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_336550:
    // 0x336550: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x336550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_336554:
    // 0x336554: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x336554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_336558:
    // 0x336558: 0x261500dc  addiu       $s5, $s0, 0xDC
    ctx->pc = 0x336558u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_33655c:
    // 0x33655c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33655cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_336560:
    // 0x336560: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x336560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_336564:
    // 0x336564: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x336564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_336568:
    // 0x336568: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x336568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33656c:
    // 0x33656c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x33656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_336570:
    // 0x336570: 0x2606005e  addiu       $a2, $s0, 0x5E
    ctx->pc = 0x336570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
label_336574:
    // 0x336574: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x336574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_336578:
    // 0x336578: 0x2445d540  addiu       $a1, $v0, -0x2AC0
    ctx->pc = 0x336578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956352));
label_33657c:
    // 0x33657c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33657cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_336580:
    // 0x336580: 0xc1eb8be  jal         func_7AE2F8
label_336584:
    if (ctx->pc == 0x336584u) {
        ctx->pc = 0x336584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336580u;
        // 0x336584: 0x26120138  addiu       $s2, $s0, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336588u;
        goto label_336588;
    }
    ctx->pc = 0x336580u;
    SET_GPR_U32(ctx, 31, 0x336588u);
    ctx->pc = 0x336584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336580u;
    // 0x336584: 0x26120138  addiu       $s2, $s0, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336580u, 0x336588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336588u;
label_336588:
    // 0x336588: 0x261701b8  addiu       $s7, $s0, 0x1B8
    ctx->pc = 0x336588u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
label_33658c:
    // 0x33658c: 0xae130154  sw          $s3, 0x154($s0)
    ctx->pc = 0x33658cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 19));
label_336590:
    // 0x336590: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x336590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336594:
    // 0x336594: 0xae140158  sw          $s4, 0x158($s0)
    ctx->pc = 0x336594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 20));
label_336598:
    // 0x336598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33659c:
    // 0x33659c: 0x26160128  addiu       $s6, $s0, 0x128
    ctx->pc = 0x33659cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
label_3365a0:
    // 0x3365a0: 0xc0ce1fa  jal         func_3387E8
label_3365a4:
    if (ctx->pc == 0x3365A4u) {
        ctx->pc = 0x3365A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3365A0u;
        // 0x3365a4: 0x8e26004c  lw          $a2, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3365A8u;
        goto label_3365a8;
    }
    ctx->pc = 0x3365A0u;
    SET_GPR_U32(ctx, 31, 0x3365A8u);
    ctx->pc = 0x3365A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365A0u;
    // 0x3365a4: 0x8e26004c  lw          $a2, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x3365A0u, 0x3365A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365A8u;
label_3365a8:
    // 0x3365a8: 0x8e260050  lw          $a2, 0x50($s1)
    ctx->pc = 0x3365a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_3365ac:
    // 0x3365ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3365acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3365b0:
    // 0x3365b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3365b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3365b4:
    // 0x3365b4: 0xc0ce1fa  jal         func_3387E8
label_3365b8:
    if (ctx->pc == 0x3365B8u) {
        ctx->pc = 0x3365B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3365B4u;
        // 0x3365b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3365BCu;
        goto label_3365bc;
    }
    ctx->pc = 0x3365B4u;
    SET_GPR_U32(ctx, 31, 0x3365BCu);
    ctx->pc = 0x3365B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365B4u;
    // 0x3365b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x3365B4u, 0x3365BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365BCu;
label_3365bc:
    // 0x3365bc: 0x3c034d43  lui         $v1, 0x4D43
    ctx->pc = 0x3365bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19779 << 16));
label_3365c0:
    // 0x3365c0: 0x8e26004c  lw          $a2, 0x4C($s1)
    ctx->pc = 0x3365c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3365c4:
    // 0x3365c4: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x3365c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_3365c8:
    // 0x3365c8: 0x34633032  ori         $v1, $v1, 0x3032
    ctx->pc = 0x3365c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12338);
label_3365cc:
    // 0x3365cc: 0xae030138  sw          $v1, 0x138($s0)
    ctx->pc = 0x3365ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 3));
label_3365d0:
    // 0x3365d0: 0x26040150  addiu       $a0, $s0, 0x150
    ctx->pc = 0x3365d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
label_3365d4:
    // 0x3365d4: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x3365d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_3365d8:
    // 0x3365d8: 0xae530010  sw          $s3, 0x10($s2)
    ctx->pc = 0x3365d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 19));
label_3365dc:
    // 0x3365dc: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x3365dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_3365e0:
    // 0x3365e0: 0xae460008  sw          $a2, 0x8($s2)
    ctx->pc = 0x3365e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 6));
label_3365e4:
    // 0x3365e4: 0xae45000c  sw          $a1, 0xC($s2)
    ctx->pc = 0x3365e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 5));
label_3365e8:
    // 0x3365e8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3365e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3365ec:
    // 0x3365ec: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x3365ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_3365f0:
    // 0x3365f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3365f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3365f4:
    // 0x3365f4: 0xc1eb53a  jal         func_7AD4E8
label_3365f8:
    if (ctx->pc == 0x3365F8u) {
        ctx->pc = 0x3365F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3365F4u;
        // 0x3365f8: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3365FCu;
        goto label_3365fc;
    }
    ctx->pc = 0x3365F4u;
    SET_GPR_U32(ctx, 31, 0x3365FCu);
    ctx->pc = 0x3365F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3365F4u;
    // 0x3365f8: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3365F4u, 0x3365FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3365FCu;
label_3365fc:
    // 0x3365fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3365fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336600:
    // 0x336600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x336600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_336604:
    // 0x336604: 0xc0ce1fa  jal         func_3387E8
label_336608:
    if (ctx->pc == 0x336608u) {
        ctx->pc = 0x336608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336604u;
        // 0x336608: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33660Cu;
        goto label_33660c;
    }
    ctx->pc = 0x336604u;
    SET_GPR_U32(ctx, 31, 0x33660Cu);
    ctx->pc = 0x336608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336604u;
    // 0x336608: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3387E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3387E8u, 0x336604u, 0x33660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33660Cu;
label_33660c:
    // 0x33660c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x33660cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_336610:
    // 0x336610: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x336610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
label_336614:
    // 0x336614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336618:
    // 0x336618: 0xc1eb53a  jal         func_7AD4E8
label_33661c:
    if (ctx->pc == 0x33661Cu) {
        ctx->pc = 0x33661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336618u;
        // 0x33661c: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336620u;
        goto label_336620;
    }
    ctx->pc = 0x336618u;
    SET_GPR_U32(ctx, 31, 0x336620u);
    ctx->pc = 0x33661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336618u;
    // 0x33661c: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336618u, 0x336620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336620u;
label_336620:
    // 0x336620: 0xae1501b8  sw          $s5, 0x1B8($s0)
    ctx->pc = 0x336620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 21));
label_336624:
    // 0x336624: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x336624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_336628:
    // 0x336628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33662c:
    // 0x33662c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33662cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_336630:
    // 0x336630: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x336630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_336634:
    // 0x336634: 0xae0201bc  sw          $v0, 0x1BC($s0)
    ctx->pc = 0x336634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2));
label_336638:
    // 0x336638: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x336638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_33663c:
    // 0x33663c: 0xae0301c0  sw          $v1, 0x1C0($s0)
    ctx->pc = 0x33663cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 3));
label_336640:
    // 0x336640: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x336640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_336644:
    // 0x336644: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x336644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
label_336648:
    // 0x336648: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x336648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_33664c:
    // 0x33664c: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x33664cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
label_336650:
    // 0x336650: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x336650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_336654:
    // 0x336654: 0xae0201cc  sw          $v0, 0x1CC($s0)
    ctx->pc = 0x336654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 2));
label_336658:
    // 0x336658: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x336658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33665c:
    // 0x33665c: 0xae0301d0  sw          $v1, 0x1D0($s0)
    ctx->pc = 0x33665cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 464), GPR_U32(ctx, 3));
label_336660:
    // 0x336660: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x336660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_336664:
    // 0x336664: 0xae0201d4  sw          $v0, 0x1D4($s0)
    ctx->pc = 0x336664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 468), GPR_U32(ctx, 2));
label_336668:
    // 0x336668: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x336668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33666c:
    // 0x33666c: 0xae0301d8  sw          $v1, 0x1D8($s0)
    ctx->pc = 0x33666cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 472), GPR_U32(ctx, 3));
label_336670:
    // 0x336670: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x336670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_336674:
    // 0x336674: 0xae0201dc  sw          $v0, 0x1DC($s0)
    ctx->pc = 0x336674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 2));
label_336678:
    // 0x336678: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x336678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_33667c:
    // 0x33667c: 0xae0301e0  sw          $v1, 0x1E0($s0)
    ctx->pc = 0x33667cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 3));
label_336680:
    // 0x336680: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x336680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_336684:
    // 0x336684: 0xc1eb53a  jal         func_7AD4E8
label_336688:
    if (ctx->pc == 0x336688u) {
        ctx->pc = 0x336688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336684u;
        // 0x336688: 0xae0201e4  sw          $v0, 0x1E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33668Cu;
        goto label_33668c;
    }
    ctx->pc = 0x336684u;
    SET_GPR_U32(ctx, 31, 0x33668Cu);
    ctx->pc = 0x336688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336684u;
    // 0x336688: 0xae0201e4  sw          $v0, 0x1E4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336684u, 0x33668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33668Cu;
label_33668c:
    // 0x33668c: 0xae170130  sw          $s7, 0x130($s0)
    ctx->pc = 0x33668cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 23));
label_336690:
    // 0x336690: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x336690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_336694:
    // 0x336694: 0xae150128  sw          $s5, 0x128($s0)
    ctx->pc = 0x336694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 21));
label_336698:
    // 0x336698: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x336698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_33669c:
    // 0x33669c: 0x8e0b0014  lw          $t3, 0x14($s0)
    ctx->pc = 0x33669cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3366a0:
    // 0x3366a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3366a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3366a4:
    // 0x3366a4: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x3366a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_3366a8:
    // 0x3366a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3366a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3366ac:
    // 0x3366ac: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x3366acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3366b0:
    // 0x3366b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3366b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3366b4:
    // 0x3366b4: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x3366b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_3366b8:
    // 0x3366b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3366b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3366bc:
    // 0x3366bc: 0xae02012c  sw          $v0, 0x12C($s0)
    ctx->pc = 0x3366bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 2));
label_3366c0:
    // 0x3366c0: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x3366c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_3366c4:
    // 0x3366c4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3366c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3366c8:
    // 0x3366c8: 0x8c6a003c  lw          $t2, 0x3C($v1)
    ctx->pc = 0x3366c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3366cc:
    // 0x3366cc: 0x140f809  jalr        $t2
label_3366d0:
    if (ctx->pc == 0x3366D0u) {
        ctx->pc = 0x3366D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3366CCu;
        // 0x3366d0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3366D4u;
        goto label_3366d4;
    }
    ctx->pc = 0x3366CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 10);
        SET_GPR_U32(ctx, 31, 0x3366D4u);
        ctx->pc = 0x3366D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3366CCu;
        // 0x3366d0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3366CCu, 0x3366D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3366D4u;
label_3366d4:
    // 0x3366d4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3366d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3366d8:
    // 0x3366d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3366d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3366dc:
    // 0x3366dc: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x3366dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
label_3366e0:
    // 0x3366e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3366e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3366e4:
    // 0x3366e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3366e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3366e8:
    // 0x3366e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3366e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3366ec:
    // 0x3366ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3366ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3366f0:
    // 0x3366f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3366f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3366f4:
    // 0x3366f4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3366f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3366f8:
    // 0x3366f8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3366f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3366fc:
    // 0x3366fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3366fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336700:
    // 0x336700: 0x3e00008  jr          $ra
label_336704:
    if (ctx->pc == 0x336704u) {
        ctx->pc = 0x336704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336700u;
        // 0x336704: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336708u;
        goto label_fallthrough_0x336700;
    }
    ctx->pc = 0x336700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336700u;
        // 0x336704: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x336700:
    ctx->pc = 0x336708u;
}
