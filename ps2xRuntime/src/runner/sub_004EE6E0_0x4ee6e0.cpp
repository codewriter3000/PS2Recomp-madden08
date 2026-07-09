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

// Function: sub_004EE6E0
// Address: 0x4ee6e0 - 0x4ee820
void sub_004EE6E0_0x4ee6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EE6E0_0x4ee6e0");
#endif

    switch (ctx->pc) {
        case 0x4ee70cu: goto label_4ee70c;
        case 0x4ee718u: goto label_4ee718;
        case 0x4ee798u: goto label_4ee798;
        case 0x4ee7e4u: goto label_4ee7e4;
        default: break;
    }

    ctx->pc = 0x4ee6e0u;

    // 0x4ee6e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ee6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ee6e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ee6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ee6e8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x4ee6e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4ee6ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ee6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ee6f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ee6f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee6f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ee6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ee6f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ee6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee6fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ee6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ee700: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4ee700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee704: 0xc13bf76  jal         func_4EFDD8
    ctx->pc = 0x4EE704u;
    SET_GPR_U32(ctx, 31, 0x4EE70Cu);
    ctx->pc = 0x4EE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE704u;
    // 0x4ee708: 0x8e1101c8  lw          $s1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EFDD8u, 0x4EE704u, 0x4EE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE70Cu;
label_4ee70c:
    // 0x4ee70c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ee70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee710: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EE710u;
    SET_GPR_U32(ctx, 31, 0x4EE718u);
    ctx->pc = 0x4EE714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE710u;
    // 0x4ee714: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EE710u, 0x4EE718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE718u;
label_4ee718:
    // 0x4ee718: 0x3c030043  lui         $v1, 0x43
    ctx->pc = 0x4ee718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)67 << 16));
    // 0x4ee71c: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x4ee71cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x4ee720: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ee720u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ee724: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EE724u;
    {
        const bool branch_taken_0x4ee724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE724u;
        // 0x4ee728: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee724) {
            ctx->pc = 0x4EE744u;
            goto label_4ee744;
        }
    }
    ctx->pc = 0x4EE72Cu;
    // 0x4ee72c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4ee72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee730: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ee730u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee734: 0x0  nop
    ctx->pc = 0x4ee734u;
    // NOP
    // 0x4ee738: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x4EE738u;
    {
        const bool branch_taken_0x4ee738 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ee738) {
            ctx->pc = 0x4EE73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE738u;
            // 0x4ee73c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE768u;
            goto label_4ee768;
        }
    }
    ctx->pc = 0x4EE740u;
    // 0x4ee740: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4ee740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4ee744:
    // 0x4ee744: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4ee744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee748: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ee748u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee74c: 0x0  nop
    ctx->pc = 0x4ee74cu;
    // NOP
    // 0x4ee750: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE750u;
    {
        const bool branch_taken_0x4ee750 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE750u;
        // 0x4ee754: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee750) {
            ctx->pc = 0x4EE768u;
            goto label_4ee768;
        }
    }
    ctx->pc = 0x4EE758u;
    // 0x4ee758: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ee758u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee75c: 0x0  nop
    ctx->pc = 0x4ee75cu;
    // NOP
    // 0x4ee760: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4EE760u;
    {
        const bool branch_taken_0x4ee760 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ee760) {
            ctx->pc = 0x4EE764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE760u;
            // 0x4ee764: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE768u;
            goto label_4ee768;
        }
    }
    ctx->pc = 0x4EE768u;
label_4ee768:
    // 0x4ee768: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x4EE768u;
    {
        const bool branch_taken_0x4ee768 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE768u;
        // 0x4ee76c: 0xc7808c90  lwc1        $f0, -0x7370($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee768) {
            ctx->pc = 0x4EE7F4u;
            goto label_4ee7f4;
        }
    }
    ctx->pc = 0x4EE770u;
    // 0x4ee770: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4ee770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ee774: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4ee774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4ee778: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ee778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ee77c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ee77cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ee780: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ee780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee784: 0x0  nop
    ctx->pc = 0x4ee784u;
    // NOP
    // 0x4ee788: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4EE788u;
    {
        const bool branch_taken_0x4ee788 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE788u;
        // 0x4ee78c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee788) {
            ctx->pc = 0x4EE7B4u;
            goto label_4ee7b4;
        }
    }
    ctx->pc = 0x4EE790u;
    // 0x4ee790: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EE790u;
    SET_GPR_U32(ctx, 31, 0x4EE798u);
    ctx->pc = 0x4EE794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE790u;
    // 0x4ee794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EE790u, 0x4EE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE798u;
label_4ee798:
    // 0x4ee798: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4ee798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4ee79c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ee79cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ee7a0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ee7a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ee7a4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EE7A4u;
    {
        const bool branch_taken_0x4ee7a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EE7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE7A4u;
        // 0x4ee7a8: 0xc7808c90  lwc1        $f0, -0x7370($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee7a4) {
            ctx->pc = 0x4EE7B8u;
            goto label_4ee7b8;
        }
    }
    ctx->pc = 0x4EE7ACu;
    // 0x4ee7ac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4EE7ACu;
    {
        const bool branch_taken_0x4ee7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE7ACu;
        // 0x4ee7b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee7ac) {
            ctx->pc = 0x4EE7F4u;
            goto label_4ee7f4;
        }
    }
    ctx->pc = 0x4EE7B4u;
label_4ee7b4:
    // 0x4ee7b4: 0xc7808c90  lwc1        $f0, -0x7370($gp)
    ctx->pc = 0x4ee7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4ee7b8:
    // 0x4ee7b8: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x4ee7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ee7bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4ee7bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4ee7c0: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x4ee7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x4ee7c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ee7c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ee7c8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4ee7c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4ee7cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ee7ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee7d0: 0x0  nop
    ctx->pc = 0x4ee7d0u;
    // NOP
    // 0x4ee7d4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4EE7D4u;
    {
        const bool branch_taken_0x4ee7d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE7D4u;
        // 0x4ee7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee7d4) {
            ctx->pc = 0x4EE7F4u;
            goto label_4ee7f4;
        }
    }
    ctx->pc = 0x4EE7DCu;
    // 0x4ee7dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EE7DCu;
    SET_GPR_U32(ctx, 31, 0x4EE7E4u);
    ctx->pc = 0x4EE7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE7DCu;
    // 0x4ee7e0: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EE7DCu, 0x4EE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE7E4u;
label_4ee7e4:
    // 0x4ee7e4: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4ee7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4ee7e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ee7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ee7ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ee7ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ee7f0: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x4ee7f0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4ee7f4:
    // 0x4ee7f4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ee7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ee7f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ee7f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee7fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ee7fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ee800: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x4ee800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4ee804: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ee804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ee808: 0x243100a  movz        $v0, $s2, $v1
    ctx->pc = 0x4ee808u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x4ee80c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ee80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ee810: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ee810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ee814: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE814u;
        // 0x4ee818: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE81Cu;
    // 0x4ee81c: 0x0  nop
    ctx->pc = 0x4ee81cu;
    // NOP
}
