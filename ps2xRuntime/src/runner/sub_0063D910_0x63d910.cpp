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

// Function: sub_0063D910
// Address: 0x63d910 - 0x63dc38
void sub_0063D910_0x63d910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063D910_0x63d910");
#endif

    switch (ctx->pc) {
        case 0x63d9a8u: goto label_63d9a8;
        case 0x63db90u: goto label_63db90;
        case 0x63dbb0u: goto label_63dbb0;
        case 0x63dbe4u: goto label_63dbe4;
        default: break;
    }

    ctx->pc = 0x63d910u;

    // 0x63d910: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x63d910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x63d914: 0x3c034941  lui         $v1, 0x4941
    ctx->pc = 0x63d914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18753 << 16));
    // 0x63d918: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x63d918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x63d91c: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x63d91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x63d920: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x63d920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x63d924: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x63d924u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x63d928: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x63d928u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x63d92c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x63d92cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63d930: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x63d930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x63d934: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x63d934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x63d938: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x63d938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x63d93c: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x63d93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x63d940: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x63d940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x63d944: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63d944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63d948: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x63d948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x63d94c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x63d94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x63d950: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x63d950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x63d954: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x63d954u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x63d958: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x63d958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x63d95c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x63d95cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d960: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x63d960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x63d964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d968: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x63d968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x63d96c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x63d96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d970: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x63d970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x63d974: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x63d974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x63d978: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x63d978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x63d97c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x63d97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x63d980: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x63d980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x63d984: 0xacf10004  sw          $s1, 0x4($a3)
    ctx->pc = 0x63d984u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 17));
    // 0x63d988: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x63d988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x63d98c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x63d98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x63d990: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x63d990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x63d994: 0xacd00004  sw          $s0, 0x4($a2)
    ctx->pc = 0x63d994u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
    // 0x63d998: 0xacd00008  sw          $s0, 0x8($a2)
    ctx->pc = 0x63d998u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 16));
    // 0x63d99c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63d99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d9a0: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x63D9A0u;
    SET_GPR_U32(ctx, 31, 0x63D9A8u);
    ctx->pc = 0x63D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D9A0u;
    // 0x63d9a4: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x63D9A0u, 0x63D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D9A8u;
label_63d9a8:
    // 0x63d9a8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63d9ac: 0x3c0b0002  lui         $t3, 0x2
    ctx->pc = 0x63d9acu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)2 << 16));
    // 0x63d9b0: 0x8c649e2c  lw          $a0, -0x61D4($v1)
    ctx->pc = 0x63d9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x869E2Cu));
    // 0x63d9b4: 0x27ad00d0  addiu       $t5, $sp, 0xD0
    ctx->pc = 0x63d9b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x63d9b8: 0x8fb20070  lw          $s2, 0x70($sp)
    ctx->pc = 0x63d9b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63d9bc: 0x356b0009  ori         $t3, $t3, 0x9
    ctx->pc = 0x63d9bcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)9);
    // 0x63d9c0: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x63d9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x63d9c4: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x63d9c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x63d9c8: 0xadab0020  sw          $t3, 0x20($t5)
    ctx->pc = 0x63d9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 11));
    // 0x63d9cc: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x63d9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x63d9d0: 0xafa900d0  sw          $t1, 0xD0($sp)
    ctx->pc = 0x63d9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 9));
    // 0x63d9d4: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x63d9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x63d9d8: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x63d9d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x63d9dc: 0xada50008  sw          $a1, 0x8($t5)
    ctx->pc = 0x63d9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 5));
    // 0x63d9e0: 0xada90010  sw          $t1, 0x10($t5)
    ctx->pc = 0x63d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 9));
    // 0x63d9e4: 0x35080003  ori         $t0, $t0, 0x3
    ctx->pc = 0x63d9e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
    // 0x63d9e8: 0xada60018  sw          $a2, 0x18($t5)
    ctx->pc = 0x63d9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 6));
    // 0x63d9ec: 0xf203c  dsll32      $a0, $t7, 0
    ctx->pc = 0x63d9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) << (32 + 0));
    // 0x63d9f0: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x63d9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x63d9f4: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x63d9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x63d9f8: 0xaca80020  sw          $t0, 0x20($a1)
    ctx->pc = 0x63d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 8));
    // 0x63d9fc: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x63d9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63da00: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x63da00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x63da04: 0xffa30100  sd          $v1, 0x100($sp)
    ctx->pc = 0x63da04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 3));
    // 0x63da08: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x63da08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63da0c: 0xafa700f8  sw          $a3, 0xF8($sp)
    ctx->pc = 0x63da0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 7));
    // 0x63da10: 0x24147fff  addiu       $s4, $zero, 0x7FFF
    ctx->pc = 0x63da10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x63da14: 0xacb30010  sw          $s3, 0x10($a1)
    ctx->pc = 0x63da14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 19));
    // 0x63da18: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x63da18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x63da1c: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x63da1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x63da20: 0xafb40110  sw          $s4, 0x110($sp)
    ctx->pc = 0x63da20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 20));
    // 0x63da24: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x63da24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x63da28: 0xacc80020  sw          $t0, 0x20($a2)
    ctx->pc = 0x63da28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 8));
    // 0x63da2c: 0x27ac0150  addiu       $t4, $sp, 0x150
    ctx->pc = 0x63da2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x63da30: 0xffa40128  sd          $a0, 0x128($sp)
    ctx->pc = 0x63da30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 4));
    // 0x63da34: 0x27a30178  addiu       $v1, $sp, 0x178
    ctx->pc = 0x63da34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x63da38: 0xafa70120  sw          $a3, 0x120($sp)
    ctx->pc = 0x63da38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 7));
    // 0x63da3c: 0x27aa01a0  addiu       $t2, $sp, 0x1A0
    ctx->pc = 0x63da3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x63da40: 0xacd10010  sw          $s1, 0x10($a2)
    ctx->pc = 0x63da40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 17));
    // 0x63da44: 0x34049a82  ori         $a0, $zero, 0x9A82
    ctx->pc = 0x63da44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x63da48: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x63da48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x63da4c: 0x34848aa8  ori         $a0, $a0, 0x8AA8
    ctx->pc = 0x63da4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35496);
    // 0x63da50: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x63da50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x63da54: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x63da54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x63da58: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x63da58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x63da5c: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x63da5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x63da60: 0xafb20138  sw          $s2, 0x138($sp)
    ctx->pc = 0x63da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 18));
    // 0x63da64: 0x340e828e  ori         $t6, $zero, 0x828E
    ctx->pc = 0x63da64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x63da68: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x63da68u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x63da6c: 0x35ce98a0  ori         $t6, $t6, 0x98A0
    ctx->pc = 0x63da6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)39072);
    // 0x63da70: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x63da70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x63da74: 0x35ce8892  ori         $t6, $t6, 0x8892
    ctx->pc = 0x63da74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)34962);
    // 0x63da78: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x63da78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x63da7c: 0x35ce4754  ori         $t6, $t6, 0x4754
    ctx->pc = 0x63da7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)18260);
    // 0x63da80: 0xad8b0020  sw          $t3, 0x20($t4)
    ctx->pc = 0x63da80u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 11));
    // 0x63da84: 0x3412828e  ori         $s2, $zero, 0x828E
    ctx->pc = 0x63da84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x63da88: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x63da88u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x63da8c: 0x365298a0  ori         $s2, $s2, 0x98A0
    ctx->pc = 0x63da8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)39072);
    // 0x63da90: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x63da90u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x63da94: 0x36528892  ori         $s2, $s2, 0x8892
    ctx->pc = 0x63da94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)34962);
    // 0x63da98: 0x1293f8  dsll        $s2, $s2, 15
    ctx->pc = 0x63da98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 15);
    // 0x63da9c: 0x36524750  ori         $s2, $s2, 0x4750
    ctx->pc = 0x63da9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18256);
    // 0x63daa0: 0xafa90150  sw          $t1, 0x150($sp)
    ctx->pc = 0x63daa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 9));
    // 0x63daa4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x63daa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63daa8: 0xad890010  sw          $t1, 0x10($t4)
    ctx->pc = 0x63daa8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 9));
    // 0x63daac: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x63daacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x63dab0: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x63dab0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x63dab4: 0x3c094d41  lui         $t1, 0x4D41
    ctx->pc = 0x63dab4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)19777 << 16));
    // 0x63dab8: 0xad8a0018  sw          $t2, 0x18($t4)
    ctx->pc = 0x63dab8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 24), GPR_U32(ctx, 10));
    // 0x63dabc: 0x35294554  ori         $t1, $t1, 0x4554
    ctx->pc = 0x63dabcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17748);
    // 0x63dac0: 0xac680020  sw          $t0, 0x20($v1)
    ctx->pc = 0x63dac0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 8));
    // 0x63dac4: 0x3c055959  lui         $a1, 0x5959
    ctx->pc = 0x63dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22873 << 16));
    // 0x63dac8: 0xffa40180  sd          $a0, 0x180($sp)
    ctx->pc = 0x63dac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 4));
    // 0x63dacc: 0x34a56773  ori         $a1, $a1, 0x6773
    ctx->pc = 0x63daccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26483);
    // 0x63dad0: 0xafa70178  sw          $a3, 0x178($sp)
    ctx->pc = 0x63dad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 7));
    // 0x63dad4: 0x3c044147  lui         $a0, 0x4147
    ctx->pc = 0x63dad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16711 << 16));
    // 0x63dad8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x63dad8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x63dadc: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x63dadcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x63dae0: 0xffae0190  sd          $t6, 0x190($sp)
    ctx->pc = 0x63dae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 14));
    // 0x63dae4: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x63dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x63dae8: 0xad480020  sw          $t0, 0x20($t2)
    ctx->pc = 0x63dae8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 8));
    // 0x63daec: 0x34634f54  ori         $v1, $v1, 0x4F54
    ctx->pc = 0x63daecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20308);
    // 0x63daf0: 0xafa701a0  sw          $a3, 0x1A0($sp)
    ctx->pc = 0x63daf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 7));
    // 0x63daf4: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x63daf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x63daf8: 0xffb201a8  sd          $s2, 0x1A8($sp)
    ctx->pc = 0x63daf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 424), GPR_U64(ctx, 18));
    // 0x63dafc: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x63dafcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x63db00: 0xad530010  sw          $s3, 0x10($t2)
    ctx->pc = 0x63db00u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 19));
    // 0x63db04: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x63db04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63db08: 0xafb401b8  sw          $s4, 0x1B8($sp)
    ctx->pc = 0x63db08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 20));
    // 0x63db0c: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x63db0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63db10: 0xaccd0008  sw          $t5, 0x8($a2)
    ctx->pc = 0x63db10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 13));
    // 0x63db14: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x63db14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63db18: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x63db18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x63db1c: 0xacd10004  sw          $s1, 0x4($a2)
    ctx->pc = 0x63db1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 17));
    // 0x63db20: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x63db20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x63db24: 0xafb0002c  sw          $s0, 0x2C($sp)
    ctx->pc = 0x63db24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 16));
    // 0x63db28: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x63db28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x63db2c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x63db2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x63db30: 0xafa90040  sw          $t1, 0x40($sp)
    ctx->pc = 0x63db30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 9));
    // 0x63db34: 0xad710004  sw          $s1, 0x4($t3)
    ctx->pc = 0x63db34u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 17));
    // 0x63db38: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x63db38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x63db3c: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x63db3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x63db40: 0xafb1005c  sw          $s1, 0x5C($sp)
    ctx->pc = 0x63db40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 17));
    // 0x63db44: 0xafaf0094  sw          $t7, 0x94($sp)
    ctx->pc = 0x63db44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 15));
    // 0x63db48: 0xafa50098  sw          $a1, 0x98($sp)
    ctx->pc = 0x63db48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 5));
    // 0x63db4c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x63db4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x63db50: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x63db50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x63db54: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x63db54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x63db58: 0xad100004  sw          $s0, 0x4($t0)
    ctx->pc = 0x63db58u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 16));
    // 0x63db5c: 0xad100008  sw          $s0, 0x8($t0)
    ctx->pc = 0x63db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 16));
    // 0x63db60: 0xafa900b4  sw          $t1, 0xB4($sp)
    ctx->pc = 0x63db60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 9));
    // 0x63db64: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x63db64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x63db68: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x63db68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x63db6c: 0xacf00004  sw          $s0, 0x4($a3)
    ctx->pc = 0x63db6cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 16));
    // 0x63db70: 0xacf00008  sw          $s0, 0x8($a3)
    ctx->pc = 0x63db70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 16));
    // 0x63db74: 0x15400022  bnez        $t2, . + 4 + (0x22 << 2)
    ctx->pc = 0x63DB74u;
    {
        const bool branch_taken_0x63db74 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x63DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DB74u;
        // 0x63db78: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63db74) {
            ctx->pc = 0x63DC00u;
            goto label_63dc00;
        }
    }
    ctx->pc = 0x63DB7Cu;
    // 0x63db7c: 0x155102b  sltu        $v0, $t2, $s5
    ctx->pc = 0x63db7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x63db80: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x63DB80u;
    {
        const bool branch_taken_0x63db80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DB80u;
        // 0x63db84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63db80) {
            ctx->pc = 0x63DC00u;
            goto label_63dc00;
        }
    }
    ctx->pc = 0x63DB88u;
    // 0x63db88: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x63db88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x63db8c: 0x0  nop
    ctx->pc = 0x63db8cu;
    // NOP
label_63db90:
    // 0x63db90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63db90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63db94: 0x568021  addu        $s0, $v0, $s6
    ctx->pc = 0x63db94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63db98: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x63db98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63db9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x63db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63dba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63dba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dba4: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x63dba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x63dba8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x63DBA8u;
    SET_GPR_U32(ctx, 31, 0x63DBB0u);
    ctx->pc = 0x63DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63DBA8u;
    // 0x63dbac: 0xafa201b8  sw          $v0, 0x1B8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x63DBA8u, 0x63DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63DBB0u;
label_63dbb0:
    // 0x63dbb0: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x63dbb0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dbb4: 0x15400012  bnez        $t2, . + 4 + (0x12 << 2)
    ctx->pc = 0x63DBB4u;
    {
        const bool branch_taken_0x63dbb4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x63DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DBB4u;
        // 0x63dbb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63dbb4) {
            ctx->pc = 0x63DC00u;
            goto label_63dc00;
        }
    }
    ctx->pc = 0x63DBBCu;
    // 0x63dbbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x63dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63dbc0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x63dbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x63dbc4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x63dbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dbc8: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x63dbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x63dbcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63dbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dbd0: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x63dbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x63dbd4: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x63dbd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x63dbd8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63dbd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dbdc: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x63DBDCu;
    SET_GPR_U32(ctx, 31, 0x63DBE4u);
    ctx->pc = 0x63DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63DBDCu;
    // 0x63dbe0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x63DBDCu, 0x63DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63DBE4u;
label_63dbe4:
    // 0x63dbe4: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x63dbe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dbe8: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x63DBE8u;
    {
        const bool branch_taken_0x63dbe8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x63DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DBE8u;
        // 0x63dbec: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63dbe8) {
            ctx->pc = 0x63DC00u;
            goto label_63dc00;
        }
    }
    ctx->pc = 0x63DBF0u;
    // 0x63dbf0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x63dbf0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63dbf4: 0x235182b  sltu        $v1, $s1, $s5
    ctx->pc = 0x63dbf4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x63dbf8: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x63DBF8u;
    {
        const bool branch_taken_0x63dbf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DBF8u;
        // 0x63dbfc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63dbf8) {
            ctx->pc = 0x63DB90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63db90;
        }
    }
    ctx->pc = 0x63DC00u;
label_63dc00:
    // 0x63dc00: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x63dc00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x63dc04: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x63dc04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dc08: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x63dc08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x63dc0c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x63dc0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x63dc10: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x63dc10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x63dc14: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x63dc14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x63dc18: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x63dc18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x63dc1c: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x63dc1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x63dc20: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x63dc20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x63dc24: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x63dc24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x63dc28: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x63dc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x63dc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x63DC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DC2Cu;
        // 0x63dc30: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63DC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63DC34u;
    // 0x63dc34: 0x0  nop
    ctx->pc = 0x63dc34u;
    // NOP
}
