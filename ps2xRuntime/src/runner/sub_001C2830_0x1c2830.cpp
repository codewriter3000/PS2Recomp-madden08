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

// Function: sub_001C2830
// Address: 0x1c2830 - 0x1c2a70
void sub_001C2830_0x1c2830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2830_0x1c2830");
#endif

    switch (ctx->pc) {
        case 0x1c289cu: goto label_1c289c;
        case 0x1c28dcu: goto label_1c28dc;
        case 0x1c291cu: goto label_1c291c;
        case 0x1c2960u: goto label_1c2960;
        case 0x1c2968u: goto label_1c2968;
        case 0x1c298cu: goto label_1c298c;
        case 0x1c29c0u: goto label_1c29c0;
        default: break;
    }

    ctx->pc = 0x1c2830u;

    // 0x1c2830: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1c2830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1c2834: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1c2834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1c2838: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1c2838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x1c283c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c283cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2840: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1c2840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x1c2844: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c2844u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2848: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1c2848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1c284c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1c284cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2850: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1c2850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x1c2854: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1c2854u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2858: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1c2858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x1c285c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1c285cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x1c2860: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1c2860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x1c2864: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1c2864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1c2868: 0x14d5006c  bne         $a2, $s5, . + 4 + (0x6C << 2)
    ctx->pc = 0x1C2868u;
    {
        const bool branch_taken_0x1c2868 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 21));
        ctx->pc = 0x1C286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2868u;
        // 0x1c286c: 0xffbf0080  sd          $ra, 0x80($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2868) {
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C2870u;
    // 0x1c2870: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1c2870u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2874: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2878: 0x8f8ad798  lw          $t2, -0x2868($gp)
    ctx->pc = 0x1c2878u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
    // 0x1c287c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2880: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x1c2880u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1c2884: 0x24a512d0  addiu       $a1, $a1, 0x12D0
    ctx->pc = 0x1c2884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4816));
    // 0x1c2888: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c2888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c288c: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x1c288cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1c2890: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x1c2890u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1c2894: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2894u;
    SET_GPR_U32(ctx, 31, 0x1C289Cu);
    ctx->pc = 0x1C2898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2894u;
    // 0x1c2898: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2894u, 0x1C289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C289Cu;
label_1c289c:
    // 0x1c289c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1c289cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c28a0: 0x2a8800a  movz        $s0, $s5, $t0
    ctx->pc = 0x1c28a0u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 21));
    // 0x1c28a4: 0x1615005d  bne         $s0, $s5, . + 4 + (0x5D << 2)
    ctx->pc = 0x1C28A4u;
    {
        const bool branch_taken_0x1c28a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x1C28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28A4u;
        // 0x1c28a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28a4) {
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C28ACu;
    // 0x1c28ac: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1c28acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1c28b0: 0x240203f9  addiu       $v0, $zero, 0x3F9
    ctx->pc = 0x1c28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x1c28b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C28B4u;
    {
        const bool branch_taken_0x1c28b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c28b4) {
            ctx->pc = 0x1C28C4u;
            goto label_1c28c4;
        }
    }
    ctx->pc = 0x1C28BCu;
    // 0x1c28bc: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x1c28bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c28c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c28c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c28c4:
    // 0x1c28c4: 0x16040055  bne         $s0, $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1C28C4u;
    {
        const bool branch_taken_0x1c28c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C28C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28C4u;
        // 0x1c28c8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28c4) {
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C28CCu;
    // 0x1c28cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c28ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c28d0: 0x24a501d0  addiu       $a1, $a1, 0x1D0
    ctx->pc = 0x1c28d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    // 0x1c28d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C28D4u;
    SET_GPR_U32(ctx, 31, 0x1C28DCu);
    ctx->pc = 0x1C28D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C28D4u;
    // 0x1c28d8: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C28D4u, 0x1C28DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C28DCu;
label_1c28dc:
    // 0x1c28dc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1c28dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c28e0: 0x55000006  bnel        $t0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C28E0u;
    {
        const bool branch_taken_0x1c28e0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c28e0) {
            ctx->pc = 0x1C28E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C28E0u;
            // 0x1c28e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C28FCu;
            goto label_1c28fc;
        }
    }
    ctx->pc = 0x1C28E8u;
    // 0x1c28e8: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x1c28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c28ec: 0x12820004  beq         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C28ECu;
    {
        const bool branch_taken_0x1c28ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C28F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28ECu;
        // 0x1c28f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28ec) {
            ctx->pc = 0x1C2900u;
            goto label_1c2900;
        }
    }
    ctx->pc = 0x1C28F4u;
    // 0x1c28f4: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x1c28f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c28f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c28f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c28fc:
    // 0x1c28fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c28fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c2900:
    // 0x1c2900: 0x16020046  bne         $s0, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1C2900u;
    {
        const bool branch_taken_0x1c2900 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2900u;
        // 0x1c2904: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2900) {
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C2908u;
    // 0x1c2908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c290c: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x1c290cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x1c2910: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x1c2910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1c2914: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2914u;
    SET_GPR_U32(ctx, 31, 0x1C291Cu);
    ctx->pc = 0x1C2918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2914u;
    // 0x1c2918: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2914u, 0x1C291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C291Cu;
label_1c291c:
    // 0x1c291c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1c291cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2920: 0x55000008  bnel        $t0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2920u;
    {
        const bool branch_taken_0x1c2920 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2920) {
            ctx->pc = 0x1C2924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2920u;
            // 0x1c2924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2944u;
            goto label_1c2944;
        }
    }
    ctx->pc = 0x1C2928u;
    // 0x1c2928: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1c2928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1c292c: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x1c292cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1c2930: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c2930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c2934: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2934u;
    {
        const bool branch_taken_0x1c2934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2934u;
        // 0x1c2938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2934) {
            ctx->pc = 0x1C2948u;
            goto label_1c2948;
        }
    }
    ctx->pc = 0x1C293Cu;
    // 0x1c293c: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x1c293cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c2940: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c2940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c2944:
    // 0x1c2944: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c2948:
    // 0x1c2948: 0x16020034  bne         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1C2948u;
    {
        const bool branch_taken_0x1c2948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2948u;
        // 0x1c294c: 0x27b30030  addiu       $s3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2948) {
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C2950u;
    // 0x1c2950: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c2950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2954: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1c2954u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1c2958: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x1c2958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c295c: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x1c295cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1c2960:
    // 0x1c2960: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x1C2960u;
    SET_GPR_U32(ctx, 31, 0x1C2968u);
    ctx->pc = 0x1C2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2960u;
    // 0x1c2964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x1C2960u, 0x1C2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2968u;
label_1c2968:
    // 0x1c2968: 0x8f87d798  lw          $a3, -0x2868($gp)
    ctx->pc = 0x1c2968u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
    // 0x1c296c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c296cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2970: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1c2970u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1c2974: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1c2974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2978: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1c2978u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c297c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c297cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2980: 0x26c51290  addiu       $a1, $s6, 0x1290
    ctx->pc = 0x1c2980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4752));
    // 0x1c2984: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2984u;
    SET_GPR_U32(ctx, 31, 0x1C298Cu);
    ctx->pc = 0x1C2988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2984u;
    // 0x1c2988: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2984u, 0x1C298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C298Cu;
label_1c298c:
    // 0x1c298c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1c298cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1c2990: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1c2990u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2994: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x1c2994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c2998: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1C2998u;
    {
        const bool branch_taken_0x1c2998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2998u;
        // 0x1c299c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2998) {
            ctx->pc = 0x1C2960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2960;
        }
    }
    ctx->pc = 0x1C29A0u;
    // 0x1c29a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c29a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c29a4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1c29a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c29a8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c29a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c29ac: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C29ACu;
    {
        const bool branch_taken_0x1c29ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C29ACu;
        // 0x1c29b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c29ac) {
            ctx->pc = 0x1C29ECu;
            goto label_1c29ec;
        }
    }
    ctx->pc = 0x1C29B4u;
    // 0x1c29b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c29b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c29b8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1c29b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1c29bc: 0x0  nop
    ctx->pc = 0x1c29bcu;
    // NOP
label_1c29c0:
    // 0x1c29c0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1c29c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c29c4: 0x2cc3000a  sltiu       $v1, $a2, 0xA
    ctx->pc = 0x1c29c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c29c8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C29C8u;
    {
        const bool branch_taken_0x1c29c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C29C8u;
        // 0x1c29cc: 0x62080  sll         $a0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c29c8) {
            ctx->pc = 0x1C29ECu;
            goto label_1c29ec;
        }
    }
    ctx->pc = 0x1C29D0u;
    // 0x1c29d0: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x1c29d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x1c29d4: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x1c29d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1c29d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c29d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c29dc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c29dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c29e0: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1c29e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c29e4: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C29E4u;
    {
        const bool branch_taken_0x1c29e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C29E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C29E4u;
        // 0x1c29e8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c29e4) {
            ctx->pc = 0x1C29C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c29c0;
        }
    }
    ctx->pc = 0x1C29ECu;
label_1c29ec:
    // 0x1c29ec: 0x1500000b  bnez        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C29ECu;
    {
        const bool branch_taken_0x1c29ec = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C29ECu;
        // 0x1c29f0: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c29ec) {
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C29F4u;
    // 0x1c29f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c29f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c29f8: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1c29f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1c29fc: 0x2622821  addu        $a1, $s3, $v0
    ctx->pc = 0x1c29fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1c2a00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2a04: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c2a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c2a08: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c2a08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c2a0c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2A0Cu;
    {
        const bool branch_taken_0x1c2a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A0Cu;
        // 0x1c2a10: 0x2cc2000a  sltiu       $v0, $a2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a0c) {
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C2A14u;
    // 0x1c2a14: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2A14u;
    {
        const bool branch_taken_0x1c2a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2a14) {
            ctx->pc = 0x1C2A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2A14u;
            // 0x1c2a18: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2A1Cu;
            goto label_1c2a1c;
        }
    }
    ctx->pc = 0x1C2A1Cu;
label_1c2a1c:
    // 0x1c2a1c: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C2A1Cu;
    {
        const bool branch_taken_0x1c2a1c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A1Cu;
        // 0x1c2a20: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a1c) {
            ctx->pc = 0x1C2A3Cu;
            goto label_1c2a3c;
        }
    }
    ctx->pc = 0x1C2A24u;
    // 0x1c2a24: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2A24u;
    {
        const bool branch_taken_0x1c2a24 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A24u;
        // 0x1c2a28: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a24) {
            ctx->pc = 0x1C2A34u;
            goto label_1c2a34;
        }
    }
    ctx->pc = 0x1C2A2Cu;
    // 0x1c2a2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2A2Cu;
    {
        const bool branch_taken_0x1c2a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A2Cu;
        // 0x1c2a30: 0xaef50000  sw          $s5, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a2c) {
            ctx->pc = 0x1C2A3Cu;
            goto label_1c2a3c;
        }
    }
    ctx->pc = 0x1C2A34u;
label_1c2a34:
    // 0x1c2a34: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x1c2a34u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x1c2a38: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1c2a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1c2a3c:
    // 0x1c2a3c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1c2a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2a40: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1c2a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c2a44: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1c2a44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c2a48: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1c2a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c2a4c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1c2a4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c2a50: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1c2a50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c2a54: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1c2a54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c2a58: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1c2a58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c2a5c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c2a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c2a60: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A60u;
        // 0x1c2a64: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2A68u;
    // 0x1c2a68: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c2a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2a6c: 0x0  nop
    ctx->pc = 0x1c2a6cu;
    // NOP
}
