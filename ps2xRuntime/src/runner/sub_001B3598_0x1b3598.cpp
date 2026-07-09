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

// Function: sub_001B3598
// Address: 0x1b3598 - 0x1b3aa0
void sub_001B3598_0x1b3598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3598_0x1b3598");
#endif

    switch (ctx->pc) {
        case 0x1b3610u: goto label_1b3610;
        case 0x1b363cu: goto label_1b363c;
        case 0x1b3644u: goto label_1b3644;
        case 0x1b3664u: goto label_1b3664;
        case 0x1b3674u: goto label_1b3674;
        case 0x1b38b0u: goto label_1b38b0;
        case 0x1b3900u: goto label_1b3900;
        case 0x1b3a64u: goto label_1b3a64;
        default: break;
    }

    ctx->pc = 0x1b3598u;

    // 0x1b3598: 0x27bdfc00  addiu       $sp, $sp, -0x400
    ctx->pc = 0x1b3598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966272));
    // 0x1b359c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x1b359cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x1b35a0: 0xafa40338  sw          $a0, 0x338($sp)
    ctx->pc = 0x1b35a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 824), GPR_U32(ctx, 4));
    // 0x1b35a4: 0x27a20260  addiu       $v0, $sp, 0x260
    ctx->pc = 0x1b35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x1b35a8: 0x7fb003f0  sq          $s0, 0x3F0($sp)
    ctx->pc = 0x1b35a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 16));
    // 0x1b35ac: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1b35acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1b35b0: 0x27a90334  addiu       $t1, $sp, 0x334
    ctx->pc = 0x1b35b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 820));
    // 0x1b35b4: 0x7fb103e0  sq          $s1, 0x3E0($sp)
    ctx->pc = 0x1b35b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 17));
    // 0x1b35b8: 0x7fb203d0  sq          $s2, 0x3D0($sp)
    ctx->pc = 0x1b35b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 18));
    // 0x1b35bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b35bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b35c0: 0x7fb70380  sq          $s7, 0x380($sp)
    ctx->pc = 0x1b35c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 23));
    // 0x1b35c4: 0x27a60330  addiu       $a2, $sp, 0x330
    ctx->pc = 0x1b35c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x1b35c8: 0xafa20354  sw          $v0, 0x354($sp)
    ctx->pc = 0x1b35c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 852), GPR_U32(ctx, 2));
    // 0x1b35cc: 0x27b202f0  addiu       $s2, $sp, 0x2F0
    ctx->pc = 0x1b35ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x1b35d0: 0x7fb303c0  sq          $s3, 0x3C0($sp)
    ctx->pc = 0x1b35d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 19));
    // 0x1b35d4: 0x27b70310  addiu       $s7, $sp, 0x310
    ctx->pc = 0x1b35d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 784));
    // 0x1b35d8: 0x7fb403b0  sq          $s4, 0x3B0($sp)
    ctx->pc = 0x1b35d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 20));
    // 0x1b35dc: 0x27b10270  addiu       $s1, $sp, 0x270
    ctx->pc = 0x1b35dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x1b35e0: 0x7fb503a0  sq          $s5, 0x3A0($sp)
    ctx->pc = 0x1b35e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 21));
    // 0x1b35e4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x1b35e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x1b35e8: 0x7fb60390  sq          $s6, 0x390($sp)
    ctx->pc = 0x1b35e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 22));
    // 0x1b35ec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b35ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b35f0: 0x7fbe0370  sq          $fp, 0x370($sp)
    ctx->pc = 0x1b35f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 30));
    // 0x1b35f4: 0x27a202d8  addiu       $v0, $sp, 0x2D8
    ctx->pc = 0x1b35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 728));
    // 0x1b35f8: 0xffbf0360  sd          $ra, 0x360($sp)
    ctx->pc = 0x1b35f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 864), GPR_U64(ctx, 31));
    // 0x1b35fc: 0xafa5033c  sw          $a1, 0x33C($sp)
    ctx->pc = 0x1b35fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 828), GPR_U32(ctx, 5));
    // 0x1b3600: 0xafa70340  sw          $a3, 0x340($sp)
    ctx->pc = 0x1b3600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 832), GPR_U32(ctx, 7));
    // 0x1b3604: 0xafa40358  sw          $a0, 0x358($sp)
    ctx->pc = 0x1b3604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 856), GPR_U32(ctx, 4));
    // 0x1b3608: 0xafa90350  sw          $t1, 0x350($sp)
    ctx->pc = 0x1b3608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 848), GPR_U32(ctx, 9));
    // 0x1b360c: 0x0  nop
    ctx->pc = 0x1b360cu;
    // NOP
label_1b3610:
    // 0x1b3610: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x1b3610u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x1b3614: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b3614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b3618: 0x0  nop
    ctx->pc = 0x1b3618u;
    // NOP
    // 0x1b361c: 0x0  nop
    ctx->pc = 0x1b361cu;
    // NOP
    // 0x1b3620: 0x0  nop
    ctx->pc = 0x1b3620u;
    // NOP
    // 0x1b3624: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B3624u;
    {
        const bool branch_taken_0x1b3624 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x1B3628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3624u;
        // 0x1b3628: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3624) {
            ctx->pc = 0x1B3610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b3610;
        }
    }
    ctx->pc = 0x1B362Cu;
    // 0x1b362c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b362cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b3630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3634u;
    SET_GPR_U32(ctx, 31, 0x1B363Cu);
    ctx->pc = 0x1B3638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3634u;
    // 0x1b3638: 0x24a58408  addiu       $a1, $a1, -0x7BF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3634u, 0x1B363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B363Cu;
label_1b363c:
    // 0x1b363c: 0xc194732  jal         func_651CC8
    ctx->pc = 0x1B363Cu;
    SET_GPR_U32(ctx, 31, 0x1B3644u);
    ctx->pc = 0x1B3640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B363Cu;
    // 0x1b3640: 0x8fa4033c  lw          $a0, 0x33C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 828)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x1B363Cu, 0x1B3644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3644u;
label_1b3644:
    // 0x1b3644: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b3644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b3648: 0xafa20344  sw          $v0, 0x344($sp)
    ctx->pc = 0x1b3648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 836), GPR_U32(ctx, 2));
    // 0x1b364c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1b364cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3650: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1b3650u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3654: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b3654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3658: 0x24a5d138  addiu       $a1, $a1, -0x2EC8
    ctx->pc = 0x1b3658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    // 0x1b365c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B365Cu;
    SET_GPR_U32(ctx, 31, 0x1B3664u);
    ctx->pc = 0x1B3660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B365Cu;
    // 0x1b3660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B365Cu, 0x1B3664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3664u;
label_1b3664:
    // 0x1b3664: 0x8fa50338  lw          $a1, 0x338($sp)
    ctx->pc = 0x1b3664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 824)));
    // 0x1b3668: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b3668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b366c: 0xc06cbb4  jal         func_1B2ED0
    ctx->pc = 0x1B366Cu;
    SET_GPR_U32(ctx, 31, 0x1B3674u);
    ctx->pc = 0x1B3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B366Cu;
    // 0x1b3670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2ED0u, 0x1B366Cu, 0x1B3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3674u;
label_1b3674:
    // 0x1b3674: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x1b3674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x1b3678: 0x3c04414e  lui         $a0, 0x414E
    ctx->pc = 0x1b3678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16718 << 16));
    // 0x1b367c: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1b367cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1b3680: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1b3680u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1b3684: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x1b3684u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x1b3688: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1b3688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1b368c: 0xafa40128  sw          $a0, 0x128($sp)
    ctx->pc = 0x1b368cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 4));
    // 0x1b3690: 0x34c64150  ori         $a2, $a2, 0x4150
    ctx->pc = 0x1b3690u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16720);
    // 0x1b3694: 0x8fac0330  lw          $t4, 0x330($sp)
    ctx->pc = 0x1b3694u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1b3698: 0x3c03414e  lui         $v1, 0x414E
    ctx->pc = 0x1b3698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16718 << 16));
    // 0x1b369c: 0x8fad0278  lw          $t5, 0x278($sp)
    ctx->pc = 0x1b369cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 632)));
    // 0x1b36a0: 0x3c054e57  lui         $a1, 0x4E57
    ctx->pc = 0x1b36a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20055 << 16));
    // 0x1b36a4: 0x8faf0270  lw          $t7, 0x270($sp)
    ctx->pc = 0x1b36a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b36a8: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x1b36a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
    // 0x1b36ac: 0x8fa20338  lw          $v0, 0x338($sp)
    ctx->pc = 0x1b36acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 824)));
    // 0x1b36b0: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x1b36b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x1b36b4: 0xafa60148  sw          $a2, 0x148($sp)
    ctx->pc = 0x1b36b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 6));
    // 0x1b36b8: 0x3c097361  lui         $t1, 0x7361
    ctx->pc = 0x1b36b8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)29537 << 16));
    // 0x1b36bc: 0x8fae033c  lw          $t6, 0x33C($sp)
    ctx->pc = 0x1b36bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 828)));
    // 0x1b36c0: 0x3c0a6373  lui         $t2, 0x6373
    ctx->pc = 0x1b36c0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25459 << 16));
    // 0x1b36c4: 0x8fa40344  lw          $a0, 0x344($sp)
    ctx->pc = 0x1b36c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x1b36c8: 0x3c0b4373  lui         $t3, 0x4373
    ctx->pc = 0x1b36c8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17267 << 16));
    // 0x1b36cc: 0x34634650  ori         $v1, $v1, 0x4650
    ctx->pc = 0x1b36ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18000);
    // 0x1b36d0: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x1b36d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x1b36d4: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1b36d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1b36d8: 0x35084743  ori         $t0, $t0, 0x4743
    ctx->pc = 0x1b36d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18243);
    // 0x1b36dc: 0x35294150  ori         $t1, $t1, 0x4150
    ctx->pc = 0x1b36dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16720);
    // 0x1b36e0: 0x354a4150  ori         $t2, $t2, 0x4150
    ctx->pc = 0x1b36e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16720);
    // 0x1b36e4: 0x356b4150  ori         $t3, $t3, 0x4150
    ctx->pc = 0x1b36e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)16720);
    // 0x1b36e8: 0x8fa60340  lw          $a2, 0x340($sp)
    ctx->pc = 0x1b36e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x1b36ec: 0xafb00100  sw          $s0, 0x100($sp)
    ctx->pc = 0x1b36ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 16));
    // 0x1b36f0: 0x3c137673  lui         $s3, 0x7673
    ctx->pc = 0x1b36f0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)30323 << 16));
    // 0x1b36f4: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x1b36f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x1b36f8: 0x3c145673  lui         $s4, 0x5673
    ctx->pc = 0x1b36f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22131 << 16));
    // 0x1b36fc: 0xafb20110  sw          $s2, 0x110($sp)
    ctx->pc = 0x1b36fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 18));
    // 0x1b3700: 0x3c157373  lui         $s5, 0x7373
    ctx->pc = 0x1b3700u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)29555 << 16));
    // 0x1b3704: 0xafb70120  sw          $s7, 0x120($sp)
    ctx->pc = 0x1b3704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 23));
    // 0x1b3708: 0x3c165373  lui         $s6, 0x5373
    ctx->pc = 0x1b3708u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)21363 << 16));
    // 0x1b370c: 0xafa50138  sw          $a1, 0x138($sp)
    ctx->pc = 0x1b370cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 5));
    // 0x1b3710: 0x3c177363  lui         $s7, 0x7363
    ctx->pc = 0x1b3710u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)29539 << 16));
    // 0x1b3714: 0xafac0130  sw          $t4, 0x130($sp)
    ctx->pc = 0x1b3714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 12));
    // 0x1b3718: 0x3c185363  lui         $t8, 0x5363
    ctx->pc = 0x1b3718u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)21347 << 16));
    // 0x1b371c: 0xafa70158  sw          $a3, 0x158($sp)
    ctx->pc = 0x1b371cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 7));
    // 0x1b3720: 0x3c196363  lui         $t9, 0x6363
    ctx->pc = 0x1b3720u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)25443 << 16));
    // 0x1b3724: 0xafae0150  sw          $t6, 0x150($sp)
    ctx->pc = 0x1b3724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 14));
    // 0x1b3728: 0x3c1e4363  lui         $fp, 0x4363
    ctx->pc = 0x1b3728u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17251 << 16));
    // 0x1b372c: 0xafa80168  sw          $t0, 0x168($sp)
    ctx->pc = 0x1b372cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 8));
    // 0x1b3730: 0x3c127663  lui         $s2, 0x7663
    ctx->pc = 0x1b3730u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)30307 << 16));
    // 0x1b3734: 0xafa90178  sw          $t1, 0x178($sp)
    ctx->pc = 0x1b3734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 9));
    // 0x1b3738: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b3738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b373c: 0xafaa0188  sw          $t2, 0x188($sp)
    ctx->pc = 0x1b373cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 10));
    // 0x1b3740: 0x36734150  ori         $s3, $s3, 0x4150
    ctx->pc = 0x1b3740u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)16720);
    // 0x1b3744: 0xafad0180  sw          $t5, 0x180($sp)
    ctx->pc = 0x1b3744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 13));
    // 0x1b3748: 0x36944150  ori         $s4, $s4, 0x4150
    ctx->pc = 0x1b3748u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)16720);
    // 0x1b374c: 0xafab0198  sw          $t3, 0x198($sp)
    ctx->pc = 0x1b374cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 11));
    // 0x1b3750: 0x36b54150  ori         $s5, $s5, 0x4150
    ctx->pc = 0x1b3750u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16720);
    // 0x1b3754: 0xafaf0190  sw          $t7, 0x190($sp)
    ctx->pc = 0x1b3754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 15));
    // 0x1b3758: 0x36d64150  ori         $s6, $s6, 0x4150
    ctx->pc = 0x1b3758u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)16720);
    // 0x1b375c: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x1b375cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x1b3760: 0x36f74150  ori         $s7, $s7, 0x4150
    ctx->pc = 0x1b3760u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16720);
    // 0x1b3764: 0xafa40160  sw          $a0, 0x160($sp)
    ctx->pc = 0x1b3764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 4));
    // 0x1b3768: 0x37184150  ori         $t8, $t8, 0x4150
    ctx->pc = 0x1b3768u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)16720);
    // 0x1b376c: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1b376cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1b3770: 0x37394150  ori         $t9, $t9, 0x4150
    ctx->pc = 0x1b3770u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)16720);
    // 0x1b3774: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x1b3774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x1b3778: 0x37de4150  ori         $fp, $fp, 0x4150
    ctx->pc = 0x1b3778u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16720);
    // 0x1b377c: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x1b377cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x1b3780: 0x36524150  ori         $s2, $s2, 0x4150
    ctx->pc = 0x1b3780u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16720);
    // 0x1b3784: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x1b3784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x1b3788: 0x3c115663  lui         $s1, 0x5663
    ctx->pc = 0x1b3788u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22115 << 16));
    // 0x1b378c: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x1b378cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x1b3790: 0x36314150  ori         $s1, $s1, 0x4150
    ctx->pc = 0x1b3790u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16720);
    // 0x1b3794: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x1b3794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x1b3798: 0x3c0f3743  lui         $t7, 0x3743
    ctx->pc = 0x1b3798u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14147 << 16));
    // 0x1b379c: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1b379cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1b37a0: 0x3c103756  lui         $s0, 0x3756
    ctx->pc = 0x1b37a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14166 << 16));
    // 0x1b37a4: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1b37a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1b37a8: 0x35ef5350  ori         $t7, $t7, 0x5350
    ctx->pc = 0x1b37a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21328);
    // 0x1b37ac: 0xafa60170  sw          $a2, 0x170($sp)
    ctx->pc = 0x1b37acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 6));
    // 0x1b37b0: 0x36105350  ori         $s0, $s0, 0x5350
    ctx->pc = 0x1b37b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21328);
    // 0x1b37b4: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1b37b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1b37b8: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1b37b8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1b37bc: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1b37bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1b37c0: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1b37c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1b37c4: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1b37c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1b37c8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b37c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b37cc: 0x8fab0290  lw          $t3, 0x290($sp)
    ctx->pc = 0x1b37ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1b37d0: 0x24a5d180  addiu       $a1, $a1, -0x2E80
    ctx->pc = 0x1b37d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955392));
    // 0x1b37d4: 0x8fa20288  lw          $v0, 0x288($sp)
    ctx->pc = 0x1b37d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x1b37d8: 0xafab01d0  sw          $t3, 0x1D0($sp)
    ctx->pc = 0x1b37d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 11));
    // 0x1b37dc: 0x8fa30280  lw          $v1, 0x280($sp)
    ctx->pc = 0x1b37dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1b37e0: 0x8fa70298  lw          $a3, 0x298($sp)
    ctx->pc = 0x1b37e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 664)));
    // 0x1b37e4: 0x8fae02b0  lw          $t6, 0x2B0($sp)
    ctx->pc = 0x1b37e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x1b37e8: 0x8fac02a8  lw          $t4, 0x2A8($sp)
    ctx->pc = 0x1b37e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 680)));
    // 0x1b37ec: 0x8fad02a0  lw          $t5, 0x2A0($sp)
    ctx->pc = 0x1b37ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x1b37f0: 0x8fab02b8  lw          $t3, 0x2B8($sp)
    ctx->pc = 0x1b37f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
    // 0x1b37f4: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x1b37f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x1b37f8: 0xafa301b0  sw          $v1, 0x1B0($sp)
    ctx->pc = 0x1b37f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 3));
    // 0x1b37fc: 0xafa701c0  sw          $a3, 0x1C0($sp)
    ctx->pc = 0x1b37fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 7));
    // 0x1b3800: 0xafae0210  sw          $t6, 0x210($sp)
    ctx->pc = 0x1b3800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 14));
    // 0x1b3804: 0xafb301a8  sw          $s3, 0x1A8($sp)
    ctx->pc = 0x1b3804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 19));
    // 0x1b3808: 0xafb401b8  sw          $s4, 0x1B8($sp)
    ctx->pc = 0x1b3808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 20));
    // 0x1b380c: 0xafb501c8  sw          $s5, 0x1C8($sp)
    ctx->pc = 0x1b380cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 21));
    // 0x1b3810: 0xafb601d8  sw          $s6, 0x1D8($sp)
    ctx->pc = 0x1b3810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 22));
    // 0x1b3814: 0xafb701e8  sw          $s7, 0x1E8($sp)
    ctx->pc = 0x1b3814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 23));
    // 0x1b3818: 0xafac01e0  sw          $t4, 0x1E0($sp)
    ctx->pc = 0x1b3818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 12));
    // 0x1b381c: 0xafb801f8  sw          $t8, 0x1F8($sp)
    ctx->pc = 0x1b381cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 24));
    // 0x1b3820: 0xafad01f0  sw          $t5, 0x1F0($sp)
    ctx->pc = 0x1b3820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 13));
    // 0x1b3824: 0xafb90208  sw          $t9, 0x208($sp)
    ctx->pc = 0x1b3824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 25));
    // 0x1b3828: 0xafab0200  sw          $t3, 0x200($sp)
    ctx->pc = 0x1b3828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 11));
    // 0x1b382c: 0xafbe0218  sw          $fp, 0x218($sp)
    ctx->pc = 0x1b382cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 30));
    // 0x1b3830: 0xafb20228  sw          $s2, 0x228($sp)
    ctx->pc = 0x1b3830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 18));
    // 0x1b3834: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1b3834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1b3838: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b3838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b383c: 0x8fa40358  lw          $a0, 0x358($sp)
    ctx->pc = 0x1b383cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x1b3840: 0x8fa60350  lw          $a2, 0x350($sp)
    ctx->pc = 0x1b3840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x1b3844: 0x8fa90344  lw          $t1, 0x344($sp)
    ctx->pc = 0x1b3844u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x1b3848: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1b3848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1b384c: 0x8fae02c8  lw          $t6, 0x2C8($sp)
    ctx->pc = 0x1b384cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 712)));
    // 0x1b3850: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1b3850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1b3854: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x1b3854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x1b3858: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x1b3858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x1b385c: 0xafa00214  sw          $zero, 0x214($sp)
    ctx->pc = 0x1b385cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 0));
    // 0x1b3860: 0xafa00224  sw          $zero, 0x224($sp)
    ctx->pc = 0x1b3860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 0));
    // 0x1b3864: 0xafae0220  sw          $t6, 0x220($sp)
    ctx->pc = 0x1b3864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 14));
    // 0x1b3868: 0x8fa302d8  lw          $v1, 0x2D8($sp)
    ctx->pc = 0x1b3868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 728)));
    // 0x1b386c: 0x8fa702d0  lw          $a3, 0x2D0($sp)
    ctx->pc = 0x1b386cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x1b3870: 0x8fa202c0  lw          $v0, 0x2C0($sp)
    ctx->pc = 0x1b3870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x1b3874: 0xafb10238  sw          $s1, 0x238($sp)
    ctx->pc = 0x1b3874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 17));
    // 0x1b3878: 0x8fb10354  lw          $s1, 0x354($sp)
    ctx->pc = 0x1b3878u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x1b387c: 0xafa30240  sw          $v1, 0x240($sp)
    ctx->pc = 0x1b387cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 3));
    // 0x1b3880: 0xafa70250  sw          $a3, 0x250($sp)
    ctx->pc = 0x1b3880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 7));
    // 0x1b3884: 0xafa20230  sw          $v0, 0x230($sp)
    ctx->pc = 0x1b3884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 2));
    // 0x1b3888: 0xafaf0248  sw          $t7, 0x248($sp)
    ctx->pc = 0x1b3888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 15));
    // 0x1b388c: 0xafb00258  sw          $s0, 0x258($sp)
    ctx->pc = 0x1b388cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 16));
    // 0x1b3890: 0xafa00234  sw          $zero, 0x234($sp)
    ctx->pc = 0x1b3890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 0));
    // 0x1b3894: 0xafa00244  sw          $zero, 0x244($sp)
    ctx->pc = 0x1b3894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 0));
    // 0x1b3898: 0xafa00254  sw          $zero, 0x254($sp)
    ctx->pc = 0x1b3898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 0));
    // 0x1b389c: 0xae2a0004  sw          $t2, 0x4($s1)
    ctx->pc = 0x1b389cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 10));
    // 0x1b38a0: 0xae2a0008  sw          $t2, 0x8($s1)
    ctx->pc = 0x1b38a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 10));
    // 0x1b38a4: 0xafa00260  sw          $zero, 0x260($sp)
    ctx->pc = 0x1b38a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 0));
    // 0x1b38a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B38A8u;
    SET_GPR_U32(ctx, 31, 0x1B38B0u);
    ctx->pc = 0x1B38ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38A8u;
    // 0x1b38ac: 0x8fa70330  lw          $a3, 0x330($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B38A8u, 0x1B38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B38B0u;
label_1b38b0:
    // 0x1b38b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b38b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b38b4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B38B4u;
    {
        const bool branch_taken_0x1b38b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B38B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38B4u;
        // 0x1b38b8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b38b4) {
            ctx->pc = 0x1B38D8u;
            goto label_1b38d8;
        }
    }
    ctx->pc = 0x1B38BCu;
    // 0x1b38bc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B38BCu;
    {
        const bool branch_taken_0x1b38bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38BCu;
        // 0x1b38c0: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b38bc) {
            ctx->pc = 0x1B38E8u;
            goto label_1b38e8;
        }
    }
    ctx->pc = 0x1B38C4u;
    // 0x1b38c4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1b38c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1b38c8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B38C8u;
    {
        const bool branch_taken_0x1b38c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38C8u;
        // 0x1b38cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b38c8) {
            ctx->pc = 0x1B38D8u;
            goto label_1b38d8;
        }
    }
    ctx->pc = 0x1B38D0u;
    // 0x1b38d0: 0x14620066  bne         $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1B38D0u;
    {
        const bool branch_taken_0x1b38d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B38D0u;
        // 0x1b38d4: 0x7bb003f0  lq          $s0, 0x3F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b38d0) {
            ctx->pc = 0x1B3A6Cu;
            goto label_1b3a6c;
        }
    }
    ctx->pc = 0x1B38D8u;
label_1b38d8:
    // 0x1b38d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b38dc: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B38DCu;
    {
        const bool branch_taken_0x1b38dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b38dc) {
            ctx->pc = 0x1B38E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B38DCu;
            // 0x1b38e0: 0x8fa20334  lw          $v0, 0x334($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 820)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B390Cu;
            goto label_1b390c;
        }
    }
    ctx->pc = 0x1B38E4u;
    // 0x1b38e4: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1b38e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
label_1b38e8:
    // 0x1b38e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b38e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b38ec: 0x34a55741  ori         $a1, $a1, 0x5741
    ctx->pc = 0x1b38ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22337);
    // 0x1b38f0: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1b38f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b38f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b38f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b38f8: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x1B38F8u;
    SET_GPR_U32(ctx, 31, 0x1B3900u);
    ctx->pc = 0x1B38FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B38F8u;
    // 0x1b38fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x1B38F8u, 0x1B3900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3900u;
label_1b3900:
    // 0x1b3900: 0x38430013  xori        $v1, $v0, 0x13
    ctx->pc = 0x1b3900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x1b3904: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1B3904u;
    {
        const bool branch_taken_0x1b3904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3904u;
        // 0x1b3908: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3904) {
            ctx->pc = 0x1B3A64u;
            goto label_1b3a64;
        }
    }
    ctx->pc = 0x1B390Cu;
label_1b390c:
    // 0x1b390c: 0x8fa40340  lw          $a0, 0x340($sp)
    ctx->pc = 0x1b390cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x1b3910: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x1b3910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1b3914: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1B3914u;
    {
        const bool branch_taken_0x1b3914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3914u;
        // 0x1b3918: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3914) {
            ctx->pc = 0x1B3A68u;
            goto label_1b3a68;
        }
    }
    ctx->pc = 0x1B391Cu;
    // 0x1b391c: 0x27ad0020  addiu       $t5, $sp, 0x20
    ctx->pc = 0x1b391cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b3920: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1b3920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1b3924: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1b3924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b3928: 0xada20020  sw          $v0, 0x20($t5)
    ctx->pc = 0x1b3928u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 2));
    // 0x1b392c: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x1b392cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1b3930: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1b3930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1b3934: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1b3934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b3938: 0xada30008  sw          $v1, 0x8($t5)
    ctx->pc = 0x1b3938u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 3));
    // 0x1b393c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1b393cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1b3940: 0xada40010  sw          $a0, 0x10($t5)
    ctx->pc = 0x1b3940u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 4));
    // 0x1b3944: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x1b3944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1b3948: 0xafa6034c  sw          $a2, 0x34C($sp)
    ctx->pc = 0x1b3948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 844), GPR_U32(ctx, 6));
    // 0x1b394c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x1b394cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x1b3950: 0xada50018  sw          $a1, 0x18($t5)
    ctx->pc = 0x1b3950u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 5));
    // 0x1b3954: 0x354a0003  ori         $t2, $t2, 0x3
    ctx->pc = 0x1b3954u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)3);
    // 0x1b3958: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1b3958u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1b395c: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x1b395cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b3960: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x1b3960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x1b3964: 0x340698a0  ori         $a2, $zero, 0x98A0
    ctx->pc = 0x1b3964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1b3968: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b3968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b396c: 0x34c6ae82  ori         $a2, $a2, 0xAE82
    ctx->pc = 0x1b396cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)44674);
    // 0x1b3970: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b3970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b3974: 0x34c69cae  ori         $a2, $a2, 0x9CAE
    ctx->pc = 0x1b3974u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)40110);
    // 0x1b3978: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b3978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b397c: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x1b397cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x1b3980: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x1b3980u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x1b3984: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x1b3984u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b3988: 0x340798a0  ori         $a3, $zero, 0x98A0
    ctx->pc = 0x1b3988u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1b398c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b398cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b3990: 0x34e7ae82  ori         $a3, $a3, 0xAE82
    ctx->pc = 0x1b3990u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)44674);
    // 0x1b3994: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b3994u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b3998: 0x34e7e8c2  ori         $a3, $a3, 0xE8C2
    ctx->pc = 0x1b3998u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)59586);
    // 0x1b399c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b399cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b39a0: 0x34e74150  ori         $a3, $a3, 0x4150
    ctx->pc = 0x1b39a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16720);
    // 0x1b39a4: 0x341198a0  ori         $s1, $zero, 0x98A0
    ctx->pc = 0x1b39a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1b39a8: 0x118c38  dsll        $s1, $s1, 16
    ctx->pc = 0x1b39a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 16);
    // 0x1b39ac: 0x3631ae82  ori         $s1, $s1, 0xAE82
    ctx->pc = 0x1b39acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)44674);
    // 0x1b39b0: 0x118c38  dsll        $s1, $s1, 16
    ctx->pc = 0x1b39b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 16);
    // 0x1b39b4: 0x36318892  ori         $s1, $s1, 0x8892
    ctx->pc = 0x1b39b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)34962);
    // 0x1b39b8: 0x118bf8  dsll        $s1, $s1, 15
    ctx->pc = 0x1b39b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 15);
    // 0x1b39bc: 0x36314743  ori         $s1, $s1, 0x4743
    ctx->pc = 0x1b39bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18243);
    // 0x1b39c0: 0x8fa9034c  lw          $t1, 0x34C($sp)
    ctx->pc = 0x1b39c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 844)));
    // 0x1b39c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b39c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b39c8: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x1b39c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x1b39cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b39ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b39d0: 0xac690018  sw          $t1, 0x18($v1)
    ctx->pc = 0x1b39d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 9));
    // 0x1b39d4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b39d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b39d8: 0x3c034c50  lui         $v1, 0x4C50
    ctx->pc = 0x1b39d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19536 << 16));
    // 0x1b39dc: 0x27b0000c  addiu       $s0, $sp, 0xC
    ctx->pc = 0x1b39dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b39e0: 0x8fa40330  lw          $a0, 0x330($sp)
    ctx->pc = 0x1b39e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1b39e4: 0x34635741  ori         $v1, $v1, 0x5741
    ctx->pc = 0x1b39e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22337);
    // 0x1b39e8: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x1b39e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x1b39ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b39ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b39f0: 0xffa60078  sd          $a2, 0x78($sp)
    ctx->pc = 0x1b39f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 6));
    // 0x1b39f4: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x1b39f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
    // 0x1b39f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b39f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b39fc: 0xacab0010  sw          $t3, 0x10($a1)
    ctx->pc = 0x1b39fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 11));
    // 0x1b3a00: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x1b3a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x1b3a04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b3a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a08: 0xad0a0020  sw          $t2, 0x20($t0)
    ctx->pc = 0x1b3a08u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 10));
    // 0x1b3a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a10: 0xffa700a0  sd          $a3, 0xA0($sp)
    ctx->pc = 0x1b3a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 7));
    // 0x1b3a14: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x1b3a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x1b3a18: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x1b3a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b3a1c: 0xad0b0010  sw          $t3, 0x10($t0)
    ctx->pc = 0x1b3a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 11));
    // 0x1b3a20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b3a20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a24: 0x8fae0338  lw          $t6, 0x338($sp)
    ctx->pc = 0x1b3a24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 824)));
    // 0x1b3a28: 0xafae00b0  sw          $t6, 0xB0($sp)
    ctx->pc = 0x1b3a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 14));
    // 0x1b3a2c: 0x8fae034c  lw          $t6, 0x34C($sp)
    ctx->pc = 0x1b3a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 844)));
    // 0x1b3a30: 0xadca0020  sw          $t2, 0x20($t6)
    ctx->pc = 0x1b3a30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 10));
    // 0x1b3a34: 0xffb100c8  sd          $s1, 0xC8($sp)
    ctx->pc = 0x1b3a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 17));
    // 0x1b3a38: 0xafac00c0  sw          $t4, 0xC0($sp)
    ctx->pc = 0x1b3a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 12));
    // 0x1b3a3c: 0xadcb0010  sw          $t3, 0x10($t6)
    ctx->pc = 0x1b3a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 11));
    // 0x1b3a40: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1b3a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1b3a44: 0x8fb10344  lw          $s1, 0x344($sp)
    ctx->pc = 0x1b3a44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x1b3a48: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x1b3a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x1b3a4c: 0xafb100d8  sw          $s1, 0xD8($sp)
    ctx->pc = 0x1b3a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 17));
    // 0x1b3a50: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b3a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b3a54: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1b3a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1b3a58: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1b3a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1b3a5c: 0xc1fea2e  jal         func_7FA8B8
    ctx->pc = 0x1B3A5Cu;
    SET_GPR_U32(ctx, 31, 0x1B3A64u);
    ctx->pc = 0x1B3A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3A5Cu;
    // 0x1b3a60: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA8B8u, 0x1B3A5Cu, 0x1B3A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A64u;
label_1b3a64:
    // 0x1b3a64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b3a64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b3a68:
    // 0x1b3a68: 0x7bb003f0  lq          $s0, 0x3F0($sp)
    ctx->pc = 0x1b3a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
label_1b3a6c:
    // 0x1b3a6c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1b3a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a70: 0x7bb103e0  lq          $s1, 0x3E0($sp)
    ctx->pc = 0x1b3a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x1b3a74: 0x7bb203d0  lq          $s2, 0x3D0($sp)
    ctx->pc = 0x1b3a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x1b3a78: 0x7bb303c0  lq          $s3, 0x3C0($sp)
    ctx->pc = 0x1b3a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x1b3a7c: 0x7bb403b0  lq          $s4, 0x3B0($sp)
    ctx->pc = 0x1b3a7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x1b3a80: 0x7bb503a0  lq          $s5, 0x3A0($sp)
    ctx->pc = 0x1b3a80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x1b3a84: 0x7bb60390  lq          $s6, 0x390($sp)
    ctx->pc = 0x1b3a84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x1b3a88: 0x7bb70380  lq          $s7, 0x380($sp)
    ctx->pc = 0x1b3a88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x1b3a8c: 0x7bbe0370  lq          $fp, 0x370($sp)
    ctx->pc = 0x1b3a8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x1b3a90: 0xdfbf0360  ld          $ra, 0x360($sp)
    ctx->pc = 0x1b3a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x1b3a94: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A94u;
        // 0x1b3a98: 0x27bd0400  addiu       $sp, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3A9Cu;
    // 0x1b3a9c: 0x0  nop
    ctx->pc = 0x1b3a9cu;
    // NOP
}
