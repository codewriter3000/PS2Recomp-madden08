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

// Function: sub_0058E0A0
// Address: 0x58e0a0 - 0x58e9c8
void sub_0058E0A0_0x58e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058E0A0_0x58e0a0");
#endif

    switch (ctx->pc) {
        case 0x58e0d4u: goto label_58e0d4;
        case 0x58e0dcu: goto label_58e0dc;
        case 0x58e0e4u: goto label_58e0e4;
        case 0x58e0ecu: goto label_58e0ec;
        case 0x58e0f8u: goto label_58e0f8;
        case 0x58e154u: goto label_58e154;
        case 0x58e350u: goto label_58e350;
        case 0x58e378u: goto label_58e378;
        case 0x58e3c0u: goto label_58e3c0;
        case 0x58e420u: goto label_58e420;
        case 0x58e428u: goto label_58e428;
        case 0x58e438u: goto label_58e438;
        case 0x58e47cu: goto label_58e47c;
        case 0x58e48cu: goto label_58e48c;
        case 0x58e4a0u: goto label_58e4a0;
        case 0x58e4b4u: goto label_58e4b4;
        case 0x58e4c4u: goto label_58e4c4;
        case 0x58e4d4u: goto label_58e4d4;
        case 0x58e4e8u: goto label_58e4e8;
        case 0x58e4f4u: goto label_58e4f4;
        case 0x58e538u: goto label_58e538;
        case 0x58e550u: goto label_58e550;
        case 0x58e564u: goto label_58e564;
        case 0x58e57cu: goto label_58e57c;
        case 0x58e58cu: goto label_58e58c;
        case 0x58e5a4u: goto label_58e5a4;
        case 0x58e5acu: goto label_58e5ac;
        case 0x58e5bcu: goto label_58e5bc;
        case 0x58e5c4u: goto label_58e5c4;
        case 0x58e5ccu: goto label_58e5cc;
        case 0x58e5d4u: goto label_58e5d4;
        case 0x58e5f0u: goto label_58e5f0;
        case 0x58e610u: goto label_58e610;
        case 0x58e618u: goto label_58e618;
        case 0x58e648u: goto label_58e648;
        case 0x58e650u: goto label_58e650;
        case 0x58e66cu: goto label_58e66c;
        case 0x58e678u: goto label_58e678;
        case 0x58e688u: goto label_58e688;
        case 0x58e69cu: goto label_58e69c;
        case 0x58e6b0u: goto label_58e6b0;
        case 0x58e714u: goto label_58e714;
        case 0x58e720u: goto label_58e720;
        case 0x58e728u: goto label_58e728;
        case 0x58e738u: goto label_58e738;
        case 0x58e740u: goto label_58e740;
        case 0x58e748u: goto label_58e748;
        case 0x58e754u: goto label_58e754;
        case 0x58e75cu: goto label_58e75c;
        case 0x58e76cu: goto label_58e76c;
        case 0x58e774u: goto label_58e774;
        case 0x58e77cu: goto label_58e77c;
        case 0x58e784u: goto label_58e784;
        case 0x58e78cu: goto label_58e78c;
        case 0x58e794u: goto label_58e794;
        case 0x58e7a4u: goto label_58e7a4;
        case 0x58e7b4u: goto label_58e7b4;
        case 0x58e7bcu: goto label_58e7bc;
        case 0x58e7d0u: goto label_58e7d0;
        case 0x58e7f0u: goto label_58e7f0;
        case 0x58e7f8u: goto label_58e7f8;
        case 0x58e86cu: goto label_58e86c;
        case 0x58e878u: goto label_58e878;
        case 0x58e888u: goto label_58e888;
        case 0x58e898u: goto label_58e898;
        case 0x58e8a4u: goto label_58e8a4;
        case 0x58e8b4u: goto label_58e8b4;
        case 0x58e8d8u: goto label_58e8d8;
        case 0x58e8ecu: goto label_58e8ec;
        case 0x58e950u: goto label_58e950;
        case 0x58e95cu: goto label_58e95c;
        case 0x58e964u: goto label_58e964;
        case 0x58e974u: goto label_58e974;
        case 0x58e97cu: goto label_58e97c;
        case 0x58e984u: goto label_58e984;
        case 0x58e98cu: goto label_58e98c;
        case 0x58e994u: goto label_58e994;
        default: break;
    }

    ctx->pc = 0x58e0a0u;

label_58e0a0:
    // 0x58e0a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x58e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x58e0a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x58e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x58e0a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x58e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x58e0ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58e0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e0b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x58e0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x58e0b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x58e0b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e0b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x58e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x58e0bc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x58e0bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e0c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58e0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58e0c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x58e0c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e0c8: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x58e0c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x58e0cc: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58E0CCu;
    SET_GPR_U32(ctx, 31, 0x58E0D4u);
    ctx->pc = 0x58E0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E0CCu;
    // 0x58e0d0: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58E0CCu, 0x58E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E0D4u;
label_58e0d4:
    // 0x58e0d4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58E0D4u;
    SET_GPR_U32(ctx, 31, 0x58E0DCu);
    ctx->pc = 0x58E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E0D4u;
    // 0x58e0d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58E0D4u, 0x58E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E0DCu;
label_58e0dc:
    // 0x58e0dc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x58E0DCu;
    SET_GPR_U32(ctx, 31, 0x58E0E4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x58E0DCu, 0x58E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E0E4u;
label_58e0e4:
    // 0x58e0e4: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x58E0E4u;
    SET_GPR_U32(ctx, 31, 0x58E0ECu);
    ctx->pc = 0x58E0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E0E4u;
    // 0x58e0e8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x58E0E4u, 0x58E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E0ECu;
label_58e0ec:
    // 0x58e0ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58e0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e0f0: 0xc1fd050  jal         func_7F4140
    ctx->pc = 0x58E0F0u;
    SET_GPR_U32(ctx, 31, 0x58E0F8u);
    ctx->pc = 0x58E0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E0F0u;
    // 0x58e0f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4140u, 0x58E0F0u, 0x58E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E0F8u;
label_58e0f8:
    // 0x58e0f8: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x58e0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58e0fc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58e0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e100: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x58e100u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
    // 0x58e104: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58e104u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e108: 0x0  nop
    ctx->pc = 0x58e108u;
    // NOP
    // 0x58e10c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x58E10Cu;
    {
        const bool branch_taken_0x58e10c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x58E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E10Cu;
        // 0x58e110: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e10c) {
            ctx->pc = 0x58E148u;
            goto label_58e148;
        }
    }
    ctx->pc = 0x58E114u;
    // 0x58e114: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x58e114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e118: 0x0  nop
    ctx->pc = 0x58e118u;
    // NOP
    // 0x58e11c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x58E11Cu;
    {
        const bool branch_taken_0x58e11c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x58E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E11Cu;
        // 0x58e120: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e11c) {
            ctx->pc = 0x58E14Cu;
            goto label_58e14c;
        }
    }
    ctx->pc = 0x58E124u;
    // 0x58e124: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58e124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e128: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58e128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e12c: 0x0  nop
    ctx->pc = 0x58e12cu;
    // NOP
    // 0x58e130: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x58E130u;
    {
        const bool branch_taken_0x58e130 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e130) {
            ctx->pc = 0x58E14Cu;
            goto label_58e14c;
        }
    }
    ctx->pc = 0x58E138u;
    // 0x58e138: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x58e138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e13c: 0x0  nop
    ctx->pc = 0x58e13cu;
    // NOP
    // 0x58e140: 0x4500009d  bc1f        . + 4 + (0x9D << 2)
    ctx->pc = 0x58E140u;
    {
        const bool branch_taken_0x58e140 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e140) {
            ctx->pc = 0x58E3B8u;
            goto label_58e3b8;
        }
    }
    ctx->pc = 0x58E148u;
label_58e148:
    // 0x58e148: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x58e148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_58e14c:
    // 0x58e14c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x58E14Cu;
    SET_GPR_U32(ctx, 31, 0x58E154u);
    ctx->pc = 0x58E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E14Cu;
    // 0x58e150: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x58E14Cu, 0x58E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E154u;
label_58e154:
    // 0x58e154: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x58e154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58e158: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58e158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58e15c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58e15cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58e160: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x58e160u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x58e164: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58e164u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e168: 0x0  nop
    ctx->pc = 0x58e168u;
    // NOP
    // 0x58e16c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x58E16Cu;
    {
        const bool branch_taken_0x58e16c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E16Cu;
        // 0x58e170: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e16c) {
            ctx->pc = 0x58E19Cu;
            goto label_58e19c;
        }
    }
    ctx->pc = 0x58E174u;
    // 0x58e174: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58e174u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e178: 0x0  nop
    ctx->pc = 0x58e178u;
    // NOP
    // 0x58e17c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x58e17cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e180: 0x0  nop
    ctx->pc = 0x58e180u;
    // NOP
    // 0x58e184: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x58E184u;
    {
        const bool branch_taken_0x58e184 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E184u;
        // 0x58e188: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e184) {
            ctx->pc = 0x58E1A8u;
            goto label_58e1a8;
        }
    }
    ctx->pc = 0x58E18Cu;
    // 0x58e18c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x58e18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x58e190: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58e190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58e194: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x58E194u;
    {
        const bool branch_taken_0x58e194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E194u;
        // 0x58e198: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e194) {
            ctx->pc = 0x58E1ACu;
            goto label_58e1ac;
        }
    }
    ctx->pc = 0x58E19Cu;
label_58e19c:
    // 0x58e19c: 0x0  nop
    ctx->pc = 0x58e19cu;
    // NOP
    // 0x58e1a0: 0x0  nop
    ctx->pc = 0x58e1a0u;
    // NOP
    // 0x58e1a4: 0x460110c3  div.s       $f3, $f2, $f1
    ctx->pc = 0x58e1a4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[3] = ctx->f[2] / ctx->f[1];
label_58e1a8:
    // 0x58e1a8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58e1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58e1ac:
    // 0x58e1ac: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x58e1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58e1b0: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x58e1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x58e1b4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x58e1b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x58e1b8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x58e1b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x58e1bc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x58e1bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x58e1c0: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x58e1c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e1c4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x58e1c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58e1c8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x58E1C8u;
    {
        const bool branch_taken_0x58e1c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E1C8u;
        // 0x58e1cc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e1c8) {
            ctx->pc = 0x58E1E8u;
            goto label_58e1e8;
        }
    }
    ctx->pc = 0x58E1D0u;
    // 0x58e1d0: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x58e1d0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x58e1d4: 0x3c01bf8c  lui         $at, 0xBF8C
    ctx->pc = 0x58e1d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49036 << 16));
    // 0x58e1d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58e1d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58e1dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e1dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e1e0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x58e1e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58e1e4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58e1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_58e1e8:
    // 0x58e1e8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58e1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e1ec: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x58e1ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x58e1f0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x58e1f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x58e1f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58e1f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58e1f8: 0x0  nop
    ctx->pc = 0x58e1f8u;
    // NOP
    // 0x58e1fc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58e1fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e200: 0x0  nop
    ctx->pc = 0x58e200u;
    // NOP
    // 0x58e204: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x58E204u;
    {
        const bool branch_taken_0x58e204 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e204) {
            ctx->pc = 0x58E230u;
            goto label_58e230;
        }
    }
    ctx->pc = 0x58E20Cu;
    // 0x58e20c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58e20cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58e210: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x58e210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x58e214: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58e214u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58e218: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58e218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58e21c: 0x0  nop
    ctx->pc = 0x58e21cu;
    // NOP
    // 0x58e220: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58e220u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58e224: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x58e224u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x58e228: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x58e228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58e22c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58e22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58e230:
    // 0x58e230: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x58e230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x58e234: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x58e234u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x58e238: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58e238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58e23c: 0x0  nop
    ctx->pc = 0x58e23cu;
    // NOP
    // 0x58e240: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x58e240u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e244: 0x0  nop
    ctx->pc = 0x58e244u;
    // NOP
    // 0x58e248: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x58E248u;
    {
        const bool branch_taken_0x58e248 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e248) {
            ctx->pc = 0x58E24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E248u;
            // 0x58e24c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E274u;
            goto label_58e274;
        }
    }
    ctx->pc = 0x58E250u;
    // 0x58e250: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58e250u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58e254: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x58e254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x58e258: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58e258u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58e25c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58e25cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58e260: 0x0  nop
    ctx->pc = 0x58e260u;
    // NOP
    // 0x58e264: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58e264u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58e268: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x58e268u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x58e26c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x58e26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x58e270: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58e270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58e274:
    // 0x58e274: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58e274u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e278: 0x0  nop
    ctx->pc = 0x58e278u;
    // NOP
    // 0x58e27c: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x58E27Cu;
    {
        const bool branch_taken_0x58e27c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e27c) {
            ctx->pc = 0x58E280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E27Cu;
            // 0x58e280: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E2A8u;
            goto label_58e2a8;
        }
    }
    ctx->pc = 0x58E284u;
    // 0x58e284: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58e284u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58e288: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x58e288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x58e28c: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58e28cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58e290: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58e290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58e294: 0x0  nop
    ctx->pc = 0x58e294u;
    // NOP
    // 0x58e298: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58e298u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58e29c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x58e29cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x58e2a0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58e2a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58e2a4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58e2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58e2a8:
    // 0x58e2a8: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x58e2a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e2ac: 0x0  nop
    ctx->pc = 0x58e2acu;
    // NOP
    // 0x58e2b0: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x58E2B0u;
    {
        const bool branch_taken_0x58e2b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e2b0) {
            ctx->pc = 0x58E2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E2B0u;
            // 0x58e2b4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E2DCu;
            goto label_58e2dc;
        }
    }
    ctx->pc = 0x58E2B8u;
    // 0x58e2b8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x58e2b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x58e2bc: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x58e2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x58e2c0: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58e2c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58e2c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58e2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58e2c8: 0x0  nop
    ctx->pc = 0x58e2c8u;
    // NOP
    // 0x58e2cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58e2ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58e2d0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x58e2d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x58e2d4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58e2d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58e2d8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58e2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58e2dc:
    // 0x58e2dc: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x58e2dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x58e2e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58e2e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58e2e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58e2e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58e2e8: 0x0  nop
    ctx->pc = 0x58e2e8u;
    // NOP
    // 0x58e2ec: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58e2ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e2f0: 0x0  nop
    ctx->pc = 0x58e2f0u;
    // NOP
    // 0x58e2f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58E2F4u;
    {
        const bool branch_taken_0x58e2f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e2f4) {
            ctx->pc = 0x58E2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E2F4u;
            // 0x58e2f8: 0xe7a20000  swc1        $f2, 0x0($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E2FCu;
            goto label_58e2fc;
        }
    }
    ctx->pc = 0x58E2FCu;
label_58e2fc:
    // 0x58e2fc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58e2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e300: 0x3c01bf8c  lui         $at, 0xBF8C
    ctx->pc = 0x58e300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49036 << 16));
    // 0x58e304: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58e304u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58e308: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58e308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58e30c: 0x0  nop
    ctx->pc = 0x58e30cu;
    // NOP
    // 0x58e310: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x58e310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e314: 0x0  nop
    ctx->pc = 0x58e314u;
    // NOP
    // 0x58e318: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58E318u;
    {
        const bool branch_taken_0x58e318 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e318) {
            ctx->pc = 0x58E31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E318u;
            // 0x58e31c: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E320u;
            goto label_58e320;
        }
    }
    ctx->pc = 0x58E320u;
label_58e320:
    // 0x58e320: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58e320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e324: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58e324u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e328: 0x0  nop
    ctx->pc = 0x58e328u;
    // NOP
    // 0x58e32c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58E32Cu;
    {
        const bool branch_taken_0x58e32c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e32c) {
            ctx->pc = 0x58E330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E32Cu;
            // 0x58e330: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E334u;
            goto label_58e334;
        }
    }
    ctx->pc = 0x58E334u;
label_58e334:
    // 0x58e334: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58e334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e338: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x58e338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58e33c: 0x0  nop
    ctx->pc = 0x58e33cu;
    // NOP
    // 0x58e340: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58E340u;
    {
        const bool branch_taken_0x58e340 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58e340) {
            ctx->pc = 0x58E344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E340u;
            // 0x58e344: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E348u;
            goto label_58e348;
        }
    }
    ctx->pc = 0x58E348u;
label_58e348:
    // 0x58e348: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x58E348u;
    SET_GPR_U32(ctx, 31, 0x58E350u);
    ctx->pc = 0x58E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E348u;
    // 0x58e34c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x58E348u, 0x58E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E350u;
label_58e350:
    // 0x58e350: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58e350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58e354: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58e354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58e358: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e35c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x58e35cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58e360: 0x0  nop
    ctx->pc = 0x58e360u;
    // NOP
    // 0x58e364: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x58e364u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x58e368: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x58e368u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x58e36c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x58e36cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58e370: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x58E370u;
    SET_GPR_U32(ctx, 31, 0x58E378u);
    ctx->pc = 0x58E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E370u;
    // 0x58e374: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x58E370u, 0x58E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E378u;
label_58e378:
    // 0x58e378: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58e378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58e37c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x58e37cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x58e380: 0x0  nop
    ctx->pc = 0x58e380u;
    // NOP
    // 0x58e384: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x58e384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x58e388: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x58e388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58e38c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x58e38cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x58e390: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x58e390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x58e394: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58e394u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58e398: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x58e398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x58e39c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58e39cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58e3a0: 0xe6350008  swc1        $f21, 0x8($s1)
    ctx->pc = 0x58e3a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x58e3a4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x58e3a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x58e3a8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x58e3a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x58e3ac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x58e3acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x58e3b0: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x58e3b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x58e3b4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x58e3b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_58e3b8:
    // 0x58e3b8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58E3B8u;
    SET_GPR_U32(ctx, 31, 0x58E3C0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58E3B8u, 0x58E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E3C0u;
label_58e3c0:
    // 0x58e3c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x58e3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e3c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x58e3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58e3c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x58e3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58e3cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x58e3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58e3d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x58e3d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58e3d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58e3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58e3d8: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x58e3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58e3dc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x58e3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58e3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x58E3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E3E0u;
        // 0x58e3e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58E3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58E3E8u;
    // 0x58e3e8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x58e3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x58e3ec: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x58e3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x58e3f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58e3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e3f4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x58e3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x58e3f8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x58e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x58e3fc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x58e3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x58e400: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x58e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x58e404: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x58e404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58e408: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x58e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x58e40c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x58e40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x58e410: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x58e410u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x58e414: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x58e414u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x58e418: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x58E418u;
    SET_GPR_U32(ctx, 31, 0x58E420u);
    ctx->pc = 0x58E41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E418u;
    // 0x58e41c: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x58E418u, 0x58E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E420u;
label_58e420:
    // 0x58e420: 0xc1548a6  jal         func_552298
    ctx->pc = 0x58E420u;
    SET_GPR_U32(ctx, 31, 0x58E428u);
    ctx->pc = 0x58E424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E420u;
    // 0x58e424: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x58E420u, 0x58E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E428u;
label_58e428:
    // 0x58e428: 0x10500007  beq         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58E428u;
    {
        const bool branch_taken_0x58e428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x58E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E428u;
        // 0x58e42c: 0x93835098  lbu         $v1, 0x5098($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e428) {
            ctx->pc = 0x58E448u;
            goto label_58e448;
        }
    }
    ctx->pc = 0x58E430u;
    // 0x58e430: 0xc15499e  jal         func_552678
    ctx->pc = 0x58E430u;
    SET_GPR_U32(ctx, 31, 0x58E438u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x58E430u, 0x58E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E438u;
label_58e438:
    // 0x58e438: 0x54500157  bnel        $v0, $s0, . + 4 + (0x157 << 2)
    ctx->pc = 0x58E438u;
    {
        const bool branch_taken_0x58e438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x58e438) {
            ctx->pc = 0x58E43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E438u;
            // 0x58e43c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E440u;
    // 0x58e440: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x58e440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x58e444: 0x90632808  lbu         $v1, 0x2808($v1)
    ctx->pc = 0x58e444u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912808u));
label_58e448:
    // 0x58e448: 0x54700153  bnel        $v1, $s0, . + 4 + (0x153 << 2)
    ctx->pc = 0x58E448u;
    {
        const bool branch_taken_0x58e448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x58e448) {
            ctx->pc = 0x58E44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E448u;
            // 0x58e44c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E450u;
    // 0x58e450: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58e450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58e454: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x58e454u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x58e458: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58E458u;
    {
        const bool branch_taken_0x58e458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E458u;
        // 0x58e45c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e458) {
            ctx->pc = 0x58E46Cu;
            goto label_58e46c;
        }
    }
    ctx->pc = 0x58E460u;
    // 0x58e460: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x58e460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x58e464: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x58e464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e468: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x58e468u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_58e46c:
    // 0x58e46c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x58E46Cu;
    {
        const bool branch_taken_0x58e46c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x58e46c) {
            ctx->pc = 0x58E4ACu;
            goto label_58e4ac;
        }
    }
    ctx->pc = 0x58E474u;
    // 0x58e474: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x58E474u;
    SET_GPR_U32(ctx, 31, 0x58E47Cu);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x58E474u, 0x58E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E47Cu;
label_58e47c:
    // 0x58e47c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x58E47Cu;
    {
        const bool branch_taken_0x58e47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58e47c) {
            ctx->pc = 0x58E4ACu;
            goto label_58e4ac;
        }
    }
    ctx->pc = 0x58E484u;
    // 0x58e484: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58E484u;
    SET_GPR_U32(ctx, 31, 0x58E48Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58E484u, 0x58E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E48Cu;
label_58e48c:
    // 0x58e48c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x58e48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58e490: 0x14430141  bne         $v0, $v1, . + 4 + (0x141 << 2)
    ctx->pc = 0x58E490u;
    {
        const bool branch_taken_0x58e490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x58E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E490u;
        // 0x58e494: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e490) {
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E498u;
    // 0x58e498: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x58E498u;
    SET_GPR_U32(ctx, 31, 0x58E4A0u);
    ctx->pc = 0x58E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E498u;
    // 0x58e49c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x58E498u, 0x58E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E4A0u;
label_58e4a0:
    // 0x58e4a0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x58e4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x58e4a4: 0x1443013c  bne         $v0, $v1, . + 4 + (0x13C << 2)
    ctx->pc = 0x58E4A4u;
    {
        const bool branch_taken_0x58e4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x58E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E4A4u;
        // 0x58e4a8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e4a4) {
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E4ACu;
label_58e4ac:
    // 0x58e4ac: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x58E4ACu;
    SET_GPR_U32(ctx, 31, 0x58E4B4u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x58E4ACu, 0x58E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E4B4u;
label_58e4b4:
    // 0x58e4b4: 0x14400138  bnez        $v0, . + 4 + (0x138 << 2)
    ctx->pc = 0x58E4B4u;
    {
        const bool branch_taken_0x58e4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E4B4u;
        // 0x58e4b8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e4b4) {
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E4BCu;
    // 0x58e4bc: 0xc1521a0  jal         func_548680
    ctx->pc = 0x58E4BCu;
    SET_GPR_U32(ctx, 31, 0x58E4C4u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x58E4BCu, 0x58E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E4C4u;
label_58e4c4:
    // 0x58e4c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58E4C4u;
    {
        const bool branch_taken_0x58e4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58e4c4) {
            ctx->pc = 0x58E4E0u;
            goto label_58e4e0;
        }
    }
    ctx->pc = 0x58E4CCu;
    // 0x58e4cc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58E4CCu;
    SET_GPR_U32(ctx, 31, 0x58E4D4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58E4CCu, 0x58E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E4D4u;
label_58e4d4:
    // 0x58e4d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x58e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58e4d8: 0x1443012f  bne         $v0, $v1, . + 4 + (0x12F << 2)
    ctx->pc = 0x58E4D8u;
    {
        const bool branch_taken_0x58e4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x58E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E4D8u;
        // 0x58e4dc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e4d8) {
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E4E0u;
label_58e4e0:
    // 0x58e4e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58E4E0u;
    SET_GPR_U32(ctx, 31, 0x58E4E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58E4E0u, 0x58E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E4E8u;
label_58e4e8:
    // 0x58e4e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58e4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e4ec: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x58E4ECu;
    SET_GPR_U32(ctx, 31, 0x58E4F4u);
    ctx->pc = 0x58E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E4ECu;
    // 0x58e4f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x58E4ECu, 0x58E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E4F4u;
label_58e4f4:
    // 0x58e4f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x58e4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58e4f8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x58e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x58e4fc: 0x24636550  addiu       $v1, $v1, 0x6550
    ctx->pc = 0x58e4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25936));
    // 0x58e500: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x58e500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x58e504: 0x9226002c  lbu         $a2, 0x2C($s1)
    ctx->pc = 0x58e504u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x58e508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58e508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58e50c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x58e50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58e510: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x58e510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x58e514: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x58e514u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x58e518: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x58e518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x58e51c: 0x90930000  lbu         $s3, 0x0($a0)
    ctx->pc = 0x58e51cu;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x58e520: 0x1265011c  beq         $s3, $a1, . + 4 + (0x11C << 2)
    ctx->pc = 0x58E520u;
    {
        const bool branch_taken_0x58e520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 5));
        ctx->pc = 0x58E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E520u;
        // 0x58e524: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e520) {
            ctx->pc = 0x58E994u;
            goto label_58e994;
        }
    }
    ctx->pc = 0x58E528u;
    // 0x58e528: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x58e528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x58e52c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58e52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e530: 0xc154926  jal         func_552498
    ctx->pc = 0x58E530u;
    SET_GPR_U32(ctx, 31, 0x58E538u);
    ctx->pc = 0x58E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E530u;
    // 0x58e534: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552498u, 0x58E530u, 0x58E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E538u;
label_58e538:
    // 0x58e538: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x58e538u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e53c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58e53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58e540: 0x56420115  bnel        $s2, $v0, . + 4 + (0x115 << 2)
    ctx->pc = 0x58E540u;
    {
        const bool branch_taken_0x58e540 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x58e540) {
            ctx->pc = 0x58E544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E540u;
            // 0x58e544: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E548u;
    // 0x58e548: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58E548u;
    SET_GPR_U32(ctx, 31, 0x58E550u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58E548u, 0x58E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E550u;
label_58e550:
    // 0x58e550: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58e550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e554: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x58e554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58e558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e55c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x58E55Cu;
    SET_GPR_U32(ctx, 31, 0x58E564u);
    ctx->pc = 0x58E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E55Cu;
    // 0x58e560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x58E55Cu, 0x58E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E564u;
label_58e564:
    // 0x58e564: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x58e564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58e568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e56c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58e56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e570: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x58e570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58e574: 0xc163828  jal         func_58E0A0
    ctx->pc = 0x58E574u;
    SET_GPR_U32(ctx, 31, 0x58E57Cu);
    ctx->pc = 0x58E578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E574u;
    // 0x58e578: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E0A0u;
    goto label_58e0a0;
    ctx->pc = 0x58E57Cu;
label_58e57c:
    // 0x58e57c: 0x14520079  bne         $v0, $s2, . + 4 + (0x79 << 2)
    ctx->pc = 0x58E57Cu;
    {
        const bool branch_taken_0x58e57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x58e57c) {
            ctx->pc = 0x58E764u;
            goto label_58e764;
        }
    }
    ctx->pc = 0x58E584u;
    // 0x58e584: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58E584u;
    SET_GPR_U32(ctx, 31, 0x58E58Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58E584u, 0x58E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E58Cu;
label_58e58c:
    // 0x58e58c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58e58cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58e590: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x58e590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x58e594: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58e594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58e598: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x58e598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x58e59c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58E59Cu;
    SET_GPR_U32(ctx, 31, 0x58E5A4u);
    ctx->pc = 0x58E5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E59Cu;
    // 0x58e5a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58E59Cu, 0x58E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E5A4u;
label_58e5a4:
    // 0x58e5a4: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x58E5A4u;
    SET_GPR_U32(ctx, 31, 0x58E5ACu);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x58E5A4u, 0x58E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E5ACu;
label_58e5ac:
    // 0x58e5ac: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x58e5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x58e5b0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x58e5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x58e5b4: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x58E5B4u;
    SET_GPR_U32(ctx, 31, 0x58E5BCu);
    ctx->pc = 0x58E5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E5B4u;
    // 0x58e5b8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x58E5B4u, 0x58E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E5BCu;
label_58e5bc:
    // 0x58e5bc: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x58E5BCu;
    SET_GPR_U32(ctx, 31, 0x58E5C4u);
    ctx->pc = 0x58E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E5BCu;
    // 0x58e5c0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x58E5BCu, 0x58E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E5C4u;
label_58e5c4:
    // 0x58e5c4: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x58E5C4u;
    SET_GPR_U32(ctx, 31, 0x58E5CCu);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x58E5C4u, 0x58E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E5CCu;
label_58e5cc:
    // 0x58e5cc: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x58E5CCu;
    SET_GPR_U32(ctx, 31, 0x58E5D4u);
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x58E5CCu, 0x58E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E5D4u;
label_58e5d4:
    // 0x58e5d4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x58e5d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58e5d8: 0x0  nop
    ctx->pc = 0x58e5d8u;
    // NOP
    // 0x58e5dc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x58e5dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x58e5e0: 0x4616a502  mul.s       $f20, $f20, $f22
    ctx->pc = 0x58e5e0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x58e5e4: 0x4614ad03  div.s       $f20, $f21, $f20
    ctx->pc = 0x58e5e4u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[20] = ctx->f[21] / ctx->f[20];
    // 0x58e5e8: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x58E5E8u;
    SET_GPR_U32(ctx, 31, 0x58E5F0u);
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x58E5E8u, 0x58E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E5F0u;
label_58e5f0:
    // 0x58e5f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x58e5f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x58e5f4: 0x0  nop
    ctx->pc = 0x58e5f4u;
    // NOP
    // 0x58e5f8: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x58e5f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x58e5fc: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x58e5fcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x58e600: 0x46166b42  mul.s       $f13, $f13, $f22
    ctx->pc = 0x58e600u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[22]);
    // 0x58e604: 0x460dab43  div.s       $f13, $f21, $f13
    ctx->pc = 0x58e604u;
    if (ctx->f[13] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[13] = ctx->f[21] / ctx->f[13];
    // 0x58e608: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x58E608u;
    SET_GPR_U32(ctx, 31, 0x58E610u);
    ctx->pc = 0x58E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E608u;
    // 0x58e60c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x58E608u, 0x58E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E610u;
label_58e610:
    // 0x58e610: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x58E610u;
    SET_GPR_U32(ctx, 31, 0x58E618u);
    ctx->pc = 0x58E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E610u;
    // 0x58e614: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x58E610u, 0x58E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E618u;
label_58e618:
    // 0x58e618: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x58e618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58e61c: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x58e61cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x58e620: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x58e620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x58e624: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e628: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x58e628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x58e62c: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x58e62cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x58e630: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58e630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58e634: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x58e634u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x58e638: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x58e638u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x58e63c: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x58e63cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x58e640: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x58E640u;
    SET_GPR_U32(ctx, 31, 0x58E648u);
    ctx->pc = 0x58E644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E640u;
    // 0x58e644: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x58E640u, 0x58E648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E648u;
label_58e648:
    // 0x58e648: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58E648u;
    SET_GPR_U32(ctx, 31, 0x58E650u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58E648u, 0x58E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E650u;
label_58e650:
    // 0x58e650: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x58e650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58e654: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x58E654u;
    {
        const bool branch_taken_0x58e654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x58e654) {
            ctx->pc = 0x58E664u;
            goto label_58e664;
        }
    }
    ctx->pc = 0x58E65Cu;
    // 0x58e65c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x58E65Cu;
    {
        const bool branch_taken_0x58e65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E65Cu;
        // 0x58e660: 0xe6360018  swc1        $f22, 0x18($s1) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e65c) {
            ctx->pc = 0x58E700u;
            goto label_58e700;
        }
    }
    ctx->pc = 0x58E664u;
label_58e664:
    // 0x58e664: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58E664u;
    SET_GPR_U32(ctx, 31, 0x58E66Cu);
    ctx->pc = 0x58E668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E664u;
    // 0x58e668: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58E664u, 0x58E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E66Cu;
label_58e66c:
    // 0x58e66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58e66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e670: 0xc18c654  jal         func_631950
    ctx->pc = 0x58E670u;
    SET_GPR_U32(ctx, 31, 0x58E678u);
    ctx->pc = 0x58E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E670u;
    // 0x58e674: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631950u, 0x58E670u, 0x58E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E678u;
label_58e678:
    // 0x58e678: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58E678u;
    {
        const bool branch_taken_0x58e678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E678u;
        // 0x58e67c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e678) {
            ctx->pc = 0x58E690u;
            goto label_58e690;
        }
    }
    ctx->pc = 0x58E680u;
    // 0x58e680: 0xc18c3da  jal         func_630F68
    ctx->pc = 0x58E680u;
    SET_GPR_U32(ctx, 31, 0x58E688u);
    ctx->pc = 0x58E684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E680u;
    // 0x58e684: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630F68u, 0x58E680u, 0x58E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E688u;
label_58e688:
    // 0x58e688: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58E688u;
    {
        const bool branch_taken_0x58e688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E688u;
        // 0x58e68c: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e688) {
            ctx->pc = 0x58E694u;
            goto label_58e694;
        }
    }
    ctx->pc = 0x58E690u;
label_58e690:
    // 0x58e690: 0xe6360018  swc1        $f22, 0x18($s1)
    ctx->pc = 0x58e690u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_58e694:
    // 0x58e694: 0xc181624  jal         func_605890
    ctx->pc = 0x58E694u;
    SET_GPR_U32(ctx, 31, 0x58E69Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x58E694u, 0x58E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E69Cu;
label_58e69c:
    // 0x58e69c: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x58e69cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x58e6a0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x58E6A0u;
    {
        const bool branch_taken_0x58e6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E6A0u;
        // 0x58e6a4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e6a0) {
            ctx->pc = 0x58E704u;
            goto label_58e704;
        }
    }
    ctx->pc = 0x58E6A8u;
    // 0x58e6a8: 0xc181624  jal         func_605890
    ctx->pc = 0x58E6A8u;
    SET_GPR_U32(ctx, 31, 0x58E6B0u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x58E6A8u, 0x58E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E6B0u;
label_58e6b0:
    // 0x58e6b0: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x58e6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58e6b4: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x58e6b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x58e6b8: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x58e6b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x58e6bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e6c0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58E6C0u;
    {
        const bool branch_taken_0x58e6c0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x58E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E6C0u;
        // 0x58e6c4: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e6c0) {
            ctx->pc = 0x58E6DCu;
            goto label_58e6dc;
        }
    }
    ctx->pc = 0x58E6C8u;
    // 0x58e6c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x58e6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e6cc: 0x0  nop
    ctx->pc = 0x58e6ccu;
    // NOP
    // 0x58e6d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x58e6d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x58e6d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x58E6D4u;
    {
        const bool branch_taken_0x58e6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E6D4u;
        // 0x58e6d8: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e6d4) {
            ctx->pc = 0x58E6FCu;
            goto label_58e6fc;
        }
    }
    ctx->pc = 0x58E6DCu;
label_58e6dc:
    // 0x58e6dc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x58e6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x58e6e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x58e6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x58e6e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x58e6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x58e6e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x58e6e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e6ec: 0x0  nop
    ctx->pc = 0x58e6ecu;
    // NOP
    // 0x58e6f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x58e6f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x58e6f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x58e6f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x58e6f8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x58e6f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_58e6fc:
    // 0x58e6fc: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x58e6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_58e700:
    // 0x58e700: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x58e700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_58e704:
    // 0x58e704: 0x1282000a  beq         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x58E704u;
    {
        const bool branch_taken_0x58e704 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x58e704) {
            ctx->pc = 0x58E730u;
            goto label_58e730;
        }
    }
    ctx->pc = 0x58E70Cu;
    // 0x58e70c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58E70Cu;
    SET_GPR_U32(ctx, 31, 0x58E714u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58E70Cu, 0x58E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E714u;
label_58e714:
    // 0x58e714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58e714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e718: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x58E718u;
    SET_GPR_U32(ctx, 31, 0x58E720u);
    ctx->pc = 0x58E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E718u;
    // 0x58e71c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x58E718u, 0x58E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E720u;
label_58e720:
    // 0x58e720: 0xc1687b2  jal         func_5A1EC8
    ctx->pc = 0x58E720u;
    SET_GPR_U32(ctx, 31, 0x58E728u);
    ctx->pc = 0x58E724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E720u;
    // 0x58e724: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1EC8u, 0x58E720u, 0x58E728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E728u;
label_58e728:
    // 0x58e728: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58E728u;
    {
        const bool branch_taken_0x58e728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58e728) {
            ctx->pc = 0x58E72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E728u;
            // 0x58e72c: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E730u;
            goto label_58e730;
        }
    }
    ctx->pc = 0x58E730u;
label_58e730:
    // 0x58e730: 0xc16378c  jal         func_58DE30
    ctx->pc = 0x58E730u;
    SET_GPR_U32(ctx, 31, 0x58E738u);
    ctx->pc = 0x58E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E730u;
    // 0x58e734: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DE30u, 0x58E730u, 0x58E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E738u;
label_58e738:
    // 0x58e738: 0xc1d9250  jal         func_764940
    ctx->pc = 0x58E738u;
    SET_GPR_U32(ctx, 31, 0x58E740u);
    ctx->pc = 0x58E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E738u;
    // 0x58e73c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x764940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764940u, 0x58E738u, 0x58E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E740u;
label_58e740:
    // 0x58e740: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58E740u;
    SET_GPR_U32(ctx, 31, 0x58E748u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58E740u, 0x58E748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E748u;
label_58e748:
    // 0x58e748: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58e748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e74c: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x58E74Cu;
    SET_GPR_U32(ctx, 31, 0x58E754u);
    ctx->pc = 0x58E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E74Cu;
    // 0x58e750: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x58E74Cu, 0x58E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E754u;
label_58e754:
    // 0x58e754: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58E754u;
    SET_GPR_U32(ctx, 31, 0x58E75Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58E754u, 0x58E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E75Cu;
label_58e75c:
    // 0x58e75c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x58E75Cu;
    {
        const bool branch_taken_0x58e75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E75Cu;
        // 0x58e760: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e75c) {
            ctx->pc = 0x58E998u;
            goto label_58e998;
        }
    }
    ctx->pc = 0x58E764u;
label_58e764:
    // 0x58e764: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58E764u;
    SET_GPR_U32(ctx, 31, 0x58E76Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58E764u, 0x58E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E76Cu;
label_58e76c:
    // 0x58e76c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58E76Cu;
    SET_GPR_U32(ctx, 31, 0x58E774u);
    ctx->pc = 0x58E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E76Cu;
    // 0x58e770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58E76Cu, 0x58E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E774u;
label_58e774:
    // 0x58e774: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x58E774u;
    SET_GPR_U32(ctx, 31, 0x58E77Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x58E774u, 0x58E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E77Cu;
label_58e77c:
    // 0x58e77c: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x58E77Cu;
    SET_GPR_U32(ctx, 31, 0x58E784u);
    ctx->pc = 0x58E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E77Cu;
    // 0x58e780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x58E77Cu, 0x58E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E784u;
label_58e784:
    // 0x58e784: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x58E784u;
    SET_GPR_U32(ctx, 31, 0x58E78Cu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x58E784u, 0x58E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E78Cu;
label_58e78c:
    // 0x58e78c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x58E78Cu;
    SET_GPR_U32(ctx, 31, 0x58E794u);
    ctx->pc = 0x58E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E78Cu;
    // 0x58e790: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x58E78Cu, 0x58E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E794u;
label_58e794:
    // 0x58e794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58e794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e798: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x58e798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x58e79c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x58E79Cu;
    SET_GPR_U32(ctx, 31, 0x58E7A4u);
    ctx->pc = 0x58E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E79Cu;
    // 0x58e7a0: 0x42023  negu        $a0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x58E79Cu, 0x58E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E7A4u;
label_58e7a4:
    // 0x58e7a4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x58e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x58e7a8: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x58e7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x58e7ac: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x58E7ACu;
    SET_GPR_U32(ctx, 31, 0x58E7B4u);
    ctx->pc = 0x58E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E7ACu;
    // 0x58e7b0: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x58E7ACu, 0x58E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E7B4u;
label_58e7b4:
    // 0x58e7b4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58E7B4u;
    SET_GPR_U32(ctx, 31, 0x58E7BCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58E7B4u, 0x58E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E7BCu;
label_58e7bc:
    // 0x58e7bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x58e7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58e7c0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x58E7C0u;
    {
        const bool branch_taken_0x58e7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x58E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E7C0u;
        // 0x58e7c4: 0x2662fffd  addiu       $v0, $s3, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e7c0) {
            ctx->pc = 0x58E7DCu;
            goto label_58e7dc;
        }
    }
    ctx->pc = 0x58E7C8u;
    // 0x58e7c8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58E7C8u;
    SET_GPR_U32(ctx, 31, 0x58E7D0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58E7C8u, 0x58E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E7D0u;
label_58e7d0:
    // 0x58e7d0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x58e7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x58e7d4: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x58E7D4u;
    {
        const bool branch_taken_0x58e7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x58E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E7D4u;
        // 0x58e7d8: 0x2662fffd  addiu       $v0, $s3, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e7d4) {
            ctx->pc = 0x58E864u;
            goto label_58e864;
        }
    }
    ctx->pc = 0x58E7DCu;
label_58e7dc:
    // 0x58e7dc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x58e7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x58e7e0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x58E7E0u;
    {
        const bool branch_taken_0x58e7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58e7e0) {
            ctx->pc = 0x58E854u;
            goto label_58e854;
        }
    }
    ctx->pc = 0x58E7E8u;
    // 0x58e7e8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x58E7E8u;
    SET_GPR_U32(ctx, 31, 0x58E7F0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x58E7E8u, 0x58E7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E7F0u;
label_58e7f0:
    // 0x58e7f0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x58E7F0u;
    SET_GPR_U32(ctx, 31, 0x58E7F8u);
    ctx->pc = 0x58E7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E7F0u;
    // 0x58e7f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x58E7F0u, 0x58E7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E7F8u;
label_58e7f8:
    // 0x58e7f8: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x58e7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x58e7fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x58e7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58e800: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x58E800u;
    {
        const bool branch_taken_0x58e800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E800u;
        // 0x58e804: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e800) {
            ctx->pc = 0x58E830u;
            goto label_58e830;
        }
    }
    ctx->pc = 0x58E808u;
    // 0x58e808: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58E808u;
    {
        const bool branch_taken_0x58e808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E808u;
        // 0x58e80c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e808) {
            ctx->pc = 0x58E830u;
            goto label_58e830;
        }
    }
    ctx->pc = 0x58E810u;
    // 0x58e810: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58E810u;
    {
        const bool branch_taken_0x58e810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E810u;
        // 0x58e814: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e810) {
            ctx->pc = 0x58E830u;
            goto label_58e830;
        }
    }
    ctx->pc = 0x58E818u;
    // 0x58e818: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58E818u;
    {
        const bool branch_taken_0x58e818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E818u;
        // 0x58e81c: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e818) {
            ctx->pc = 0x58E830u;
            goto label_58e830;
        }
    }
    ctx->pc = 0x58E820u;
    // 0x58e820: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58E820u;
    {
        const bool branch_taken_0x58e820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E820u;
        // 0x58e824: 0x2402005d  addiu       $v0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e820) {
            ctx->pc = 0x58E830u;
            goto label_58e830;
        }
    }
    ctx->pc = 0x58E828u;
    // 0x58e828: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58E828u;
    {
        const bool branch_taken_0x58e828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x58e828) {
            ctx->pc = 0x58E844u;
            goto label_58e844;
        }
    }
    ctx->pc = 0x58E830u;
label_58e830:
    // 0x58e830: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x58e830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x58e834: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x58e834u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x58e838: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e83c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x58E83Cu;
    {
        const bool branch_taken_0x58e83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E83Cu;
        // 0x58e840: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e83c) {
            ctx->pc = 0x58E93Cu;
            goto label_58e93c;
        }
    }
    ctx->pc = 0x58E844u;
label_58e844:
    // 0x58e844: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58e844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58e848: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e84c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x58E84Cu;
    {
        const bool branch_taken_0x58e84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E84Cu;
        // 0x58e850: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e84c) {
            ctx->pc = 0x58E93Cu;
            goto label_58e93c;
        }
    }
    ctx->pc = 0x58E854u;
label_58e854:
    // 0x58e854: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58e854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58e858: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e85c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x58E85Cu;
    {
        const bool branch_taken_0x58e85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E85Cu;
        // 0x58e860: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e85c) {
            ctx->pc = 0x58E93Cu;
            goto label_58e93c;
        }
    }
    ctx->pc = 0x58E864u;
label_58e864:
    // 0x58e864: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58E864u;
    SET_GPR_U32(ctx, 31, 0x58E86Cu);
    ctx->pc = 0x58E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E864u;
    // 0x58e868: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58E864u, 0x58E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E86Cu;
label_58e86c:
    // 0x58e86c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58e86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e870: 0xc18c654  jal         func_631950
    ctx->pc = 0x58E870u;
    SET_GPR_U32(ctx, 31, 0x58E878u);
    ctx->pc = 0x58E874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E870u;
    // 0x58e874: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631950u, 0x58E870u, 0x58E878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E878u;
label_58e878:
    // 0x58e878: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58E878u;
    {
        const bool branch_taken_0x58e878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E878u;
        // 0x58e87c: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e878) {
            ctx->pc = 0x58E890u;
            goto label_58e890;
        }
    }
    ctx->pc = 0x58E880u;
    // 0x58e880: 0xc18c3da  jal         func_630F68
    ctx->pc = 0x58E880u;
    SET_GPR_U32(ctx, 31, 0x58E888u);
    ctx->pc = 0x58E884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E880u;
    // 0x58e884: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630F68u, 0x58E880u, 0x58E888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E888u;
label_58e888:
    // 0x58e888: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x58E888u;
    {
        const bool branch_taken_0x58e888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x58e888) {
            ctx->pc = 0x58E8D0u;
            goto label_58e8d0;
        }
    }
    ctx->pc = 0x58E890u;
label_58e890:
    // 0x58e890: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58E890u;
    SET_GPR_U32(ctx, 31, 0x58E898u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58E890u, 0x58E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E898u;
label_58e898:
    // 0x58e898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58e898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e89c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x58E89Cu;
    SET_GPR_U32(ctx, 31, 0x58E8A4u);
    ctx->pc = 0x58E8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E89Cu;
    // 0x58e8a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x58E89Cu, 0x58E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E8A4u;
label_58e8a4:
    // 0x58e8a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58E8A4u;
    {
        const bool branch_taken_0x58e8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58e8a4) {
            ctx->pc = 0x58E8C8u;
            goto label_58e8c8;
        }
    }
    ctx->pc = 0x58E8ACu;
    // 0x58e8ac: 0xc1548a6  jal         func_552298
    ctx->pc = 0x58E8ACu;
    SET_GPR_U32(ctx, 31, 0x58E8B4u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x58E8ACu, 0x58E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E8B4u;
label_58e8b4:
    // 0x58e8b4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x58e8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x58e8b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58e8b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58e8bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e8c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58E8C0u;
    {
        const bool branch_taken_0x58e8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58e8c0) {
            ctx->pc = 0x58E8D0u;
            goto label_58e8d0;
        }
    }
    ctx->pc = 0x58E8C8u;
label_58e8c8:
    // 0x58e8c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58e8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58e8cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_58e8d0:
    // 0x58e8d0: 0xc181624  jal         func_605890
    ctx->pc = 0x58E8D0u;
    SET_GPR_U32(ctx, 31, 0x58E8D8u);
    ctx->pc = 0x58E8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E8D0u;
    // 0x58e8d4: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x58E8D0u, 0x58E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E8D8u;
label_58e8d8:
    // 0x58e8d8: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x58e8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x58e8dc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x58E8DCu;
    {
        const bool branch_taken_0x58e8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E8DCu;
        // 0x58e8e0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e8dc) {
            ctx->pc = 0x58E940u;
            goto label_58e940;
        }
    }
    ctx->pc = 0x58E8E4u;
    // 0x58e8e4: 0xc181624  jal         func_605890
    ctx->pc = 0x58E8E4u;
    SET_GPR_U32(ctx, 31, 0x58E8ECu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x58E8E4u, 0x58E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E8ECu;
label_58e8ec:
    // 0x58e8ec: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x58e8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58e8f0: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x58e8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x58e8f4: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x58e8f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x58e8f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58e8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e8fc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58E8FCu;
    {
        const bool branch_taken_0x58e8fc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x58E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E8FCu;
        // 0x58e900: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e8fc) {
            ctx->pc = 0x58E918u;
            goto label_58e918;
        }
    }
    ctx->pc = 0x58E904u;
    // 0x58e904: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x58e904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e908: 0x0  nop
    ctx->pc = 0x58e908u;
    // NOP
    // 0x58e90c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x58e90cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x58e910: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x58E910u;
    {
        const bool branch_taken_0x58e910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E910u;
        // 0x58e914: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58e910) {
            ctx->pc = 0x58E938u;
            goto label_58e938;
        }
    }
    ctx->pc = 0x58E918u;
label_58e918:
    // 0x58e918: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x58e918u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x58e91c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x58e91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x58e920: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x58e920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x58e924: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x58e924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58e928: 0x0  nop
    ctx->pc = 0x58e928u;
    // NOP
    // 0x58e92c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x58e92cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x58e930: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x58e930u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x58e934: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x58e934u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_58e938:
    // 0x58e938: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x58e938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_58e93c:
    // 0x58e93c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x58e93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_58e940:
    // 0x58e940: 0x1282000a  beq         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x58E940u;
    {
        const bool branch_taken_0x58e940 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x58e940) {
            ctx->pc = 0x58E96Cu;
            goto label_58e96c;
        }
    }
    ctx->pc = 0x58E948u;
    // 0x58e948: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58E948u;
    SET_GPR_U32(ctx, 31, 0x58E950u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58E948u, 0x58E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E950u;
label_58e950:
    // 0x58e950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58e950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e954: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x58E954u;
    SET_GPR_U32(ctx, 31, 0x58E95Cu);
    ctx->pc = 0x58E958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E954u;
    // 0x58e958: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x58E954u, 0x58E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E95Cu;
label_58e95c:
    // 0x58e95c: 0xc1687b2  jal         func_5A1EC8
    ctx->pc = 0x58E95Cu;
    SET_GPR_U32(ctx, 31, 0x58E964u);
    ctx->pc = 0x58E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E95Cu;
    // 0x58e960: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1EC8u, 0x58E95Cu, 0x58E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E964u;
label_58e964:
    // 0x58e964: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58E964u;
    {
        const bool branch_taken_0x58e964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58e964) {
            ctx->pc = 0x58E968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58E964u;
            // 0x58e968: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58E96Cu;
            goto label_58e96c;
        }
    }
    ctx->pc = 0x58E96Cu;
label_58e96c:
    // 0x58e96c: 0xc16378c  jal         func_58DE30
    ctx->pc = 0x58E96Cu;
    SET_GPR_U32(ctx, 31, 0x58E974u);
    ctx->pc = 0x58E970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E96Cu;
    // 0x58e970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DE30u, 0x58E96Cu, 0x58E974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E974u;
label_58e974:
    // 0x58e974: 0xc1d9128  jal         func_7644A0
    ctx->pc = 0x58E974u;
    SET_GPR_U32(ctx, 31, 0x58E97Cu);
    ctx->pc = 0x58E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E974u;
    // 0x58e978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7644A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7644A0u, 0x58E974u, 0x58E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E97Cu;
label_58e97c:
    // 0x58e97c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x58E97Cu;
    SET_GPR_U32(ctx, 31, 0x58E984u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x58E97Cu, 0x58E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E984u;
label_58e984:
    // 0x58e984: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x58E984u;
    SET_GPR_U32(ctx, 31, 0x58E98Cu);
    ctx->pc = 0x58E988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E984u;
    // 0x58e988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x58E984u, 0x58E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E98Cu;
label_58e98c:
    // 0x58e98c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58E98Cu;
    SET_GPR_U32(ctx, 31, 0x58E994u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58E98Cu, 0x58E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58E994u;
label_58e994:
    // 0x58e994: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x58e994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_58e998:
    // 0x58e998: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58e998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e99c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x58e99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x58e9a0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x58e9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x58e9a4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x58e9a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58e9a8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x58e9a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58e9ac: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x58e9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58e9b0: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x58e9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x58e9b4: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x58e9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58e9b8: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x58e9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58e9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x58E9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58E9BCu;
        // 0x58e9c0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58E9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58E9C4u;
    // 0x58e9c4: 0x0  nop
    ctx->pc = 0x58e9c4u;
    // NOP
}
