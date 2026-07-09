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

// Function: FUN_004d26d0
// Address: 0x4d26d0 - 0x4d2ab0
void FUN_004d26d0_0x4d26d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d26d0_0x4d26d0");
#endif

    switch (ctx->pc) {
        case 0x4d278cu: goto label_4d278c;
        case 0x4d27a0u: goto label_4d27a0;
        case 0x4d27b0u: goto label_4d27b0;
        case 0x4d27d4u: goto label_4d27d4;
        case 0x4d27f4u: goto label_4d27f4;
        case 0x4d280cu: goto label_4d280c;
        case 0x4d2890u: goto label_4d2890;
        case 0x4d28acu: goto label_4d28ac;
        case 0x4d28b4u: goto label_4d28b4;
        case 0x4d28e0u: goto label_4d28e0;
        case 0x4d293cu: goto label_4d293c;
        case 0x4d2958u: goto label_4d2958;
        case 0x4d298cu: goto label_4d298c;
        case 0x4d29acu: goto label_4d29ac;
        case 0x4d29c8u: goto label_4d29c8;
        case 0x4d2a04u: goto label_4d2a04;
        case 0x4d2a38u: goto label_4d2a38;
        case 0x4d2a54u: goto label_4d2a54;
        default: break;
    }

    ctx->pc = 0x4d26d0u;

    // 0x4d26d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4d26d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4d26d4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4d26d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4d26d8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4d26d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4d26dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4d26dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d26e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4d26e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4d26e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4d26e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d26e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4d26e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4d26ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4d26ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4d26f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d26f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d26f4: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4d26f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4d26f8: 0x124000e3  beqz        $s2, . + 4 + (0xE3 << 2)
    ctx->pc = 0x4D26F8u;
    {
        const bool branch_taken_0x4d26f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D26F8u;
        // 0x4d26fc: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d26f8) {
            ctx->pc = 0x4D2A88u;
            goto label_4d2a88;
        }
    }
    ctx->pc = 0x4D2700u;
    // 0x4d2700: 0x122000e1  beqz        $s1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x4D2700u;
    {
        const bool branch_taken_0x4d2700 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2700u;
        // 0x4d2704: 0x26530150  addiu       $s3, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2700) {
            ctx->pc = 0x4D2A88u;
            goto label_4d2a88;
        }
    }
    ctx->pc = 0x4D2708u;
    // 0x4d2708: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4d2708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d270c: 0x92630023  lbu         $v1, 0x23($s3)
    ctx->pc = 0x4d270cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x4d2710: 0x26260150  addiu       $a2, $s1, 0x150
    ctx->pc = 0x4d2710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4d2714: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4d2714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4d2718: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4d2718u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d271c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4d271cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2720: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4d2720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d2724: 0x38420014  xori        $v0, $v0, 0x14
    ctx->pc = 0x4d2724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)20);
    // 0x4d2728: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x4d2728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4d272c: 0x1065000f  beq         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x4D272Cu;
    {
        const bool branch_taken_0x4d272c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x4D2730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D272Cu;
        // 0x4d2730: 0xc2a00a  movz        $s4, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d272c) {
            ctx->pc = 0x4D276Cu;
            goto label_4d276c;
        }
    }
    ctx->pc = 0x4D2734u;
    // 0x4d2734: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4d2734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4d2738: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4D2738u;
    {
        const bool branch_taken_0x4d2738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2738u;
        // 0x4d273c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2738) {
            ctx->pc = 0x4D276Cu;
            goto label_4d276c;
        }
    }
    ctx->pc = 0x4D2740u;
    // 0x4d2740: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D2740u;
    {
        const bool branch_taken_0x4d2740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2740u;
        // 0x4d2744: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2740) {
            ctx->pc = 0x4D2778u;
            goto label_4d2778;
        }
    }
    ctx->pc = 0x4D2748u;
    // 0x4d2748: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4d2748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4d274c: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4d274cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4d2750: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d2750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d2754: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x4d2754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d2758: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d2758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d275c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d275cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2760: 0x0  nop
    ctx->pc = 0x4d2760u;
    // NOP
    // 0x4d2764: 0x450000c9  bc1f        . + 4 + (0xC9 << 2)
    ctx->pc = 0x4D2764u;
    {
        const bool branch_taken_0x4d2764 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2764u;
        // 0x4d2768: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2764) {
            ctx->pc = 0x4D2A8Cu;
            goto label_4d2a8c;
        }
    }
    ctx->pc = 0x4D276Cu;
label_4d276c:
    // 0x4d276c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4d276cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4d2770: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D2770u;
    {
        const bool branch_taken_0x4d2770 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d2770) {
            ctx->pc = 0x4D2784u;
            goto label_4d2784;
        }
    }
    ctx->pc = 0x4D2778u;
label_4d2778:
    // 0x4d2778: 0x92620026  lbu         $v0, 0x26($s3)
    ctx->pc = 0x4d2778u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x4d277c: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4D277Cu;
    {
        const bool branch_taken_0x4d277c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D2780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D277Cu;
        // 0x4d2780: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d277c) {
            ctx->pc = 0x4D2884u;
            goto label_4d2884;
        }
    }
    ctx->pc = 0x4D2784u;
label_4d2784:
    // 0x4d2784: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4D2784u;
    SET_GPR_U32(ctx, 31, 0x4D278Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4D2784u, 0x4D278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D278Cu;
label_4d278c:
    // 0x4d278c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d278cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d2790: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D2790u;
    {
        const bool branch_taken_0x4d2790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d2790) {
            ctx->pc = 0x4D27A8u;
            goto label_4d27a8;
        }
    }
    ctx->pc = 0x4D2798u;
    // 0x4d2798: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4D2798u;
    SET_GPR_U32(ctx, 31, 0x4D27A0u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4D2798u, 0x4D27A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D27A0u;
label_4d27a0:
    // 0x4d27a0: 0x104000b8  beqz        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x4D27A0u;
    {
        const bool branch_taken_0x4d27a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D27A0u;
        // 0x4d27a4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d27a0) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D27A8u;
label_4d27a8:
    // 0x4d27a8: 0xc18194c  jal         func_606530
    ctx->pc = 0x4D27A8u;
    SET_GPR_U32(ctx, 31, 0x4D27B0u);
    ctx->pc = 0x4D27ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D27A8u;
    // 0x4d27ac: 0x8e24031c  lw          $a0, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x4D27A8u, 0x4D27B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D27B0u;
label_4d27b0:
    // 0x4d27b0: 0x144000b4  bnez        $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x4D27B0u;
    {
        const bool branch_taken_0x4d27b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D27B0u;
        // 0x4d27b4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d27b0) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D27B8u;
    // 0x4d27b8: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4d27b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4d27bc: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x4d27bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x4d27c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d27c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d27c4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4D27C4u;
    {
        const bool branch_taken_0x4d27c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D27C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D27C4u;
        // 0x4d27c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d27c4) {
            ctx->pc = 0x4D2848u;
            goto label_4d2848;
        }
    }
    ctx->pc = 0x4D27CCu;
    // 0x4d27cc: 0xc189a7e  jal         func_6269F8
    ctx->pc = 0x4D27CCu;
    SET_GPR_U32(ctx, 31, 0x4D27D4u);
    ctx->pc = 0x4D27D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D27CCu;
    // 0x4d27d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6269F8u, 0x4D27CCu, 0x4D27D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D27D4u;
label_4d27d4:
    // 0x4d27d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d27d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d27d8: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4D27D8u;
    {
        const bool branch_taken_0x4d27d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d27d8) {
            ctx->pc = 0x4D27DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D27D8u;
            // 0x4d27dc: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D284Cu;
            goto label_4d284c;
        }
    }
    ctx->pc = 0x4D27E0u;
    // 0x4d27e0: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d27e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d27e4: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x4d27e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x4d27e8: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4d27e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d27ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D27ECu;
    SET_GPR_U32(ctx, 31, 0x4D27F4u);
    ctx->pc = 0x4D27F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D27ECu;
    // 0x4d27f0: 0x36105554  ori         $s0, $s0, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D27ECu, 0x4D27F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D27F4u;
label_4d27f4:
    // 0x4d27f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d27f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d27f8: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D27F8u;
    {
        const bool branch_taken_0x4d27f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d27f8) {
            ctx->pc = 0x4D27FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D27F8u;
            // 0x4d27fc: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D284Cu;
            goto label_4d284c;
        }
    }
    ctx->pc = 0x4D2800u;
    // 0x4d2800: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4d2800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4d2804: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2804u;
    SET_GPR_U32(ctx, 31, 0x4D280Cu);
    ctx->pc = 0x4D2808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2804u;
    // 0x4d2808: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2804u, 0x4D280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D280Cu;
label_4d280c:
    // 0x4d280c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d280cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2810: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4D2810u;
    {
        const bool branch_taken_0x4d2810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d2810) {
            ctx->pc = 0x4D2814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2810u;
            // 0x4d2814: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D284Cu;
            goto label_4d284c;
        }
    }
    ctx->pc = 0x4D2818u;
    // 0x4d2818: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4d2818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d281c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d281cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d2820: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4d2820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4d2824: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d2824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d2828: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d2828u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d282c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d282cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d2830: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4d2830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2834: 0x0  nop
    ctx->pc = 0x4d2834u;
    // NOP
    // 0x4d2838: 0x45010092  bc1t        . + 4 + (0x92 << 2)
    ctx->pc = 0x4D2838u;
    {
        const bool branch_taken_0x4d2838 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2838u;
        // 0x4d283c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2838) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D2840u;
    // 0x4d2840: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x4D2840u;
    {
        const bool branch_taken_0x4d2840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2840u;
        // 0x4d2844: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2840) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D2848u;
label_4d2848:
    // 0x4d2848: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d2848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d284c:
    // 0x4d284c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4d284cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d2850: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d2850u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d2854: 0x54640010  bnel        $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D2854u;
    {
        const bool branch_taken_0x4d2854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d2854) {
            ctx->pc = 0x4D2858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2854u;
            // 0x4d2858: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2898u;
            goto label_4d2898;
        }
    }
    ctx->pc = 0x4D285Cu;
    // 0x4d285c: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x4D285Cu;
    {
        const bool branch_taken_0x4d285c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D285Cu;
        // 0x4d2860: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d285c) {
            ctx->pc = 0x4D2898u;
            goto label_4d2898;
        }
    }
    ctx->pc = 0x4D2864u;
    // 0x4d2864: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x4d2864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4d2868: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4D2868u;
    {
        const bool branch_taken_0x4d2868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d2868) {
            ctx->pc = 0x4D2898u;
            goto label_4d2898;
        }
    }
    ctx->pc = 0x4D2870u;
    // 0x4d2870: 0x92630023  lbu         $v1, 0x23($s3)
    ctx->pc = 0x4d2870u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x4d2874: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d2874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d2878: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D2878u;
    {
        const bool branch_taken_0x4d2878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2878u;
        // 0x4d287c: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2878) {
            ctx->pc = 0x4D289Cu;
            goto label_4d289c;
        }
    }
    ctx->pc = 0x4D2880u;
    // 0x4d2880: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d2880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d2884:
    // 0x4d2884: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d2884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2888: 0xc1348fe  jal         func_4D23F8
    ctx->pc = 0x4D2888u;
    SET_GPR_U32(ctx, 31, 0x4D2890u);
    ctx->pc = 0x4D288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2888u;
    // 0x4d288c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D23F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D23F8u, 0x4D2888u, 0x4D2890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2890u;
label_4d2890:
    // 0x4d2890: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x4D2890u;
    {
        const bool branch_taken_0x4d2890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2890u;
        // 0x4d2894: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2890) {
            ctx->pc = 0x4D2A8Cu;
            goto label_4d2a8c;
        }
    }
    ctx->pc = 0x4D2898u;
label_4d2898:
    // 0x4d2898: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4d2898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_4d289c:
    // 0x4d289c: 0x3c0141f2  lui         $at, 0x41F2
    ctx->pc = 0x4d289cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16882 << 16));
    // 0x4d28a0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4d28a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4d28a4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D28A4u;
    SET_GPR_U32(ctx, 31, 0x4D28ACu);
    ctx->pc = 0x4D28A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D28A4u;
    // 0x4d28a8: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D28A4u, 0x4D28ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D28ACu;
label_4d28ac:
    // 0x4d28ac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D28ACu;
    SET_GPR_U32(ctx, 31, 0x4D28B4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D28ACu, 0x4D28B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D28B4u;
label_4d28b4:
    // 0x4d28b4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d28b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d28b8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d28b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d28bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d28bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d28c0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d28c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d28c4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d28c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d28c8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4d28c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d28cc: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4d28ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d28d0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4d28d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d28d4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4d28d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d28d8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D28D8u;
    SET_GPR_U32(ctx, 31, 0x4D28E0u);
    ctx->pc = 0x4D28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D28D8u;
    // 0x4d28dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D28D8u, 0x4D28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D28E0u;
label_4d28e0:
    // 0x4d28e0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4d28e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d28e4: 0x0  nop
    ctx->pc = 0x4d28e4u;
    // NOP
    // 0x4d28e8: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    ctx->pc = 0x4D28E8u;
    {
        const bool branch_taken_0x4d28e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D28E8u;
        // 0x4d28ec: 0xc7a20014  lwc1        $f2, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d28e8) {
            ctx->pc = 0x4D2A28u;
            goto label_4d2a28;
        }
    }
    ctx->pc = 0x4D28F0u;
    // 0x4d28f0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d28f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d28f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d28f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d28f8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4d28f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d28fc: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x4d28fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x4d2900: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d2900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2904: 0x0  nop
    ctx->pc = 0x4d2904u;
    // NOP
    // 0x4d2908: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D2908u;
    {
        const bool branch_taken_0x4d2908 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2908u;
        // 0x4d290c: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2908) {
            ctx->pc = 0x4D2930u;
            goto label_4d2930;
        }
    }
    ctx->pc = 0x4D2910u;
    // 0x4d2910: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d2910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d2914: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d2918: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d2918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d291c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4d291cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4d2920: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d2920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2924: 0x0  nop
    ctx->pc = 0x4d2924u;
    // NOP
    // 0x4d2928: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x4D2928u;
    {
        const bool branch_taken_0x4d2928 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d2928) {
            ctx->pc = 0x4D2A2Cu;
            goto label_4d2a2c;
        }
    }
    ctx->pc = 0x4D2930u;
label_4d2930:
    // 0x4d2930: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d2930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d2934: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2934u;
    SET_GPR_U32(ctx, 31, 0x4D293Cu);
    ctx->pc = 0x4D2938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2934u;
    // 0x4d2938: 0x3c10001f  lui         $s0, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2934u, 0x4D293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D293Cu;
label_4d293c:
    // 0x4d293c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4d293cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4d2940: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d2940u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2944: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D2944u;
    {
        const bool branch_taken_0x4d2944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d2944) {
            ctx->pc = 0x4D2948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2944u;
            // 0x4d2948: 0xc64001b4  lwc1        $f0, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2968u;
            goto label_4d2968;
        }
    }
    ctx->pc = 0x4D294Cu;
    // 0x4d294c: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d294cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d2950: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2950u;
    SET_GPR_U32(ctx, 31, 0x4D2958u);
    ctx->pc = 0x4D2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2950u;
    // 0x4d2954: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2950u, 0x4D2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2958u;
label_4d2958:
    // 0x4d2958: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d2958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d295c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D295Cu;
    {
        const bool branch_taken_0x4d295c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d295c) {
            ctx->pc = 0x4D2960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D295Cu;
            // 0x4d2960: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D29A0u;
            goto label_4d29a0;
        }
    }
    ctx->pc = 0x4D2964u;
    // 0x4d2964: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4d2964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d2968:
    // 0x4d2968: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d2968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d296c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d296cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d2970: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d2970u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d2974: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4d2974u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2978: 0x0  nop
    ctx->pc = 0x4d2978u;
    // NOP
    // 0x4d297c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4D297Cu;
    {
        const bool branch_taken_0x4d297c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d297c) {
            ctx->pc = 0x4D2980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D297Cu;
            // 0x4d2980: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D29A0u;
            goto label_4d29a0;
        }
    }
    ctx->pc = 0x4D2984u;
    // 0x4d2984: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D2984u;
    SET_GPR_U32(ctx, 31, 0x4D298Cu);
    ctx->pc = 0x4D2988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2984u;
    // 0x4d2988: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D2984u, 0x4D298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D298Cu;
label_4d298c:
    // 0x4d298c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4d298cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2990: 0x0  nop
    ctx->pc = 0x4d2990u;
    // NOP
    // 0x4d2994: 0x4503003c  bc1tl       . + 4 + (0x3C << 2)
    ctx->pc = 0x4D2994u;
    {
        const bool branch_taken_0x4d2994 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d2994) {
            ctx->pc = 0x4D2998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2994u;
            // 0x4d2998: 0xa2600023  sb          $zero, 0x23($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 35), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2A88u;
            goto label_4d2a88;
        }
    }
    ctx->pc = 0x4D299Cu;
    // 0x4d299c: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d299cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
label_4d29a0:
    // 0x4d29a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d29a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d29a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D29A4u;
    SET_GPR_U32(ctx, 31, 0x4D29ACu);
    ctx->pc = 0x4D29A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D29A4u;
    // 0x4d29a8: 0x3c10001f  lui         $s0, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D29A4u, 0x4D29ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D29ACu;
label_4d29ac:
    // 0x4d29ac: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4d29acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4d29b0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d29b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d29b4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D29B4u;
    {
        const bool branch_taken_0x4d29b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d29b4) {
            ctx->pc = 0x4D29B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D29B4u;
            // 0x4d29b8: 0xc64001b0  lwc1        $f0, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D29D8u;
            goto label_4d29d8;
        }
    }
    ctx->pc = 0x4D29BCu;
    // 0x4d29bc: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d29bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d29c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D29C0u;
    SET_GPR_U32(ctx, 31, 0x4D29C8u);
    ctx->pc = 0x4D29C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D29C0u;
    // 0x4d29c4: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D29C0u, 0x4D29C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D29C8u;
label_4d29c8:
    // 0x4d29c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d29c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d29cc: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4D29CCu;
    {
        const bool branch_taken_0x4d29cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D29CCu;
        // 0x4d29d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d29cc) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D29D4u;
    // 0x4d29d4: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4d29d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d29d8:
    // 0x4d29d8: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d29d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d29dc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d29dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d29e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d29e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d29e4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d29e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d29e8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d29e8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d29ec: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4d29ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d29f0: 0x0  nop
    ctx->pc = 0x4d29f0u;
    // NOP
    // 0x4d29f4: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x4D29F4u;
    {
        const bool branch_taken_0x4d29f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D29F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D29F4u;
        // 0x4d29f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d29f4) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D29FCu;
    // 0x4d29fc: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D29FCu;
    SET_GPR_U32(ctx, 31, 0x4D2A04u);
    ctx->pc = 0x4D2A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D29FCu;
    // 0x4d2a00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D29FCu, 0x4D2A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2A04u;
label_4d2a04:
    // 0x4d2a04: 0x3c0141f2  lui         $at, 0x41F2
    ctx->pc = 0x4d2a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16882 << 16));
    // 0x4d2a08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d2a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d2a0c: 0x0  nop
    ctx->pc = 0x4d2a0cu;
    // NOP
    // 0x4d2a10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d2a10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2a14: 0x0  nop
    ctx->pc = 0x4d2a14u;
    // NOP
    // 0x4d2a18: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x4D2A18u;
    {
        const bool branch_taken_0x4d2a18 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2A18u;
        // 0x4d2a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2a18) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D2A20u;
    // 0x4d2a20: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4D2A20u;
    {
        const bool branch_taken_0x4d2a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2A20u;
        // 0x4d2a24: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2a20) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D2A28u;
label_4d2a28:
    // 0x4d2a28: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d2a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
label_4d2a2c:
    // 0x4d2a2c: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d2a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d2a30: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2A30u;
    SET_GPR_U32(ctx, 31, 0x4D2A38u);
    ctx->pc = 0x4D2A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2A30u;
    // 0x4d2a34: 0x3c100027  lui         $s0, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2A30u, 0x4D2A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2A38u;
label_4d2a38:
    // 0x4d2a38: 0x36101c70  ori         $s0, $s0, 0x1C70
    ctx->pc = 0x4d2a38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7280);
    // 0x4d2a3c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d2a3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2a40: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D2A40u;
    {
        const bool branch_taken_0x4d2a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d2a40) {
            ctx->pc = 0x4D2A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2A40u;
            // 0x4d2a44: 0xa2600023  sb          $zero, 0x23($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 35), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2A88u;
            goto label_4d2a88;
        }
    }
    ctx->pc = 0x4D2A48u;
    // 0x4d2a48: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d2a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d2a4c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2A4Cu;
    SET_GPR_U32(ctx, 31, 0x4D2A54u);
    ctx->pc = 0x4D2A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2A4Cu;
    // 0x4d2a50: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2A4Cu, 0x4D2A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2A54u;
label_4d2a54:
    // 0x4d2a54: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d2a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2a58: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4D2A58u;
    {
        const bool branch_taken_0x4d2a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d2a58) {
            ctx->pc = 0x4D2A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2A58u;
            // 0x4d2a5c: 0xa2600023  sb          $zero, 0x23($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 35), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2A88u;
            goto label_4d2a88;
        }
    }
    ctx->pc = 0x4D2A60u;
    // 0x4d2a60: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4d2a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d2a64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d2a64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d2a68: 0x0  nop
    ctx->pc = 0x4d2a68u;
    // NOP
    // 0x4d2a6c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4d2a6cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2a70: 0x0  nop
    ctx->pc = 0x4d2a70u;
    // NOP
    // 0x4d2a74: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D2A74u;
    {
        const bool branch_taken_0x4d2a74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2A74u;
        // 0x4d2a78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2a74) {
            ctx->pc = 0x4D2A84u;
            goto label_4d2a84;
        }
    }
    ctx->pc = 0x4D2A7Cu;
    // 0x4d2a7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D2A7Cu;
    {
        const bool branch_taken_0x4d2a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2A7Cu;
        // 0x4d2a80: 0xa2600023  sb          $zero, 0x23($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 35), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2a7c) {
            ctx->pc = 0x4D2A88u;
            goto label_4d2a88;
        }
    }
    ctx->pc = 0x4D2A84u;
label_4d2a84:
    // 0x4d2a84: 0xa2620023  sb          $v0, 0x23($s3)
    ctx->pc = 0x4d2a84u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 35), (uint8_t)GPR_U32(ctx, 2));
label_4d2a88:
    // 0x4d2a88: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4d2a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4d2a8c:
    // 0x4d2a8c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4d2a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d2a90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4d2a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d2a94: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4d2a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d2a98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4d2a98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d2a9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d2a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d2aa0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4d2aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4d2aa4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4d2aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d2aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x4D2AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2AA8u;
        // 0x4d2aac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D2AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D2AB0u;
}
