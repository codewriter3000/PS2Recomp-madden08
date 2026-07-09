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

// Function: FUN_0034b4f0
// Address: 0x34b4f0 - 0x34b638
void FUN_0034b4f0_0x34b4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034b4f0_0x34b4f0");
#endif

    switch (ctx->pc) {
        case 0x34b4f0u: goto label_34b4f0;
        case 0x34b4f4u: goto label_34b4f4;
        case 0x34b4f8u: goto label_34b4f8;
        case 0x34b4fcu: goto label_34b4fc;
        case 0x34b500u: goto label_34b500;
        case 0x34b504u: goto label_34b504;
        case 0x34b508u: goto label_34b508;
        case 0x34b50cu: goto label_34b50c;
        case 0x34b510u: goto label_34b510;
        case 0x34b514u: goto label_34b514;
        case 0x34b518u: goto label_34b518;
        case 0x34b51cu: goto label_34b51c;
        case 0x34b520u: goto label_34b520;
        case 0x34b524u: goto label_34b524;
        case 0x34b528u: goto label_34b528;
        case 0x34b52cu: goto label_34b52c;
        case 0x34b530u: goto label_34b530;
        case 0x34b534u: goto label_34b534;
        case 0x34b538u: goto label_34b538;
        case 0x34b53cu: goto label_34b53c;
        case 0x34b540u: goto label_34b540;
        case 0x34b544u: goto label_34b544;
        case 0x34b548u: goto label_34b548;
        case 0x34b54cu: goto label_34b54c;
        case 0x34b550u: goto label_34b550;
        case 0x34b554u: goto label_34b554;
        case 0x34b558u: goto label_34b558;
        case 0x34b55cu: goto label_34b55c;
        case 0x34b560u: goto label_34b560;
        case 0x34b564u: goto label_34b564;
        case 0x34b568u: goto label_34b568;
        case 0x34b56cu: goto label_34b56c;
        case 0x34b570u: goto label_34b570;
        case 0x34b574u: goto label_34b574;
        case 0x34b578u: goto label_34b578;
        case 0x34b57cu: goto label_34b57c;
        case 0x34b580u: goto label_34b580;
        case 0x34b584u: goto label_34b584;
        case 0x34b588u: goto label_34b588;
        case 0x34b58cu: goto label_34b58c;
        case 0x34b590u: goto label_34b590;
        case 0x34b594u: goto label_34b594;
        case 0x34b598u: goto label_34b598;
        case 0x34b59cu: goto label_34b59c;
        case 0x34b5a0u: goto label_34b5a0;
        case 0x34b5a4u: goto label_34b5a4;
        case 0x34b5a8u: goto label_34b5a8;
        case 0x34b5acu: goto label_34b5ac;
        case 0x34b5b0u: goto label_34b5b0;
        case 0x34b5b4u: goto label_34b5b4;
        case 0x34b5b8u: goto label_34b5b8;
        case 0x34b5bcu: goto label_34b5bc;
        case 0x34b5c0u: goto label_34b5c0;
        case 0x34b5c4u: goto label_34b5c4;
        case 0x34b5c8u: goto label_34b5c8;
        case 0x34b5ccu: goto label_34b5cc;
        case 0x34b5d0u: goto label_34b5d0;
        case 0x34b5d4u: goto label_34b5d4;
        case 0x34b5d8u: goto label_34b5d8;
        case 0x34b5dcu: goto label_34b5dc;
        case 0x34b5e0u: goto label_34b5e0;
        case 0x34b5e4u: goto label_34b5e4;
        case 0x34b5e8u: goto label_34b5e8;
        case 0x34b5ecu: goto label_34b5ec;
        case 0x34b5f0u: goto label_34b5f0;
        case 0x34b5f4u: goto label_34b5f4;
        case 0x34b5f8u: goto label_34b5f8;
        case 0x34b5fcu: goto label_34b5fc;
        case 0x34b600u: goto label_34b600;
        case 0x34b604u: goto label_34b604;
        case 0x34b608u: goto label_34b608;
        case 0x34b60cu: goto label_34b60c;
        case 0x34b610u: goto label_34b610;
        case 0x34b614u: goto label_34b614;
        case 0x34b618u: goto label_34b618;
        case 0x34b61cu: goto label_34b61c;
        case 0x34b620u: goto label_34b620;
        case 0x34b624u: goto label_34b624;
        case 0x34b628u: goto label_34b628;
        case 0x34b62cu: goto label_34b62c;
        case 0x34b630u: goto label_34b630;
        case 0x34b634u: goto label_34b634;
        default: break;
    }

    ctx->pc = 0x34b4f0u;

label_34b4f0:
    // 0x34b4f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b4f4:
    // 0x34b4f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x34b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_34b4f8:
    // 0x34b4f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b4fc:
    // 0x34b4fc: 0x3442efff  ori         $v0, $v0, 0xEFFF
    ctx->pc = 0x34b4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61439);
label_34b500:
    // 0x34b500: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b504:
    // 0x34b504: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b508:
    // 0x34b508: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b50c:
    // 0x34b50c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b510:
    // 0x34b510: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34b510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b514:
    // 0x34b514: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b518:
    // 0x34b518: 0x8e32015c  lw          $s2, 0x15C($s1)
    ctx->pc = 0x34b518u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 348)));
label_34b51c:
    // 0x34b51c: 0xc117170  jal         func_45C5C0
label_34b520:
    if (ctx->pc == 0x34B520u) {
        ctx->pc = 0x34B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B51Cu;
        // 0x34b520: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B524u;
        goto label_34b524;
    }
    ctx->pc = 0x34B51Cu;
    SET_GPR_U32(ctx, 31, 0x34B524u);
    ctx->pc = 0x34B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B51Cu;
    // 0x34b520: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B51Cu, 0x34B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B524u;
label_34b524:
    // 0x34b524: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b528:
    // 0x34b528: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b52c:
    // 0x34b52c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b530:
    // 0x34b530: 0xc11600c  jal         func_458030
label_34b534:
    if (ctx->pc == 0x34B534u) {
        ctx->pc = 0x34B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B530u;
        // 0x34b534: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B538u;
        goto label_34b538;
    }
    ctx->pc = 0x34B530u;
    SET_GPR_U32(ctx, 31, 0x34B538u);
    ctx->pc = 0x34B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B530u;
    // 0x34b534: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B530u, 0x34B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B538u;
label_34b538:
    // 0x34b538: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b53c:
    // 0x34b53c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b53cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b540:
    // 0x34b540: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b544:
    // 0x34b544: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b548:
    // 0x34b548: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b54c:
    // 0x34b54c: 0x40f809  jalr        $v0
label_34b550:
    if (ctx->pc == 0x34B550u) {
        ctx->pc = 0x34B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B54Cu;
        // 0x34b550: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B554u;
        goto label_34b554;
    }
    ctx->pc = 0x34B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B554u);
        ctx->pc = 0x34B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B54Cu;
        // 0x34b550: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B54Cu, 0x34B554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B554u;
label_34b554:
    // 0x34b554: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b558:
    // 0x34b558: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b55c:
    // 0x34b55c: 0xc116110  jal         func_458440
label_34b560:
    if (ctx->pc == 0x34B560u) {
        ctx->pc = 0x34B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B55Cu;
        // 0x34b560: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B564u;
        goto label_34b564;
    }
    ctx->pc = 0x34B55Cu;
    SET_GPR_U32(ctx, 31, 0x34B564u);
    ctx->pc = 0x34B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B55Cu;
    // 0x34b560: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B55Cu, 0x34B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B564u;
label_34b564:
    // 0x34b564: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34b564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34b568:
    // 0x34b568: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b56c:
    // 0x34b56c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34b56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b570:
    // 0x34b570: 0x24a5e750  addiu       $a1, $a1, -0x18B0
    ctx->pc = 0x34b570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
label_34b574:
    // 0x34b574: 0xc1161a0  jal         func_458680
label_34b578:
    if (ctx->pc == 0x34B578u) {
        ctx->pc = 0x34B578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B574u;
        // 0x34b578: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B57Cu;
        goto label_34b57c;
    }
    ctx->pc = 0x34B574u;
    SET_GPR_U32(ctx, 31, 0x34B57Cu);
    ctx->pc = 0x34B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B574u;
    // 0x34b578: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34B574u, 0x34B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B57Cu;
label_34b57c:
    // 0x34b57c: 0xc117a02  jal         func_45E808
label_34b580:
    if (ctx->pc == 0x34B580u) {
        ctx->pc = 0x34B584u;
        goto label_34b584;
    }
    ctx->pc = 0x34B57Cu;
    SET_GPR_U32(ctx, 31, 0x34B584u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B57Cu, 0x34B584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B584u;
label_34b584:
    // 0x34b584: 0xc117170  jal         func_45C5C0
label_34b588:
    if (ctx->pc == 0x34B588u) {
        ctx->pc = 0x34B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B584u;
        // 0x34b588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B58Cu;
        goto label_34b58c;
    }
    ctx->pc = 0x34B584u;
    SET_GPR_U32(ctx, 31, 0x34B58Cu);
    ctx->pc = 0x34B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B584u;
    // 0x34b588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B584u, 0x34B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B58Cu;
label_34b58c:
    // 0x34b58c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b590:
    // 0x34b590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b594:
    // 0x34b594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b598:
    // 0x34b598: 0xc115ce6  jal         func_457398
label_34b59c:
    if (ctx->pc == 0x34B59Cu) {
        ctx->pc = 0x34B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B598u;
        // 0x34b59c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5A0u;
        goto label_34b5a0;
    }
    ctx->pc = 0x34B598u;
    SET_GPR_U32(ctx, 31, 0x34B5A0u);
    ctx->pc = 0x34B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B598u;
    // 0x34b59c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B598u, 0x34B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B5A0u;
label_34b5a0:
    // 0x34b5a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b5a4:
    // 0x34b5a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b5a8:
    // 0x34b5a8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b5ac:
    // 0x34b5ac: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b5b0:
    // 0x34b5b0: 0x40f809  jalr        $v0
label_34b5b4:
    if (ctx->pc == 0x34B5B4u) {
        ctx->pc = 0x34B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5B0u;
        // 0x34b5b4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5B8u;
        goto label_34b5b8;
    }
    ctx->pc = 0x34B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B5B8u);
        ctx->pc = 0x34B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5B0u;
        // 0x34b5b4: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B5B0u, 0x34B5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B5B8u;
label_34b5b8:
    // 0x34b5b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b5b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b5bc:
    // 0x34b5bc: 0xc1196ec  jal         func_465BB0
label_34b5c0:
    if (ctx->pc == 0x34B5C0u) {
        ctx->pc = 0x34B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5BCu;
        // 0x34b5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5C4u;
        goto label_34b5c4;
    }
    ctx->pc = 0x34B5BCu;
    SET_GPR_U32(ctx, 31, 0x34B5C4u);
    ctx->pc = 0x34B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5BCu;
    // 0x34b5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B5BCu, 0x34B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B5C4u;
label_34b5c4:
    // 0x34b5c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b5c8:
    // 0x34b5c8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b5cc:
    // 0x34b5cc: 0x246386e8  addiu       $v1, $v1, -0x7918
    ctx->pc = 0x34b5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936296));
label_34b5d0:
    // 0x34b5d0: 0x24428718  addiu       $v0, $v0, -0x78E8
    ctx->pc = 0x34b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
label_34b5d4:
    // 0x34b5d4: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b5d8:
    // 0x34b5d8: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b5dc:
    // 0x34b5dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b5dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b5e0:
    // 0x34b5e0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b5e4:
    // 0x34b5e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b5e8:
    // 0x34b5e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b5ec:
    // 0x34b5ec: 0xc119724  jal         func_465C90
label_34b5f0:
    if (ctx->pc == 0x34B5F0u) {
        ctx->pc = 0x34B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5ECu;
        // 0x34b5f0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B5F4u;
        goto label_34b5f4;
    }
    ctx->pc = 0x34B5ECu;
    SET_GPR_U32(ctx, 31, 0x34B5F4u);
    ctx->pc = 0x34B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5ECu;
    // 0x34b5f0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B5ECu, 0x34B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B5F4u;
label_34b5f4:
    // 0x34b5f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b5f8:
    // 0x34b5f8: 0xc117a4c  jal         func_45E930
label_34b5fc:
    if (ctx->pc == 0x34B5FCu) {
        ctx->pc = 0x34B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5F8u;
        // 0x34b5fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B600u;
        goto label_34b600;
    }
    ctx->pc = 0x34B5F8u;
    SET_GPR_U32(ctx, 31, 0x34B600u);
    ctx->pc = 0x34B5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5F8u;
    // 0x34b5fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B5F8u, 0x34B600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B600u;
label_34b600:
    // 0x34b600: 0xc1197a2  jal         func_465E88
label_34b604:
    if (ctx->pc == 0x34B604u) {
        ctx->pc = 0x34B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B600u;
        // 0x34b604: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B608u;
        goto label_34b608;
    }
    ctx->pc = 0x34B600u;
    SET_GPR_U32(ctx, 31, 0x34B608u);
    ctx->pc = 0x34B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B600u;
    // 0x34b604: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B600u, 0x34B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B608u;
label_34b608:
    // 0x34b608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b60c:
    // 0x34b60c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b610:
    // 0x34b610: 0xc11608c  jal         func_458230
label_34b614:
    if (ctx->pc == 0x34B614u) {
        ctx->pc = 0x34B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B610u;
        // 0x34b614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B618u;
        goto label_34b618;
    }
    ctx->pc = 0x34B610u;
    SET_GPR_U32(ctx, 31, 0x34B618u);
    ctx->pc = 0x34B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B610u;
    // 0x34b614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B610u, 0x34B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B618u;
label_34b618:
    // 0x34b618: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b61c:
    // 0x34b61c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b620:
    // 0x34b620: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b624:
    // 0x34b624: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b628:
    // 0x34b628: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b62c:
    // 0x34b62c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b630:
    // 0x34b630: 0x3e00008  jr          $ra
label_34b634:
    if (ctx->pc == 0x34B634u) {
        ctx->pc = 0x34B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B630u;
        // 0x34b634: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B638u;
        goto label_fallthrough_0x34b630;
    }
    ctx->pc = 0x34B630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B630u;
        // 0x34b634: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34b630:
    ctx->pc = 0x34B638u;
}
