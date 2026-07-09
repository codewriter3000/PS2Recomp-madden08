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

// Function: FUN_0052e340
// Address: 0x52e340 - 0x52e548
void FUN_0052e340_0x52e340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052e340_0x52e340");
#endif

    switch (ctx->pc) {
        case 0x52e364u: goto label_52e364;
        case 0x52e374u: goto label_52e374;
        case 0x52e380u: goto label_52e380;
        case 0x52e390u: goto label_52e390;
        case 0x52e3f8u: goto label_52e3f8;
        case 0x52e404u: goto label_52e404;
        case 0x52e41cu: goto label_52e41c;
        case 0x52e430u: goto label_52e430;
        case 0x52e444u: goto label_52e444;
        case 0x52e454u: goto label_52e454;
        case 0x52e4ccu: goto label_52e4cc;
        case 0x52e4e8u: goto label_52e4e8;
        case 0x52e504u: goto label_52e504;
        case 0x52e52cu: goto label_52e52c;
        default: break;
    }

    ctx->pc = 0x52e340u;

    // 0x52e340: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x52e340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x52e344: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x52e344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x52e348: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x52e348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x52e34c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52e34cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e350: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x52e350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x52e354: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x52e354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x52e358: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x52e358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x52e35c: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52E35Cu;
    SET_GPR_U32(ctx, 31, 0x52E364u);
    ctx->pc = 0x52E360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E35Cu;
    // 0x52e360: 0x265100f8  addiu       $s1, $s2, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52E35Cu, 0x52E364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E364u;
label_52e364:
    // 0x52e364: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52E364u;
    {
        const bool branch_taken_0x52e364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E364u;
        // 0x52e368: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e364) {
            ctx->pc = 0x52E378u;
            goto label_52e378;
        }
    }
    ctx->pc = 0x52E36Cu;
    // 0x52e36c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52E36Cu;
    SET_GPR_U32(ctx, 31, 0x52E374u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52E36Cu, 0x52E374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E374u;
label_52e374:
    // 0x52e374: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x52e374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_52e378:
    // 0x52e378: 0xc147480  jal         func_51D200
    ctx->pc = 0x52E378u;
    SET_GPR_U32(ctx, 31, 0x52E380u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x52E378u, 0x52E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E380u;
label_52e380:
    // 0x52e380: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x52E380u;
    {
        const bool branch_taken_0x52e380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52e380) {
            ctx->pc = 0x52E384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E380u;
            // 0x52e384: 0xc621002c  lwc1        $f1, 0x2C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E39Cu;
            goto label_52e39c;
        }
    }
    ctx->pc = 0x52E388u;
    // 0x52e388: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52E388u;
    SET_GPR_U32(ctx, 31, 0x52E390u);
    ctx->pc = 0x52E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E388u;
    // 0x52e38c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52E388u, 0x52E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E390u;
label_52e390:
    // 0x52e390: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x52E390u;
    {
        const bool branch_taken_0x52e390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E390u;
        // 0x52e394: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e390) {
            ctx->pc = 0x52E530u;
            goto label_52e530;
        }
    }
    ctx->pc = 0x52E398u;
    // 0x52e398: 0xc621002c  lwc1        $f1, 0x2C($s1)
    ctx->pc = 0x52e398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52e39c:
    // 0x52e39c: 0x3c013c4c  lui         $at, 0x3C4C
    ctx->pc = 0x52e39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15436 << 16));
    // 0x52e3a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52e3a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x52e3a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e3a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x52e3a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x52e3ac: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x52e3acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x52e3b0: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x52e3b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e3b4: 0x0  nop
    ctx->pc = 0x52e3b4u;
    // NOP
    // 0x52e3b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52E3B8u;
    {
        const bool branch_taken_0x52e3b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E3B8u;
        // 0x52e3bc: 0xe621002c  swc1        $f1, 0x2C($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e3b8) {
            ctx->pc = 0x52E3D0u;
            goto label_52e3d0;
        }
    }
    ctx->pc = 0x52E3C0u;
    // 0x52e3c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52e3c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52e3c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e3c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e3c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52E3C8u;
    {
        const bool branch_taken_0x52e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E3C8u;
        // 0x52e3cc: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e3c8) {
            ctx->pc = 0x52E3D4u;
            goto label_52e3d4;
        }
    }
    ctx->pc = 0x52E3D0u;
label_52e3d0:
    // 0x52e3d0: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x52e3d0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
label_52e3d4:
    // 0x52e3d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52e3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52e3d8: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52e3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52e3dc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x52e3dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52e3e0: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x52e3e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x52e3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52e3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e3e8: 0x24a5001c  addiu       $a1, $a1, 0x1C
    ctx->pc = 0x52e3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    // 0x52e3ec: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x52e3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x52e3f0: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52E3F0u;
    SET_GPR_U32(ctx, 31, 0x52E3F8u);
    ctx->pc = 0x52E3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E3F0u;
    // 0x52e3f4: 0xe621002c  swc1        $f1, 0x2C($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52E3F0u, 0x52E3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E3F8u;
label_52e3f8:
    // 0x52e3f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52e3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e3fc: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52E3FCu;
    SET_GPR_U32(ctx, 31, 0x52E404u);
    ctx->pc = 0x52E400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E3FCu;
    // 0x52e400: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52E3FCu, 0x52E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E404u;
label_52e404:
    // 0x52e404: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x52e404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x52e408: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x52e408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x52e40c: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x52E40Cu;
    {
        const bool branch_taken_0x52e40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52e40c) {
            ctx->pc = 0x52E410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E40Cu;
            // 0x52e410: 0xc620002c  lwc1        $f0, 0x2C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E4ACu;
            goto label_52e4ac;
        }
    }
    ctx->pc = 0x52E414u;
    // 0x52e414: 0xc147480  jal         func_51D200
    ctx->pc = 0x52E414u;
    SET_GPR_U32(ctx, 31, 0x52E41Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x52E414u, 0x52E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E41Cu;
label_52e41c:
    // 0x52e41c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x52E41Cu;
    {
        const bool branch_taken_0x52e41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52e41c) {
            ctx->pc = 0x52E420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E41Cu;
            // 0x52e420: 0xc6210034  lwc1        $f1, 0x34($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E46Cu;
            goto label_52e46c;
        }
    }
    ctx->pc = 0x52E424u;
    // 0x52e424: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e428: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x52E428u;
    SET_GPR_U32(ctx, 31, 0x52E430u);
    ctx->pc = 0x52E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E428u;
    // 0x52e42c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x52E428u, 0x52E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E430u;
label_52e430:
    // 0x52e430: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x52e430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52e434: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x52E434u;
    {
        const bool branch_taken_0x52e434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52e434) {
            ctx->pc = 0x52E438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E434u;
            // 0x52e438: 0xc6210034  lwc1        $f1, 0x34($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E46Cu;
            goto label_52e46c;
        }
    }
    ctx->pc = 0x52E43Cu;
    // 0x52e43c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52E43Cu;
    SET_GPR_U32(ctx, 31, 0x52E444u);
    ctx->pc = 0x52E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E43Cu;
    // 0x52e440: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52E43Cu, 0x52E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E444u;
label_52e444:
    // 0x52e444: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x52E444u;
    {
        const bool branch_taken_0x52e444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52e444) {
            ctx->pc = 0x52E448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E444u;
            // 0x52e448: 0xc6210034  lwc1        $f1, 0x34($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E46Cu;
            goto label_52e46c;
        }
    }
    ctx->pc = 0x52E44Cu;
    // 0x52e44c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52E44Cu;
    SET_GPR_U32(ctx, 31, 0x52E454u);
    ctx->pc = 0x52E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E44Cu;
    // 0x52e450: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52E44Cu, 0x52E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E454u;
label_52e454:
    // 0x52e454: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x52E454u;
    {
        const bool branch_taken_0x52e454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52e454) {
            ctx->pc = 0x52E458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E454u;
            // 0x52e458: 0xc6210034  lwc1        $f1, 0x34($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E46Cu;
            goto label_52e46c;
        }
    }
    ctx->pc = 0x52E45Cu;
    // 0x52e45c: 0x8f828d78  lw          $v0, -0x7288($gp)
    ctx->pc = 0x52e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937976)));
    // 0x52e460: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x52e460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x52e464: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x52E464u;
    {
        const bool branch_taken_0x52e464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E464u;
        // 0x52e468: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e464) {
            ctx->pc = 0x52E4B0u;
            goto label_52e4b0;
        }
    }
    ctx->pc = 0x52E46Cu;
label_52e46c:
    // 0x52e46c: 0x3c013c4c  lui         $at, 0x3C4C
    ctx->pc = 0x52e46cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15436 << 16));
    // 0x52e470: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x52e470u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x52e474: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e478: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52e478u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52e47c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x52e47cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x52e480: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x52e480u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e484: 0x0  nop
    ctx->pc = 0x52e484u;
    // NOP
    // 0x52e488: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52E488u;
    {
        const bool branch_taken_0x52e488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E488u;
        // 0x52e48c: 0xe6210034  swc1        $f1, 0x34($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e488) {
            ctx->pc = 0x52E4A0u;
            goto label_52e4a0;
        }
    }
    ctx->pc = 0x52E490u;
    // 0x52e490: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52e490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52e494: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e498: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52E498u;
    {
        const bool branch_taken_0x52e498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E498u;
        // 0x52e49c: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e498) {
            ctx->pc = 0x52E4A4u;
            goto label_52e4a4;
        }
    }
    ctx->pc = 0x52E4A0u;
label_52e4a0:
    // 0x52e4a0: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x52e4a0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_52e4a4:
    // 0x52e4a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52E4A4u;
    {
        const bool branch_taken_0x52e4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E4A4u;
        // 0x52e4a8: 0xe6210034  swc1        $f1, 0x34($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e4a4) {
            ctx->pc = 0x52E4B0u;
            goto label_52e4b0;
        }
    }
    ctx->pc = 0x52E4ACu;
label_52e4ac:
    // 0x52e4ac: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x52e4acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
label_52e4b0:
    // 0x52e4b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52e4b4: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52e4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52e4b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52e4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e4bc: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x52e4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x52e4c0: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x52e4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x52e4c4: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x52E4C4u;
    SET_GPR_U32(ctx, 31, 0x52E4CCu);
    ctx->pc = 0x52E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E4C4u;
    // 0x52e4c8: 0xc62c002c  lwc1        $f12, 0x2C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x52E4C4u, 0x52E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E4CCu;
label_52e4cc:
    // 0x52e4cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52e4d0: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52e4d4: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x52e4d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x52e4d8: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x52e4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x52e4dc: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x52e4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x52e4e0: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x52E4E0u;
    SET_GPR_U32(ctx, 31, 0x52E4E8u);
    ctx->pc = 0x52E4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E4E0u;
    // 0x52e4e4: 0xc62c002c  lwc1        $f12, 0x2C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x52E4E0u, 0x52E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E4E8u;
label_52e4e8:
    // 0x52e4e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52e4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52e4ec: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52e4f0: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x52e4f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x52e4f4: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x52e4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x52e4f8: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x52e4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x52e4fc: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x52E4FCu;
    SET_GPR_U32(ctx, 31, 0x52E504u);
    ctx->pc = 0x52E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E4FCu;
    // 0x52e500: 0xc62c0034  lwc1        $f12, 0x34($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x52E4FCu, 0x52E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E504u;
label_52e504:
    // 0x52e504: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52e504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52e508: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x52e508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52e50c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x52e50cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x52e510: 0x8cc62740  lw          $a2, 0x2740($a2)
    ctx->pc = 0x52e510u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912740u));
    // 0x52e514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52e514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e518: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x52e518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52e51c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52e51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e520: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x52e520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x52e524: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52E524u;
    SET_GPR_U32(ctx, 31, 0x52E52Cu);
    ctx->pc = 0x52E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E524u;
    // 0x52e528: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52E524u, 0x52E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E52Cu;
label_52e52c:
    // 0x52e52c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x52e52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_52e530:
    // 0x52e530: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x52e530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52e534: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x52e534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52e538: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x52e538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52e53c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x52e53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52e540: 0x3e00008  jr          $ra
    ctx->pc = 0x52E540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E540u;
        // 0x52e544: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52E540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52E548u;
}
