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

// Function: FUN_001e25c8
// Address: 0x1e25c8 - 0x1e26a8
void FUN_001e25c8_0x1e25c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e25c8_0x1e25c8");
#endif

    switch (ctx->pc) {
        case 0x1e25c8u: goto label_1e25c8;
        case 0x1e25ccu: goto label_1e25cc;
        case 0x1e25d0u: goto label_1e25d0;
        case 0x1e25d4u: goto label_1e25d4;
        case 0x1e25d8u: goto label_1e25d8;
        case 0x1e25dcu: goto label_1e25dc;
        case 0x1e25e0u: goto label_1e25e0;
        case 0x1e25e4u: goto label_1e25e4;
        case 0x1e25e8u: goto label_1e25e8;
        case 0x1e25ecu: goto label_1e25ec;
        case 0x1e25f0u: goto label_1e25f0;
        case 0x1e25f4u: goto label_1e25f4;
        case 0x1e25f8u: goto label_1e25f8;
        case 0x1e25fcu: goto label_1e25fc;
        case 0x1e2600u: goto label_1e2600;
        case 0x1e2604u: goto label_1e2604;
        case 0x1e2608u: goto label_1e2608;
        case 0x1e260cu: goto label_1e260c;
        case 0x1e2610u: goto label_1e2610;
        case 0x1e2614u: goto label_1e2614;
        case 0x1e2618u: goto label_1e2618;
        case 0x1e261cu: goto label_1e261c;
        case 0x1e2620u: goto label_1e2620;
        case 0x1e2624u: goto label_1e2624;
        case 0x1e2628u: goto label_1e2628;
        case 0x1e262cu: goto label_1e262c;
        case 0x1e2630u: goto label_1e2630;
        case 0x1e2634u: goto label_1e2634;
        case 0x1e2638u: goto label_1e2638;
        case 0x1e263cu: goto label_1e263c;
        case 0x1e2640u: goto label_1e2640;
        case 0x1e2644u: goto label_1e2644;
        case 0x1e2648u: goto label_1e2648;
        case 0x1e264cu: goto label_1e264c;
        case 0x1e2650u: goto label_1e2650;
        case 0x1e2654u: goto label_1e2654;
        case 0x1e2658u: goto label_1e2658;
        case 0x1e265cu: goto label_1e265c;
        case 0x1e2660u: goto label_1e2660;
        case 0x1e2664u: goto label_1e2664;
        case 0x1e2668u: goto label_1e2668;
        case 0x1e266cu: goto label_1e266c;
        case 0x1e2670u: goto label_1e2670;
        case 0x1e2674u: goto label_1e2674;
        case 0x1e2678u: goto label_1e2678;
        case 0x1e267cu: goto label_1e267c;
        case 0x1e2680u: goto label_1e2680;
        case 0x1e2684u: goto label_1e2684;
        case 0x1e2688u: goto label_1e2688;
        case 0x1e268cu: goto label_1e268c;
        case 0x1e2690u: goto label_1e2690;
        case 0x1e2694u: goto label_1e2694;
        case 0x1e2698u: goto label_1e2698;
        case 0x1e269cu: goto label_1e269c;
        case 0x1e26a0u: goto label_1e26a0;
        case 0x1e26a4u: goto label_1e26a4;
        default: break;
    }

    ctx->pc = 0x1e25c8u;

label_1e25c8:
    // 0x1e25c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e25c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1e25cc:
    // 0x1e25cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1e25ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1e25d0:
    // 0x1e25d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1e25d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1e25d4:
    // 0x1e25d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e25d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e25d8:
    // 0x1e25d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e25d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1e25dc:
    // 0x1e25dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e25dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e25e0:
    // 0x1e25e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1e25e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1e25e4:
    // 0x1e25e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e25e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e25e8:
    // 0x1e25e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1e25e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1e25ec:
    // 0x1e25ec: 0xc0782da  jal         func_1E0B68
label_1e25f0:
    if (ctx->pc == 0x1E25F0u) {
        ctx->pc = 0x1E25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25ECu;
        // 0x1e25f0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E25F4u;
        goto label_1e25f4;
    }
    ctx->pc = 0x1E25ECu;
    SET_GPR_U32(ctx, 31, 0x1E25F4u);
    ctx->pc = 0x1E25F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E25ECu;
    // 0x1e25f0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0B68u, 0x1E25ECu, 0x1E25F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E25F4u;
label_1e25f4:
    // 0x1e25f4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1e25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1e25f8:
    // 0x1e25f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e25f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e25fc:
    // 0x1e25fc: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
label_1e2600:
    if (ctx->pc == 0x1E2600u) {
        ctx->pc = 0x1E2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25FCu;
        // 0x1e2600: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2604u;
        goto label_1e2604;
    }
    ctx->pc = 0x1E25FCu;
    {
        const bool branch_taken_0x1e25fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E25FCu;
        // 0x1e2600: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e25fc) {
            ctx->pc = 0x1E2670u;
            goto label_1e2670;
        }
    }
    ctx->pc = 0x1E2604u;
label_1e2604:
    // 0x1e2604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2608:
    // 0x1e2608: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e2608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e260c:
    // 0x1e260c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1e260cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e2610:
    // 0x1e2610: 0xc078938  jal         func_1E24E0
label_1e2614:
    if (ctx->pc == 0x1E2614u) {
        ctx->pc = 0x1E2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2610u;
        // 0x1e2614: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2618u;
        goto label_1e2618;
    }
    ctx->pc = 0x1E2610u;
    SET_GPR_U32(ctx, 31, 0x1E2618u);
    ctx->pc = 0x1E2614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2610u;
    // 0x1e2614: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E24E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E24E0u, 0x1E2610u, 0x1E2618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2618u;
label_1e2618:
    // 0x1e2618: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e261c:
    // 0x1e261c: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
label_1e2620:
    if (ctx->pc == 0x1E2620u) {
        ctx->pc = 0x1E2620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E261Cu;
        // 0x1e2620: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2624u;
        goto label_1e2624;
    }
    ctx->pc = 0x1E261Cu;
    {
        const bool branch_taken_0x1e261c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E261Cu;
        // 0x1e2620: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e261c) {
            ctx->pc = 0x1E2670u;
            goto label_1e2670;
        }
    }
    ctx->pc = 0x1E2624u;
label_1e2624:
    // 0x1e2624: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2628:
    // 0x1e2628: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_1e262c:
    if (ctx->pc == 0x1E262Cu) {
        ctx->pc = 0x1E262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2628u;
        // 0x1e262c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2630u;
        goto label_1e2630;
    }
    ctx->pc = 0x1E2628u;
    {
        const bool branch_taken_0x1e2628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2628u;
        // 0x1e262c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2628) {
            ctx->pc = 0x1E2650u;
            goto label_1e2650;
        }
    }
    ctx->pc = 0x1E2630u;
label_1e2630:
    // 0x1e2630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2634:
    // 0x1e2634: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1e2634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1e2638:
    // 0x1e2638: 0x24a5a218  addiu       $a1, $a1, -0x5DE8
    ctx->pc = 0x1e2638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943256));
label_1e263c:
    // 0x1e263c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e263cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2640:
    // 0x1e2640: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e2640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e2644:
    // 0x1e2644: 0xc1ff91c  jal         func_7FE470
label_1e2648:
    if (ctx->pc == 0x1E2648u) {
        ctx->pc = 0x1E2648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2644u;
        // 0x1e2648: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E264Cu;
        goto label_1e264c;
    }
    ctx->pc = 0x1E2644u;
    SET_GPR_U32(ctx, 31, 0x1E264Cu);
    ctx->pc = 0x1E2648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2644u;
    // 0x1e2648: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2644u, 0x1E264Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E264Cu;
label_1e264c:
    // 0x1e264c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e264cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2650:
    // 0x1e2650: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1e2654:
    if (ctx->pc == 0x1E2654u) {
        ctx->pc = 0x1E2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2650u;
        // 0x1e2654: 0x8f82d81c  lw          $v0, -0x27E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957084)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2658u;
        goto label_1e2658;
    }
    ctx->pc = 0x1E2650u;
    {
        const bool branch_taken_0x1e2650 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2650u;
        // 0x1e2654: 0x8f82d81c  lw          $v0, -0x27E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957084)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2650) {
            ctx->pc = 0x1E2670u;
            goto label_1e2670;
        }
    }
    ctx->pc = 0x1E2658u;
label_1e2658:
    // 0x1e2658: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e265c:
    if (ctx->pc == 0x1E265Cu) {
        ctx->pc = 0x1E265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2658u;
        // 0x1e265c: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2660u;
        goto label_1e2660;
    }
    ctx->pc = 0x1E2658u;
    {
        const bool branch_taken_0x1e2658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2658u;
        // 0x1e265c: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2658) {
            ctx->pc = 0x1E2670u;
            goto label_1e2670;
        }
    }
    ctx->pc = 0x1E2660u;
label_1e2660:
    // 0x1e2660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e2664:
    // 0x1e2664: 0x40f809  jalr        $v0
label_1e2668:
    if (ctx->pc == 0x1E2668u) {
        ctx->pc = 0x1E2668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2664u;
        // 0x1e2668: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E266Cu;
        goto label_1e266c;
    }
    ctx->pc = 0x1E2664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E266Cu);
        ctx->pc = 0x1E2668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2664u;
        // 0x1e2668: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2664u, 0x1E266Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E266Cu;
label_1e266c:
    // 0x1e266c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2670:
    // 0x1e2670: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_1e2674:
    if (ctx->pc == 0x1E2674u) {
        ctx->pc = 0x1E2674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2670u;
        // 0x1e2674: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2678u;
        goto label_1e2678;
    }
    ctx->pc = 0x1E2670u;
    {
        const bool branch_taken_0x1e2670 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2670u;
        // 0x1e2674: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2670) {
            ctx->pc = 0x1E268Cu;
            goto label_1e268c;
        }
    }
    ctx->pc = 0x1E2678u;
label_1e2678:
    // 0x1e2678: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1e267c:
    if (ctx->pc == 0x1E267Cu) {
        ctx->pc = 0x1E267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2678u;
        // 0x1e267c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2680u;
        goto label_1e2680;
    }
    ctx->pc = 0x1E2678u;
    {
        const bool branch_taken_0x1e2678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2678u;
        // 0x1e267c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2678) {
            ctx->pc = 0x1E2684u;
            goto label_1e2684;
        }
    }
    ctx->pc = 0x1E2680u;
label_1e2680:
    // 0x1e2680: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e2680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e2684:
    // 0x1e2684: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1e2684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1e2688:
    // 0x1e2688: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1e2688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e268c:
    // 0x1e268c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e268cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e2690:
    // 0x1e2690: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1e2690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e2694:
    // 0x1e2694: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e2694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e2698:
    // 0x1e2698: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1e2698u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e269c:
    // 0x1e269c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e269cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e26a0:
    // 0x1e26a0: 0x3e00008  jr          $ra
label_1e26a4:
    if (ctx->pc == 0x1E26A4u) {
        ctx->pc = 0x1E26A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26A0u;
        // 0x1e26a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E26A8u;
        goto label_fallthrough_0x1e26a0;
    }
    ctx->pc = 0x1E26A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E26A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26A0u;
        // 0x1e26a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E26A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e26a0:
    ctx->pc = 0x1E26A8u;
}
