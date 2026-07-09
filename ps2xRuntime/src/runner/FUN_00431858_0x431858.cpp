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

// Function: FUN_00431858
// Address: 0x431858 - 0x431bf0
void FUN_00431858_0x431858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431858_0x431858");
#endif

    switch (ctx->pc) {
        case 0x431898u: goto label_431898;
        case 0x4318c0u: goto label_4318c0;
        case 0x4318d4u: goto label_4318d4;
        case 0x4318f4u: goto label_4318f4;
        case 0x4319d0u: goto label_4319d0;
        case 0x4319e0u: goto label_4319e0;
        case 0x4319f4u: goto label_4319f4;
        case 0x431a18u: goto label_431a18;
        case 0x431a28u: goto label_431a28;
        case 0x431a3cu: goto label_431a3c;
        case 0x431a88u: goto label_431a88;
        case 0x431a98u: goto label_431a98;
        case 0x431ac0u: goto label_431ac0;
        case 0x431ad4u: goto label_431ad4;
        case 0x431ae8u: goto label_431ae8;
        case 0x431b38u: goto label_431b38;
        case 0x431bb0u: goto label_431bb0;
        case 0x431bb8u: goto label_431bb8;
        case 0x431bd0u: goto label_431bd0;
        default: break;
    }

    ctx->pc = 0x431858u;

    // 0x431858: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x431858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x43185c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43185cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x431860: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x431860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x431864: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x431864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x431868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x43186c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43186cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431870: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x431870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x431874: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x431874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x431878: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x431878u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x43187c: 0x24513dd8  addiu       $s1, $v0, 0x3DD8
    ctx->pc = 0x43187cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15832));
    // 0x431880: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x431880u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x431884: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x431884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x431888: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x431888u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x43188c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x43188cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431890: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x431890u;
    SET_GPR_U32(ctx, 31, 0x431898u);
    ctx->pc = 0x431894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431890u;
    // 0x431894: 0x8c503dd8  lw          $s0, 0x3DD8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x431890u, 0x431898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431898u;
label_431898:
    // 0x431898: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x431898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x43189c: 0x24668590  addiu       $a2, $v1, -0x7A70
    ctx->pc = 0x43189cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935952));
    // 0x4318a0: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4318a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4318a4: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4318a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4318a8: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x4318a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x108598u));
    // 0x4318ac: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4318acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4318b0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4318b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4318b4: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x4318b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x4318b8: 0xc10c2e2  jal         func_430B88
    ctx->pc = 0x4318B8u;
    SET_GPR_U32(ctx, 31, 0x4318C0u);
    ctx->pc = 0x430B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430B88u, 0x4318B8u, 0x4318C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4318C0u;
label_4318c0:
    // 0x4318c0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x4318c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4318c4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4318c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4318c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4318c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4318cc: 0xc10f994  jal         func_43E650
    ctx->pc = 0x4318CCu;
    SET_GPR_U32(ctx, 31, 0x4318D4u);
    ctx->pc = 0x4318D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4318CCu;
    // 0x4318d0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E650u, 0x4318CCu, 0x4318D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4318D4u;
label_4318d4:
    // 0x4318d4: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x4318d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x4318d8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4318D8u;
    {
        const bool branch_taken_0x4318d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4318d8) {
            ctx->pc = 0x4318DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4318D8u;
            // 0x4318dc: 0x26513dd8  addiu       $s1, $s2, 0x3DD8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43190Cu;
            goto label_43190c;
        }
    }
    ctx->pc = 0x4318E0u;
    // 0x4318e0: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x4318e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4318e4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4318E4u;
    {
        const bool branch_taken_0x4318e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4318e4) {
            ctx->pc = 0x4318E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4318E4u;
            // 0x4318e8: 0xc620001c  lwc1        $f0, 0x1C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x431900u;
            goto label_431900;
        }
    }
    ctx->pc = 0x4318ECu;
    // 0x4318ec: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x4318ECu;
    SET_GPR_U32(ctx, 31, 0x4318F4u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x4318ECu, 0x4318F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4318F4u;
label_4318f4:
    // 0x4318f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4318f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4318f8: 0xa2220020  sb          $v0, 0x20($s1)
    ctx->pc = 0x4318f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x4318fc: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x4318fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_431900:
    // 0x431900: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x431900u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x431904: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x431904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x431908: 0x26513dd8  addiu       $s1, $s2, 0x3DD8
    ctx->pc = 0x431908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
label_43190c:
    // 0x43190c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x431910: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x431910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x431914: 0x1064004b  beq         $v1, $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x431914u;
    {
        const bool branch_taken_0x431914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x431918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431914u;
        // 0x431918: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x431914) {
            ctx->pc = 0x431A44u;
            goto label_431a44;
        }
    }
    ctx->pc = 0x43191Cu;
    // 0x43191c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43191Cu;
    {
        const bool branch_taken_0x43191c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43191Cu;
        // 0x431920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43191c) {
            ctx->pc = 0x431934u;
            goto label_431934;
        }
    }
    ctx->pc = 0x431924u;
    // 0x431924: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x431924u;
    {
        const bool branch_taken_0x431924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x431928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431924u;
        // 0x431928: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431924) {
            ctx->pc = 0x431950u;
            goto label_431950;
        }
    }
    ctx->pc = 0x43192Cu;
    // 0x43192c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x43192Cu;
    {
        const bool branch_taken_0x43192c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43192c) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431934u;
label_431934:
    // 0x431934: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x431934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x431938: 0x1062006e  beq         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x431938u;
    {
        const bool branch_taken_0x431938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431938u;
        // 0x43193c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431938) {
            ctx->pc = 0x431AF4u;
            goto label_431af4;
        }
    }
    ctx->pc = 0x431940u;
    // 0x431940: 0x1062007f  beq         $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x431940u;
    {
        const bool branch_taken_0x431940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x431944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431940u;
        // 0x431944: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431940) {
            ctx->pc = 0x431B40u;
            goto label_431b40;
        }
    }
    ctx->pc = 0x431948u;
    // 0x431948: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x431948u;
    {
        const bool branch_taken_0x431948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431948) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431950u;
label_431950:
    // 0x431950: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431950u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431954: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431958: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431958u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x43195c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x43195cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431960: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431964: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x431964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x431968: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431968u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x43196c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43196cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431970: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431974: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x431974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x431978: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43197c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x43197cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431980: 0x0  nop
    ctx->pc = 0x431980u;
    // NOP
    // 0x431984: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x431984u;
    {
        const bool branch_taken_0x431984 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x431984) {
            ctx->pc = 0x431988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431984u;
            // 0x431988: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x431998u;
            goto label_431998;
        }
    }
    ctx->pc = 0x43198Cu;
    // 0x43198c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x43198cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x431990: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x431990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x431994: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x431994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_431998:
    // 0x431998: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x431998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x43199c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43199cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4319a0: 0x0  nop
    ctx->pc = 0x4319a0u;
    // NOP
    // 0x4319a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4319a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4319a8: 0x0  nop
    ctx->pc = 0x4319a8u;
    // NOP
    // 0x4319ac: 0x45000080  bc1f        . + 4 + (0x80 << 2)
    ctx->pc = 0x4319ACu;
    {
        const bool branch_taken_0x4319ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4319ac) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x4319B4u;
    // 0x4319b4: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x4319b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
    // 0x4319b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4319b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4319bc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4319bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4319c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4319c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4319c4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4319c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4319c8: 0xc163352  jal         func_58CD48
    ctx->pc = 0x4319C8u;
    SET_GPR_U32(ctx, 31, 0x4319D0u);
    ctx->pc = 0x4319CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4319C8u;
    // 0x4319cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD48u, 0x4319C8u, 0x4319D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4319D0u;
label_4319d0:
    // 0x4319d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4319d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4319d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4319d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4319d8: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4319D8u;
    SET_GPR_U32(ctx, 31, 0x4319E0u);
    ctx->pc = 0x4319DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4319D8u;
    // 0x4319dc: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4319D8u, 0x4319E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4319E0u;
label_4319e0:
    // 0x4319e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4319e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4319e4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x4319e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x4319e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4319e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4319ec: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4319ECu;
    SET_GPR_U32(ctx, 31, 0x4319F4u);
    ctx->pc = 0x4319F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4319ECu;
    // 0x4319f0: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4319ECu, 0x4319F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4319F4u;
label_4319f4:
    // 0x4319f4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4319f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4319f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4319f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4319fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4319fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a00: 0xc62d000c  lwc1        $f13, 0xC($s1)
    ctx->pc = 0x431a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x431a04: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x431a04u;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x431a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x431a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431a10: 0xc1872ba  jal         func_61CAE8
    ctx->pc = 0x431A10u;
    SET_GPR_U32(ctx, 31, 0x431A18u);
    ctx->pc = 0x431A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A10u;
    // 0x431a14: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAE8u, 0x431A10u, 0x431A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A18u;
label_431a18:
    // 0x431a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a1c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x431a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x431a20: 0xc1632ca  jal         func_58CB28
    ctx->pc = 0x431A20u;
    SET_GPR_U32(ctx, 31, 0x431A28u);
    ctx->pc = 0x431A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A20u;
    // 0x431a24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB28u, 0x431A20u, 0x431A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A28u;
label_431a28:
    // 0x431a28: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x431a28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x431a2c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x431a2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x431a30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431a34: 0xc163330  jal         func_58CCC0
    ctx->pc = 0x431A34u;
    SET_GPR_U32(ctx, 31, 0x431A3Cu);
    ctx->pc = 0x431A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A34u;
    // 0x431a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CCC0u, 0x431A34u, 0x431A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A3Cu;
label_431a3c:
    // 0x431a3c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x431A3Cu;
    {
        const bool branch_taken_0x431a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431a3c) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431A44u;
label_431a44:
    // 0x431a44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x431a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x431a48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x431a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431a4c: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431a50: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431a50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431a54: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x431a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431a58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x431a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a5c: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x431a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a64: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431a68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x431a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431a6c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x431a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x431a70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431a74: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431a78: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x431a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x431a7c: 0xc62d000c  lwc1        $f13, 0xC($s1)
    ctx->pc = 0x431a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x431a80: 0xc1872ba  jal         func_61CAE8
    ctx->pc = 0x431A80u;
    SET_GPR_U32(ctx, 31, 0x431A88u);
    ctx->pc = 0x431A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A80u;
    // 0x431a84: 0xc62e0010  lwc1        $f14, 0x10($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAE8u, 0x431A80u, 0x431A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A88u;
label_431a88:
    // 0x431a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431a8c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x431a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x431a90: 0xc1632ca  jal         func_58CB28
    ctx->pc = 0x431A90u;
    SET_GPR_U32(ctx, 31, 0x431A98u);
    ctx->pc = 0x431A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431A90u;
    // 0x431a94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CB28u, 0x431A90u, 0x431A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431A98u;
label_431a98:
    // 0x431a98: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x431a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431a9c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x431a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x431aa0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431aa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431aa4: 0x0  nop
    ctx->pc = 0x431aa4u;
    // NOP
    // 0x431aa8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x431aa8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431aac: 0x0  nop
    ctx->pc = 0x431aacu;
    // NOP
    // 0x431ab0: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x431AB0u;
    {
        const bool branch_taken_0x431ab0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431AB0u;
        // 0x431ab4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ab0) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431AB8u;
    // 0x431ab8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x431AB8u;
    SET_GPR_U32(ctx, 31, 0x431AC0u);
    ctx->pc = 0x431ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431AB8u;
    // 0x431abc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x431AB8u, 0x431AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431AC0u;
label_431ac0:
    // 0x431ac0: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x431ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x431ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431ac8: 0x24c685a0  addiu       $a2, $a2, -0x7A60
    ctx->pc = 0x431ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935968));
    // 0x431acc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x431ACCu;
    SET_GPR_U32(ctx, 31, 0x431AD4u);
    ctx->pc = 0x431AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431ACCu;
    // 0x431ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x431ACCu, 0x431AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431AD4u;
label_431ad4:
    // 0x431ad4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x431ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x431ad8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x431ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x431adc: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x431adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x431ae0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x431AE0u;
    SET_GPR_U32(ctx, 31, 0x431AE8u);
    ctx->pc = 0x431AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431AE0u;
    // 0x431ae4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x431AE0u, 0x431AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431AE8u;
label_431ae8:
    // 0x431ae8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x431ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x431aec: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x431AECu;
    {
        const bool branch_taken_0x431aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x431AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431AECu;
        // 0x431af0: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431aec) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431AF4u;
label_431af4:
    // 0x431af4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x431af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x431af8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x431af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431afc: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431b00: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431b00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b04: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x431b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431b08: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x431b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x431b0c: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b10: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431b14: 0x3c01c1d8  lui         $at, 0xC1D8
    ctx->pc = 0x431b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49624 << 16));
    // 0x431b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x431b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431b1c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x431b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x431b20: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x431b20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431b24: 0x0  nop
    ctx->pc = 0x431b24u;
    // NOP
    // 0x431b28: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x431B28u;
    {
        const bool branch_taken_0x431b28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431B28u;
        // 0x431b2c: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431b28) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431B30u;
    // 0x431b30: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x431B30u;
    SET_GPR_U32(ctx, 31, 0x431B38u);
    ctx->pc = 0x431B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431B30u;
    // 0x431b34: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x431B30u, 0x431B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431B38u;
label_431b38:
    // 0x431b38: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x431B38u;
    {
        const bool branch_taken_0x431b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x431b38) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431B40u;
label_431b40:
    // 0x431b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x431b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431b44: 0x34423261  ori         $v0, $v0, 0x3261
    ctx->pc = 0x431b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12897);
    // 0x431b48: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x431b48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b4c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x431b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x431b50: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x431b50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x431b54: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x431b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x431b58: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x431b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x431b5c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x431b5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x431b60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431b60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431b64: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431b68: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x431b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x431b6c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x431b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431b70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x431b70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431b74: 0x0  nop
    ctx->pc = 0x431b74u;
    // NOP
    // 0x431b78: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x431B78u;
    {
        const bool branch_taken_0x431b78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x431b78) {
            ctx->pc = 0x431B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x431B78u;
            // 0x431b7c: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x431B8Cu;
            goto label_431b8c;
        }
    }
    ctx->pc = 0x431B80u;
    // 0x431b80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x431b80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x431b84: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x431b84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x431b88: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x431b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_431b8c:
    // 0x431b8c: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x431b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x431b90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431b90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431b94: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x431b94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x431b98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x431b98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x431b9c: 0x0  nop
    ctx->pc = 0x431b9cu;
    // NOP
    // 0x431ba0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x431BA0u;
    {
        const bool branch_taken_0x431ba0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x431BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431BA0u;
        // 0x431ba4: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x431ba0) {
            ctx->pc = 0x431BB0u;
            goto label_431bb0;
        }
    }
    ctx->pc = 0x431BA8u;
    // 0x431ba8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x431BA8u;
    SET_GPR_U32(ctx, 31, 0x431BB0u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x431BA8u, 0x431BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431BB0u;
label_431bb0:
    // 0x431bb0: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x431BB0u;
    SET_GPR_U32(ctx, 31, 0x431BB8u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x431BB0u, 0x431BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431BB8u;
label_431bb8:
    // 0x431bb8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x431BB8u;
    {
        const bool branch_taken_0x431bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x431BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431BB8u;
        // 0x431bbc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431bb8) {
            ctx->pc = 0x431BD4u;
            goto label_431bd4;
        }
    }
    ctx->pc = 0x431BC0u;
    // 0x431bc0: 0x26433dd8  addiu       $v1, $s2, 0x3DD8
    ctx->pc = 0x431bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
    // 0x431bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x431bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431bc8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x431BC8u;
    SET_GPR_U32(ctx, 31, 0x431BD0u);
    ctx->pc = 0x431BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431BC8u;
    // 0x431bcc: 0xa0620021  sb          $v0, 0x21($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x431BC8u, 0x431BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431BD0u;
label_431bd0:
    // 0x431bd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x431bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_431bd4:
    // 0x431bd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x431bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x431bd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x431bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x431bdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x431bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x431be0: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x431be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x431be4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x431be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x431be8: 0x3e00008  jr          $ra
    ctx->pc = 0x431BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431BE8u;
        // 0x431bec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431BF0u;
}
