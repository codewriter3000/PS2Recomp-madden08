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

// Function: FUN_004ae2d8
// Address: 0x4ae2d8 - 0x4ae498
void FUN_004ae2d8_0x4ae2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ae2d8_0x4ae2d8");
#endif

    switch (ctx->pc) {
        case 0x4ae324u: goto label_4ae324;
        case 0x4ae364u: goto label_4ae364;
        case 0x4ae370u: goto label_4ae370;
        case 0x4ae3acu: goto label_4ae3ac;
        case 0x4ae3ccu: goto label_4ae3cc;
        case 0x4ae3d4u: goto label_4ae3d4;
        case 0x4ae3f8u: goto label_4ae3f8;
        case 0x4ae42cu: goto label_4ae42c;
        case 0x4ae448u: goto label_4ae448;
        case 0x4ae458u: goto label_4ae458;
        case 0x4ae468u: goto label_4ae468;
        default: break;
    }

    ctx->pc = 0x4ae2d8u;

    // 0x4ae2d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ae2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ae2dc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ae2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ae2e0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ae2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ae2e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4ae2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae2e8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ae2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ae2ec: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4ae2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae2f0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ae2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ae2f4: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ae2f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ae2f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ae2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ae2fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ae2fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae300: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ae300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ae304: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae308: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ae308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ae30c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ae30cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae310: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ae310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ae314: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ae314u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae318: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae318u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ae31c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AE31Cu;
    SET_GPR_U32(ctx, 31, 0x4AE324u);
    ctx->pc = 0x4AE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE31Cu;
    // 0x4ae320: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AE31Cu, 0x4AE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE324u;
label_4ae324:
    // 0x4ae324: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ae324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ae328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae32c: 0x12220030  beq         $s1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4AE32Cu;
    {
        const bool branch_taken_0x4ae32c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae32c) {
            ctx->pc = 0x4AE3F0u;
            goto label_4ae3f0;
        }
    }
    ctx->pc = 0x4AE334u;
    // 0x4ae334: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE334u;
    {
        const bool branch_taken_0x4ae334 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE334u;
        // 0x4ae338: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae334) {
            ctx->pc = 0x4AE354u;
            goto label_4ae354;
        }
    }
    ctx->pc = 0x4AE33Cu;
    // 0x4ae33c: 0x1222004a  beq         $s1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4AE33Cu;
    {
        const bool branch_taken_0x4ae33c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE33Cu;
        // 0x4ae340: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae33c) {
            ctx->pc = 0x4AE468u;
            goto label_4ae468;
        }
    }
    ctx->pc = 0x4AE344u;
    // 0x4ae344: 0x12220042  beq         $s1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4AE344u;
    {
        const bool branch_taken_0x4ae344 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae344) {
            ctx->pc = 0x4AE450u;
            goto label_4ae450;
        }
    }
    ctx->pc = 0x4AE34Cu;
    // 0x4ae34c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x4AE34Cu;
    {
        const bool branch_taken_0x4ae34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE34Cu;
        // 0x4ae350: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae34c) {
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE354u;
label_4ae354:
    // 0x4ae354: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae35c: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AE35Cu;
    SET_GPR_U32(ctx, 31, 0x4AE364u);
    ctx->pc = 0x4AE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE35Cu;
    // 0x4ae360: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AE35Cu, 0x4AE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE364u;
label_4ae364:
    // 0x4ae364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ae364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae368: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4AE368u;
    SET_GPR_U32(ctx, 31, 0x4AE370u);
    ctx->pc = 0x4AE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE368u;
    // 0x4ae36c: 0x260503fc  addiu       $a1, $s0, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4AE368u, 0x4AE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE370u;
label_4ae370:
    // 0x4ae370: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4ae370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ae374: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4ae374u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4ae378: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x4ae378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ae37c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4AE37Cu;
    {
        const bool branch_taken_0x4ae37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE37Cu;
        // 0x4ae380: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae37c) {
            ctx->pc = 0x4AE3E8u;
            goto label_4ae3e8;
        }
    }
    ctx->pc = 0x4AE384u;
    // 0x4ae384: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae388: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae38c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4ae38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4ae390: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ae390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae394: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ae394u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ae398: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4ae398u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae39c: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ae39cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ae3a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ae3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae3a4: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AE3A4u;
    SET_GPR_U32(ctx, 31, 0x4AE3ACu);
    ctx->pc = 0x4AE3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3A4u;
    // 0x4ae3a8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AE3A4u, 0x4AE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3ACu;
label_4ae3ac:
    // 0x4ae3ac: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ae3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ae3b0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4ae3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4ae3b4: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4ae3b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ae3b8: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4ae3b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4ae3bc: 0x8e020338  lw          $v0, 0x338($s0)
    ctx->pc = 0x4ae3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae3c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ae3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ae3c4: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AE3C4u;
    SET_GPR_U32(ctx, 31, 0x4AE3CCu);
    ctx->pc = 0x4AE3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3C4u;
    // 0x4ae3c8: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AE3C4u, 0x4AE3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3CCu;
label_4ae3cc:
    // 0x4ae3cc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4AE3CCu;
    SET_GPR_U32(ctx, 31, 0x4AE3D4u);
    ctx->pc = 0x4AE3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3CCu;
    // 0x4ae3d0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4AE3CCu, 0x4AE3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3D4u;
label_4ae3d4:
    // 0x4ae3d4: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x4ae3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x4ae3d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4ae3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4ae3dc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4ae3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4ae3e0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4ae3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4ae3e4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x4ae3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_4ae3e8:
    // 0x4ae3e8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4AE3E8u;
    {
        const bool branch_taken_0x4ae3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE3E8u;
        // 0x4ae3ec: 0xa2800008  sb          $zero, 0x8($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae3e8) {
            ctx->pc = 0x4AE468u;
            goto label_4ae468;
        }
    }
    ctx->pc = 0x4AE3F0u;
label_4ae3f0:
    // 0x4ae3f0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE3F0u;
    SET_GPR_U32(ctx, 31, 0x4AE3F8u);
    ctx->pc = 0x4AE3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE3F0u;
    // 0x4ae3f4: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE3F0u, 0x4AE3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE3F8u;
label_4ae3f8:
    // 0x4ae3f8: 0x5452001c  bnel        $v0, $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x4AE3F8u;
    {
        const bool branch_taken_0x4ae3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae3f8) {
            ctx->pc = 0x4AE3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE3F8u;
            // 0x4ae3fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE400u;
    // 0x4ae400: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae404: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ae404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ae408: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4ae408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae40c: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae410: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ae410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae414: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4ae414u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ae418: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae418u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae41c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4ae41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae420: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x4ae420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x4ae424: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4AE424u;
    SET_GPR_U32(ctx, 31, 0x4AE42Cu);
    ctx->pc = 0x4AE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE424u;
    // 0x4ae428: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4AE424u, 0x4AE42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE42Cu;
label_4ae42c:
    // 0x4ae42c: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae430: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae430u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae434: 0x8e050334  lw          $a1, 0x334($s0)
    ctx->pc = 0x4ae434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
    // 0x4ae438: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ae438u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae43c: 0x8e060338  lw          $a2, 0x338($s0)
    ctx->pc = 0x4ae43cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae440: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE440u;
    SET_GPR_U32(ctx, 31, 0x4AE448u);
    ctx->pc = 0x4AE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE440u;
    // 0x4ae444: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE440u, 0x4AE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE448u;
label_4ae448:
    // 0x4ae448: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AE448u;
    {
        const bool branch_taken_0x4ae448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE448u;
        // 0x4ae44c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae448) {
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE450u;
label_4ae450:
    // 0x4ae450: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4AE450u;
    SET_GPR_U32(ctx, 31, 0x4AE458u);
    ctx->pc = 0x4AE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE450u;
    // 0x4ae454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4AE450u, 0x4AE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE458u;
label_4ae458:
    // 0x4ae458: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE458u;
    {
        const bool branch_taken_0x4ae458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ae458) {
            ctx->pc = 0x4AE45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE458u;
            // 0x4ae45c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE46Cu;
            goto label_4ae46c;
        }
    }
    ctx->pc = 0x4AE460u;
    // 0x4ae460: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4AE460u;
    SET_GPR_U32(ctx, 31, 0x4AE468u);
    ctx->pc = 0x4AE464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE460u;
    // 0x4ae464: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4AE460u, 0x4AE468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE468u;
label_4ae468:
    // 0x4ae468: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ae468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ae46c:
    // 0x4ae46c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae46cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae470: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ae470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ae474: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ae474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ae478: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ae478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ae47c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ae47cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ae480: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4ae480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ae484: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4ae484u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae488: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae48c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ae490: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE490u;
        // 0x4ae494: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE498u;
}
