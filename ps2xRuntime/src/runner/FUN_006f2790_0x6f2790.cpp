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

// Function: FUN_006f2790
// Address: 0x6f2790 - 0x6f2a00
void FUN_006f2790_0x6f2790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f2790_0x6f2790");
#endif

    switch (ctx->pc) {
        case 0x6f27e8u: goto label_6f27e8;
        case 0x6f27f8u: goto label_6f27f8;
        case 0x6f2808u: goto label_6f2808;
        case 0x6f282cu: goto label_6f282c;
        case 0x6f283cu: goto label_6f283c;
        case 0x6f2850u: goto label_6f2850;
        case 0x6f2858u: goto label_6f2858;
        case 0x6f2860u: goto label_6f2860;
        case 0x6f2870u: goto label_6f2870;
        case 0x6f2884u: goto label_6f2884;
        case 0x6f2898u: goto label_6f2898;
        case 0x6f28acu: goto label_6f28ac;
        case 0x6f28c4u: goto label_6f28c4;
        case 0x6f28d4u: goto label_6f28d4;
        case 0x6f28e4u: goto label_6f28e4;
        case 0x6f28fcu: goto label_6f28fc;
        case 0x6f290cu: goto label_6f290c;
        case 0x6f291cu: goto label_6f291c;
        case 0x6f297cu: goto label_6f297c;
        case 0x6f2990u: goto label_6f2990;
        case 0x6f29a8u: goto label_6f29a8;
        case 0x6f29b8u: goto label_6f29b8;
        case 0x6f29c0u: goto label_6f29c0;
        case 0x6f29d4u: goto label_6f29d4;
        default: break;
    }

    ctx->pc = 0x6f2790u;

    // 0x6f2790: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6f2790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6f2794: 0x9382c730  lbu         $v0, -0x38D0($gp)
    ctx->pc = 0x6f2794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952752)));
    // 0x6f2798: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6f2798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6f279c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6f279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6f27a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f27a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f27a4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6f27a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6f27a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6f27a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f27ac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6f27acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6f27b0: 0x313200ff  andi        $s2, $t1, 0xFF
    ctx->pc = 0x6f27b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x6f27b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6f27b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6f27b8: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x6f27b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6f27bc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6f27bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6f27c0: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x6f27c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6f27c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f27c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f27c8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F27C8u;
    {
        const bool branch_taken_0x6f27c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F27C8u;
        // 0x6f27cc: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f27c8) {
            ctx->pc = 0x6F27F8u;
            goto label_6f27f8;
        }
    }
    ctx->pc = 0x6F27D0u;
    // 0x6f27d0: 0x8f85c728  lw          $a1, -0x38D8($gp)
    ctx->pc = 0x6f27d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952744)));
    // 0x6f27d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f27d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f27d8: 0x3c04006f  lui         $a0, 0x6F
    ctx->pc = 0x6f27d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)111 << 16));
    // 0x6f27dc: 0xa382c730  sb          $v0, -0x38D0($gp)
    ctx->pc = 0x6f27dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952752), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f27e0: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x6F27E0u;
    SET_GPR_U32(ctx, 31, 0x6F27E8u);
    ctx->pc = 0x6F27E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F27E0u;
    // 0x6f27e4: 0x24842590  addiu       $a0, $a0, 0x2590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x6F27E0u, 0x6F27E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F27E8u;
label_6f27e8:
    // 0x6f27e8: 0x3c04006f  lui         $a0, 0x6F
    ctx->pc = 0x6f27e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)111 << 16));
    // 0x6f27ec: 0x8f85c72c  lw          $a1, -0x38D4($gp)
    ctx->pc = 0x6f27ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952748)));
    // 0x6f27f0: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x6F27F0u;
    SET_GPR_U32(ctx, 31, 0x6F27F8u);
    ctx->pc = 0x6F27F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F27F0u;
    // 0x6f27f4: 0x24842680  addiu       $a0, $a0, 0x2680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x6F27F0u, 0x6F27F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F27F8u;
label_6f27f8:
    // 0x6f27f8: 0x1660000e  bnez        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x6F27F8u;
    {
        const bool branch_taken_0x6f27f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F27F8u;
        // 0x6f27fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f27f8) {
            ctx->pc = 0x6F2834u;
            goto label_6f2834;
        }
    }
    ctx->pc = 0x6F2800u;
    // 0x6f2800: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x6F2800u;
    SET_GPR_U32(ctx, 31, 0x6F2808u);
    ctx->pc = 0x6F2804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2800u;
    // 0x6f2804: 0x3c050008  lui         $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x6F2800u, 0x6F2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2808u;
label_6f2808:
    // 0x6f2808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f2808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f280c: 0x16000073  bnez        $s0, . + 4 + (0x73 << 2)
    ctx->pc = 0x6F280Cu;
    {
        const bool branch_taken_0x6f280c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F280Cu;
        // 0x6f2810: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f280c) {
            ctx->pc = 0x6F29DCu;
            goto label_6f29dc;
        }
    }
    ctx->pc = 0x6F2814u;
    // 0x6f2814: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x6f2814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x6f2818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f2818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f281c: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x6f281cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x6f2820: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6f2820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2824: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x6F2824u;
    SET_GPR_U32(ctx, 31, 0x6F282Cu);
    ctx->pc = 0x6F2828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2824u;
    // 0x6f2828: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x6F2824u, 0x6F282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F282Cu;
label_6f282c:
    // 0x6f282c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x6F282Cu;
    {
        const bool branch_taken_0x6f282c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F282Cu;
        // 0x6f2830: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f282c) {
            ctx->pc = 0x6F29D8u;
            goto label_6f29d8;
        }
    }
    ctx->pc = 0x6F2834u;
label_6f2834:
    // 0x6f2834: 0xc11b878  jal         func_46E1E0
    ctx->pc = 0x6F2834u;
    SET_GPR_U32(ctx, 31, 0x6F283Cu);
    ctx->pc = 0x6F2838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2834u;
    // 0x6f2838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1E0u, 0x6F2834u, 0x6F283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F283Cu;
label_6f283c:
    // 0x6f283c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f283cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f2840: 0x1682005b  bne         $s4, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x6F2840u;
    {
        const bool branch_taken_0x6f2840 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F2844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2840u;
        // 0x6f2844: 0x3c050008  lui         $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2840) {
            ctx->pc = 0x6F29B0u;
            goto label_6f29b0;
        }
    }
    ctx->pc = 0x6F2848u;
    // 0x6f2848: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x6F2848u;
    SET_GPR_U32(ctx, 31, 0x6F2850u);
    ctx->pc = 0x6F284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2848u;
    // 0x6f284c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x6F2848u, 0x6F2850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2850u;
label_6f2850:
    // 0x6f2850: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6F2850u;
    SET_GPR_U32(ctx, 31, 0x6F2858u);
    ctx->pc = 0x6F2854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2850u;
    // 0x6f2854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6F2850u, 0x6F2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2858u;
label_6f2858:
    // 0x6f2858: 0xc11b86a  jal         func_46E1A8
    ctx->pc = 0x6F2858u;
    SET_GPR_U32(ctx, 31, 0x6F2860u);
    ctx->pc = 0x6F285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2858u;
    // 0x6f285c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1A8u, 0x6F2858u, 0x6F2860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2860u;
label_6f2860:
    // 0x6f2860: 0x103042  srl         $a2, $s0, 1
    ctx->pc = 0x6f2860u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x6f2864: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f2864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2868: 0xc1c1306  jal         func_704C18
    ctx->pc = 0x6F2868u;
    SET_GPR_U32(ctx, 31, 0x6F2870u);
    ctx->pc = 0x6F286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2868u;
    // 0x6f286c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704C18u, 0x6F2868u, 0x6F2870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2870u;
label_6f2870:
    // 0x6f2870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f2870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2874: 0x12000059  beqz        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x6F2874u;
    {
        const bool branch_taken_0x6f2874 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2874u;
        // 0x6f2878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2874) {
            ctx->pc = 0x6F29DCu;
            goto label_6f29dc;
        }
    }
    ctx->pc = 0x6F287Cu;
    // 0x6f287c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F287Cu;
    SET_GPR_U32(ctx, 31, 0x6F2884u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F287Cu, 0x6F2884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2884u;
label_6f2884:
    // 0x6f2884: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6f2884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6f2888: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x6F2888u;
    {
        const bool branch_taken_0x6f2888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6f2888) {
            ctx->pc = 0x6F291Cu;
            goto label_6f291c;
        }
    }
    ctx->pc = 0x6F2890u;
    // 0x6f2890: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x6F2890u;
    SET_GPR_U32(ctx, 31, 0x6F2898u);
    ctx->pc = 0x6F2894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2890u;
    // 0x6f2894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x6F2890u, 0x6F2898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2898u;
label_6f2898:
    // 0x6f2898: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f2898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f289c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f289cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f28a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6f28a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f28a4: 0xc1baf4a  jal         func_6EBD28
    ctx->pc = 0x6F28A4u;
    SET_GPR_U32(ctx, 31, 0x6F28ACu);
    ctx->pc = 0x6F28A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F28A4u;
    // 0x6f28a8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBD28u, 0x6F28A4u, 0x6F28ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F28ACu;
label_6f28ac:
    // 0x6f28ac: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x6F28ACu;
    {
        const bool branch_taken_0x6f28ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F28ACu;
        // 0x6f28b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f28ac) {
            ctx->pc = 0x6F28ECu;
            goto label_6f28ec;
        }
    }
    ctx->pc = 0x6F28B4u;
    // 0x6f28b4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x6f28b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6f28b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f28b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f28bc: 0xc1c2194  jal         func_708650
    ctx->pc = 0x6F28BCu;
    SET_GPR_U32(ctx, 31, 0x6F28C4u);
    ctx->pc = 0x6F28C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F28BCu;
    // 0x6f28c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x6F28BCu, 0x6F28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F28C4u;
label_6f28c4:
    // 0x6f28c4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x6f28c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6f28c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6f28c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f28cc: 0xc1c2542  jal         func_709508
    ctx->pc = 0x6F28CCu;
    SET_GPR_U32(ctx, 31, 0x6F28D4u);
    ctx->pc = 0x6F28D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F28CCu;
    // 0x6f28d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x6F28CCu, 0x6F28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F28D4u;
label_6f28d4:
    // 0x6f28d4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x6f28d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6f28d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f28d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f28dc: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x6F28DCu;
    SET_GPR_U32(ctx, 31, 0x6F28E4u);
    ctx->pc = 0x6F28E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F28DCu;
    // 0x6f28e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x6F28DCu, 0x6F28E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F28E4u;
label_6f28e4:
    // 0x6f28e4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6F28E4u;
    {
        const bool branch_taken_0x6f28e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f28e4) {
            ctx->pc = 0x6F291Cu;
            goto label_6f291c;
        }
    }
    ctx->pc = 0x6F28ECu;
label_6f28ec:
    // 0x6f28ec: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x6f28ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6f28f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f28f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f28f4: 0xc1c2194  jal         func_708650
    ctx->pc = 0x6F28F4u;
    SET_GPR_U32(ctx, 31, 0x6F28FCu);
    ctx->pc = 0x6F28F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F28F4u;
    // 0x6f28f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x6F28F4u, 0x6F28FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F28FCu;
label_6f28fc:
    // 0x6f28fc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x6f28fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6f2900: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6f2900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2904: 0xc1c2542  jal         func_709508
    ctx->pc = 0x6F2904u;
    SET_GPR_U32(ctx, 31, 0x6F290Cu);
    ctx->pc = 0x6F2908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2904u;
    // 0x6f2908: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x6F2904u, 0x6F290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F290Cu;
label_6f290c:
    // 0x6f290c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x6f290cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6f2910: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f2910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f2914: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x6F2914u;
    SET_GPR_U32(ctx, 31, 0x6F291Cu);
    ctx->pc = 0x6F2918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2914u;
    // 0x6f2918: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x6F2914u, 0x6F291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F291Cu;
label_6f291c:
    // 0x6f291c: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6F291Cu;
    {
        const bool branch_taken_0x6f291c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F291Cu;
        // 0x6f2920: 0x3c023154  lui         $v0, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f291c) {
            ctx->pc = 0x6F29D8u;
            goto label_6f29d8;
        }
    }
    ctx->pc = 0x6F2924u;
    // 0x6f2924: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6f2924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6f2928: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6F2928u;
    {
        const bool branch_taken_0x6f2928 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2928u;
        // 0x6f292c: 0x51102b  sltu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2928) {
            ctx->pc = 0x6F2970u;
            goto label_6f2970;
        }
    }
    ctx->pc = 0x6F2930u;
    // 0x6f2930: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F2930u;
    {
        const bool branch_taken_0x6f2930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2930u;
        // 0x6f2934: 0x3c023244  lui         $v0, 0x3244 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2930) {
            ctx->pc = 0x6F2950u;
            goto label_6f2950;
        }
    }
    ctx->pc = 0x6F2938u;
    // 0x6f2938: 0x3c023144  lui         $v0, 0x3144
    ctx->pc = 0x6f2938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12612 << 16));
    // 0x6f293c: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6f293cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6f2940: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F2940u;
    {
        const bool branch_taken_0x6f2940 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2940u;
        // 0x6f2944: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2940) {
            ctx->pc = 0x6F2970u;
            goto label_6f2970;
        }
    }
    ctx->pc = 0x6F2948u;
    // 0x6f2948: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6F2948u;
    {
        const bool branch_taken_0x6f2948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2948u;
        // 0x6f294c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2948) {
            ctx->pc = 0x6F2998u;
            goto label_6f2998;
        }
    }
    ctx->pc = 0x6F2950u;
label_6f2950:
    // 0x6f2950: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6f2950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6f2954: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F2954u;
    {
        const bool branch_taken_0x6f2954 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F2958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2954u;
        // 0x6f2958: 0x3c023254  lui         $v0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2954) {
            ctx->pc = 0x6F2984u;
            goto label_6f2984;
        }
    }
    ctx->pc = 0x6F295Cu;
    // 0x6f295c: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6f295cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6f2960: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F2960u;
    {
        const bool branch_taken_0x6f2960 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2960u;
        // 0x6f2964: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2960) {
            ctx->pc = 0x6F2984u;
            goto label_6f2984;
        }
    }
    ctx->pc = 0x6F2968u;
    // 0x6f2968: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6F2968u;
    {
        const bool branch_taken_0x6f2968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2968u;
        // 0x6f296c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2968) {
            ctx->pc = 0x6F2998u;
            goto label_6f2998;
        }
    }
    ctx->pc = 0x6F2970u;
label_6f2970:
    // 0x6f2970: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f2970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2974: 0xc1a2860  jal         func_68A180
    ctx->pc = 0x6F2974u;
    SET_GPR_U32(ctx, 31, 0x6F297Cu);
    ctx->pc = 0x6F2978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2974u;
    // 0x6f2978: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A180u, 0x6F2974u, 0x6F297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F297Cu;
label_6f297c:
    // 0x6f297c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6F297Cu;
    {
        const bool branch_taken_0x6f297c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F297Cu;
        // 0x6f2980: 0x3c050085  lui         $a1, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f297c) {
            ctx->pc = 0x6F2994u;
            goto label_6f2994;
        }
    }
    ctx->pc = 0x6F2984u;
label_6f2984:
    // 0x6f2984: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f2984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2988: 0xc1a2860  jal         func_68A180
    ctx->pc = 0x6F2988u;
    SET_GPR_U32(ctx, 31, 0x6F2990u);
    ctx->pc = 0x6F298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2988u;
    // 0x6f298c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A180u, 0x6F2988u, 0x6F2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2990u;
label_6f2990:
    // 0x6f2990: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x6f2990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
label_6f2994:
    // 0x6f2994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f2994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f2998:
    // 0x6f2998: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x6f2998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x6f299c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6f299cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f29a0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x6F29A0u;
    SET_GPR_U32(ctx, 31, 0x6F29A8u);
    ctx->pc = 0x6F29A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F29A0u;
    // 0x6f29a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x6F29A0u, 0x6F29A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F29A8u;
label_6f29a8:
    // 0x6f29a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6F29A8u;
    {
        const bool branch_taken_0x6f29a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F29ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F29A8u;
        // 0x6f29ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f29a8) {
            ctx->pc = 0x6F29D8u;
            goto label_6f29d8;
        }
    }
    ctx->pc = 0x6F29B0u;
label_6f29b0:
    // 0x6f29b0: 0xc1afada  jal         func_6BEB68
    ctx->pc = 0x6F29B0u;
    SET_GPR_U32(ctx, 31, 0x6F29B8u);
    ctx->pc = 0x6BEB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEB68u, 0x6F29B0u, 0x6F29B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F29B8u;
label_6f29b8:
    // 0x6f29b8: 0xc1afadc  jal         func_6BEB70
    ctx->pc = 0x6F29B8u;
    SET_GPR_U32(ctx, 31, 0x6F29C0u);
    ctx->pc = 0x6F29BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F29B8u;
    // 0x6f29bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEB70u, 0x6F29B8u, 0x6F29C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F29C0u;
label_6f29c0:
    // 0x6f29c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f29c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f29c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f29c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f29c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f29c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f29cc: 0xc1baf4a  jal         func_6EBD28
    ctx->pc = 0x6F29CCu;
    SET_GPR_U32(ctx, 31, 0x6F29D4u);
    ctx->pc = 0x6F29D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F29CCu;
    // 0x6f29d0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBD28u, 0x6F29CCu, 0x6F29D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F29D4u;
label_6f29d4:
    // 0x6f29d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f29d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f29d8:
    // 0x6f29d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f29d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f29dc:
    // 0x6f29dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6f29dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f29e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6f29e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f29e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6f29e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f29e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6f29e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f29ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6f29ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f29f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6f29f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f29f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f29f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f29f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F29F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F29FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F29F8u;
        // 0x6f29fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F29F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2A00u;
}
