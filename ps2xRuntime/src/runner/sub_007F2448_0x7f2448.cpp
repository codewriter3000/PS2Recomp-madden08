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

// Function: sub_007F2448
// Address: 0x7f2448 - 0x7f2848
void sub_007F2448_0x7f2448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F2448_0x7f2448");
#endif

    switch (ctx->pc) {
        case 0x7f2494u: goto label_7f2494;
        case 0x7f24a4u: goto label_7f24a4;
        case 0x7f24bcu: goto label_7f24bc;
        case 0x7f24e0u: goto label_7f24e0;
        case 0x7f2500u: goto label_7f2500;
        case 0x7f2518u: goto label_7f2518;
        case 0x7f2554u: goto label_7f2554;
        case 0x7f2560u: goto label_7f2560;
        case 0x7f2598u: goto label_7f2598;
        case 0x7f2620u: goto label_7f2620;
        case 0x7f2630u: goto label_7f2630;
        case 0x7f2640u: goto label_7f2640;
        case 0x7f2790u: goto label_7f2790;
        case 0x7f27a8u: goto label_7f27a8;
        case 0x7f27c8u: goto label_7f27c8;
        case 0x7f27dcu: goto label_7f27dc;
        default: break;
    }

    ctx->pc = 0x7f2448u;

label_7f2448:
    // 0x7f2448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f2448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f244c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f2450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f2450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f2454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f2454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2458: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f2458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f245c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f245cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f2460: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f2460u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f2464: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7f2464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7f2468: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7F2468u;
    {
        const bool branch_taken_0x7f2468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2468u;
        // 0x7f246c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2468) {
            ctx->pc = 0x7F251Cu;
            goto label_7f251c;
        }
    }
    ctx->pc = 0x7F2470u;
    // 0x7f2470: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x7f2470u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f2474: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x7f2474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f2478: 0x10520028  beq         $v0, $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x7F2478u;
    {
        const bool branch_taken_0x7f2478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7f2478) {
            ctx->pc = 0x7F251Cu;
            goto label_7f251c;
        }
    }
    ctx->pc = 0x7F2480u;
    // 0x7f2480: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x7f2480u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f2484: 0x10520025  beq         $v0, $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x7F2484u;
    {
        const bool branch_taken_0x7f2484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7f2484) {
            ctx->pc = 0x7F251Cu;
            goto label_7f251c;
        }
    }
    ctx->pc = 0x7F248Cu;
    // 0x7f248c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F248Cu;
    SET_GPR_U32(ctx, 31, 0x7F2494u);
    ctx->pc = 0x7F2490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F248Cu;
    // 0x7f2490: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F248Cu, 0x7F2494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2494u;
label_7f2494:
    // 0x7f2494: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f2494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2498: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f2498u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f249c: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7F249Cu;
    SET_GPR_U32(ctx, 31, 0x7F24A4u);
    ctx->pc = 0x7F24A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F249Cu;
    // 0x7f24a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7F249Cu, 0x7F24A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F24A4u;
label_7f24a4:
    // 0x7f24a4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7f24a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7f24a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F24A8u;
    {
        const bool branch_taken_0x7f24a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F24A8u;
        // 0x7f24ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f24a8) {
            ctx->pc = 0x7F24BCu;
            goto label_7f24bc;
        }
    }
    ctx->pc = 0x7F24B0u;
    // 0x7f24b0: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f24b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f24b4: 0xc1fa7ba  jal         func_7E9EE8
    ctx->pc = 0x7F24B4u;
    SET_GPR_U32(ctx, 31, 0x7F24BCu);
    ctx->pc = 0x7F24B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F24B4u;
    // 0x7f24b8: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9EE8u, 0x7F24B4u, 0x7F24BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F24BCu;
label_7f24bc:
    // 0x7f24bc: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x7f24bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f24c0: 0x50520012  beql        $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F24C0u;
    {
        const bool branch_taken_0x7f24c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7f24c0) {
            ctx->pc = 0x7F24C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F24C0u;
            // 0x7f24c4: 0x86050006  lh          $a1, 0x6($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F250Cu;
            goto label_7f250c;
        }
    }
    ctx->pc = 0x7F24C8u;
    // 0x7f24c8: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x7f24c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f24cc: 0x1052000e  beq         $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x7F24CCu;
    {
        const bool branch_taken_0x7f24cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x7F24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F24CCu;
        // 0x7f24d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f24cc) {
            ctx->pc = 0x7F2508u;
            goto label_7f2508;
        }
    }
    ctx->pc = 0x7F24D4u;
    // 0x7f24d4: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f24d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f24d8: 0xc1fb166  jal         func_7EC598
    ctx->pc = 0x7F24D8u;
    SET_GPR_U32(ctx, 31, 0x7F24E0u);
    ctx->pc = 0x7F24DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F24D8u;
    // 0x7f24dc: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC598u, 0x7F24D8u, 0x7F24E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F24E0u;
label_7f24e0:
    // 0x7f24e0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7F24E0u;
    {
        const bool branch_taken_0x7f24e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f24e0) {
            ctx->pc = 0x7F24E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F24E0u;
            // 0x7f24e4: 0x86050006  lh          $a1, 0x6($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F250Cu;
            goto label_7f250c;
        }
    }
    ctx->pc = 0x7F24E8u;
    // 0x7f24e8: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x7f24e8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f24ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f24ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f24f0: 0x8608000c  lh          $t0, 0xC($s0)
    ctx->pc = 0x7f24f0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f24f4: 0x26050006  addiu       $a1, $s0, 0x6
    ctx->pc = 0x7f24f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x7f24f8: 0xc1fb980  jal         func_7EE600
    ctx->pc = 0x7F24F8u;
    SET_GPR_U32(ctx, 31, 0x7F2500u);
    ctx->pc = 0x7F24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F24F8u;
    // 0x7f24fc: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE600u, 0x7F24F8u, 0x7F2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2500u;
label_7f2500:
    // 0x7f2500: 0xa612000e  sh          $s2, 0xE($s0)
    ctx->pc = 0x7f2500u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 18));
    // 0x7f2504: 0xa612000c  sh          $s2, 0xC($s0)
    ctx->pc = 0x7f2504u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 18));
label_7f2508:
    // 0x7f2508: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f2508u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7f250c:
    // 0x7f250c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f250cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2510: 0xc1fb050  jal         func_7EC140
    ctx->pc = 0x7F2510u;
    SET_GPR_U32(ctx, 31, 0x7F2518u);
    ctx->pc = 0x7F2514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2510u;
    // 0x7f2514: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC140u, 0x7F2510u, 0x7F2518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2518u;
label_7f2518:
    // 0x7f2518: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f2518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f251c:
    // 0x7f251c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x7F251Cu;
    {
        const bool branch_taken_0x7f251c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F251Cu;
        // 0x7f2520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f251c) {
            ctx->pc = 0x7F2558u;
            goto label_7f2558;
        }
    }
    ctx->pc = 0x7F2524u;
    // 0x7f2524: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f2524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f2528: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7f2528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7f252c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F252Cu;
    {
        const bool branch_taken_0x7f252c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F252Cu;
        // 0x7f2530: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f252c) {
            ctx->pc = 0x7F2558u;
            goto label_7f2558;
        }
    }
    ctx->pc = 0x7F2534u;
    // 0x7f2534: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x7f2534u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f2538: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F2538u;
    {
        const bool branch_taken_0x7f2538 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f2538) {
            ctx->pc = 0x7F2558u;
            goto label_7f2558;
        }
    }
    ctx->pc = 0x7F2540u;
    // 0x7f2540: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7f2540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f2544: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F2544u;
    {
        const bool branch_taken_0x7f2544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f2544) {
            ctx->pc = 0x7F2548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2544u;
            // 0x7f2548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2558u;
            goto label_7f2558;
        }
    }
    ctx->pc = 0x7F254Cu;
    // 0x7f254c: 0xc1fb7ba  jal         func_7EDEE8
    ctx->pc = 0x7F254Cu;
    SET_GPR_U32(ctx, 31, 0x7F2554u);
    ctx->pc = 0x7F2550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F254Cu;
    // 0x7f2550: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDEE8u, 0x7F254Cu, 0x7F2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2554u;
label_7f2554:
    // 0x7f2554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f2554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f2558:
    // 0x7f2558: 0xc1fca32  jal         func_7F28C8
    ctx->pc = 0x7F2558u;
    SET_GPR_U32(ctx, 31, 0x7F2560u);
    ctx->pc = 0x7F255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2558u;
    // 0x7f255c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F28C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F28C8u, 0x7F2558u, 0x7F2560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2560u;
label_7f2560:
    // 0x7f2560: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7F2560u;
    {
        const bool branch_taken_0x7f2560 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f2560) {
            ctx->pc = 0x7F2564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2560u;
            // 0x7f2564: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F259Cu;
            goto label_7f259c;
        }
    }
    ctx->pc = 0x7F2568u;
    // 0x7f2568: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f2568u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f256c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7f256cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7f2570: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F2570u;
    {
        const bool branch_taken_0x7f2570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2570u;
        // 0x7f2574: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2570) {
            ctx->pc = 0x7F2598u;
            goto label_7f2598;
        }
    }
    ctx->pc = 0x7F2578u;
    // 0x7f2578: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x7f2578u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f257c: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F257Cu;
    {
        const bool branch_taken_0x7f257c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f257c) {
            ctx->pc = 0x7F2580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F257Cu;
            // 0x7f2580: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F259Cu;
            goto label_7f259c;
        }
    }
    ctx->pc = 0x7F2584u;
    // 0x7f2584: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7f2584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f2588: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F2588u;
    {
        const bool branch_taken_0x7f2588 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2588u;
        // 0x7f258c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2588) {
            ctx->pc = 0x7F259Cu;
            goto label_7f259c;
        }
    }
    ctx->pc = 0x7F2590u;
    // 0x7f2590: 0xc1fb7d6  jal         func_7EDF58
    ctx->pc = 0x7F2590u;
    SET_GPR_U32(ctx, 31, 0x7F2598u);
    ctx->pc = 0x7F2594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2590u;
    // 0x7f2594: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDF58u, 0x7F2590u, 0x7F2598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2598u;
label_7f2598:
    // 0x7f2598: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f2598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f259c:
    // 0x7f259c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f259cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f25a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f25a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f25a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f25a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f25a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F25A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F25ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F25A8u;
        // 0x7f25ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F25A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F25B0u;
    // 0x7f25b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7f25b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f25b4: 0x0  nop
    ctx->pc = 0x7f25b4u;
    // NOP
    // 0x7f25b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7f25b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f25bc: 0x0  nop
    ctx->pc = 0x7f25bcu;
    // NOP
    // 0x7f25c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f25c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f25c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f25c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f25c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f25c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f25cc: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7f25ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7f25d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f25d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f25d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f25d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f25d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f25d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f25dc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7f25dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f25e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7f25e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f25e4: 0x12420014  beq         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7F25E4u;
    {
        const bool branch_taken_0x7f25e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F25E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F25E4u;
        // 0x7f25e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f25e4) {
            ctx->pc = 0x7F2638u;
            goto label_7f2638;
        }
    }
    ctx->pc = 0x7F25ECu;
    // 0x7f25ec: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x7f25ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7f25f0: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7F25F0u;
    {
        const bool branch_taken_0x7f25f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f25f0) {
            ctx->pc = 0x7F25F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F25F0u;
            // 0x7f25f4: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2644u;
            goto label_7f2644;
        }
    }
    ctx->pc = 0x7F25F8u;
    // 0x7f25f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f25f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f25fc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7f25fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7f2600: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F2600u;
    {
        const bool branch_taken_0x7f2600 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f2600) {
            ctx->pc = 0x7F2628u;
            goto label_7f2628;
        }
    }
    ctx->pc = 0x7F2608u;
    // 0x7f2608: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f2608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f260c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f260cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f2610: 0x5642000c  bnel        $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F2610u;
    {
        const bool branch_taken_0x7f2610 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f2610) {
            ctx->pc = 0x7F2614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2610u;
            // 0x7f2614: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2644u;
            goto label_7f2644;
        }
    }
    ctx->pc = 0x7F2618u;
    // 0x7f2618: 0xc1fc6d4  jal         func_7F1B50
    ctx->pc = 0x7F2618u;
    SET_GPR_U32(ctx, 31, 0x7F2620u);
    ctx->pc = 0x7F1B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1B50u, 0x7F2618u, 0x7F2620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2620u;
label_7f2620:
    // 0x7f2620: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7F2620u;
    {
        const bool branch_taken_0x7f2620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2620u;
        // 0x7f2624: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2620) {
            ctx->pc = 0x7F2644u;
            goto label_7f2644;
        }
    }
    ctx->pc = 0x7F2628u;
label_7f2628:
    // 0x7f2628: 0xc1fc912  jal         func_7F2448
    ctx->pc = 0x7F2628u;
    SET_GPR_U32(ctx, 31, 0x7F2630u);
    ctx->pc = 0x7F262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2628u;
    // 0x7f262c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2448u;
    goto label_7f2448;
    ctx->pc = 0x7F2630u;
label_7f2630:
    // 0x7f2630: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F2630u;
    {
        const bool branch_taken_0x7f2630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2630u;
        // 0x7f2634: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2630) {
            ctx->pc = 0x7F2644u;
            goto label_7f2644;
        }
    }
    ctx->pc = 0x7F2638u;
label_7f2638:
    // 0x7f2638: 0xc1fc6f2  jal         func_7F1BC8
    ctx->pc = 0x7F2638u;
    SET_GPR_U32(ctx, 31, 0x7F2640u);
    ctx->pc = 0x7F263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2638u;
    // 0x7f263c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F1BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1BC8u, 0x7F2638u, 0x7F2640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2640u;
label_7f2640:
    // 0x7f2640: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f2640u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_7f2644:
    // 0x7f2644: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7f2644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7f2648: 0x54400079  bnel        $v0, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x7F2648u;
    {
        const bool branch_taken_0x7f2648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f2648) {
            ctx->pc = 0x7F264Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2648u;
            // 0x7f264c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2830u;
            goto label_7f2830;
        }
    }
    ctx->pc = 0x7F2650u;
    // 0x7f2650: 0x2e42000e  sltiu       $v0, $s2, 0xE
    ctx->pc = 0x7f2650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x7f2654: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x7F2654u;
    {
        const bool branch_taken_0x7f2654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2654u;
        // 0x7f2658: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2654) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F265Cu;
    // 0x7f265c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7f265cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7f2660: 0x24421780  addiu       $v0, $v0, 0x1780
    ctx->pc = 0x7f2660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
    // 0x7f2664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f2664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f2668: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7f2668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f266c: 0x800008  jr          $a0
    ctx->pc = 0x7F266Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7F2674u: goto label_7f2674;
            case 0x7F2688u: goto label_7f2688;
            case 0x7F269Cu: goto label_7f269c;
            case 0x7F26B0u: goto label_7f26b0;
            case 0x7F26BCu: goto label_7f26bc;
            case 0x7F26C8u: goto label_7f26c8;
            case 0x7F26DCu: goto label_7f26dc;
            case 0x7F2700u: goto label_7f2700;
            case 0x7F2724u: goto label_7f2724;
            case 0x7F2730u: goto label_7f2730;
            case 0x7F27B0u: goto label_7f27b0;
            case 0x7F27E4u: goto label_7f27e4;
            case 0x7F2818u: goto label_7f2818;
            case 0x7F2824u: goto label_7f2824;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F266Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7F2674u;
label_7f2674:
    // 0x7f2674: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7f2674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f2678: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x7f2678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x7f267c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x7f267cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f2680: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x7F2680u;
    {
        const bool branch_taken_0x7f2680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2680u;
        // 0x7f2684: 0xe6010040  swc1        $f1, 0x40($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2680) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F2688u;
label_7f2688:
    // 0x7f2688: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7f2688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f268c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x7f268cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x7f2690: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x7f2690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f2694: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x7F2694u;
    {
        const bool branch_taken_0x7f2694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2694u;
        // 0x7f2698: 0xe6010028  swc1        $f1, 0x28($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2694) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F269Cu;
label_7f269c:
    // 0x7f269c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7f269cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f26a0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x7f26a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x7f26a4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x7f26a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f26a8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x7F26A8u;
    {
        const bool branch_taken_0x7f26a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F26A8u;
        // 0x7f26ac: 0xe6010030  swc1        $f1, 0x30($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f26a8) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F26B0u;
label_7f26b0:
    // 0x7f26b0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7f26b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f26b4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x7F26B4u;
    {
        const bool branch_taken_0x7f26b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F26B4u;
        // 0x7f26b8: 0xe6000034  swc1        $f0, 0x34($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f26b4) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F26BCu;
label_7f26bc:
    // 0x7f26bc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7f26bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f26c0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x7F26C0u;
    {
        const bool branch_taken_0x7f26c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F26C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F26C0u;
        // 0x7f26c4: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f26c0) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F26C8u;
label_7f26c8:
    // 0x7f26c8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7f26c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f26cc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x7f26ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x7f26d0: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x7f26d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f26d4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x7F26D4u;
    {
        const bool branch_taken_0x7f26d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F26D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F26D4u;
        // 0x7f26d8: 0xe6010020  swc1        $f1, 0x20($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f26d4) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F26DCu;
label_7f26dc:
    // 0x7f26dc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7f26dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f26e0: 0xa2020014  sb          $v0, 0x14($s0)
    ctx->pc = 0x7f26e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f26e4: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x7f26e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f26e8: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x7f26e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x7f26ec: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x7f26ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f26f0: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x7f26f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f26f4: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x7f26f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7f26f8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x7F26F8u;
    {
        const bool branch_taken_0x7f26f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F26F8u;
        // 0x7f26fc: 0xa2030017  sb          $v1, 0x17($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f26f8) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F2700u;
label_7f2700:
    // 0x7f2700: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7f2700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f2704: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x7f2704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f2708: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x7f2708u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f270c: 0xa2030019  sb          $v1, 0x19($s0)
    ctx->pc = 0x7f270cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x7f2710: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x7f2710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f2714: 0xa202001a  sb          $v0, 0x1A($s0)
    ctx->pc = 0x7f2714u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f2718: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x7f2718u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7f271c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x7F271Cu;
    {
        const bool branch_taken_0x7f271c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F271Cu;
        // 0x7f2720: 0xa203001b  sb          $v1, 0x1B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f271c) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F2724u;
label_7f2724:
    // 0x7f2724: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7f2724u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f2728: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x7F2728u;
    {
        const bool branch_taken_0x7f2728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2728u;
        // 0x7f272c: 0xa6020010  sh          $v0, 0x10($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2728) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F2730u;
label_7f2730:
    // 0x7f2730: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x7f2730u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7f2734: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x7f2734u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f2738: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7f2738u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f273c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F273Cu;
    {
        const bool branch_taken_0x7f273c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F2740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F273Cu;
        // 0x7f2740: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f273c) {
            ctx->pc = 0x7F274Cu;
            goto label_7f274c;
        }
    }
    ctx->pc = 0x7F2744u;
    // 0x7f2744: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7f2744u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f2748: 0xa602000e  sh          $v0, 0xE($s0)
    ctx->pc = 0x7f2748u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
label_7f274c:
    // 0x7f274c: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x7f274cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f2750: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7f2750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f2754: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F2754u;
    {
        const bool branch_taken_0x7f2754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7f2754) {
            ctx->pc = 0x7F2758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2754u;
            // 0x7f2758: 0x8602000c  lh          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2768u;
            goto label_7f2768;
        }
    }
    ctx->pc = 0x7F275Cu;
    // 0x7f275c: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7f275cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f2760: 0xa602000e  sh          $v0, 0xE($s0)
    ctx->pc = 0x7f2760u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f2764: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x7f2764u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_7f2768:
    // 0x7f2768: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F2768u;
    {
        const bool branch_taken_0x7f2768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7f2768) {
            ctx->pc = 0x7F276Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2768u;
            // 0x7f276c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F277Cu;
            goto label_7f277c;
        }
    }
    ctx->pc = 0x7F2770u;
    // 0x7f2770: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7f2770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f2774: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x7f2774u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f2778: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7f2778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7f277c:
    // 0x7f277c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7f277cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f2780: 0x5062002b  beql        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7F2780u;
    {
        const bool branch_taken_0x7f2780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f2780) {
            ctx->pc = 0x7F2784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2780u;
            // 0x7f2784: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2830u;
            goto label_7f2830;
        }
    }
    ctx->pc = 0x7F2788u;
    // 0x7f2788: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F2788u;
    SET_GPR_U32(ctx, 31, 0x7F2790u);
    ctx->pc = 0x7F278Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2788u;
    // 0x7f278c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F2788u, 0x7F2790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2790u;
label_7f2790:
    // 0x7f2790: 0x8608000c  lh          $t0, 0xC($s0)
    ctx->pc = 0x7f2790u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f2794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f2794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2798: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x7f2798u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f279c: 0x26050006  addiu       $a1, $s0, 0x6
    ctx->pc = 0x7f279cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x7f27a0: 0xc1fb980  jal         func_7EE600
    ctx->pc = 0x7F27A0u;
    SET_GPR_U32(ctx, 31, 0x7F27A8u);
    ctx->pc = 0x7F27A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F27A0u;
    // 0x7f27a4: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE600u, 0x7F27A0u, 0x7F27A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F27A8u;
label_7f27a8:
    // 0x7f27a8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7F27A8u;
    {
        const bool branch_taken_0x7f27a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F27ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F27A8u;
        // 0x7f27ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f27a8) {
            ctx->pc = 0x7F2830u;
            goto label_7f2830;
        }
    }
    ctx->pc = 0x7F27B0u;
label_7f27b0:
    // 0x7f27b0: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7f27b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f27b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7f27b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f27b8: 0x5062001d  beql        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7F27B8u;
    {
        const bool branch_taken_0x7f27b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f27b8) {
            ctx->pc = 0x7F27BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F27B8u;
            // 0x7f27bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2830u;
            goto label_7f2830;
        }
    }
    ctx->pc = 0x7F27C0u;
    // 0x7f27c0: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F27C0u;
    SET_GPR_U32(ctx, 31, 0x7F27C8u);
    ctx->pc = 0x7F27C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F27C0u;
    // 0x7f27c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F27C0u, 0x7F27C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F27C8u;
label_7f27c8:
    // 0x7f27c8: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x7f27c8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f27cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f27ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f27d0: 0x86270000  lh          $a3, 0x0($s1)
    ctx->pc = 0x7f27d0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f27d4: 0xc1fb9da  jal         func_7EE768
    ctx->pc = 0x7F27D4u;
    SET_GPR_U32(ctx, 31, 0x7F27DCu);
    ctx->pc = 0x7F27D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F27D4u;
    // 0x7f27d8: 0x86050006  lh          $a1, 0x6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE768u, 0x7F27D4u, 0x7F27DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F27DCu;
label_7f27dc:
    // 0x7f27dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7F27DCu;
    {
        const bool branch_taken_0x7f27dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F27E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F27DCu;
        // 0x7f27e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f27dc) {
            ctx->pc = 0x7F2830u;
            goto label_7f2830;
        }
    }
    ctx->pc = 0x7F27E4u;
label_7f27e4:
    // 0x7f27e4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f27e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f27e8: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x7f27e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f27ec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7f27ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7f27f0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F27F0u;
    {
        const bool branch_taken_0x7f27f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F27F0u;
        // 0x7f27f4: 0x86270002  lh          $a3, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f27f0) {
            ctx->pc = 0x7F280Cu;
            goto label_7f280c;
        }
    }
    ctx->pc = 0x7F27F8u;
    // 0x7f27f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f27f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f27fc: 0x50e2000c  beql        $a3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F27FCu;
    {
        const bool branch_taken_0x7f27fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f27fc) {
            ctx->pc = 0x7F2800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F27FCu;
            // 0x7f2800: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2830u;
            goto label_7f2830;
        }
    }
    ctx->pc = 0x7F2804u;
    // 0x7f2804: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F2804u;
    {
        const bool branch_taken_0x7f2804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f2804) {
            ctx->pc = 0x7F2808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2804u;
            // 0x7f2808: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2830u;
            goto label_7f2830;
        }
    }
    ctx->pc = 0x7F280Cu;
label_7f280c:
    // 0x7f280c: 0xa607000a  sh          $a3, 0xA($s0)
    ctx->pc = 0x7f280cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x7f2810: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F2810u;
    {
        const bool branch_taken_0x7f2810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2810u;
        // 0x7f2814: 0xa6030008  sh          $v1, 0x8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2810) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F2818u;
label_7f2818:
    // 0x7f2818: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7f2818u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f281c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F281Cu;
    {
        const bool branch_taken_0x7f281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F281Cu;
        // 0x7f2820: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f281c) {
            ctx->pc = 0x7F282Cu;
            goto label_7f282c;
        }
    }
    ctx->pc = 0x7F2824u;
label_7f2824:
    // 0x7f2824: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7f2824u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f2828: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x7f2828u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
label_7f282c:
    // 0x7f282c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f282cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f2830:
    // 0x7f2830: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f2830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f2834: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f2834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f2838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f2838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f283c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F283Cu;
        // 0x7f2840: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F283Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F2844u;
    // 0x7f2844: 0x0  nop
    ctx->pc = 0x7f2844u;
    // NOP
}
