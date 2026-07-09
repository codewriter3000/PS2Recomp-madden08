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

// Function: sub_003A2478
// Address: 0x3a2478 - 0x3a2668
void sub_003A2478_0x3a2478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A2478_0x3a2478");
#endif

    switch (ctx->pc) {
        case 0x3a2478u: goto label_3a2478;
        case 0x3a247cu: goto label_3a247c;
        case 0x3a2480u: goto label_3a2480;
        case 0x3a2484u: goto label_3a2484;
        case 0x3a2488u: goto label_3a2488;
        case 0x3a248cu: goto label_3a248c;
        case 0x3a2490u: goto label_3a2490;
        case 0x3a2494u: goto label_3a2494;
        case 0x3a2498u: goto label_3a2498;
        case 0x3a249cu: goto label_3a249c;
        case 0x3a24a0u: goto label_3a24a0;
        case 0x3a24a4u: goto label_3a24a4;
        case 0x3a24a8u: goto label_3a24a8;
        case 0x3a24acu: goto label_3a24ac;
        case 0x3a24b0u: goto label_3a24b0;
        case 0x3a24b4u: goto label_3a24b4;
        case 0x3a24b8u: goto label_3a24b8;
        case 0x3a24bcu: goto label_3a24bc;
        case 0x3a24c0u: goto label_3a24c0;
        case 0x3a24c4u: goto label_3a24c4;
        case 0x3a24c8u: goto label_3a24c8;
        case 0x3a24ccu: goto label_3a24cc;
        case 0x3a24d0u: goto label_3a24d0;
        case 0x3a24d4u: goto label_3a24d4;
        case 0x3a24d8u: goto label_3a24d8;
        case 0x3a24dcu: goto label_3a24dc;
        case 0x3a24e0u: goto label_3a24e0;
        case 0x3a24e4u: goto label_3a24e4;
        case 0x3a24e8u: goto label_3a24e8;
        case 0x3a24ecu: goto label_3a24ec;
        case 0x3a24f0u: goto label_3a24f0;
        case 0x3a24f4u: goto label_3a24f4;
        case 0x3a24f8u: goto label_3a24f8;
        case 0x3a24fcu: goto label_3a24fc;
        case 0x3a2500u: goto label_3a2500;
        case 0x3a2504u: goto label_3a2504;
        case 0x3a2508u: goto label_3a2508;
        case 0x3a250cu: goto label_3a250c;
        case 0x3a2510u: goto label_3a2510;
        case 0x3a2514u: goto label_3a2514;
        case 0x3a2518u: goto label_3a2518;
        case 0x3a251cu: goto label_3a251c;
        case 0x3a2520u: goto label_3a2520;
        case 0x3a2524u: goto label_3a2524;
        case 0x3a2528u: goto label_3a2528;
        case 0x3a252cu: goto label_3a252c;
        case 0x3a2530u: goto label_3a2530;
        case 0x3a2534u: goto label_3a2534;
        case 0x3a2538u: goto label_3a2538;
        case 0x3a253cu: goto label_3a253c;
        case 0x3a2540u: goto label_3a2540;
        case 0x3a2544u: goto label_3a2544;
        case 0x3a2548u: goto label_3a2548;
        case 0x3a254cu: goto label_3a254c;
        case 0x3a2550u: goto label_3a2550;
        case 0x3a2554u: goto label_3a2554;
        case 0x3a2558u: goto label_3a2558;
        case 0x3a255cu: goto label_3a255c;
        case 0x3a2560u: goto label_3a2560;
        case 0x3a2564u: goto label_3a2564;
        case 0x3a2568u: goto label_3a2568;
        case 0x3a256cu: goto label_3a256c;
        case 0x3a2570u: goto label_3a2570;
        case 0x3a2574u: goto label_3a2574;
        case 0x3a2578u: goto label_3a2578;
        case 0x3a257cu: goto label_3a257c;
        case 0x3a2580u: goto label_3a2580;
        case 0x3a2584u: goto label_3a2584;
        case 0x3a2588u: goto label_3a2588;
        case 0x3a258cu: goto label_3a258c;
        case 0x3a2590u: goto label_3a2590;
        case 0x3a2594u: goto label_3a2594;
        case 0x3a2598u: goto label_3a2598;
        case 0x3a259cu: goto label_3a259c;
        case 0x3a25a0u: goto label_3a25a0;
        case 0x3a25a4u: goto label_3a25a4;
        case 0x3a25a8u: goto label_3a25a8;
        case 0x3a25acu: goto label_3a25ac;
        case 0x3a25b0u: goto label_3a25b0;
        case 0x3a25b4u: goto label_3a25b4;
        case 0x3a25b8u: goto label_3a25b8;
        case 0x3a25bcu: goto label_3a25bc;
        case 0x3a25c0u: goto label_3a25c0;
        case 0x3a25c4u: goto label_3a25c4;
        case 0x3a25c8u: goto label_3a25c8;
        case 0x3a25ccu: goto label_3a25cc;
        case 0x3a25d0u: goto label_3a25d0;
        case 0x3a25d4u: goto label_3a25d4;
        case 0x3a25d8u: goto label_3a25d8;
        case 0x3a25dcu: goto label_3a25dc;
        case 0x3a25e0u: goto label_3a25e0;
        case 0x3a25e4u: goto label_3a25e4;
        case 0x3a25e8u: goto label_3a25e8;
        case 0x3a25ecu: goto label_3a25ec;
        case 0x3a25f0u: goto label_3a25f0;
        case 0x3a25f4u: goto label_3a25f4;
        case 0x3a25f8u: goto label_3a25f8;
        case 0x3a25fcu: goto label_3a25fc;
        case 0x3a2600u: goto label_3a2600;
        case 0x3a2604u: goto label_3a2604;
        case 0x3a2608u: goto label_3a2608;
        case 0x3a260cu: goto label_3a260c;
        case 0x3a2610u: goto label_3a2610;
        case 0x3a2614u: goto label_3a2614;
        case 0x3a2618u: goto label_3a2618;
        case 0x3a261cu: goto label_3a261c;
        case 0x3a2620u: goto label_3a2620;
        case 0x3a2624u: goto label_3a2624;
        case 0x3a2628u: goto label_3a2628;
        case 0x3a262cu: goto label_3a262c;
        case 0x3a2630u: goto label_3a2630;
        case 0x3a2634u: goto label_3a2634;
        case 0x3a2638u: goto label_3a2638;
        case 0x3a263cu: goto label_3a263c;
        case 0x3a2640u: goto label_3a2640;
        case 0x3a2644u: goto label_3a2644;
        case 0x3a2648u: goto label_3a2648;
        case 0x3a264cu: goto label_3a264c;
        case 0x3a2650u: goto label_3a2650;
        case 0x3a2654u: goto label_3a2654;
        case 0x3a2658u: goto label_3a2658;
        case 0x3a265cu: goto label_3a265c;
        case 0x3a2660u: goto label_3a2660;
        case 0x3a2664u: goto label_3a2664;
        default: break;
    }

    ctx->pc = 0x3a2478u;

label_3a2478:
    // 0x3a2478: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a247c:
    // 0x3a247c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a247cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2480:
    // 0x3a2480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a2484:
    // 0x3a2484: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a2484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a2488:
    // 0x3a2488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a248c:
    // 0x3a248c: 0xc0e3d18  jal         func_38F460
label_3a2490:
    if (ctx->pc == 0x3A2490u) {
        ctx->pc = 0x3A2490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A248Cu;
        // 0x3a2490: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2494u;
        goto label_3a2494;
    }
    ctx->pc = 0x3A248Cu;
    SET_GPR_U32(ctx, 31, 0x3A2494u);
    ctx->pc = 0x3A2490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A248Cu;
    // 0x3a2490: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A248Cu, 0x3A2494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2494u;
label_3a2494:
    // 0x3a2494: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a2494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a2498:
    // 0x3a2498: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a249c:
    if (ctx->pc == 0x3A249Cu) {
        ctx->pc = 0x3A249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2498u;
        // 0x3a249c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A24A0u;
        goto label_3a24a0;
    }
    ctx->pc = 0x3A2498u;
    {
        const bool branch_taken_0x3a2498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2498u;
        // 0x3a249c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2498) {
            ctx->pc = 0x3A24B4u;
            goto label_3a24b4;
        }
    }
    ctx->pc = 0x3A24A0u;
label_3a24a0:
    // 0x3a24a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a24a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a24a4:
    // 0x3a24a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a24a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a24a8:
    // 0x3a24a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a24a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a24ac:
    // 0x3a24ac: 0x60f809  jalr        $v1
label_3a24b0:
    if (ctx->pc == 0x3A24B0u) {
        ctx->pc = 0x3A24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24ACu;
        // 0x3a24b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A24B4u;
        goto label_3a24b4;
    }
    ctx->pc = 0x3A24ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A24B4u);
        ctx->pc = 0x3A24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24ACu;
        // 0x3a24b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A24ACu, 0x3A24B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A24B4u;
label_3a24b4:
    // 0x3a24b4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a24b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a24b8:
    // 0x3a24b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a24b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a24bc:
    // 0x3a24bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a24bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a24c0:
    // 0x3a24c0: 0x3e00008  jr          $ra
label_3a24c4:
    if (ctx->pc == 0x3A24C4u) {
        ctx->pc = 0x3A24C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24C0u;
        // 0x3a24c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A24C8u;
        goto label_3a24c8;
    }
    ctx->pc = 0x3A24C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A24C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24C0u;
        // 0x3a24c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A24C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A24C8u;
label_3a24c8:
    // 0x3a24c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a24c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a24cc:
    // 0x3a24cc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a24d0:
    // 0x3a24d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a24d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a24d4:
    // 0x3a24d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a24d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a24d8:
    // 0x3a24d8: 0xaf823ef8  sw          $v0, 0x3EF8($gp)
    ctx->pc = 0x3a24d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16120), GPR_U32(ctx, 2));
label_3a24dc:
    // 0x3a24dc: 0xc0e9538  jal         func_3A54E0
label_3a24e0:
    if (ctx->pc == 0x3A24E0u) {
        ctx->pc = 0x3A24E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24DCu;
        // 0x3a24e0: 0x24a55c38  addiu       $a1, $a1, 0x5C38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A24E4u;
        goto label_3a24e4;
    }
    ctx->pc = 0x3A24DCu;
    SET_GPR_U32(ctx, 31, 0x3A24E4u);
    ctx->pc = 0x3A24E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A24DCu;
    // 0x3a24e0: 0x24a55c38  addiu       $a1, $a1, 0x5C38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A24DCu, 0x3A24E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A24E4u;
label_3a24e4:
    // 0x3a24e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a24e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a24e8:
    // 0x3a24e8: 0x3e00008  jr          $ra
label_3a24ec:
    if (ctx->pc == 0x3A24ECu) {
        ctx->pc = 0x3A24ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24E8u;
        // 0x3a24ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A24F0u;
        goto label_3a24f0;
    }
    ctx->pc = 0x3A24E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A24ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24E8u;
        // 0x3a24ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A24E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A24F0u;
label_3a24f0:
    // 0x3a24f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a24f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a24f4:
    // 0x3a24f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a24f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a24f8:
    // 0x3a24f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a24f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a24fc:
    // 0x3a24fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a2500:
    if (ctx->pc == 0x3A2500u) {
        ctx->pc = 0x3A2500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24FCu;
        // 0x3a2500: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2504u;
        goto label_3a2504;
    }
    ctx->pc = 0x3A24FCu;
    {
        const bool branch_taken_0x3a24fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24FCu;
        // 0x3a2500: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a24fc) {
            ctx->pc = 0x3A253Cu;
            goto label_3a253c;
        }
    }
    ctx->pc = 0x3A2504u;
label_3a2504:
    // 0x3a2504: 0xc117170  jal         func_45C5C0
label_3a2508:
    if (ctx->pc == 0x3A2508u) {
        ctx->pc = 0x3A2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2504u;
        // 0x3a2508: 0x8f903ef8  lw          $s0, 0x3EF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A250Cu;
        goto label_3a250c;
    }
    ctx->pc = 0x3A2504u;
    SET_GPR_U32(ctx, 31, 0x3A250Cu);
    ctx->pc = 0x3A2508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2504u;
    // 0x3a2508: 0x8f903ef8  lw          $s0, 0x3EF8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A2504u, 0x3A250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A250Cu;
label_3a250c:
    // 0x3a250c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a250cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2510:
    // 0x3a2510: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a2510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a2514:
    // 0x3a2514: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3a2514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3a2518:
    // 0x3a2518: 0xc115ce6  jal         func_457398
label_3a251c:
    if (ctx->pc == 0x3A251Cu) {
        ctx->pc = 0x3A251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2518u;
        // 0x3a251c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2520u;
        goto label_3a2520;
    }
    ctx->pc = 0x3A2518u;
    SET_GPR_U32(ctx, 31, 0x3A2520u);
    ctx->pc = 0x3A251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2518u;
    // 0x3a251c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A2518u, 0x3A2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2520u;
label_3a2520:
    // 0x3a2520: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2524:
    // 0x3a2524: 0xc0e4402  jal         func_391008
label_3a2528:
    if (ctx->pc == 0x3A2528u) {
        ctx->pc = 0x3A2528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2524u;
        // 0x3a2528: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A252Cu;
        goto label_3a252c;
    }
    ctx->pc = 0x3A2524u;
    SET_GPR_U32(ctx, 31, 0x3A252Cu);
    ctx->pc = 0x3A2528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2524u;
    // 0x3a2528: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391008u, 0x3A2524u, 0x3A252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A252Cu;
label_3a252c:
    // 0x3a252c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a252cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2530:
    // 0x3a2530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2534:
    // 0x3a2534: 0xc0e3d10  jal         func_38F440
label_3a2538:
    if (ctx->pc == 0x3A2538u) {
        ctx->pc = 0x3A2538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2534u;
        // 0x3a2538: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A253Cu;
        goto label_3a253c;
    }
    ctx->pc = 0x3A2534u;
    SET_GPR_U32(ctx, 31, 0x3A253Cu);
    ctx->pc = 0x3A2538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2534u;
    // 0x3a2538: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A2534u, 0x3A253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A253Cu;
label_3a253c:
    // 0x3a253c: 0xc0e94f0  jal         func_3A53C0
label_3a2540:
    if (ctx->pc == 0x3A2540u) {
        ctx->pc = 0x3A2544u;
        goto label_3a2544;
    }
    ctx->pc = 0x3A253Cu;
    SET_GPR_U32(ctx, 31, 0x3A2544u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A253Cu, 0x3A2544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2544u;
label_3a2544:
    // 0x3a2544: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2548:
    // 0x3a2548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a254c:
    // 0x3a254c: 0x3e00008  jr          $ra
label_3a2550:
    if (ctx->pc == 0x3A2550u) {
        ctx->pc = 0x3A2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A254Cu;
        // 0x3a2550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2554u;
        goto label_3a2554;
    }
    ctx->pc = 0x3A254Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A254Cu;
        // 0x3a2550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A254Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2554u;
label_3a2554:
    // 0x3a2554: 0x0  nop
    ctx->pc = 0x3a2554u;
    // NOP
label_3a2558:
    // 0x3a2558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a255c:
    // 0x3a255c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2560:
    // 0x3a2560: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a2564:
    if (ctx->pc == 0x3A2564u) {
        ctx->pc = 0x3A2564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2560u;
        // 0x3a2564: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2568u;
        goto label_3a2568;
    }
    ctx->pc = 0x3A2560u;
    {
        const bool branch_taken_0x3a2560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2560u;
        // 0x3a2564: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2560) {
            ctx->pc = 0x3A2580u;
            goto label_3a2580;
        }
    }
    ctx->pc = 0x3A2568u;
label_3a2568:
    // 0x3a2568: 0xc0e94d2  jal         func_3A5348
label_3a256c:
    if (ctx->pc == 0x3A256Cu) {
        ctx->pc = 0x3A256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2568u;
        // 0x3a256c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2570u;
        goto label_3a2570;
    }
    ctx->pc = 0x3A2568u;
    SET_GPR_U32(ctx, 31, 0x3A2570u);
    ctx->pc = 0x3A256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2568u;
    // 0x3a256c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2568u, 0x3A2570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2570u;
label_3a2570:
    // 0x3a2570: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2574:
    // 0x3a2574: 0x8f823ef8  lw          $v0, 0x3EF8($gp)
    ctx->pc = 0x3a2574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
label_3a2578:
    // 0x3a2578: 0xc0e4380  jal         func_390E00
label_3a257c:
    if (ctx->pc == 0x3A257Cu) {
        ctx->pc = 0x3A257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2578u;
        // 0x3a257c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2580u;
        goto label_3a2580;
    }
    ctx->pc = 0x3A2578u;
    SET_GPR_U32(ctx, 31, 0x3A2580u);
    ctx->pc = 0x3A257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2578u;
    // 0x3a257c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390E00u, 0x3A2578u, 0x3A2580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2580u;
label_3a2580:
    // 0x3a2580: 0xc0e94f0  jal         func_3A53C0
label_3a2584:
    if (ctx->pc == 0x3A2584u) {
        ctx->pc = 0x3A2588u;
        goto label_3a2588;
    }
    ctx->pc = 0x3A2580u;
    SET_GPR_U32(ctx, 31, 0x3A2588u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2580u, 0x3A2588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2588u;
label_3a2588:
    // 0x3a2588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a258c:
    // 0x3a258c: 0x3e00008  jr          $ra
label_3a2590:
    if (ctx->pc == 0x3A2590u) {
        ctx->pc = 0x3A2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A258Cu;
        // 0x3a2590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2594u;
        goto label_3a2594;
    }
    ctx->pc = 0x3A258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A258Cu;
        // 0x3a2590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2594u;
label_3a2594:
    // 0x3a2594: 0x0  nop
    ctx->pc = 0x3a2594u;
    // NOP
label_3a2598:
    // 0x3a2598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a259c:
    // 0x3a259c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a259cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a25a0:
    // 0x3a25a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a25a4:
    if (ctx->pc == 0x3A25A4u) {
        ctx->pc = 0x3A25A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25A0u;
        // 0x3a25a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A25A8u;
        goto label_3a25a8;
    }
    ctx->pc = 0x3A25A0u;
    {
        const bool branch_taken_0x3a25a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A25A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25A0u;
        // 0x3a25a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a25a0) {
            ctx->pc = 0x3A25B4u;
            goto label_3a25b4;
        }
    }
    ctx->pc = 0x3A25A8u;
label_3a25a8:
    // 0x3a25a8: 0x8f823ef8  lw          $v0, 0x3EF8($gp)
    ctx->pc = 0x3a25a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
label_3a25ac:
    // 0x3a25ac: 0xc0e43b0  jal         func_390EC0
label_3a25b0:
    if (ctx->pc == 0x3A25B0u) {
        ctx->pc = 0x3A25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25ACu;
        // 0x3a25b0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A25B4u;
        goto label_3a25b4;
    }
    ctx->pc = 0x3A25ACu;
    SET_GPR_U32(ctx, 31, 0x3A25B4u);
    ctx->pc = 0x3A25B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A25ACu;
    // 0x3a25b0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390EC0u, 0x3A25ACu, 0x3A25B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A25B4u;
label_3a25b4:
    // 0x3a25b4: 0xc0e94f0  jal         func_3A53C0
label_3a25b8:
    if (ctx->pc == 0x3A25B8u) {
        ctx->pc = 0x3A25BCu;
        goto label_3a25bc;
    }
    ctx->pc = 0x3A25B4u;
    SET_GPR_U32(ctx, 31, 0x3A25BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A25B4u, 0x3A25BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A25BCu;
label_3a25bc:
    // 0x3a25bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a25bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a25c0:
    // 0x3a25c0: 0x3e00008  jr          $ra
label_3a25c4:
    if (ctx->pc == 0x3A25C4u) {
        ctx->pc = 0x3A25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25C0u;
        // 0x3a25c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A25C8u;
        goto label_3a25c8;
    }
    ctx->pc = 0x3A25C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25C0u;
        // 0x3a25c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A25C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A25C8u;
label_3a25c8:
    // 0x3a25c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a25c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a25cc:
    // 0x3a25cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a25ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a25d0:
    // 0x3a25d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a25d4:
    if (ctx->pc == 0x3A25D4u) {
        ctx->pc = 0x3A25D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25D0u;
        // 0x3a25d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A25D8u;
        goto label_3a25d8;
    }
    ctx->pc = 0x3A25D0u;
    {
        const bool branch_taken_0x3a25d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A25D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25D0u;
        // 0x3a25d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a25d0) {
            ctx->pc = 0x3A25E0u;
            goto label_3a25e0;
        }
    }
    ctx->pc = 0x3A25D8u;
label_3a25d8:
    // 0x3a25d8: 0xc0e891e  jal         func_3A2478
label_3a25dc:
    if (ctx->pc == 0x3A25DCu) {
        ctx->pc = 0x3A25DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25D8u;
        // 0x3a25dc: 0x8f843ef8  lw          $a0, 0x3EF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A25E0u;
        goto label_3a25e0;
    }
    ctx->pc = 0x3A25D8u;
    SET_GPR_U32(ctx, 31, 0x3A25E0u);
    ctx->pc = 0x3A25DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A25D8u;
    // 0x3a25dc: 0x8f843ef8  lw          $a0, 0x3EF8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2478u;
    goto label_3a2478;
    ctx->pc = 0x3A25E0u;
label_3a25e0:
    // 0x3a25e0: 0xc0e94f0  jal         func_3A53C0
label_3a25e4:
    if (ctx->pc == 0x3A25E4u) {
        ctx->pc = 0x3A25E8u;
        goto label_3a25e8;
    }
    ctx->pc = 0x3A25E0u;
    SET_GPR_U32(ctx, 31, 0x3A25E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A25E0u, 0x3A25E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A25E8u;
label_3a25e8:
    // 0x3a25e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a25e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a25ec:
    // 0x3a25ec: 0x3e00008  jr          $ra
label_3a25f0:
    if (ctx->pc == 0x3A25F0u) {
        ctx->pc = 0x3A25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25ECu;
        // 0x3a25f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A25F4u;
        goto label_3a25f4;
    }
    ctx->pc = 0x3A25ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25ECu;
        // 0x3a25f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A25ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A25F4u;
label_3a25f4:
    // 0x3a25f4: 0x0  nop
    ctx->pc = 0x3a25f4u;
    // NOP
label_3a25f8:
    // 0x3a25f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a25f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a25fc:
    // 0x3a25fc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a25fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a2600:
    // 0x3a2600: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a2604:
    // 0x3a2604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a2608:
    // 0x3a2608: 0xaf823f30  sw          $v0, 0x3F30($gp)
    ctx->pc = 0x3a2608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16176), GPR_U32(ctx, 2));
label_3a260c:
    // 0x3a260c: 0xc0e9538  jal         func_3A54E0
label_3a2610:
    if (ctx->pc == 0x3A2610u) {
        ctx->pc = 0x3A2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A260Cu;
        // 0x3a2610: 0x24a55ce8  addiu       $a1, $a1, 0x5CE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2614u;
        goto label_3a2614;
    }
    ctx->pc = 0x3A260Cu;
    SET_GPR_U32(ctx, 31, 0x3A2614u);
    ctx->pc = 0x3A2610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A260Cu;
    // 0x3a2610: 0x24a55ce8  addiu       $a1, $a1, 0x5CE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A260Cu, 0x3A2614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2614u;
label_3a2614:
    // 0x3a2614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2618:
    // 0x3a2618: 0x3e00008  jr          $ra
label_3a261c:
    if (ctx->pc == 0x3A261Cu) {
        ctx->pc = 0x3A261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2618u;
        // 0x3a261c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2620u;
        goto label_3a2620;
    }
    ctx->pc = 0x3A2618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2618u;
        // 0x3a261c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2620u;
label_3a2620:
    // 0x3a2620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2624:
    // 0x3a2624: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2628:
    // 0x3a2628: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a262c:
    if (ctx->pc == 0x3A262Cu) {
        ctx->pc = 0x3A262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2628u;
        // 0x3a262c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2630u;
        goto label_3a2630;
    }
    ctx->pc = 0x3A2628u;
    {
        const bool branch_taken_0x3a2628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2628u;
        // 0x3a262c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2628) {
            ctx->pc = 0x3A2650u;
            goto label_3a2650;
        }
    }
    ctx->pc = 0x3A2630u;
label_3a2630:
    // 0x3a2630: 0xc0e94b8  jal         func_3A52E0
label_3a2634:
    if (ctx->pc == 0x3A2634u) {
        ctx->pc = 0x3A2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2630u;
        // 0x3a2634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2638u;
        goto label_3a2638;
    }
    ctx->pc = 0x3A2630u;
    SET_GPR_U32(ctx, 31, 0x3A2638u);
    ctx->pc = 0x3A2634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2630u;
    // 0x3a2634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2630u, 0x3A2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2638u;
label_3a2638:
    // 0x3a2638: 0x8f853f30  lw          $a1, 0x3F30($gp)
    ctx->pc = 0x3a2638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16176)));
label_3a263c:
    // 0x3a263c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a263cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2640:
    // 0x3a2640: 0xc0ea864  jal         func_3AA190
label_3a2644:
    if (ctx->pc == 0x3A2644u) {
        ctx->pc = 0x3A2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2640u;
        // 0x3a2644: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2648u;
        goto label_3a2648;
    }
    ctx->pc = 0x3A2640u;
    SET_GPR_U32(ctx, 31, 0x3A2648u);
    ctx->pc = 0x3A2644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2640u;
    // 0x3a2644: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA190u, 0x3A2640u, 0x3A2648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2648u;
label_3a2648:
    // 0x3a2648: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a264c:
    if (ctx->pc == 0x3A264Cu) {
        ctx->pc = 0x3A264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2648u;
        // 0x3a264c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2650u;
        goto label_3a2650;
    }
    ctx->pc = 0x3A2648u;
    {
        const bool branch_taken_0x3a2648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2648u;
        // 0x3a264c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2648) {
            ctx->pc = 0x3A2658u;
            goto label_3a2658;
        }
    }
    ctx->pc = 0x3A2650u;
label_3a2650:
    // 0x3a2650: 0xc0e94f0  jal         func_3A53C0
label_3a2654:
    if (ctx->pc == 0x3A2654u) {
        ctx->pc = 0x3A2658u;
        goto label_3a2658;
    }
    ctx->pc = 0x3A2650u;
    SET_GPR_U32(ctx, 31, 0x3A2658u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2650u, 0x3A2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2658u;
label_3a2658:
    // 0x3a2658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a2658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a265c:
    // 0x3a265c: 0x3e00008  jr          $ra
label_3a2660:
    if (ctx->pc == 0x3A2660u) {
        ctx->pc = 0x3A2660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A265Cu;
        // 0x3a2660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2664u;
        goto label_3a2664;
    }
    ctx->pc = 0x3A265Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A265Cu;
        // 0x3a2660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A265Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2664u;
label_3a2664:
    // 0x3a2664: 0x0  nop
    ctx->pc = 0x3a2664u;
    // NOP
}
