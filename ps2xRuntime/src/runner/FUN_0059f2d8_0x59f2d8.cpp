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

// Function: FUN_0059f2d8
// Address: 0x59f2d8 - 0x59f440
void FUN_0059f2d8_0x59f2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059f2d8_0x59f2d8");
#endif

    switch (ctx->pc) {
        case 0x59f300u: goto label_59f300;
        case 0x59f30cu: goto label_59f30c;
        case 0x59f330u: goto label_59f330;
        case 0x59f3a0u: goto label_59f3a0;
        case 0x59f3a8u: goto label_59f3a8;
        case 0x59f3b4u: goto label_59f3b4;
        case 0x59f3e0u: goto label_59f3e0;
        case 0x59f3e8u: goto label_59f3e8;
        case 0x59f3f8u: goto label_59f3f8;
        case 0x59f408u: goto label_59f408;
        case 0x59f410u: goto label_59f410;
        case 0x59f420u: goto label_59f420;
        default: break;
    }

    ctx->pc = 0x59f2d8u;

    // 0x59f2d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x59f2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x59f2dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x59f2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x59f2e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x59f2e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f2e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x59f2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x59f2e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x59f2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x59f2ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x59f2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x59f2f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x59f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x59f2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f2f8: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F2F8u;
    SET_GPR_U32(ctx, 31, 0x59F300u);
    ctx->pc = 0x59F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F2F8u;
    // 0x59f2fc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F2F8u, 0x59F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F300u;
label_59f300:
    // 0x59f300: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59f300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f304: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F304u;
    SET_GPR_U32(ctx, 31, 0x59F30Cu);
    ctx->pc = 0x59F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F304u;
    // 0x59f308: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F304u, 0x59F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F30Cu;
label_59f30c:
    // 0x59f30c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59f30cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f310: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x59f310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x59f314: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x59F314u;
    {
        const bool branch_taken_0x59f314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F314u;
        // 0x59f318: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f314) {
            ctx->pc = 0x59F424u;
            goto label_59f424;
        }
    }
    ctx->pc = 0x59F31Cu;
    // 0x59f31c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x59f31cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x59f320: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x59F320u;
    {
        const bool branch_taken_0x59f320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F320u;
        // 0x59f324: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f320) {
            ctx->pc = 0x59F428u;
            goto label_59f428;
        }
    }
    ctx->pc = 0x59F328u;
    // 0x59f328: 0xc181624  jal         func_605890
    ctx->pc = 0x59F328u;
    SET_GPR_U32(ctx, 31, 0x59F330u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x59F328u, 0x59F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F330u;
label_59f330:
    // 0x59f330: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59F330u;
    {
        const bool branch_taken_0x59f330 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x59F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F330u;
        // 0x59f334: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f330) {
            ctx->pc = 0x59F34Cu;
            goto label_59f34c;
        }
    }
    ctx->pc = 0x59F338u;
    // 0x59f338: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59f338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59f33c: 0x0  nop
    ctx->pc = 0x59f33cu;
    // NOP
    // 0x59f340: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59f340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59f344: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59F344u;
    {
        const bool branch_taken_0x59f344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f344) {
            ctx->pc = 0x59F364u;
            goto label_59f364;
        }
    }
    ctx->pc = 0x59F34Cu;
label_59f34c:
    // 0x59f34c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59f34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59f350: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59f350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59f354: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59f354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59f358: 0x0  nop
    ctx->pc = 0x59f358u;
    // NOP
    // 0x59f35c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59f35cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59f360: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x59f360u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59f364:
    // 0x59f364: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x59f364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x59f368: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59f368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59f36c: 0x0  nop
    ctx->pc = 0x59f36cu;
    // NOP
    // 0x59f370: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x59f370u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59f374: 0x0  nop
    ctx->pc = 0x59f374u;
    // NOP
    // 0x59f378: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x59F378u;
    {
        const bool branch_taken_0x59f378 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F378u;
        // 0x59f37c: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f378) {
            ctx->pc = 0x59F420u;
            goto label_59f420;
        }
    }
    ctx->pc = 0x59F380u;
    // 0x59f380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x59f380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59f384: 0x3c11fffd  lui         $s1, 0xFFFD
    ctx->pc = 0x59f384u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65533 << 16));
    // 0x59f388: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x59f388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f38c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x59f38cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59f390: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x59f390u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x59f394: 0xae540000  sw          $s4, 0x0($s2)
    ctx->pc = 0x59f394u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 20));
    // 0x59f398: 0xa2430004  sb          $v1, 0x4($s2)
    ctx->pc = 0x59f398u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x59f39c: 0x0  nop
    ctx->pc = 0x59f39cu;
    // NOP
label_59f3a0:
    // 0x59f3a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F3A0u;
    SET_GPR_U32(ctx, 31, 0x59F3A8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F3A0u, 0x59F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3A8u;
label_59f3a8:
    // 0x59f3a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59f3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f3ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59F3ACu;
    SET_GPR_U32(ctx, 31, 0x59F3B4u);
    ctx->pc = 0x59F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F3ACu;
    // 0x59f3b0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59F3ACu, 0x59F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3B4u;
label_59f3b4:
    // 0x59f3b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x59f3b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x59f3b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x59f3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x59f3bc: 0x2e04000b  sltiu       $a0, $s0, 0xB
    ctx->pc = 0x59f3bcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59f3c0: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x59f3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x59f3c4: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x59F3C4u;
    {
        const bool branch_taken_0x59f3c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F3C4u;
        // 0x59f3c8: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f3c4) {
            ctx->pc = 0x59F3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59f3a0;
        }
    }
    ctx->pc = 0x59F3CCu;
    // 0x59f3cc: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F3CCu;
    {
        const bool branch_taken_0x59f3cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F3CCu;
        // 0x59f3d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f3cc) {
            ctx->pc = 0x59F3E0u;
            goto label_59f3e0;
        }
    }
    ctx->pc = 0x59F3D4u;
    // 0x59f3d4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x59f3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x59f3d8: 0xc185da0  jal         func_617680
    ctx->pc = 0x59F3D8u;
    SET_GPR_U32(ctx, 31, 0x59F3E0u);
    ctx->pc = 0x59F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F3D8u;
    // 0x59f3dc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x59F3D8u, 0x59F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3E0u;
label_59f3e0:
    // 0x59f3e0: 0xc167c8a  jal         func_59F228
    ctx->pc = 0x59F3E0u;
    SET_GPR_U32(ctx, 31, 0x59F3E8u);
    ctx->pc = 0x59F228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59F228u, 0x59F3E0u, 0x59F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3E8u;
label_59f3e8:
    // 0x59f3e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x59F3E8u;
    {
        const bool branch_taken_0x59f3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F3E8u;
        // 0x59f3ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f3e8) {
            ctx->pc = 0x59F424u;
            goto label_59f424;
        }
    }
    ctx->pc = 0x59F3F0u;
    // 0x59f3f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F3F0u;
    SET_GPR_U32(ctx, 31, 0x59F3F8u);
    ctx->pc = 0x59F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F3F0u;
    // 0x59f3f4: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F3F0u, 0x59F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3F8u;
label_59f3f8:
    // 0x59f3f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59f3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f3fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59f3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f400: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59F400u;
    SET_GPR_U32(ctx, 31, 0x59F408u);
    ctx->pc = 0x59F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F400u;
    // 0x59f404: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59F400u, 0x59F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F408u;
label_59f408:
    // 0x59f408: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x59F408u;
    SET_GPR_U32(ctx, 31, 0x59F410u);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x59F408u, 0x59F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F410u;
label_59f410:
    // 0x59f410: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F410u;
    {
        const bool branch_taken_0x59f410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F410u;
        // 0x59f414: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f410) {
            ctx->pc = 0x59F420u;
            goto label_59f420;
        }
    }
    ctx->pc = 0x59F418u;
    // 0x59f418: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x59F418u;
    SET_GPR_U32(ctx, 31, 0x59F420u);
    ctx->pc = 0x59F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F418u;
    // 0x59f41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x59F418u, 0x59F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F420u;
label_59f420:
    // 0x59f420: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x59f420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_59f424:
    // 0x59f424: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x59f424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59f428:
    // 0x59f428: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x59f428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59f42c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x59f42cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f430: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x59f430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f438: 0x3e00008  jr          $ra
    ctx->pc = 0x59F438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F438u;
        // 0x59f43c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F440u;
}
