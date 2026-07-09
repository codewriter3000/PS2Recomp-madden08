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

// Function: sub_007FC358
// Address: 0x7fc358 - 0x7fc488
void sub_007FC358_0x7fc358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FC358_0x7fc358");
#endif

    switch (ctx->pc) {
        case 0x7fc414u: goto label_7fc414;
        case 0x7fc43cu: goto label_7fc43c;
        case 0x7fc468u: goto label_7fc468;
        default: break;
    }

    ctx->pc = 0x7fc358u;

    // 0x7fc358: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7fc358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7fc35c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7fc35cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc360: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7fc360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7fc364: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7fc364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7fc368: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fc368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc36c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7fc36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7fc370: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7fc370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc374: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7fc374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7fc378: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x7fc378u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fc37c: 0xde080008  ld          $t0, 0x8($s0)
    ctx->pc = 0x7fc37cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fc380: 0xde040010  ld          $a0, 0x10($s0)
    ctx->pc = 0x7fc380u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fc384: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x7fc384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x7fc388: 0xde020020  ld          $v0, 0x20($s0)
    ctx->pc = 0x7fc388u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7fc38c: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x7fc38cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7fc390: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7fc390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fc394: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x7fc394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
    // 0x7fc398: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x7fc398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x7fc39c: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x7fc39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x7fc3a0: 0x14a6000c  bne         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x7FC3A0u;
    {
        const bool branch_taken_0x7fc3a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x7FC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC3A0u;
        // 0x7fc3a4: 0xffa80008  sd          $t0, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc3a0) {
            ctx->pc = 0x7FC3D4u;
            goto label_7fc3d4;
        }
    }
    ctx->pc = 0x7FC3A8u;
    // 0x7fc3a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fc3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fc3ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7fc3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7fc3b0: 0x9ce4001c  lwu         $a0, 0x1C($a3)
    ctx->pc = 0x7fc3b0u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x7fc3b4: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x7fc3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x7fc3b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7fc3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fc3bc: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7fc3bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7fc3c0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7fc3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7fc3c4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7fc3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7fc3c8: 0x9c430054  lwu         $v1, 0x54($v0)
    ctx->pc = 0x7fc3c8u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x7fc3cc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7fc3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7fc3d0: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x7fc3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
label_7fc3d4:
    // 0x7fc3d4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fc3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fc3d8: 0x5446000b  bnel        $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x7FC3D8u;
    {
        const bool branch_taken_0x7fc3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7fc3d8) {
            ctx->pc = 0x7FC3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC3D8u;
            // 0x7fc3dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC408u;
            goto label_7fc408;
        }
    }
    ctx->pc = 0x7FC3E0u;
    // 0x7fc3e0: 0x9fa30018  lwu         $v1, 0x18($sp)
    ctx->pc = 0x7fc3e0u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7fc3e4: 0x9ce4001c  lwu         $a0, 0x1C($a3)
    ctx->pc = 0x7fc3e4u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x7fc3e8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7fc3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7fc3ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7fc3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7fc3f0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7fc3f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7fc3f4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7fc3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7fc3f8: 0x9c430054  lwu         $v1, 0x54($v0)
    ctx->pc = 0x7fc3f8u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x7fc3fc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7fc3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7fc400: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x7fc400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x7fc404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fc404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fc408:
    // 0x7fc408: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fc408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc40c: 0xc1fec36  jal         func_7FB0D8
    ctx->pc = 0x7FC40Cu;
    SET_GPR_U32(ctx, 31, 0x7FC414u);
    ctx->pc = 0x7FC410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC40Cu;
    // 0x7fc410: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC40Cu, 0x7FC414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC414u;
label_7fc414:
    // 0x7fc414: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7fc414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fc418: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x7fc418u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fc41c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FC41Cu;
    {
        const bool branch_taken_0x7fc41c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC41Cu;
        // 0x7fc420: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc41c) {
            ctx->pc = 0x7FC440u;
            goto label_7fc440;
        }
    }
    ctx->pc = 0x7FC424u;
    // 0x7fc424: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FC424u;
    {
        const bool branch_taken_0x7fc424 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc424) {
            ctx->pc = 0x7FC428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC424u;
            // 0x7fc428: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC444u;
            goto label_7fc444;
        }
    }
    ctx->pc = 0x7FC42Cu;
    // 0x7fc42c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7fc42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fc430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fc430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc434: 0xc1fec36  jal         func_7FB0D8
    ctx->pc = 0x7FC434u;
    SET_GPR_U32(ctx, 31, 0x7FC43Cu);
    ctx->pc = 0x7FC438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC434u;
    // 0x7fc438: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC434u, 0x7FC43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC43Cu;
label_7fc43c:
    // 0x7fc43c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc440:
    // 0x7fc440: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fc440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7fc444:
    // 0x7fc444: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fc444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fc448: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FC448u;
    {
        const bool branch_taken_0x7fc448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc448) {
            ctx->pc = 0x7FC44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC448u;
            // 0x7fc44c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC470u;
            goto label_7fc470;
        }
    }
    ctx->pc = 0x7FC450u;
    // 0x7fc450: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FC450u;
    {
        const bool branch_taken_0x7fc450 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc450) {
            ctx->pc = 0x7FC454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC450u;
            // 0x7fc454: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC470u;
            goto label_7fc470;
        }
    }
    ctx->pc = 0x7FC458u;
    // 0x7fc458: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x7fc458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fc45c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fc45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc460: 0xc1fec36  jal         func_7FB0D8
    ctx->pc = 0x7FC460u;
    SET_GPR_U32(ctx, 31, 0x7FC468u);
    ctx->pc = 0x7FC464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC460u;
    // 0x7fc464: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC460u, 0x7FC468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC468u;
label_7fc468:
    // 0x7fc468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc46c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7fc46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7fc470:
    // 0x7fc470: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7fc470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fc474: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7fc474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fc478: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7fc478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fc47c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FC47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC47Cu;
        // 0x7fc480: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FC484u;
    // 0x7fc484: 0x0  nop
    ctx->pc = 0x7fc484u;
    // NOP
}
