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

// Function: sub_004BF358
// Address: 0x4bf358 - 0x4bf578
void sub_004BF358_0x4bf358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BF358_0x4bf358");
#endif

    switch (ctx->pc) {
        case 0x4bf390u: goto label_4bf390;
        case 0x4bf3b8u: goto label_4bf3b8;
        case 0x4bf3c0u: goto label_4bf3c0;
        case 0x4bf3d8u: goto label_4bf3d8;
        case 0x4bf408u: goto label_4bf408;
        case 0x4bf410u: goto label_4bf410;
        case 0x4bf428u: goto label_4bf428;
        case 0x4bf438u: goto label_4bf438;
        case 0x4bf498u: goto label_4bf498;
        case 0x4bf4d0u: goto label_4bf4d0;
        case 0x4bf510u: goto label_4bf510;
        case 0x4bf54cu: goto label_4bf54c;
        default: break;
    }

    ctx->pc = 0x4bf358u;

    // 0x4bf358: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4bf358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4bf35c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4bf35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4bf360: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4bf360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4bf364: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4bf364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf368: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4bf368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4bf36c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4bf36cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf370: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4bf370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4bf374: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4bf374u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf378: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4bf378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4bf37c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4bf37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4bf380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bf380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bf384: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4bf384u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4bf388: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x4bf388u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4bf38c: 0x0  nop
    ctx->pc = 0x4bf38cu;
    // NOP
label_4bf390:
    // 0x4bf390: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4bf390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4bf394: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bf394u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bf398: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF398u;
    {
        const bool branch_taken_0x4bf398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BF39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF398u;
        // 0x4bf39c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf398) {
            ctx->pc = 0x4BF3A8u;
            goto label_4bf3a8;
        }
    }
    ctx->pc = 0x4BF3A0u;
    // 0x4bf3a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bf3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bf3a4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bf3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4bf3a8:
    // 0x4bf3a8: 0x269201b0  addiu       $s2, $s4, 0x1B0
    ctx->pc = 0x4bf3a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4bf3ac: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x4bf3acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4bf3b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bf3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf3b4: 0x0  nop
    ctx->pc = 0x4bf3b4u;
    // NOP
label_4bf3b8:
    // 0x4bf3b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BF3B8u;
    SET_GPR_U32(ctx, 31, 0x4BF3C0u);
    ctx->pc = 0x4BF3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF3B8u;
    // 0x4bf3bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BF3B8u, 0x4BF3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF3C0u;
label_4bf3c0:
    // 0x4bf3c0: 0x10540005  beq         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BF3C0u;
    {
        const bool branch_taken_0x4bf3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4BF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF3C0u;
        // 0x4bf3c4: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf3c0) {
            ctx->pc = 0x4BF3D8u;
            goto label_4bf3d8;
        }
    }
    ctx->pc = 0x4BF3C8u;
    // 0x4bf3c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf3cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4bf3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf3d0: 0xc12fcac  jal         func_4BF2B0
    ctx->pc = 0x4BF3D0u;
    SET_GPR_U32(ctx, 31, 0x4BF3D8u);
    ctx->pc = 0x4BF3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF3D0u;
    // 0x4bf3d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF2B0u, 0x4BF3D0u, 0x4BF3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF3D8u;
label_4bf3d8:
    // 0x4bf3d8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4bf3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4bf3dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4bf3dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bf3e0: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x4bf3e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bf3e4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x4BF3E4u;
    {
        const bool branch_taken_0x4bf3e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF3E4u;
        // 0x4bf3e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf3e4) {
            ctx->pc = 0x4BF3B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bf3b8;
        }
    }
    ctx->pc = 0x4BF3ECu;
    // 0x4bf3ec: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x4bf3ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x4bf3f0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x4bf3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bf3f4: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x4BF3F4u;
    {
        const bool branch_taken_0x4bf3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bf3f4) {
            ctx->pc = 0x4BF3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF3F4u;
            // 0x4bf3f8: 0x92820001  lbu         $v0, 0x1($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bf390;
        }
    }
    ctx->pc = 0x4BF3FCu;
    // 0x4bf3fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4BF3FCu;
    {
        const bool branch_taken_0x4bf3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF3FCu;
        // 0x4bf400: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf3fc) {
            ctx->pc = 0x4BF430u;
            goto label_4bf430;
        }
    }
    ctx->pc = 0x4BF404u;
    // 0x4bf404: 0x0  nop
    ctx->pc = 0x4bf404u;
    // NOP
label_4bf408:
    // 0x4bf408: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x4BF408u;
    SET_GPR_U32(ctx, 31, 0x4BF410u);
    ctx->pc = 0x4BF40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF408u;
    // 0x4bf40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x4BF408u, 0x4BF410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF410u;
label_4bf410:
    // 0x4bf410: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bf410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bf414: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bf414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bf418: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4bf418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4bf41c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf420: 0xc12fcac  jal         func_4BF2B0
    ctx->pc = 0x4BF420u;
    SET_GPR_U32(ctx, 31, 0x4BF428u);
    ctx->pc = 0x4BF424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF420u;
    // 0x4bf424: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF2B0u, 0x4BF420u, 0x4BF428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF428u;
label_4bf428:
    // 0x4bf428: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4bf428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4bf42c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4bf42cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4bf430:
    // 0x4bf430: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x4BF430u;
    SET_GPR_U32(ctx, 31, 0x4BF438u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x4BF430u, 0x4BF438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF438u;
label_4bf438:
    // 0x4bf438: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x4bf438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4bf43c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x4BF43Cu;
    {
        const bool branch_taken_0x4bf43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bf43c) {
            ctx->pc = 0x4BF408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bf408;
        }
    }
    ctx->pc = 0x4BF444u;
    // 0x4bf444: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4bf444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bf448: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4bf448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4bf44c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bf44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bf450: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4bf450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bf454: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4bf454u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf458: 0x0  nop
    ctx->pc = 0x4bf458u;
    // NOP
    // 0x4bf45c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4BF45Cu;
    {
        const bool branch_taken_0x4bf45c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF45Cu;
        // 0x4bf460: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf45c) {
            ctx->pc = 0x4BF474u;
            goto label_4bf474;
        }
    }
    ctx->pc = 0x4BF464u;
    // 0x4bf464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bf464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bf468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf46c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BF46Cu;
    {
        const bool branch_taken_0x4bf46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF46Cu;
        // 0x4bf470: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf46c) {
            ctx->pc = 0x4BF478u;
            goto label_4bf478;
        }
    }
    ctx->pc = 0x4BF474u;
label_4bf474:
    // 0x4bf474: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4bf474u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4bf478:
    // 0x4bf478: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bf478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bf47c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bf47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bf480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf484: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4bf484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4bf488: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bf488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf48c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4bf48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf490: 0xc12fcac  jal         func_4BF2B0
    ctx->pc = 0x4BF490u;
    SET_GPR_U32(ctx, 31, 0x4BF498u);
    ctx->pc = 0x4BF494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF490u;
    // 0x4bf494: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF2B0u, 0x4BF490u, 0x4BF498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF498u;
label_4bf498:
    // 0x4bf498: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4bf498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bf49c: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x4bf49cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x4bf4a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf4a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf4a4: 0x0  nop
    ctx->pc = 0x4bf4a4u;
    // NOP
    // 0x4bf4a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4bf4a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf4ac: 0x0  nop
    ctx->pc = 0x4bf4acu;
    // NOP
    // 0x4bf4b0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4BF4B0u;
    {
        const bool branch_taken_0x4bf4b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bf4b0) {
            ctx->pc = 0x4BF4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF4B0u;
            // 0x4bf4b4: 0x46140801  sub.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF4B8u;
            goto label_4bf4b8;
        }
    }
    ctx->pc = 0x4BF4B8u;
label_4bf4b8:
    // 0x4bf4b8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4bf4b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4bf4bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf4c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bf4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf4c4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4bf4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf4c8: 0xc12fcac  jal         func_4BF2B0
    ctx->pc = 0x4BF4C8u;
    SET_GPR_U32(ctx, 31, 0x4BF4D0u);
    ctx->pc = 0x4BF4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF4C8u;
    // 0x4bf4cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF2B0u, 0x4BF4C8u, 0x4BF4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF4D0u;
label_4bf4d0:
    // 0x4bf4d0: 0xc68201b0  lwc1        $f2, 0x1B0($s4)
    ctx->pc = 0x4bf4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bf4d4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4bf4d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4bf4d8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4bf4d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4bf4dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf4dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf4e0: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4bf4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bf4e4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4bf4e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf4e8: 0x0  nop
    ctx->pc = 0x4bf4e8u;
    // NOP
    // 0x4bf4ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4BF4ECu;
    {
        const bool branch_taken_0x4bf4ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF4ECu;
        // 0x4bf4f0: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf4ec) {
            ctx->pc = 0x4BF4F8u;
            goto label_4bf4f8;
        }
    }
    ctx->pc = 0x4BF4F4u;
    // 0x4bf4f4: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x4bf4f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
label_4bf4f8:
    // 0x4bf4f8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4bf4f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4bf4fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf500: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bf500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf504: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4bf504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf508: 0xc12fcac  jal         func_4BF2B0
    ctx->pc = 0x4BF508u;
    SET_GPR_U32(ctx, 31, 0x4BF510u);
    ctx->pc = 0x4BF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF508u;
    // 0x4bf50c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF2B0u, 0x4BF508u, 0x4BF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF510u;
label_4bf510:
    // 0x4bf510: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4bf510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bf514: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x4bf514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x4bf518: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4bf518u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4bf51c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf51cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf520: 0x0  nop
    ctx->pc = 0x4bf520u;
    // NOP
    // 0x4bf524: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4bf524u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf528: 0x0  nop
    ctx->pc = 0x4bf528u;
    // NOP
    // 0x4bf52c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4BF52Cu;
    {
        const bool branch_taken_0x4bf52c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bf52c) {
            ctx->pc = 0x4BF530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF52Cu;
            // 0x4bf530: 0x46140801  sub.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF534u;
            goto label_4bf534;
        }
    }
    ctx->pc = 0x4BF534u;
label_4bf534:
    // 0x4bf534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf538: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4bf538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf53c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4bf53cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4bf540: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4bf540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4bf544: 0xc12fcac  jal         func_4BF2B0
    ctx->pc = 0x4BF544u;
    SET_GPR_U32(ctx, 31, 0x4BF54Cu);
    ctx->pc = 0x4BF548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF544u;
    // 0x4bf548: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF2B0u, 0x4BF544u, 0x4BF54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF54Cu;
label_4bf54c:
    // 0x4bf54c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4bf54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bf550: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4bf550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bf554: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4bf554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bf558: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4bf558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bf55c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4bf55cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bf560: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4bf560u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bf564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bf564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bf568: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4bf568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bf56c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF56Cu;
        // 0x4bf570: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF574u;
    // 0x4bf574: 0x0  nop
    ctx->pc = 0x4bf574u;
    // NOP
}
