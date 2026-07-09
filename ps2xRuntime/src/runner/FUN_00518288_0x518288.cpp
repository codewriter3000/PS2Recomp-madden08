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

// Function: FUN_00518288
// Address: 0x518288 - 0x5184fc
void FUN_00518288_0x518288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00518288_0x518288");
#endif

    switch (ctx->pc) {
        case 0x5182c0u: goto label_5182c0;
        case 0x518330u: goto label_518330;
        case 0x518340u: goto label_518340;
        case 0x51836cu: goto label_51836c;
        case 0x5183e0u: goto label_5183e0;
        case 0x5183e8u: goto label_5183e8;
        case 0x518444u: goto label_518444;
        case 0x518454u: goto label_518454;
        case 0x5184d0u: goto label_5184d0;
        default: break;
    }

    ctx->pc = 0x518288u;

    // 0x518288: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x518288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51828c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x51828cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x518290: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x518290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518294: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x518294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x518298: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x518298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51829c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51829cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5182a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5182a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5182a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5182a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5182a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5182a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5182ac: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5182acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5182b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5182b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5182b4: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x5182b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5182b8: 0xc145f1a  jal         func_517C68
    ctx->pc = 0x5182B8u;
    SET_GPR_U32(ctx, 31, 0x5182C0u);
    ctx->pc = 0x5182BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5182B8u;
    // 0x5182bc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x517C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x517C68u, 0x5182B8u, 0x5182C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5182C0u;
label_5182c0:
    // 0x5182c0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x5182c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x5182c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5182c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5182c8: 0x1062007f  beq         $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x5182C8u;
    {
        const bool branch_taken_0x5182c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5182c8) {
            ctx->pc = 0x5184C8u;
            goto label_5184c8;
        }
    }
    ctx->pc = 0x5182D0u;
    // 0x5182d0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5182D0u;
    {
        const bool branch_taken_0x5182d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5182D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5182D0u;
        // 0x5182d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5182d0) {
            ctx->pc = 0x5182E8u;
            goto label_5182e8;
        }
    }
    ctx->pc = 0x5182D8u;
    // 0x5182d8: 0x50620069  beql        $v1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x5182D8u;
    {
        const bool branch_taken_0x5182d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5182d8) {
            ctx->pc = 0x5182DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5182D8u;
            // 0x5182dc: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518480u;
            goto label_518480;
        }
    }
    ctx->pc = 0x5182E0u;
    // 0x5182e0: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x5182E0u;
    {
        const bool branch_taken_0x5182e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5182E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5182E0u;
        // 0x5182e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5182e0) {
            ctx->pc = 0x5184E0u;
            goto label_5184e0;
        }
    }
    ctx->pc = 0x5182E8u;
label_5182e8:
    // 0x5182e8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5182e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5182ec: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5182ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5182f0: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5182F0u;
    {
        const bool branch_taken_0x5182f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x5182F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5182F0u;
        // 0x5182f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5182f0) {
            ctx->pc = 0x518324u;
            goto label_518324;
        }
    }
    ctx->pc = 0x5182F8u;
    // 0x5182f8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5182f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5182fc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5182fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518300: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x518300u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518304: 0x0  nop
    ctx->pc = 0x518304u;
    // NOP
    // 0x518308: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x518308u;
    {
        const bool branch_taken_0x518308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518308u;
        // 0x51830c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518308) {
            ctx->pc = 0x518324u;
            goto label_518324;
        }
    }
    ctx->pc = 0x518310u;
    // 0x518310: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x518310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518314: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x518314u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518318: 0x0  nop
    ctx->pc = 0x518318u;
    // NOP
    // 0x51831c: 0x4501004b  bc1t        . + 4 + (0x4B << 2)
    ctx->pc = 0x51831Cu;
    {
        const bool branch_taken_0x51831c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51831c) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x518324u;
label_518324:
    // 0x518324: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x518324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518328: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x518328u;
    SET_GPR_U32(ctx, 31, 0x518330u);
    ctx->pc = 0x51832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518328u;
    // 0x51832c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x518328u, 0x518330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518330u;
label_518330:
    // 0x518330: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x518330u;
    {
        const bool branch_taken_0x518330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x518330) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x518338u;
    // 0x518338: 0xc15709a  jal         func_55C268
    ctx->pc = 0x518338u;
    SET_GPR_U32(ctx, 31, 0x518340u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x518338u, 0x518340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518340u;
label_518340:
    // 0x518340: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x518340u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518344: 0x18600041  blez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x518344u;
    {
        const bool branch_taken_0x518344 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x518348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518344u;
        // 0x518348: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x518344) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x51834Cu;
    // 0x51834c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x51834Cu;
    {
        const bool branch_taken_0x51834c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51834c) {
            ctx->pc = 0x518350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51834Cu;
            // 0x518350: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518364u;
            goto label_518364;
        }
    }
    ctx->pc = 0x518354u;
    // 0x518354: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x518354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x518358: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x518358u;
    {
        const bool branch_taken_0x518358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x518358) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x518360u;
    // 0x518360: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x518360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_518364:
    // 0x518364: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x518364u;
    SET_GPR_U32(ctx, 31, 0x51836Cu);
    ctx->pc = 0x518368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518364u;
    // 0x518368: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x518364u, 0x51836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51836Cu;
label_51836c:
    // 0x51836c: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x51836cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x518370: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x518370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x518374: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x518374u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x518378: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x518378u;
    {
        const bool branch_taken_0x518378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518378u;
        // 0x51837c: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518378) {
            ctx->pc = 0x5183B8u;
            goto label_5183b8;
        }
    }
    ctx->pc = 0x518380u;
    // 0x518380: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x518380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x518384: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x518384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518388: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x518388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51838c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51838cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518390: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518394: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x518394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x518398: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x518398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51839c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x51839cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5183a0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5183a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5183a4: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x5183a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x5183a8: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x5183a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x5183ac: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x5183acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x5183b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5183B0u;
    {
        const bool branch_taken_0x5183b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5183B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5183B0u;
        // 0x5183b4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5183b0) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x5183B8u;
label_5183b8:
    // 0x5183b8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5183b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5183bc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5183bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5183c0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5183c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5183c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5183c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5183c8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5183c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5183cc: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x5183ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x5183d0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5183d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5183d4: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x5183d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5183d8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5183D8u;
    SET_GPR_U32(ctx, 31, 0x5183E0u);
    ctx->pc = 0x5183DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5183D8u;
    // 0x5183dc: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5183D8u, 0x5183E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5183E0u;
label_5183e0:
    // 0x5183e0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5183E0u;
    SET_GPR_U32(ctx, 31, 0x5183E8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5183E0u, 0x5183E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5183E8u;
label_5183e8:
    // 0x5183e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5183e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5183ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5183ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5183f0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5183F0u;
    {
        const bool branch_taken_0x5183f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5183F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5183F0u;
        // 0x5183f4: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5183f0) {
            ctx->pc = 0x518420u;
            goto label_518420;
        }
    }
    ctx->pc = 0x5183F8u;
    // 0x5183f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5183F8u;
    {
        const bool branch_taken_0x5183f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5183FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5183F8u;
        // 0x5183fc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5183f8) {
            ctx->pc = 0x518410u;
            goto label_518410;
        }
    }
    ctx->pc = 0x518400u;
    // 0x518400: 0x50720008  beql        $v1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x518400u;
    {
        const bool branch_taken_0x518400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x518400) {
            ctx->pc = 0x518404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518400u;
            // 0x518404: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518424u;
            goto label_518424;
        }
    }
    ctx->pc = 0x518408u;
    // 0x518408: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x518408u;
    {
        const bool branch_taken_0x518408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518408u;
        // 0x51840c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518408) {
            ctx->pc = 0x518428u;
            goto label_518428;
        }
    }
    ctx->pc = 0x518410u;
label_518410:
    // 0x518410: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x518410u;
    {
        const bool branch_taken_0x518410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x518410) {
            ctx->pc = 0x518414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518410u;
            // 0x518414: 0xa21203fc  sb          $s2, 0x3FC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518424u;
            goto label_518424;
        }
    }
    ctx->pc = 0x518418u;
    // 0x518418: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x518418u;
    {
        const bool branch_taken_0x518418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518418u;
        // 0x51841c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518418) {
            ctx->pc = 0x518428u;
            goto label_518428;
        }
    }
    ctx->pc = 0x518420u;
label_518420:
    // 0x518420: 0xa20303fc  sb          $v1, 0x3FC($s0)
    ctx->pc = 0x518420u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
label_518424:
    // 0x518424: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x518424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_518428:
    // 0x518428: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x518428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51842c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51842cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x518430: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x518430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518434: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x518434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518438: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51843c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51843Cu;
    SET_GPR_U32(ctx, 31, 0x518444u);
    ctx->pc = 0x518440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51843Cu;
    // 0x518440: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51843Cu, 0x518444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518444u;
label_518444:
    // 0x518444: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x518444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x518448: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x518448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_51844c:
    // 0x51844c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51844Cu;
    SET_GPR_U32(ctx, 31, 0x518454u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51844Cu, 0x518454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518454u;
label_518454:
    // 0x518454: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x518454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x518458: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x518458u;
    {
        const bool branch_taken_0x518458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518458u;
        // 0x51845c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518458) {
            ctx->pc = 0x5184E0u;
            goto label_5184e0;
        }
    }
    ctx->pc = 0x518460u;
    // 0x518460: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x518460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x518464: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x518464u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x518468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51846c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x51846cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x518470: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x518470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x518474: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x518474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x518478: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x518478u;
    {
        const bool branch_taken_0x518478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518478u;
        // 0x51847c: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518478) {
            ctx->pc = 0x5184E0u;
            goto label_5184e0;
        }
    }
    ctx->pc = 0x518480u;
label_518480:
    // 0x518480: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x518480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x518484: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x518484u;
    {
        const bool branch_taken_0x518484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518484u;
        // 0x518488: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518484) {
            ctx->pc = 0x5184A4u;
            goto label_5184a4;
        }
    }
    ctx->pc = 0x51848Cu;
    // 0x51848c: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x51848cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x518490: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x518490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x518494: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x518494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x518498: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x518498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51849c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x51849Cu;
    {
        const bool branch_taken_0x51849c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5184A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51849Cu;
        // 0x5184a0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51849c) {
            ctx->pc = 0x5184DCu;
            goto label_5184dc;
        }
    }
    ctx->pc = 0x5184A4u;
label_5184a4:
    // 0x5184a4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5184a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5184a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5184a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5184ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5184acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5184b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5184b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5184b4: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x5184b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5184b8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5184b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5184bc: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5184bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5184c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5184C0u;
    {
        const bool branch_taken_0x5184c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5184C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5184C0u;
        // 0x5184c4: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5184c0) {
            ctx->pc = 0x5184DCu;
            goto label_5184dc;
        }
    }
    ctx->pc = 0x5184C8u;
label_5184c8:
    // 0x5184c8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5184C8u;
    SET_GPR_U32(ctx, 31, 0x5184D0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5184C8u, 0x5184D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5184D0u;
label_5184d0:
    // 0x5184d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5184d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5184d4: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5184D4u;
    {
        const bool branch_taken_0x5184d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5184d4) {
            ctx->pc = 0x5184D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5184D4u;
            // 0x5184d8: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5184DCu;
            goto label_5184dc;
        }
    }
    ctx->pc = 0x5184DCu;
label_5184dc:
    // 0x5184dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5184dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5184e0:
    // 0x5184e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5184e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5184e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5184e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5184e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5184e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5184ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5184ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5184f0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5184f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5184f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5184F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5184F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5184F4u;
        // 0x5184f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5184F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5184FCu;
}
