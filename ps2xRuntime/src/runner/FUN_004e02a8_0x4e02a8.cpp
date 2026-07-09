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

// Function: FUN_004e02a8
// Address: 0x4e02a8 - 0x4e0468
void FUN_004e02a8_0x4e02a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e02a8_0x4e02a8");
#endif

    switch (ctx->pc) {
        case 0x4e02d0u: goto label_4e02d0;
        case 0x4e02d8u: goto label_4e02d8;
        case 0x4e02f4u: goto label_4e02f4;
        case 0x4e031cu: goto label_4e031c;
        case 0x4e0370u: goto label_4e0370;
        case 0x4e0418u: goto label_4e0418;
        case 0x4e043cu: goto label_4e043c;
        default: break;
    }

    ctx->pc = 0x4e02a8u;

    // 0x4e02a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4e02a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4e02ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e02acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e02b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e02b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e02b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e02b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e02b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e02b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e02bc: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x4e02bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4e02c0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4e02c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4e02c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e02c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e02c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E02C8u;
    SET_GPR_U32(ctx, 31, 0x4E02D0u);
    ctx->pc = 0x4E02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E02C8u;
    // 0x4e02cc: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E02C8u, 0x4E02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E02D0u;
label_4e02d0:
    // 0x4e02d0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E02D0u;
    SET_GPR_U32(ctx, 31, 0x4E02D8u);
    ctx->pc = 0x4E02D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E02D0u;
    // 0x4e02d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E02D0u, 0x4E02D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E02D8u;
label_4e02d8:
    // 0x4e02d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e02d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e02dc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e02dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e02e0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e02e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e02e4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4e02e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4e02e8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4e02e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4e02ec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E02ECu;
    SET_GPR_U32(ctx, 31, 0x4E02F4u);
    ctx->pc = 0x4E02F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E02ECu;
    // 0x4e02f0: 0xc7b40000  lwc1        $f20, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E02ECu, 0x4E02F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E02F4u;
label_4e02f4:
    // 0x4e02f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e02f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e02f8: 0x92440010  lbu         $a0, 0x10($s2)
    ctx->pc = 0x4e02f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e02fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e02fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e0300: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e0300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e0304: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4e0304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4e0308: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4e0308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4e030c: 0x1480004e  bnez        $a0, . + 4 + (0x4E << 2)
    ctx->pc = 0x4E030Cu;
    {
        const bool branch_taken_0x4e030c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E0310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E030Cu;
        // 0x4e0310: 0xc7b50004  lwc1        $f21, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e030c) {
            ctx->pc = 0x4E0448u;
            goto label_4e0448;
        }
    }
    ctx->pc = 0x4E0314u;
    // 0x4e0314: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E0314u;
    SET_GPR_U32(ctx, 31, 0x4E031Cu);
    ctx->pc = 0x4E0318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0314u;
    // 0x4e0318: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E0314u, 0x4E031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E031Cu;
label_4e031c:
    // 0x4e031c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4e031cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e0320: 0x5443004a  bnel        $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4E0320u;
    {
        const bool branch_taken_0x4e0320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e0320) {
            ctx->pc = 0x4E0324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0320u;
            // 0x4e0324: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E0328u;
    // 0x4e0328: 0x52000048  beql        $s0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x4E0328u;
    {
        const bool branch_taken_0x4e0328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0328) {
            ctx->pc = 0x4E032Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0328u;
            // 0x4e032c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E0330u;
    // 0x4e0330: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4e0330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e0334: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x4e0334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x4e0338: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4E0338u;
    {
        const bool branch_taken_0x4e0338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0338u;
        // 0x4e033c: 0x30624000  andi        $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0338) {
            ctx->pc = 0x4E0448u;
            goto label_4e0448;
        }
    }
    ctx->pc = 0x4E0340u;
    // 0x4e0340: 0x50400042  beql        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x4E0340u;
    {
        const bool branch_taken_0x4e0340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0340) {
            ctx->pc = 0x4E0344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0340u;
            // 0x4e0344: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E0348u;
    // 0x4e0348: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4e0348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e034c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e034cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0350: 0x0  nop
    ctx->pc = 0x4e0350u;
    // NOP
    // 0x4e0354: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e0354u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0358: 0x0  nop
    ctx->pc = 0x4e0358u;
    // NOP
    // 0x4e035c: 0x4503003b  bc1tl       . + 4 + (0x3B << 2)
    ctx->pc = 0x4E035Cu;
    {
        const bool branch_taken_0x4e035c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e035c) {
            ctx->pc = 0x4E0360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E035Cu;
            // 0x4e0360: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E0364u;
    // 0x4e0364: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4e0364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4e0368: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E0368u;
    SET_GPR_U32(ctx, 31, 0x4E0370u);
    ctx->pc = 0x4E036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0368u;
    // 0x4e036c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E0368u, 0x4E0370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0370u;
label_4e0370:
    // 0x4e0370: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x4e0370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x4e0374: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4e0374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4e0378: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e0378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e037c: 0x54600033  bnel        $v1, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x4E037Cu;
    {
        const bool branch_taken_0x4e037c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e037c) {
            ctx->pc = 0x4E0380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E037Cu;
            // 0x4e0380: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E0384u;
    // 0x4e0384: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4e0384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0388: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4e0388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e038c: 0x0  nop
    ctx->pc = 0x4e038cu;
    // NOP
    // 0x4e0390: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E0390u;
    {
        const bool branch_taken_0x4e0390 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0390) {
            ctx->pc = 0x4E03ACu;
            goto label_4e03ac;
        }
    }
    ctx->pc = 0x4E0398u;
    // 0x4e0398: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4e0398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e039c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4e039cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e03a0: 0x0  nop
    ctx->pc = 0x4e03a0u;
    // NOP
    // 0x4e03a4: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x4E03A4u;
    {
        const bool branch_taken_0x4e03a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e03a4) {
            ctx->pc = 0x4E03A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E03A4u;
            // 0x4e03a8: 0x46140001  sub.s       $f0, $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E03D4u;
            goto label_4e03d4;
        }
    }
    ctx->pc = 0x4E03ACu;
label_4e03ac:
    // 0x4e03ac: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4e03acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e03b0: 0x0  nop
    ctx->pc = 0x4e03b0u;
    // NOP
    // 0x4e03b4: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x4E03B4u;
    {
        const bool branch_taken_0x4e03b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e03b4) {
            ctx->pc = 0x4E03B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E03B4u;
            // 0x4e03b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E03BCu;
    // 0x4e03bc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4e03bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e03c0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e03c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e03c4: 0x0  nop
    ctx->pc = 0x4e03c4u;
    // NOP
    // 0x4e03c8: 0x45020020  bc1fl       . + 4 + (0x20 << 2)
    ctx->pc = 0x4E03C8u;
    {
        const bool branch_taken_0x4e03c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e03c8) {
            ctx->pc = 0x4E03CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E03C8u;
            // 0x4e03cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E03D0u;
    // 0x4e03d0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4e03d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_4e03d4:
    // 0x4e03d4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4e03d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4e03d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e03d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e03dc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e03dcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e03e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e03e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e03e4: 0x0  nop
    ctx->pc = 0x4e03e4u;
    // NOP
    // 0x4e03e8: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x4E03E8u;
    {
        const bool branch_taken_0x4e03e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e03e8) {
            ctx->pc = 0x4E03ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E03E8u;
            // 0x4e03ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E03F0u;
    // 0x4e03f0: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4e03f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e03f4: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4e03f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4e03f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e03f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e03fc: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4e03fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4e0400: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e0400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0404: 0x0  nop
    ctx->pc = 0x4e0404u;
    // NOP
    // 0x4e0408: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4E0408u;
    {
        const bool branch_taken_0x4e0408 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0408) {
            ctx->pc = 0x4E040Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0408u;
            // 0x4e040c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E0410u;
    // 0x4e0410: 0xc16ce12  jal         func_5B3848
    ctx->pc = 0x4E0410u;
    SET_GPR_U32(ctx, 31, 0x4E0418u);
    ctx->pc = 0x4E0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0410u;
    // 0x4e0414: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3848u, 0x4E0410u, 0x4E0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0418u;
label_4e0418:
    // 0x4e0418: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4e0418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4e041c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e041cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0420: 0x0  nop
    ctx->pc = 0x4e0420u;
    // NOP
    // 0x4e0424: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0424u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0428: 0x0  nop
    ctx->pc = 0x4e0428u;
    // NOP
    // 0x4e042c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4E042Cu;
    {
        const bool branch_taken_0x4e042c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e042c) {
            ctx->pc = 0x4E0430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E042Cu;
            // 0x4e0430: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E044Cu;
            goto label_4e044c;
        }
    }
    ctx->pc = 0x4E0434u;
    // 0x4e0434: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4E0434u;
    SET_GPR_U32(ctx, 31, 0x4E043Cu);
    ctx->pc = 0x4E0438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0434u;
    // 0x4e0438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4E0434u, 0x4E043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E043Cu;
label_4e043c:
    // 0x4e043c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E043Cu;
    {
        const bool branch_taken_0x4e043c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E043Cu;
        // 0x4e0440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e043c) {
            ctx->pc = 0x4E0448u;
            goto label_4e0448;
        }
    }
    ctx->pc = 0x4E0444u;
    // 0x4e0444: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x4e0444u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
label_4e0448:
    // 0x4e0448: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e0448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4e044c:
    // 0x4e044c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e044cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e0450: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e0450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e0454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e0454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e0458: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x4e0458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e045c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4e045cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e0460: 0x3e00008  jr          $ra
    ctx->pc = 0x4E0460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E0464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0460u;
        // 0x4e0464: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E0460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E0468u;
}
