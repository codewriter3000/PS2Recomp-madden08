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

// Function: sub_003C2600
// Address: 0x3c2600 - 0x3c2718
void sub_003C2600_0x3c2600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2600_0x3c2600");
#endif

    switch (ctx->pc) {
        case 0x3c2600u: goto label_3c2600;
        case 0x3c2604u: goto label_3c2604;
        case 0x3c2608u: goto label_3c2608;
        case 0x3c260cu: goto label_3c260c;
        case 0x3c2610u: goto label_3c2610;
        case 0x3c2614u: goto label_3c2614;
        case 0x3c2618u: goto label_3c2618;
        case 0x3c261cu: goto label_3c261c;
        case 0x3c2620u: goto label_3c2620;
        case 0x3c2624u: goto label_3c2624;
        case 0x3c2628u: goto label_3c2628;
        case 0x3c262cu: goto label_3c262c;
        case 0x3c2630u: goto label_3c2630;
        case 0x3c2634u: goto label_3c2634;
        case 0x3c2638u: goto label_3c2638;
        case 0x3c263cu: goto label_3c263c;
        case 0x3c2640u: goto label_3c2640;
        case 0x3c2644u: goto label_3c2644;
        case 0x3c2648u: goto label_3c2648;
        case 0x3c264cu: goto label_3c264c;
        case 0x3c2650u: goto label_3c2650;
        case 0x3c2654u: goto label_3c2654;
        case 0x3c2658u: goto label_3c2658;
        case 0x3c265cu: goto label_3c265c;
        case 0x3c2660u: goto label_3c2660;
        case 0x3c2664u: goto label_3c2664;
        case 0x3c2668u: goto label_3c2668;
        case 0x3c266cu: goto label_3c266c;
        case 0x3c2670u: goto label_3c2670;
        case 0x3c2674u: goto label_3c2674;
        case 0x3c2678u: goto label_3c2678;
        case 0x3c267cu: goto label_3c267c;
        case 0x3c2680u: goto label_3c2680;
        case 0x3c2684u: goto label_3c2684;
        case 0x3c2688u: goto label_3c2688;
        case 0x3c268cu: goto label_3c268c;
        case 0x3c2690u: goto label_3c2690;
        case 0x3c2694u: goto label_3c2694;
        case 0x3c2698u: goto label_3c2698;
        case 0x3c269cu: goto label_3c269c;
        case 0x3c26a0u: goto label_3c26a0;
        case 0x3c26a4u: goto label_3c26a4;
        case 0x3c26a8u: goto label_3c26a8;
        case 0x3c26acu: goto label_3c26ac;
        case 0x3c26b0u: goto label_3c26b0;
        case 0x3c26b4u: goto label_3c26b4;
        case 0x3c26b8u: goto label_3c26b8;
        case 0x3c26bcu: goto label_3c26bc;
        case 0x3c26c0u: goto label_3c26c0;
        case 0x3c26c4u: goto label_3c26c4;
        case 0x3c26c8u: goto label_3c26c8;
        case 0x3c26ccu: goto label_3c26cc;
        case 0x3c26d0u: goto label_3c26d0;
        case 0x3c26d4u: goto label_3c26d4;
        case 0x3c26d8u: goto label_3c26d8;
        case 0x3c26dcu: goto label_3c26dc;
        case 0x3c26e0u: goto label_3c26e0;
        case 0x3c26e4u: goto label_3c26e4;
        case 0x3c26e8u: goto label_3c26e8;
        case 0x3c26ecu: goto label_3c26ec;
        case 0x3c26f0u: goto label_3c26f0;
        case 0x3c26f4u: goto label_3c26f4;
        case 0x3c26f8u: goto label_3c26f8;
        case 0x3c26fcu: goto label_3c26fc;
        case 0x3c2700u: goto label_3c2700;
        case 0x3c2704u: goto label_3c2704;
        case 0x3c2708u: goto label_3c2708;
        case 0x3c270cu: goto label_3c270c;
        case 0x3c2710u: goto label_3c2710;
        case 0x3c2714u: goto label_3c2714;
        default: break;
    }

    ctx->pc = 0x3c2600u;

label_3c2600:
    // 0x3c2600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c2600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c2604:
    // 0x3c2604: 0x8f825ac8  lw          $v0, 0x5AC8($gp)
    ctx->pc = 0x3c2604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
label_3c2608:
    // 0x3c2608: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c2608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c260c:
    // 0x3c260c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c260cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c2610:
    // 0x3c2610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2614:
    // 0x3c2614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c2614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c2618:
    // 0x3c2618: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3c261c:
    if (ctx->pc == 0x3C261Cu) {
        ctx->pc = 0x3C261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2618u;
        // 0x3c261c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2620u;
        goto label_3c2620;
    }
    ctx->pc = 0x3C2618u;
    {
        const bool branch_taken_0x3c2618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2618u;
        // 0x3c261c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2618) {
            ctx->pc = 0x3C2628u;
            goto label_3c2628;
        }
    }
    ctx->pc = 0x3C2620u;
label_3c2620:
    // 0x3c2620: 0xc115d28  jal         func_4574A0
label_3c2624:
    if (ctx->pc == 0x3C2624u) {
        ctx->pc = 0x3C2624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2620u;
        // 0x3c2624: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2628u;
        goto label_3c2628;
    }
    ctx->pc = 0x3C2620u;
    SET_GPR_U32(ctx, 31, 0x3C2628u);
    ctx->pc = 0x3C2624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2620u;
    // 0x3c2624: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3C2620u, 0x3C2628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2628u;
label_3c2628:
    // 0x3c2628: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c2628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c262c:
    // 0x3c262c: 0xc0f0a1c  jal         func_3C2870
label_3c2630:
    if (ctx->pc == 0x3C2630u) {
        ctx->pc = 0x3C2630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C262Cu;
        // 0x3c2630: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2634u;
        goto label_3c2634;
    }
    ctx->pc = 0x3C262Cu;
    SET_GPR_U32(ctx, 31, 0x3C2634u);
    ctx->pc = 0x3C2630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C262Cu;
    // 0x3c2630: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3C262Cu, 0x3C2634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2634u;
label_3c2634:
    // 0x3c2634: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c2634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c2638:
    // 0x3c2638: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c2638u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c263c:
    // 0x3c263c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3c263cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2640:
    // 0x3c2640: 0xa0f809  jalr        $a1
label_3c2644:
    if (ctx->pc == 0x3C2644u) {
        ctx->pc = 0x3C2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2640u;
        // 0x3c2644: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2648u;
        goto label_3c2648;
    }
    ctx->pc = 0x3C2640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C2648u);
        ctx->pc = 0x3C2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2640u;
        // 0x3c2644: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2640u, 0x3C2648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2648u;
label_3c2648:
    // 0x3c2648: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3c2648u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c264c:
    // 0x3c264c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c264cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2650:
    // 0x3c2650: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c2654:
    if (ctx->pc == 0x3C2654u) {
        ctx->pc = 0x3C2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2650u;
        // 0x3c2654: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2658u;
        goto label_3c2658;
    }
    ctx->pc = 0x3C2650u;
    {
        const bool branch_taken_0x3c2650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2650u;
        // 0x3c2654: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2650) {
            ctx->pc = 0x3C2668u;
            goto label_3c2668;
        }
    }
    ctx->pc = 0x3C2658u;
label_3c2658:
    // 0x3c2658: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3c265c:
    if (ctx->pc == 0x3C265Cu) {
        ctx->pc = 0x3C2660u;
        goto label_3c2660;
    }
    ctx->pc = 0x3C2658u;
    {
        const bool branch_taken_0x3c2658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c2658) {
            ctx->pc = 0x3C2668u;
            goto label_3c2668;
        }
    }
    ctx->pc = 0x3C2660u;
label_3c2660:
    // 0x3c2660: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3c2660u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_3c2664:
    // 0x3c2664: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x3c2664u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_3c2668:
    // 0x3c2668: 0xc0e3d18  jal         func_38F460
label_3c266c:
    if (ctx->pc == 0x3C266Cu) {
        ctx->pc = 0x3C266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2668u;
        // 0x3c266c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2670u;
        goto label_3c2670;
    }
    ctx->pc = 0x3C2668u;
    SET_GPR_U32(ctx, 31, 0x3C2670u);
    ctx->pc = 0x3C266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2668u;
    // 0x3c266c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C2668u, 0x3C2670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2670u;
label_3c2670:
    // 0x3c2670: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c2670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c2674:
    // 0x3c2674: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c2678:
    if (ctx->pc == 0x3C2678u) {
        ctx->pc = 0x3C267Cu;
        goto label_3c267c;
    }
    ctx->pc = 0x3C2674u;
    {
        const bool branch_taken_0x3c2674 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c2674) {
            ctx->pc = 0x3C2694u;
            goto label_3c2694;
        }
    }
    ctx->pc = 0x3C267Cu;
label_3c267c:
    // 0x3c267c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c267cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c2680:
    // 0x3c2680: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c2680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c2684:
    // 0x3c2684: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c2684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c2688:
    // 0x3c2688: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c2688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c268c:
    // 0x3c268c: 0x60f809  jalr        $v1
label_3c2690:
    if (ctx->pc == 0x3C2690u) {
        ctx->pc = 0x3C2690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C268Cu;
        // 0x3c2690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2694u;
        goto label_3c2694;
    }
    ctx->pc = 0x3C268Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C2694u);
        ctx->pc = 0x3C2690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C268Cu;
        // 0x3c2690: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C268Cu, 0x3C2694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2694u;
label_3c2694:
    // 0x3c2694: 0xc117170  jal         func_45C5C0
label_3c2698:
    if (ctx->pc == 0x3C2698u) {
        ctx->pc = 0x3C2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2694u;
        // 0x3c2698: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C269Cu;
        goto label_3c269c;
    }
    ctx->pc = 0x3C2694u;
    SET_GPR_U32(ctx, 31, 0x3C269Cu);
    ctx->pc = 0x3C2698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2694u;
    // 0x3c2698: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C2694u, 0x3C269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C269Cu;
label_3c269c:
    // 0x3c269c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c269cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c26a0:
    // 0x3c26a0: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x3c26a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_3c26a4:
    // 0x3c26a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c26a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c26a8:
    // 0x3c26a8: 0xc115ce6  jal         func_457398
label_3c26ac:
    if (ctx->pc == 0x3C26ACu) {
        ctx->pc = 0x3C26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C26A8u;
        // 0x3c26ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C26B0u;
        goto label_3c26b0;
    }
    ctx->pc = 0x3C26A8u;
    SET_GPR_U32(ctx, 31, 0x3C26B0u);
    ctx->pc = 0x3C26ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C26A8u;
    // 0x3c26ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C26A8u, 0x3C26B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C26B0u;
label_3c26b0:
    // 0x3c26b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c26b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c26b4:
    // 0x3c26b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c26b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c26b8:
    // 0x3c26b8: 0xc0f0106  jal         func_3C0418
label_3c26bc:
    if (ctx->pc == 0x3C26BCu) {
        ctx->pc = 0x3C26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C26B8u;
        // 0x3c26bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C26C0u;
        goto label_3c26c0;
    }
    ctx->pc = 0x3C26B8u;
    SET_GPR_U32(ctx, 31, 0x3C26C0u);
    ctx->pc = 0x3C26BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C26B8u;
    // 0x3c26bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0418u, 0x3C26B8u, 0x3C26C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C26C0u;
label_3c26c0:
    // 0x3c26c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c26c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c26c4:
    // 0x3c26c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c26c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c26c8:
    // 0x3c26c8: 0xc0e3d10  jal         func_38F440
label_3c26cc:
    if (ctx->pc == 0x3C26CCu) {
        ctx->pc = 0x3C26CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C26C8u;
        // 0x3c26cc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C26D0u;
        goto label_3c26d0;
    }
    ctx->pc = 0x3C26C8u;
    SET_GPR_U32(ctx, 31, 0x3C26D0u);
    ctx->pc = 0x3C26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C26C8u;
    // 0x3c26cc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C26C8u, 0x3C26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C26D0u;
label_3c26d0:
    // 0x3c26d0: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x3c26d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
label_3c26d4:
    // 0x3c26d4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c26d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c26d8:
    // 0x3c26d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c26d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c26dc:
    // 0x3c26dc: 0x24849550  addiu       $a0, $a0, -0x6AB0
    ctx->pc = 0x3c26dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939984));
label_3c26e0:
    // 0x3c26e0: 0x24a59570  addiu       $a1, $a1, -0x6A90
    ctx->pc = 0x3c26e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940016));
label_3c26e4:
    // 0x3c26e4: 0xc0e60b8  jal         func_3982E0
label_3c26e8:
    if (ctx->pc == 0x3C26E8u) {
        ctx->pc = 0x3C26E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C26E4u;
        // 0x3c26e8: 0x24c62130  addiu       $a2, $a2, 0x2130 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C26ECu;
        goto label_3c26ec;
    }
    ctx->pc = 0x3C26E4u;
    SET_GPR_U32(ctx, 31, 0x3C26ECu);
    ctx->pc = 0x3C26E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C26E4u;
    // 0x3c26e8: 0x24c62130  addiu       $a2, $a2, 0x2130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3C26E4u, 0x3C26ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C26ECu;
label_3c26ec:
    // 0x3c26ec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3c26ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c26f0:
    // 0x3c26f0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c26f4:
    if (ctx->pc == 0x3C26F4u) {
        ctx->pc = 0x3C26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C26F0u;
        // 0x3c26f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C26F8u;
        goto label_3c26f8;
    }
    ctx->pc = 0x3C26F0u;
    {
        const bool branch_taken_0x3c26f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C26F0u;
        // 0x3c26f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c26f0) {
            ctx->pc = 0x3C2704u;
            goto label_3c2704;
        }
    }
    ctx->pc = 0x3C26F8u;
label_3c26f8:
    // 0x3c26f8: 0xc115d3c  jal         func_4574F0
label_3c26fc:
    if (ctx->pc == 0x3C26FCu) {
        ctx->pc = 0x3C2700u;
        goto label_3c2700;
    }
    ctx->pc = 0x3C26F8u;
    SET_GPR_U32(ctx, 31, 0x3C2700u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C26F8u, 0x3C2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2700u;
label_3c2700:
    // 0x3c2700: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c2700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c2704:
    // 0x3c2704: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c2704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2708:
    // 0x3c2708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c2708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c270c:
    // 0x3c270c: 0x3e00008  jr          $ra
label_3c2710:
    if (ctx->pc == 0x3C2710u) {
        ctx->pc = 0x3C2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C270Cu;
        // 0x3c2710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2714u;
        goto label_3c2714;
    }
    ctx->pc = 0x3C270Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C270Cu;
        // 0x3c2710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C270Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2714u;
label_3c2714:
    // 0x3c2714: 0x0  nop
    ctx->pc = 0x3c2714u;
    // NOP
}
