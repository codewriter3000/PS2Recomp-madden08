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

// Function: sub_001AF5A8
// Address: 0x1af5a8 - 0x1af950
void sub_001AF5A8_0x1af5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF5A8_0x1af5a8");
#endif

    switch (ctx->pc) {
        case 0x1af7f4u: goto label_1af7f4;
        case 0x1af800u: goto label_1af800;
        case 0x1af834u: goto label_1af834;
        case 0x1af840u: goto label_1af840;
        case 0x1af90cu: goto label_1af90c;
        default: break;
    }

    ctx->pc = 0x1af5a8u;

    // 0x1af5a8: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x1af5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x1af5ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1af5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1af5b0: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x1af5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
    // 0x1af5b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1af5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1af5b8: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x1af5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x1af5bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1af5bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5c0: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x1af5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
    // 0x1af5c4: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1af5c4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5c8: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x1af5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x1af5cc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1af5ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af5d0: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x1af5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x1af5d4: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1af5d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1af5d8: 0x7fb50200  sq          $s5, 0x200($sp)
    ctx->pc = 0x1af5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 21));
    // 0x1af5dc: 0x7fb601f0  sq          $s6, 0x1F0($sp)
    ctx->pc = 0x1af5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 22));
    // 0x1af5e0: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x1af5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x1af5e4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AF5E4u;
    {
        const bool branch_taken_0x1af5e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5E4u;
        // 0x1af5e8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af5e4) {
            ctx->pc = 0x1AF600u;
            goto label_1af600;
        }
    }
    ctx->pc = 0x1AF5ECu;
    // 0x1af5ec: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1af5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1af5f0: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1af5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1af5f4: 0x2448a380  addiu       $t0, $v0, -0x5C80
    ctx->pc = 0x1af5f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1af5f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF5F8u;
    {
        const bool branch_taken_0x1af5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF5F8u;
        // 0x1af5fc: 0x2472a398  addiu       $s2, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af5f8) {
            ctx->pc = 0x1AF610u;
            goto label_1af610;
        }
    }
    ctx->pc = 0x1AF600u;
label_1af600:
    // 0x1af600: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1af600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1af604: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1af604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1af608: 0x2448a418  addiu       $t0, $v0, -0x5BE8
    ctx->pc = 0x1af608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1af60c: 0x2472a430  addiu       $s2, $v1, -0x5BD0
    ctx->pc = 0x1af60cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1af610:
    // 0x1af610: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AF610u;
    {
        const bool branch_taken_0x1af610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF610u;
        // 0x1af614: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af610) {
            ctx->pc = 0x1AF654u;
            goto label_1af654;
        }
    }
    ctx->pc = 0x1AF618u;
    // 0x1af618: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x1af618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1af61c: 0x3c045259  lui         $a0, 0x5259
    ctx->pc = 0x1af61cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21081 << 16));
    // 0x1af620: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x1af620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x1af624: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1af624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af628: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1af628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1af62c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x1af62cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1af630: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1af630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1af634: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1af634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af638: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1af638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1af63c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1af63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1af640: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1af640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1af644: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1af644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1af648: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1af648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1af64c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1AF64Cu;
    {
        const bool branch_taken_0x1af64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF64Cu;
        // 0x1af650: 0xafb10018  sw          $s1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af64c) {
            ctx->pc = 0x1AF688u;
            goto label_1af688;
        }
    }
    ctx->pc = 0x1AF654u;
label_1af654:
    // 0x1af654: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x1af654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1af658: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1af658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1af65c: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1af65cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x1af660: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1af660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1af664: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1af664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1af668: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1af668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1af66c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1af66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1af670: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1af670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1af674: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1af674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1af678: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1af678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1af67c: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x1af67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x1af680: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x1af680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x1af684: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1af684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
label_1af688:
    // 0x1af688: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x1af688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1af68c: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1af68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1af690: 0xafbd0128  sw          $sp, 0x128($sp)
    ctx->pc = 0x1af690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 29));
    // 0x1af694: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1af694u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af698: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1af698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1af69c: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1af69cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1af6a0: 0xacad0004  sw          $t5, 0x4($a1)
    ctx->pc = 0x1af6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 13));
    // 0x1af6a4: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1af6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1af6a8: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x1af6a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x1af6ac: 0x340cb282  ori         $t4, $zero, 0xB282
    ctx->pc = 0x1af6acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1af6b0: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1af6b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1af6b4: 0x358c98a0  ori         $t4, $t4, 0x98A0
    ctx->pc = 0x1af6b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)39072);
    // 0x1af6b8: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1af6b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1af6bc: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x1af6bcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x1af6c0: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x1af6c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x1af6c4: 0x358c4750  ori         $t4, $t4, 0x4750
    ctx->pc = 0x1af6c4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18256);
    // 0x1af6c8: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x1af6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1af6cc: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x1af6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x1af6d0: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1af6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1af6d4: 0xacc90020  sw          $t1, 0x20($a2)
    ctx->pc = 0x1af6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 9));
    // 0x1af6d8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x1af6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1af6dc: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1af6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1af6e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1af6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1af6e4: 0xffac0030  sd          $t4, 0x30($sp)
    ctx->pc = 0x1af6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 12));
    // 0x1af6e8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1af6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1af6ec: 0xacc80010  sw          $t0, 0x10($a2)
    ctx->pc = 0x1af6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 8));
    // 0x1af6f0: 0x27a4012c  addiu       $a0, $sp, 0x12C
    ctx->pc = 0x1af6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1af6f4: 0xffa30040  sd          $v1, 0x40($sp)
    ctx->pc = 0x1af6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 3));
    // 0x1af6f8: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1af6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1af6fc: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x1af6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x1af700: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1af700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1af704: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1af704u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af708: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1af708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1af70c: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1af70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1af710: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1af710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1af714: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x1af714u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x1af718: 0x34039a82  ori         $v1, $zero, 0x9A82
    ctx->pc = 0x1af718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1af71c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1af71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1af720: 0x34638aa8  ori         $v1, $v1, 0x8AA8
    ctx->pc = 0x1af720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35496);
    // 0x1af724: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1af724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1af728: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1af728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1af72c: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1af72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1af730: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x1af730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x1af734: 0xffa30058  sd          $v1, 0x58($sp)
    ctx->pc = 0x1af734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 3));
    // 0x1af738: 0x3c024d41  lui         $v0, 0x4D41
    ctx->pc = 0x1af738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
    // 0x1af73c: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x1af73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x1af740: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x1af740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x1af744: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x1af744u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x1af748: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x1af748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1af74c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1af74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1af750: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1af750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1af754: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1af754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1af758: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x1af758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x1af75c: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1af75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1af760: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x1af760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x1af764: 0xffa30068  sd          $v1, 0x68($sp)
    ctx->pc = 0x1af764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 3));
    // 0x1af768: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x1af768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1af76c: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x1af76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x1af770: 0x3406ae82  ori         $a2, $zero, 0xAE82
    ctx->pc = 0x1af770u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1af774: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1af774u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1af778: 0x34c686a0  ori         $a2, $a2, 0x86A0
    ctx->pc = 0x1af778u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34464);
    // 0x1af77c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1af77cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1af780: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1af780u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1af784: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1af784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1af788: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x1af788u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x1af78c: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x1af78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x1af790: 0x27aa0144  addiu       $t2, $sp, 0x144
    ctx->pc = 0x1af790u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1af794: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x1af794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x1af798: 0x3c035741  lui         $v1, 0x5741
    ctx->pc = 0x1af798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22337 << 16));
    // 0x1af79c: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x1af79cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x1af7a0: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1af7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1af7a4: 0xffa600f8  sd          $a2, 0xF8($sp)
    ctx->pc = 0x1af7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 6));
    // 0x1af7a8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1af7a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af7ac: 0xafa800f0  sw          $t0, 0xF0($sp)
    ctx->pc = 0x1af7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 8));
    // 0x1af7b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1af7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1af7b4: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x1af7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x1af7b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1af7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1af7bc: 0xffac0108  sd          $t4, 0x108($sp)
    ctx->pc = 0x1af7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 12));
    // 0x1af7c0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1af7c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af7c4: 0xad470008  sw          $a3, 0x8($t2)
    ctx->pc = 0x1af7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 7));
    // 0x1af7c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af7cc: 0xafa30144  sw          $v1, 0x144($sp)
    ctx->pc = 0x1af7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 3));
    // 0x1af7d0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1af7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af7d4: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x1af7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x1af7d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1af7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af7dc: 0x27a801d0  addiu       $t0, $sp, 0x1D0
    ctx->pc = 0x1af7dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1af7e0: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x1af7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x1af7e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1af7e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af7e8: 0xafad0154  sw          $t5, 0x154($sp)
    ctx->pc = 0x1af7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 13));
    // 0x1af7ec: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AF7ECu;
    SET_GPR_U32(ctx, 31, 0x1AF7F4u);
    ctx->pc = 0x1AF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF7ECu;
    // 0x1af7f0: 0xafa00158  sw          $zero, 0x158($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AF7ECu, 0x1AF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF7F4u;
label_1af7f4:
    // 0x1af7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af7f8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AF7F8u;
    SET_GPR_U32(ctx, 31, 0x1AF800u);
    ctx->pc = 0x1AF7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF7F8u;
    // 0x1af7fc: 0x27a501d4  addiu       $a1, $sp, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AF7F8u, 0x1AF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF800u;
label_1af800:
    // 0x1af800: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF800u;
    {
        const bool branch_taken_0x1af800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF800u;
        // 0x1af804: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af800) {
            ctx->pc = 0x1AF818u;
            goto label_1af818;
        }
    }
    ctx->pc = 0x1AF808u;
    // 0x1af808: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x1af808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1af80c: 0x8fa601d0  lw          $a2, 0x1D0($sp)
    ctx->pc = 0x1af80cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1af810: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF810u;
    {
        const bool branch_taken_0x1af810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF810u;
        // 0x1af814: 0x24e73378  addiu       $a3, $a3, 0x3378 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af810) {
            ctx->pc = 0x1AF828u;
            goto label_1af828;
        }
    }
    ctx->pc = 0x1AF818u;
label_1af818:
    // 0x1af818: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1af818u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1af81c: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x1af81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1af820: 0x8fa601d0  lw          $a2, 0x1D0($sp)
    ctx->pc = 0x1af820u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1af824: 0x24e73668  addiu       $a3, $a3, 0x3668
    ctx->pc = 0x1af824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13928));
label_1af828:
    // 0x1af828: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af82c: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AF82Cu;
    SET_GPR_U32(ctx, 31, 0x1AF834u);
    ctx->pc = 0x1AF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF82Cu;
    // 0x1af830: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AF82Cu, 0x1AF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF834u;
label_1af834:
    // 0x1af834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1af834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af838: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AF838u;
    SET_GPR_U32(ctx, 31, 0x1AF840u);
    ctx->pc = 0x1AF83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF838u;
    // 0x1af83c: 0x8fa401d0  lw          $a0, 0x1D0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AF838u, 0x1AF840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF840u;
label_1af840:
    // 0x1af840: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1AF840u;
    {
        const bool branch_taken_0x1af840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF840u;
        // 0x1af844: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af840) {
            ctx->pc = 0x1AF924u;
            goto label_1af924;
        }
    }
    ctx->pc = 0x1AF848u;
    // 0x1af848: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x1af848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x1af84c: 0x3c0c4957  lui         $t4, 0x4957
    ctx->pc = 0x1af84cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)18775 << 16));
    // 0x1af850: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1af850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1af854: 0x3c0d5041  lui         $t5, 0x5041
    ctx->pc = 0x1af854u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20545 << 16));
    // 0x1af858: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1af858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1af85c: 0x358c5354  ori         $t4, $t4, 0x5354
    ctx->pc = 0x1af85cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21332);
    // 0x1af860: 0xafb10160  sw          $s1, 0x160($sp)
    ctx->pc = 0x1af860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 17));
    // 0x1af864: 0x35ad4350  ori         $t5, $t5, 0x4350
    ctx->pc = 0x1af864u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17232);
    // 0x1af868: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1af868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1af86c: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1af86cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1af870: 0x8e420070  lw          $v0, 0x70($s2)
    ctx->pc = 0x1af870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x1af874: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1af874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1af878: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1af878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1af87c: 0x27ae01c0  addiu       $t6, $sp, 0x1C0
    ctx->pc = 0x1af87cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1af880: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x1af880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x1af884: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1af884u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af888: 0xafb10170  sw          $s1, 0x170($sp)
    ctx->pc = 0x1af888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 17));
    // 0x1af88c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1af88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af890: 0x3289ffff  andi        $t1, $s4, 0xFFFF
    ctx->pc = 0x1af890u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x1af894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af898: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x1af898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x1af89c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af8a0: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1af8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1af8a4: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1af8a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1af8a8: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x1af8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x1af8ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1af8acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af8b0: 0xafb10180  sw          $s1, 0x180($sp)
    ctx->pc = 0x1af8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 17));
    // 0x1af8b4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1af8b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af8b8: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x1af8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x1af8bc: 0xafac01a8  sw          $t4, 0x1A8($sp)
    ctx->pc = 0x1af8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 12));
    // 0x1af8c0: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x1af8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x1af8c4: 0xafad01b8  sw          $t5, 0x1B8($sp)
    ctx->pc = 0x1af8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 13));
    // 0x1af8c8: 0xafb101b0  sw          $s1, 0x1B0($sp)
    ctx->pc = 0x1af8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 17));
    // 0x1af8cc: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1af8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1af8d0: 0xafb10190  sw          $s1, 0x190($sp)
    ctx->pc = 0x1af8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 17));
    // 0x1af8d4: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1af8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1af8d8: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x1af8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x1af8dc: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1af8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1af8e0: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x1af8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x1af8e4: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x1af8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x1af8e8: 0xaecf0004  sw          $t7, 0x4($s6)
    ctx->pc = 0x1af8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 15));
    // 0x1af8ec: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x1af8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x1af8f0: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x1af8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1af8f4: 0xafa001c0  sw          $zero, 0x1C0($sp)
    ctx->pc = 0x1af8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
    // 0x1af8f8: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1af8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1af8fc: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1af8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x1af900: 0xaeaf0004  sw          $t7, 0x4($s5)
    ctx->pc = 0x1af900u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 15));
    // 0x1af904: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AF904u;
    SET_GPR_U32(ctx, 31, 0x1AF90Cu);
    ctx->pc = 0x1AF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF904u;
    // 0x1af908: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AF904u, 0x1AF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF90Cu;
label_1af90c:
    // 0x1af90c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1af90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af910: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF910u;
    {
        const bool branch_taken_0x1af910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF910u;
        // 0x1af914: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af910) {
            ctx->pc = 0x1AF924u;
            goto label_1af924;
        }
    }
    ctx->pc = 0x1AF918u;
    // 0x1af918: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x1af918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1af91c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1af91cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1af920: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1af920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1af924:
    // 0x1af924: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x1af924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1af928: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x1af928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1af92c: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x1af92cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1af930: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x1af930u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1af934: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x1af934u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1af938: 0x7bb50200  lq          $s5, 0x200($sp)
    ctx->pc = 0x1af938u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1af93c: 0x7bb601f0  lq          $s6, 0x1F0($sp)
    ctx->pc = 0x1af93cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1af940: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x1af940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1af944: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF944u;
        // 0x1af948: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF94Cu;
    // 0x1af94c: 0x0  nop
    ctx->pc = 0x1af94cu;
    // NOP
}
