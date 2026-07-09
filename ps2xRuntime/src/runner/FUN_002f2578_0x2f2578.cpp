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

// Function: FUN_002f2578
// Address: 0x2f2578 - 0x2f2728
void FUN_002f2578_0x2f2578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f2578_0x2f2578");
#endif

    switch (ctx->pc) {
        case 0x2f2578u: goto label_2f2578;
        case 0x2f257cu: goto label_2f257c;
        case 0x2f2580u: goto label_2f2580;
        case 0x2f2584u: goto label_2f2584;
        case 0x2f2588u: goto label_2f2588;
        case 0x2f258cu: goto label_2f258c;
        case 0x2f2590u: goto label_2f2590;
        case 0x2f2594u: goto label_2f2594;
        case 0x2f2598u: goto label_2f2598;
        case 0x2f259cu: goto label_2f259c;
        case 0x2f25a0u: goto label_2f25a0;
        case 0x2f25a4u: goto label_2f25a4;
        case 0x2f25a8u: goto label_2f25a8;
        case 0x2f25acu: goto label_2f25ac;
        case 0x2f25b0u: goto label_2f25b0;
        case 0x2f25b4u: goto label_2f25b4;
        case 0x2f25b8u: goto label_2f25b8;
        case 0x2f25bcu: goto label_2f25bc;
        case 0x2f25c0u: goto label_2f25c0;
        case 0x2f25c4u: goto label_2f25c4;
        case 0x2f25c8u: goto label_2f25c8;
        case 0x2f25ccu: goto label_2f25cc;
        case 0x2f25d0u: goto label_2f25d0;
        case 0x2f25d4u: goto label_2f25d4;
        case 0x2f25d8u: goto label_2f25d8;
        case 0x2f25dcu: goto label_2f25dc;
        case 0x2f25e0u: goto label_2f25e0;
        case 0x2f25e4u: goto label_2f25e4;
        case 0x2f25e8u: goto label_2f25e8;
        case 0x2f25ecu: goto label_2f25ec;
        case 0x2f25f0u: goto label_2f25f0;
        case 0x2f25f4u: goto label_2f25f4;
        case 0x2f25f8u: goto label_2f25f8;
        case 0x2f25fcu: goto label_2f25fc;
        case 0x2f2600u: goto label_2f2600;
        case 0x2f2604u: goto label_2f2604;
        case 0x2f2608u: goto label_2f2608;
        case 0x2f260cu: goto label_2f260c;
        case 0x2f2610u: goto label_2f2610;
        case 0x2f2614u: goto label_2f2614;
        case 0x2f2618u: goto label_2f2618;
        case 0x2f261cu: goto label_2f261c;
        case 0x2f2620u: goto label_2f2620;
        case 0x2f2624u: goto label_2f2624;
        case 0x2f2628u: goto label_2f2628;
        case 0x2f262cu: goto label_2f262c;
        case 0x2f2630u: goto label_2f2630;
        case 0x2f2634u: goto label_2f2634;
        case 0x2f2638u: goto label_2f2638;
        case 0x2f263cu: goto label_2f263c;
        case 0x2f2640u: goto label_2f2640;
        case 0x2f2644u: goto label_2f2644;
        case 0x2f2648u: goto label_2f2648;
        case 0x2f264cu: goto label_2f264c;
        case 0x2f2650u: goto label_2f2650;
        case 0x2f2654u: goto label_2f2654;
        case 0x2f2658u: goto label_2f2658;
        case 0x2f265cu: goto label_2f265c;
        case 0x2f2660u: goto label_2f2660;
        case 0x2f2664u: goto label_2f2664;
        case 0x2f2668u: goto label_2f2668;
        case 0x2f266cu: goto label_2f266c;
        case 0x2f2670u: goto label_2f2670;
        case 0x2f2674u: goto label_2f2674;
        case 0x2f2678u: goto label_2f2678;
        case 0x2f267cu: goto label_2f267c;
        case 0x2f2680u: goto label_2f2680;
        case 0x2f2684u: goto label_2f2684;
        case 0x2f2688u: goto label_2f2688;
        case 0x2f268cu: goto label_2f268c;
        case 0x2f2690u: goto label_2f2690;
        case 0x2f2694u: goto label_2f2694;
        case 0x2f2698u: goto label_2f2698;
        case 0x2f269cu: goto label_2f269c;
        case 0x2f26a0u: goto label_2f26a0;
        case 0x2f26a4u: goto label_2f26a4;
        case 0x2f26a8u: goto label_2f26a8;
        case 0x2f26acu: goto label_2f26ac;
        case 0x2f26b0u: goto label_2f26b0;
        case 0x2f26b4u: goto label_2f26b4;
        case 0x2f26b8u: goto label_2f26b8;
        case 0x2f26bcu: goto label_2f26bc;
        case 0x2f26c0u: goto label_2f26c0;
        case 0x2f26c4u: goto label_2f26c4;
        case 0x2f26c8u: goto label_2f26c8;
        case 0x2f26ccu: goto label_2f26cc;
        case 0x2f26d0u: goto label_2f26d0;
        case 0x2f26d4u: goto label_2f26d4;
        case 0x2f26d8u: goto label_2f26d8;
        case 0x2f26dcu: goto label_2f26dc;
        case 0x2f26e0u: goto label_2f26e0;
        case 0x2f26e4u: goto label_2f26e4;
        case 0x2f26e8u: goto label_2f26e8;
        case 0x2f26ecu: goto label_2f26ec;
        case 0x2f26f0u: goto label_2f26f0;
        case 0x2f26f4u: goto label_2f26f4;
        case 0x2f26f8u: goto label_2f26f8;
        case 0x2f26fcu: goto label_2f26fc;
        case 0x2f2700u: goto label_2f2700;
        case 0x2f2704u: goto label_2f2704;
        case 0x2f2708u: goto label_2f2708;
        case 0x2f270cu: goto label_2f270c;
        case 0x2f2710u: goto label_2f2710;
        case 0x2f2714u: goto label_2f2714;
        case 0x2f2718u: goto label_2f2718;
        case 0x2f271cu: goto label_2f271c;
        case 0x2f2720u: goto label_2f2720;
        case 0x2f2724u: goto label_2f2724;
        default: break;
    }

    ctx->pc = 0x2f2578u;

label_2f2578:
    // 0x2f2578: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f2578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f257c:
    // 0x2f257c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f257cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2580:
    // 0x2f2580: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f2580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f2584:
    // 0x2f2584: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f2584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f2588:
    // 0x2f2588: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f2588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f258c:
    // 0x2f258c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f258cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f2590:
    // 0x2f2590: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f2590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f2594:
    // 0x2f2594: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f2594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2f2598:
    // 0x2f2598: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f2598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2f259c:
    // 0x2f259c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2f259cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2f25a0:
    // 0x2f25a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f25a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f25a4:
    // 0x2f25a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2f25a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f25a8:
    // 0x2f25a8: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f25a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f25ac:
    // 0x2f25ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f25b0:
    if (ctx->pc == 0x2F25B0u) {
        ctx->pc = 0x2F25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25ACu;
        // 0x2f25b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25B4u;
        goto label_2f25b4;
    }
    ctx->pc = 0x2F25ACu;
    {
        const bool branch_taken_0x2f25ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25ACu;
        // 0x2f25b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25ac) {
            ctx->pc = 0x2F25BCu;
            goto label_2f25bc;
        }
    }
    ctx->pc = 0x2F25B4u;
label_2f25b4:
    // 0x2f25b4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f25b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f25b8:
    // 0x2f25b8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f25b8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f25bc:
    // 0x2f25bc: 0x10a0004f  beqz        $a1, . + 4 + (0x4F << 2)
label_2f25c0:
    if (ctx->pc == 0x2F25C0u) {
        ctx->pc = 0x2F25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25BCu;
        // 0x2f25c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25C4u;
        goto label_2f25c4;
    }
    ctx->pc = 0x2F25BCu;
    {
        const bool branch_taken_0x2f25bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25BCu;
        // 0x2f25c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25bc) {
            ctx->pc = 0x2F26FCu;
            goto label_2f26fc;
        }
    }
    ctx->pc = 0x2F25C4u;
label_2f25c4:
    // 0x2f25c4: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x2f25c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f25c8:
    // 0x2f25c8: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x2f25c8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_2f25cc:
    // 0x2f25cc: 0xc0bc48a  jal         func_2F1228
label_2f25d0:
    if (ctx->pc == 0x2F25D0u) {
        ctx->pc = 0x2F25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25CCu;
        // 0x2f25d0: 0xb22821  addu        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25D4u;
        goto label_2f25d4;
    }
    ctx->pc = 0x2F25CCu;
    SET_GPR_U32(ctx, 31, 0x2F25D4u);
    ctx->pc = 0x2F25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F25CCu;
    // 0x2f25d0: 0xb22821  addu        $a1, $a1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1228u, 0x2F25CCu, 0x2F25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F25D4u;
label_2f25d4:
    // 0x2f25d4: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
label_2f25d8:
    if (ctx->pc == 0x2F25D8u) {
        ctx->pc = 0x2F25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25D4u;
        // 0x2f25d8: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25DCu;
        goto label_2f25dc;
    }
    ctx->pc = 0x2F25D4u;
    {
        const bool branch_taken_0x2f25d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25D4u;
        // 0x2f25d8: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25d4) {
            ctx->pc = 0x2F2650u;
            goto label_2f2650;
        }
    }
    ctx->pc = 0x2F25DCu;
label_2f25dc:
    // 0x2f25dc: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x2f25dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f25e0:
    // 0x2f25e0: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x2f25e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f25e4:
    // 0x2f25e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f25e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f25e8:
    // 0x2f25e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f25e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2f25ec:
    // 0x2f25ec: 0xc1eb592  jal         func_7AD648
label_2f25f0:
    if (ctx->pc == 0x2F25F0u) {
        ctx->pc = 0x2F25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25ECu;
        // 0x2f25f0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25F4u;
        goto label_2f25f4;
    }
    ctx->pc = 0x2F25ECu;
    SET_GPR_U32(ctx, 31, 0x2F25F4u);
    ctx->pc = 0x2F25F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F25ECu;
    // 0x2f25f0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F25ECu, 0x2F25F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F25F4u;
label_2f25f4:
    // 0x2f25f4: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2f25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f25f8:
    // 0x2f25f8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2f25f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2f25fc:
    // 0x2f25fc: 0x1a400014  blez        $s2, . + 4 + (0x14 << 2)
label_2f2600:
    if (ctx->pc == 0x2F2600u) {
        ctx->pc = 0x2F2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25FCu;
        // 0x2f2600: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2604u;
        goto label_2f2604;
    }
    ctx->pc = 0x2F25FCu;
    {
        const bool branch_taken_0x2f25fc = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2F2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25FCu;
        // 0x2f2600: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25fc) {
            ctx->pc = 0x2F2650u;
            goto label_2f2650;
        }
    }
    ctx->pc = 0x2F2604u;
label_2f2604:
    // 0x2f2604: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x2f2604u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_2f2608:
    // 0x2f2608: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x2f2608u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_2f260c:
    // 0x2f260c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2f260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f2610:
    // 0x2f2610: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2f2610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f2614:
    // 0x2f2614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f2614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2618:
    // 0x2f2618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f2618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f261c:
    // 0x2f261c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f261cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f2620:
    // 0x2f2620: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2f2620u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2f2624:
    // 0x2f2624: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x2f2624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_2f2628:
    // 0x2f2628: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2f2628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2f262c:
    // 0x2f262c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2f262cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2f2630:
    // 0x2f2630: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2634:
    // 0x2f2634: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2638:
    // 0x2f2638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f263c:
    // 0x2f263c: 0xc0bc4c6  jal         func_2F1318
label_2f2640:
    if (ctx->pc == 0x2F2640u) {
        ctx->pc = 0x2F2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F263Cu;
        // 0x2f2640: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2644u;
        goto label_2f2644;
    }
    ctx->pc = 0x2F263Cu;
    SET_GPR_U32(ctx, 31, 0x2F2644u);
    ctx->pc = 0x2F2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F263Cu;
    // 0x2f2640: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F263Cu, 0x2F2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2644u;
label_2f2644:
    // 0x2f2644: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f2644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f2648:
    // 0x2f2648: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_2f264c:
    if (ctx->pc == 0x2F264Cu) {
        ctx->pc = 0x2F264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2648u;
        // 0x2f264c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2650u;
        goto label_2f2650;
    }
    ctx->pc = 0x2F2648u;
    {
        const bool branch_taken_0x2f2648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2648) {
            ctx->pc = 0x2F264Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2648u;
            // 0x2f264c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2610;
        }
    }
    ctx->pc = 0x2F2650u;
label_2f2650:
    // 0x2f2650: 0x8eb02cc4  lw          $s0, 0x2CC4($s5)
    ctx->pc = 0x2f2650u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11460)));
label_2f2654:
    // 0x2f2654: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f2658:
    if (ctx->pc == 0x2F2658u) {
        ctx->pc = 0x2F2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2654u;
        // 0x2f2658: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F265Cu;
        goto label_2f265c;
    }
    ctx->pc = 0x2F2654u;
    {
        const bool branch_taken_0x2f2654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2654u;
        // 0x2f2658: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2654) {
            ctx->pc = 0x2F26C4u;
            goto label_2f26c4;
        }
    }
    ctx->pc = 0x2F265Cu;
label_2f265c:
    // 0x2f265c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f265cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2660:
    // 0x2f2660: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2664:
    // 0x2f2664: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f2664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f2668:
    // 0x2f2668: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f2668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f266c:
    // 0x2f266c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f266cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f2670:
    // 0x2f2670: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f2670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f2674:
    // 0x2f2674: 0xaea52cc4  sw          $a1, 0x2CC4($s5)
    ctx->pc = 0x2f2674u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11460), GPR_U32(ctx, 5));
label_2f2678:
    // 0x2f2678: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f2678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f267c:
    // 0x2f267c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f267cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f2680:
    // 0x2f2680: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f2680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f2684:
    // 0x2f2684: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f2684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2688:
    // 0x2f2688: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f268c:
    if (ctx->pc == 0x2F268Cu) {
        ctx->pc = 0x2F268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2688u;
        // 0x2f268c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2690u;
        goto label_2f2690;
    }
    ctx->pc = 0x2F2688u;
    {
        const bool branch_taken_0x2f2688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2688) {
            ctx->pc = 0x2F268Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2688u;
            // 0x2f268c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F26A4u;
            goto label_2f26a4;
        }
    }
    ctx->pc = 0x2F2690u;
label_2f2690:
    // 0x2f2690: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f2690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f2694:
    // 0x2f2694: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f2694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f2698:
    // 0x2f2698: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f2698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f269c:
    // 0x2f269c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f26a0:
    if (ctx->pc == 0x2F26A0u) {
        ctx->pc = 0x2F26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F269Cu;
        // 0x2f26a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26A4u;
        goto label_2f26a4;
    }
    ctx->pc = 0x2F269Cu;
    {
        const bool branch_taken_0x2f269c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F269Cu;
        // 0x2f26a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f269c) {
            ctx->pc = 0x2F26B8u;
            goto label_2f26b8;
        }
    }
    ctx->pc = 0x2F26A4u;
label_2f26a4:
    // 0x2f26a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f26a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f26a8:
    // 0x2f26a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f26a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f26ac:
    // 0x2f26ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f26acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f26b0:
    // 0x2f26b0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f26b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f26b4:
    // 0x2f26b4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f26b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f26b8:
    // 0x2f26b8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f26b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f26bc:
    // 0x2f26bc: 0x10000011  b           . + 4 + (0x11 << 2)
label_2f26c0:
    if (ctx->pc == 0x2F26C0u) {
        ctx->pc = 0x2F26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26BCu;
        // 0x2f26c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26C4u;
        goto label_2f26c4;
    }
    ctx->pc = 0x2F26BCu;
    {
        const bool branch_taken_0x2f26bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26BCu;
        // 0x2f26c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f26bc) {
            ctx->pc = 0x2F2704u;
            goto label_2f2704;
        }
    }
    ctx->pc = 0x2F26C4u;
label_2f26c4:
    // 0x2f26c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f26c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f26c8:
    // 0x2f26c8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f26cc:
    // 0x2f26cc: 0x40f809  jalr        $v0
label_2f26d0:
    if (ctx->pc == 0x2F26D0u) {
        ctx->pc = 0x2F26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26CCu;
        // 0x2f26d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26D4u;
        goto label_2f26d4;
    }
    ctx->pc = 0x2F26CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F26D4u);
        ctx->pc = 0x2F26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26CCu;
        // 0x2f26d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F26CCu, 0x2F26D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F26D4u;
label_2f26d4:
    // 0x2f26d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f26d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f26d8:
    // 0x2f26d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f26d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f26dc:
    // 0x2f26dc: 0xc0ca318  jal         func_328C60
label_2f26e0:
    if (ctx->pc == 0x2F26E0u) {
        ctx->pc = 0x2F26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26DCu;
        // 0x2f26e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26E4u;
        goto label_2f26e4;
    }
    ctx->pc = 0x2F26DCu;
    SET_GPR_U32(ctx, 31, 0x2F26E4u);
    ctx->pc = 0x2F26E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F26DCu;
    // 0x2f26e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F26DCu, 0x2F26E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F26E4u;
label_2f26e4:
    // 0x2f26e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f26e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f26e8:
    // 0x2f26e8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f26e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f26ec:
    // 0x2f26ec: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f26ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f26f0:
    // 0x2f26f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f26f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f26f4:
    // 0x2f26f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f26f8:
    if (ctx->pc == 0x2F26F8u) {
        ctx->pc = 0x2F26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26F4u;
        // 0x2f26f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26FCu;
        goto label_2f26fc;
    }
    ctx->pc = 0x2F26F4u;
    {
        const bool branch_taken_0x2f26f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26F4u;
        // 0x2f26f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f26f4) {
            ctx->pc = 0x2F2704u;
            goto label_2f2704;
        }
    }
    ctx->pc = 0x2F26FCu;
label_2f26fc:
    // 0x2f26fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f26fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2700:
    // 0x2f2700: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f2704:
    // 0x2f2704: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f2704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f2708:
    // 0x2f2708: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f2708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f270c:
    // 0x2f270c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f270cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2710:
    // 0x2f2710: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f2710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f2714:
    // 0x2f2714: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f2714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2718:
    // 0x2f2718: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2f2718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f271c:
    // 0x2f271c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f271cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2720:
    // 0x2f2720: 0x3e00008  jr          $ra
label_2f2724:
    if (ctx->pc == 0x2F2724u) {
        ctx->pc = 0x2F2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2720u;
        // 0x2f2724: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2728u;
        goto label_fallthrough_0x2f2720;
    }
    ctx->pc = 0x2F2720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2720u;
        // 0x2f2724: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f2720:
    ctx->pc = 0x2F2728u;
}
