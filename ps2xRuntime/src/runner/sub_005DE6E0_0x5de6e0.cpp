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

// Function: sub_005DE6E0
// Address: 0x5de6e0 - 0x5de838
void sub_005DE6E0_0x5de6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DE6E0_0x5de6e0");
#endif

    switch (ctx->pc) {
        case 0x5de70cu: goto label_5de70c;
        case 0x5de734u: goto label_5de734;
        case 0x5de78cu: goto label_5de78c;
        case 0x5de79cu: goto label_5de79c;
        case 0x5de7a8u: goto label_5de7a8;
        case 0x5de7d8u: goto label_5de7d8;
        case 0x5de7ecu: goto label_5de7ec;
        case 0x5de80cu: goto label_5de80c;
        default: break;
    }

    ctx->pc = 0x5de6e0u;

    // 0x5de6e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5de6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5de6e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5de6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5de6e8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5de6e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5de6ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5de6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de6f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5de6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5de6f4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5de6f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5de6f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5de6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5de6fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5de6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5de700: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5de700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5de704: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5DE704u;
    SET_GPR_U32(ctx, 31, 0x5DE70Cu);
    ctx->pc = 0x5DE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE704u;
    // 0x5de708: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5DE704u, 0x5DE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE70Cu;
label_5de70c:
    // 0x5de70c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5de70cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de710: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5de710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5de714: 0x1622003f  bne         $s1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x5DE714u;
    {
        const bool branch_taken_0x5de714 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE714u;
        // 0x5de718: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de714) {
            ctx->pc = 0x5DE814u;
            goto label_5de814;
        }
    }
    ctx->pc = 0x5DE71Cu;
    // 0x5de71c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x5de71cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x5de720: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5de720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5de724: 0x0  nop
    ctx->pc = 0x5de724u;
    // NOP
    // 0x5de728: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5de728u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5de72c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5DE72Cu;
    SET_GPR_U32(ctx, 31, 0x5DE734u);
    ctx->pc = 0x5DE730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE72Cu;
    // 0x5de730: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5DE72Cu, 0x5DE734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE734u;
label_5de734:
    // 0x5de734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5de734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5de738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5de73c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DE73Cu;
    {
        const bool branch_taken_0x5de73c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE73Cu;
        // 0x5de740: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de73c) {
            ctx->pc = 0x5DE75Cu;
            goto label_5de75c;
        }
    }
    ctx->pc = 0x5DE744u;
    // 0x5de744: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE744u;
    {
        const bool branch_taken_0x5de744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE744u;
        // 0x5de748: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de744) {
            ctx->pc = 0x5DE760u;
            goto label_5de760;
        }
    }
    ctx->pc = 0x5DE74Cu;
    // 0x5de74c: 0x12110004  beq         $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DE74Cu;
    {
        const bool branch_taken_0x5de74c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x5DE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE74Cu;
        // 0x5de750: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de74c) {
            ctx->pc = 0x5DE760u;
            goto label_5de760;
        }
    }
    ctx->pc = 0x5DE754u;
    // 0x5de754: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DE754u;
    {
        const bool branch_taken_0x5de754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5de754) {
            ctx->pc = 0x5DE774u;
            goto label_5de774;
        }
    }
    ctx->pc = 0x5DE75Cu;
label_5de75c:
    // 0x5de75c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5de75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5de760:
    // 0x5de760: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5de760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5de764: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5de764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de768: 0x0  nop
    ctx->pc = 0x5de768u;
    // NOP
    // 0x5de76c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5de76cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5de770: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5de770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5de774:
    // 0x5de774: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x5de774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x5de778: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x5de778u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x5de77c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de77cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de780: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5de780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de784: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DE784u;
    SET_GPR_U32(ctx, 31, 0x5DE78Cu);
    ctx->pc = 0x5DE788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE784u;
    // 0x5de788: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DE784u, 0x5DE78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE78Cu;
label_5de78c:
    // 0x5de78c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5de78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de790: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5de790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de794: 0xc176d52  jal         func_5DB548
    ctx->pc = 0x5DE794u;
    SET_GPR_U32(ctx, 31, 0x5DE79Cu);
    ctx->pc = 0x5DE798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE794u;
    // 0x5de798: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB548u, 0x5DE794u, 0x5DE79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE79Cu;
label_5de79c:
    // 0x5de79c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5de79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de7a0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DE7A0u;
    SET_GPR_U32(ctx, 31, 0x5DE7A8u);
    ctx->pc = 0x5DE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE7A0u;
    // 0x5de7a4: 0x24052710  addiu       $a1, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DE7A0u, 0x5DE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE7A8u;
label_5de7a8:
    // 0x5de7a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5de7a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de7ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5de7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5de7b0: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DE7B0u;
    {
        const bool branch_taken_0x5de7b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5de7b0) {
            ctx->pc = 0x5DE7D0u;
            goto label_5de7d0;
        }
    }
    ctx->pc = 0x5DE7B8u;
    // 0x5de7b8: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DE7B8u;
    {
        const bool branch_taken_0x5de7b8 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5DE7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE7B8u;
        // 0x5de7bc: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de7b8) {
            ctx->pc = 0x5DE7DCu;
            goto label_5de7dc;
        }
    }
    ctx->pc = 0x5DE7C0u;
    // 0x5de7c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE7C0u;
    {
        const bool branch_taken_0x5de7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE7C0u;
        // 0x5de7c4: 0x2a020004  slti        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de7c0) {
            ctx->pc = 0x5DE7DCu;
            goto label_5de7dc;
        }
    }
    ctx->pc = 0x5DE7C8u;
    // 0x5de7c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DE7C8u;
    {
        const bool branch_taken_0x5de7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5de7c8) {
            ctx->pc = 0x5DE7DCu;
            goto label_5de7dc;
        }
    }
    ctx->pc = 0x5DE7D0u;
label_5de7d0:
    // 0x5de7d0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DE7D0u;
    SET_GPR_U32(ctx, 31, 0x5DE7D8u);
    ctx->pc = 0x5DE7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE7D0u;
    // 0x5de7d4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DE7D0u, 0x5DE7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE7D8u;
label_5de7d8:
    // 0x5de7d8: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5de7d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5de7dc:
    // 0x5de7dc: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x5DE7DCu;
    {
        const bool branch_taken_0x5de7dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE7DCu;
        // 0x5de7e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de7dc) {
            ctx->pc = 0x5DE814u;
            goto label_5de814;
        }
    }
    ctx->pc = 0x5DE7E4u;
    // 0x5de7e4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5DE7E4u;
    SET_GPR_U32(ctx, 31, 0x5DE7ECu);
    ctx->pc = 0x5DE7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE7E4u;
    // 0x5de7e8: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5DE7E4u, 0x5DE7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE7ECu;
label_5de7ec:
    // 0x5de7ec: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5de7ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5de7f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DE7F0u;
    {
        const bool branch_taken_0x5de7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE7F0u;
        // 0x5de7f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de7f0) {
            ctx->pc = 0x5DE810u;
            goto label_5de810;
        }
    }
    ctx->pc = 0x5DE7F8u;
    // 0x5de7f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5de7f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5de7fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de7fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de800: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5de800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5de804: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DE804u;
    SET_GPR_U32(ctx, 31, 0x5DE80Cu);
    ctx->pc = 0x5DE808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE804u;
    // 0x5de808: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DE804u, 0x5DE80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE80Cu;
label_5de80c:
    // 0x5de80c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5de80cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5de810:
    // 0x5de810: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5de810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5de814:
    // 0x5de814: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5de814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5de818: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5de818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5de81c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5de81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5de820: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5de820u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5de824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5de824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5de828: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5de828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5de82c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE82Cu;
        // 0x5de830: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE834u;
    // 0x5de834: 0x0  nop
    ctx->pc = 0x5de834u;
    // NOP
}
