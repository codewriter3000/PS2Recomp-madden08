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

// Function: sub_004C5240
// Address: 0x4c5240 - 0x4c5400
void sub_004C5240_0x4c5240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C5240_0x4c5240");
#endif

    switch (ctx->pc) {
        case 0x4c5274u: goto label_4c5274;
        case 0x4c5294u: goto label_4c5294;
        case 0x4c52a4u: goto label_4c52a4;
        case 0x4c52ccu: goto label_4c52cc;
        case 0x4c52e0u: goto label_4c52e0;
        case 0x4c52f4u: goto label_4c52f4;
        case 0x4c5374u: goto label_4c5374;
        case 0x4c5380u: goto label_4c5380;
        default: break;
    }

    ctx->pc = 0x4c5240u;

    // 0x4c5240: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4c5240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4c5244: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4c5244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4c5248: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4c5248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4c524c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c524cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5250: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4c5250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5254: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4c5254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4c5258: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4c5258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4c525c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4c525cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5260: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4c5260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4c5264: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c5264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5268: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4c5268u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4c526c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4C526Cu;
    SET_GPR_U32(ctx, 31, 0x4C5274u);
    ctx->pc = 0x4C5270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C526Cu;
    // 0x4c5270: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4C526Cu, 0x4C5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5274u;
label_4c5274:
    // 0x4c5274: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4C5274u;
    {
        const bool branch_taken_0x4c5274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5274u;
        // 0x4c5278: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5274) {
            ctx->pc = 0x4C53DCu;
            goto label_4c53dc;
        }
    }
    ctx->pc = 0x4C527Cu;
    // 0x4c527c: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x4C527Cu;
    {
        const bool branch_taken_0x4c527c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C527Cu;
        // 0x4c5280: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c527c) {
            ctx->pc = 0x4C53DCu;
            goto label_4c53dc;
        }
    }
    ctx->pc = 0x4C5284u;
    // 0x4c5284: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x4c5284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x4c5288: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c5288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c528c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C528Cu;
    SET_GPR_U32(ctx, 31, 0x4C5294u);
    ctx->pc = 0x4C5290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C528Cu;
    // 0x4c5290: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C528Cu, 0x4C5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5294u;
label_4c5294:
    // 0x4c5294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c5294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4c5298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c529c: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x4C529Cu;
    SET_GPR_U32(ctx, 31, 0x4C52A4u);
    ctx->pc = 0x4C52A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C529Cu;
    // 0x4c52a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x4C529Cu, 0x4C52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C52A4u;
label_4c52a4:
    // 0x4c52a4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x4c52a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c52a8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4c52a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4c52ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c52acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c52b0: 0x0  nop
    ctx->pc = 0x4c52b0u;
    // NOP
    // 0x4c52b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c52b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c52b8: 0x0  nop
    ctx->pc = 0x4c52b8u;
    // NOP
    // 0x4c52bc: 0x45000046  bc1f        . + 4 + (0x46 << 2)
    ctx->pc = 0x4C52BCu;
    {
        const bool branch_taken_0x4c52bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C52C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C52BCu;
        // 0x4c52c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c52bc) {
            ctx->pc = 0x4C53D8u;
            goto label_4c53d8;
        }
    }
    ctx->pc = 0x4C52C4u;
    // 0x4c52c4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C52C4u;
    SET_GPR_U32(ctx, 31, 0x4C52CCu);
    ctx->pc = 0x4C52C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C52C4u;
    // 0x4c52c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C52C4u, 0x4C52CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C52CCu;
label_4c52cc:
    // 0x4c52cc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c52ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c52d0: 0x14430042  bne         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x4C52D0u;
    {
        const bool branch_taken_0x4c52d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C52D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C52D0u;
        // 0x4c52d4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c52d0) {
            ctx->pc = 0x4C53DCu;
            goto label_4c53dc;
        }
    }
    ctx->pc = 0x4C52D8u;
    // 0x4c52d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C52D8u;
    SET_GPR_U32(ctx, 31, 0x4C52E0u);
    ctx->pc = 0x4C52DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C52D8u;
    // 0x4c52dc: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C52D8u, 0x4C52E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C52E0u;
label_4c52e0:
    // 0x4c52e0: 0x1602003e  bne         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4C52E0u;
    {
        const bool branch_taken_0x4c52e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C52E0u;
        // 0x4c52e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c52e0) {
            ctx->pc = 0x4C53DCu;
            goto label_4c53dc;
        }
    }
    ctx->pc = 0x4C52E8u;
    // 0x4c52e8: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4c52e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4c52ec: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C52ECu;
    SET_GPR_U32(ctx, 31, 0x4C52F4u);
    ctx->pc = 0x4C52F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C52ECu;
    // 0x4c52f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C52ECu, 0x4C52F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C52F4u;
label_4c52f4:
    // 0x4c52f4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4c52f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4c52f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c52f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c52fc: 0x0  nop
    ctx->pc = 0x4c52fcu;
    // NOP
    // 0x4c5300: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c5300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5304: 0x0  nop
    ctx->pc = 0x4c5304u;
    // NOP
    // 0x4c5308: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x4C5308u;
    {
        const bool branch_taken_0x4c5308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5308u;
        // 0x4c530c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5308) {
            ctx->pc = 0x4C53D8u;
            goto label_4c53d8;
        }
    }
    ctx->pc = 0x4C5310u;
    // 0x4c5310: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x4c5310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x4c5314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c5314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5318: 0x0  nop
    ctx->pc = 0x4c5318u;
    // NOP
    // 0x4c531c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c531cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5320: 0x0  nop
    ctx->pc = 0x4c5320u;
    // NOP
    // 0x4c5324: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x4C5324u;
    {
        const bool branch_taken_0x4c5324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5324u;
        // 0x4c5328: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5324) {
            ctx->pc = 0x4C53DCu;
            goto label_4c53dc;
        }
    }
    ctx->pc = 0x4C532Cu;
    // 0x4c532c: 0x3c01c258  lui         $at, 0xC258
    ctx->pc = 0x4c532cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49752 << 16));
    // 0x4c5330: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c5330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5334: 0x0  nop
    ctx->pc = 0x4c5334u;
    // NOP
    // 0x4c5338: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c5338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c533c: 0x0  nop
    ctx->pc = 0x4c533cu;
    // NOP
    // 0x4c5340: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4C5340u;
    {
        const bool branch_taken_0x4c5340 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5340u;
        // 0x4c5344: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5340) {
            ctx->pc = 0x4C53DCu;
            goto label_4c53dc;
        }
    }
    ctx->pc = 0x4C5348u;
    // 0x4c5348: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c5348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c534c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c534cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c5350: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c5350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c5354: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c5354u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c5358: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c5358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c535c: 0x0  nop
    ctx->pc = 0x4c535cu;
    // NOP
    // 0x4c5360: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x4C5360u;
    {
        const bool branch_taken_0x4c5360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c5360) {
            ctx->pc = 0x4C5364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5360u;
            // 0x4c5364: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C53E0u;
            goto label_4c53e0;
        }
    }
    ctx->pc = 0x4C5368u;
    // 0x4c5368: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4c5368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c536c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4C536Cu;
    SET_GPR_U32(ctx, 31, 0x4C5374u);
    ctx->pc = 0x4C5370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C536Cu;
    // 0x4c5370: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4C536Cu, 0x4C5374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5374u;
label_4c5374:
    // 0x4c5374: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c5374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5378: 0xc147552  jal         func_51D548
    ctx->pc = 0x4C5378u;
    SET_GPR_U32(ctx, 31, 0x4C5380u);
    ctx->pc = 0x4C537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5378u;
    // 0x4c537c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4C5378u, 0x4C5380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5380u;
label_4c5380:
    // 0x4c5380: 0xc7a40024  lwc1        $f4, 0x24($sp)
    ctx->pc = 0x4c5380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4c5384: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c5384u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5388: 0x0  nop
    ctx->pc = 0x4c5388u;
    // NOP
    // 0x4c538c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x4c538cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5390: 0x0  nop
    ctx->pc = 0x4c5390u;
    // NOP
    // 0x4c5394: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4C5394u;
    {
        const bool branch_taken_0x4c5394 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5394u;
        // 0x4c5398: 0xc7a30020  lwc1        $f3, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5394) {
            ctx->pc = 0x4C53D8u;
            goto label_4c53d8;
        }
    }
    ctx->pc = 0x4C539Cu;
    // 0x4c539c: 0x46002105  abs.s       $f4, $f4
    ctx->pc = 0x4c539cu;
    ctx->f[4] = FPU_ABS_S(ctx->f[4]);
    // 0x4c53a0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4c53a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c53a4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c53a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c53a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c53a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c53ac: 0x460418c3  div.s       $f3, $f3, $f4
    ctx->pc = 0x4c53acu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[4];
    // 0x4c53b0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c53b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c53b4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c53b4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c53b8: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x4c53b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4c53bc: 0x460218c2  mul.s       $f3, $f3, $f2
    ctx->pc = 0x4c53bcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x4c53c0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4c53c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4c53c4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c53c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c53c8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c53c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c53cc: 0x0  nop
    ctx->pc = 0x4c53ccu;
    // NOP
    // 0x4c53d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C53D0u;
    {
        const bool branch_taken_0x4c53d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c53d0) {
            ctx->pc = 0x4C53D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C53D0u;
            // 0x4c53d4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C53D8u;
            goto label_4c53d8;
        }
    }
    ctx->pc = 0x4C53D8u;
label_4c53d8:
    // 0x4c53d8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4c53d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4c53dc:
    // 0x4c53dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4c53dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4c53e0:
    // 0x4c53e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4c53e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c53e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4c53e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c53e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4c53e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c53ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4c53ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c53f0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4c53f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c53f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4C53F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C53F4u;
        // 0x4c53f8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C53F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C53FCu;
    // 0x4c53fc: 0x0  nop
    ctx->pc = 0x4c53fcu;
    // NOP
}
