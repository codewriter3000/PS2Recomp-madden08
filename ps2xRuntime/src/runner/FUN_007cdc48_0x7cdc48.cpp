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

// Function: FUN_007cdc48
// Address: 0x7cdc48 - 0x7ce1d8
void FUN_007cdc48_0x7cdc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cdc48_0x7cdc48");
#endif

    switch (ctx->pc) {
        case 0x7cdce4u: goto label_7cdce4;
        case 0x7cdcf8u: goto label_7cdcf8;
        case 0x7cdd0cu: goto label_7cdd0c;
        case 0x7cdd20u: goto label_7cdd20;
        case 0x7cdd38u: goto label_7cdd38;
        case 0x7cdd58u: goto label_7cdd58;
        case 0x7cddf0u: goto label_7cddf0;
        case 0x7cde10u: goto label_7cde10;
        case 0x7cde20u: goto label_7cde20;
        case 0x7cde30u: goto label_7cde30;
        case 0x7cde3cu: goto label_7cde3c;
        case 0x7cde68u: goto label_7cde68;
        case 0x7cde84u: goto label_7cde84;
        case 0x7cde94u: goto label_7cde94;
        case 0x7cdeb4u: goto label_7cdeb4;
        case 0x7cdf08u: goto label_7cdf08;
        case 0x7cdf28u: goto label_7cdf28;
        case 0x7cdf74u: goto label_7cdf74;
        case 0x7cdf80u: goto label_7cdf80;
        case 0x7cdfecu: goto label_7cdfec;
        case 0x7ce010u: goto label_7ce010;
        case 0x7ce020u: goto label_7ce020;
        case 0x7ce038u: goto label_7ce038;
        case 0x7ce050u: goto label_7ce050;
        case 0x7ce068u: goto label_7ce068;
        case 0x7ce08cu: goto label_7ce08c;
        case 0x7ce0ecu: goto label_7ce0ec;
        case 0x7ce168u: goto label_7ce168;
        case 0x7ce174u: goto label_7ce174;
        case 0x7ce194u: goto label_7ce194;
        default: break;
    }

    ctx->pc = 0x7cdc48u;

    // 0x7cdc48: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x7cdc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x7cdc4c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cdc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cdc50: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x7cdc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x7cdc54: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x7cdc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x7cdc58: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x7cdc58u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7cdc5c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7cdc5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7cdc60: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x7cdc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x7cdc64: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x7cdc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x7cdc68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7cdc68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdc6c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x7cdc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x7cdc70: 0x24508c10  addiu       $s0, $v0, -0x73F0
    ctx->pc = 0x7cdc70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937616));
    // 0x7cdc74: 0xe7b80130  swc1        $f24, 0x130($sp)
    ctx->pc = 0x7cdc74u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x7cdc78: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x7cdc78u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7cdc7c: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x7cdc7cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x7cdc80: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x7cdc80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x7cdc84: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x7cdc84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x7cdc88: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x7cdc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x7cdc8c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7cdc8cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7cdc90: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x7cdc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x7cdc94: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x7cdc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x7cdc98: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x7cdc98u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7cdc9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7cdc9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7cdca0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x7cdca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x7cdca4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x7cdca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x7cdca8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x7cdca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x7cdcac: 0x46011543  div.s       $f21, $f2, $f1
    ctx->pc = 0x7cdcacu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[21] = ctx->f[2] / ctx->f[1];
    // 0x7cdcb0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x7cdcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x7cdcb4: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x7cdcb4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x7cdcb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7cdcb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7cdcbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7cdcbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7cdcc0: 0x926202b6  lbu         $v0, 0x2B6($s3)
    ctx->pc = 0x7cdcc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 694)));
    // 0x7cdcc4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x7cdcc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7cdcc8: 0x9263003c  lbu         $v1, 0x3C($s3)
    ctx->pc = 0x7cdcc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x7cdccc: 0x92040018  lbu         $a0, 0x18($s0)
    ctx->pc = 0x7cdcccu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x958C28u));
    // 0x7cdcd0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7cdcd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7cdcd4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x7cdcd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x7cdcd8: 0x46010603  div.s       $f24, $f0, $f1
    ctx->pc = 0x7cdcd8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[24] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[24] = ctx->f[0] / ctx->f[1];
    // 0x7cdcdc: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x7CDCDCu;
    SET_GPR_U32(ctx, 31, 0x7CDCE4u);
    ctx->pc = 0x7CDCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDCDCu;
    // 0x7cdce0: 0x82f025  or          $fp, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x7CDCDCu, 0x7CDCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDCE4u;
label_7cdce4:
    // 0x7cdce4: 0x926202b6  lbu         $v0, 0x2B6($s3)
    ctx->pc = 0x7cdce4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 694)));
    // 0x7cdce8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CDCE8u;
    {
        const bool branch_taken_0x7cdce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cdce8) {
            ctx->pc = 0x7CDCECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDCE8u;
            // 0x7cdcec: 0x92020018  lbu         $v0, 0x18($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDCFCu;
            goto label_7cdcfc;
        }
    }
    ctx->pc = 0x7CDCF0u;
    // 0x7cdcf0: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7CDCF0u;
    SET_GPR_U32(ctx, 31, 0x7CDCF8u);
    ctx->pc = 0x7CDCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDCF0u;
    // 0x7cdcf4: 0x8e6403b8  lw          $a0, 0x3B8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7CDCF0u, 0x7CDCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDCF8u;
label_7cdcf8:
    // 0x7cdcf8: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x7cdcf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_7cdcfc:
    // 0x7cdcfc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CDCFCu;
    {
        const bool branch_taken_0x7cdcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cdcfc) {
            ctx->pc = 0x7CDD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDCFCu;
            // 0x7cdd00: 0x9262003c  lbu         $v0, 0x3C($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDD10u;
            goto label_7cdd10;
        }
    }
    ctx->pc = 0x7CDD04u;
    // 0x7cdd04: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x7CDD04u;
    SET_GPR_U32(ctx, 31, 0x7CDD0Cu);
    ctx->pc = 0x7CDD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDD04u;
    // 0x7cdd08: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x7CDD04u, 0x7CDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDD0Cu;
label_7cdd0c:
    // 0x7cdd0c: 0x9262003c  lbu         $v0, 0x3C($s3)
    ctx->pc = 0x7cdd0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 60)));
label_7cdd10:
    // 0x7cdd10: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CDD10u;
    {
        const bool branch_taken_0x7cdd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cdd10) {
            ctx->pc = 0x7CDD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDD10u;
            // 0x7cdd14: 0x8e6200dc  lw          $v0, 0xDC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDD24u;
            goto label_7cdd24;
        }
    }
    ctx->pc = 0x7CDD18u;
    // 0x7cdd18: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x7CDD18u;
    SET_GPR_U32(ctx, 31, 0x7CDD20u);
    ctx->pc = 0x7CDD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDD18u;
    // 0x7cdd1c: 0x26640360  addiu       $a0, $s3, 0x360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x7CDD18u, 0x7CDD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDD20u;
label_7cdd20:
    // 0x7cdd20: 0x8e6200dc  lw          $v0, 0xDC($s3)
    ctx->pc = 0x7cdd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 220)));
label_7cdd24:
    // 0x7cdd24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7cdd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdd28: 0x8e6300e0  lw          $v1, 0xE0($s3)
    ctx->pc = 0x7cdd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 224)));
    // 0x7cdd2c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7cdd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7cdd30: 0xc1f41b2  jal         func_7D06C8
    ctx->pc = 0x7CDD30u;
    SET_GPR_U32(ctx, 31, 0x7CDD38u);
    ctx->pc = 0x7CDD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDD30u;
    // 0x7cdd34: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D06C8u, 0x7CDD30u, 0x7CDD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDD38u;
label_7cdd38:
    // 0x7cdd38: 0x92630043  lbu         $v1, 0x43($s3)
    ctx->pc = 0x7cdd38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 67)));
    // 0x7cdd3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cdd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cdd40: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7CDD40u;
    {
        const bool branch_taken_0x7cdd40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDD40u;
        // 0x7cdd44: 0x2ee20002  sltiu       $v0, $s7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdd40) {
            ctx->pc = 0x7CDD7Cu;
            goto label_7cdd7c;
        }
    }
    ctx->pc = 0x7CDD48u;
    // 0x7cdd48: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CDD48u;
    {
        const bool branch_taken_0x7cdd48 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDD48u;
        // 0x7cdd4c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdd48) {
            ctx->pc = 0x7CDD60u;
            goto label_7cdd60;
        }
    }
    ctx->pc = 0x7CDD50u;
    // 0x7cdd50: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7CDD50u;
    SET_GPR_U32(ctx, 31, 0x7CDD58u);
    ctx->pc = 0x7CDD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDD50u;
    // 0x7cdd54: 0x266501f4  addiu       $a1, $s3, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7CDD50u, 0x7CDD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDD58u;
label_7cdd58:
    // 0x7cdd58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7CDD58u;
    {
        const bool branch_taken_0x7cdd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDD58u;
        // 0x7cdd5c: 0x2ee20002  sltiu       $v0, $s7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdd58) {
            ctx->pc = 0x7CDD7Cu;
            goto label_7cdd7c;
        }
    }
    ctx->pc = 0x7CDD60u;
label_7cdd60:
    // 0x7cdd60: 0x6a6201fb  ldl         $v0, 0x1FB($s3)
    ctx->pc = 0x7cdd60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 507); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7cdd64: 0x6e6201f4  ldr         $v0, 0x1F4($s3)
    ctx->pc = 0x7cdd64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 500); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7cdd68: 0x8e6301fc  lw          $v1, 0x1FC($s3)
    ctx->pc = 0x7cdd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 508)));
    // 0x7cdd6c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x7cdd6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cdd70: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x7cdd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cdd74: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x7cdd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x7cdd78: 0x2ee20002  sltiu       $v0, $s7, 0x2
    ctx->pc = 0x7cdd78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7cdd7c:
    // 0x7cdd7c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CDD7Cu;
    {
        const bool branch_taken_0x7cdd7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cdd7c) {
            ctx->pc = 0x7CDD98u;
            goto label_7cdd98;
        }
    }
    ctx->pc = 0x7CDD84u;
    // 0x7cdd84: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x7cdd84u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7cdd88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7cdd88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7cdd8c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x7cdd8cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x7cdd90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7CDD90u;
    {
        const bool branch_taken_0x7cdd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDD90u;
        // 0x7cdd94: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdd90) {
            ctx->pc = 0x7CDDA4u;
            goto label_7cdda4;
        }
    }
    ctx->pc = 0x7CDD98u;
label_7cdd98:
    // 0x7cdd98: 0x44970800  mtc1        $s7, $f1
    ctx->pc = 0x7cdd98u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7cdd9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7cdd9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7cdda0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7cdda0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7cdda4:
    // 0x7cdda4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7cdda4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7cdda8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7cdda8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7cddac: 0x460105c3  div.s       $f23, $f0, $f1
    ctx->pc = 0x7cddacu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[23] = ctx->f[0] / ctx->f[1];
    // 0x7cddb0: 0x12e000e0  beqz        $s7, . + 4 + (0xE0 << 2)
    ctx->pc = 0x7CDDB0u;
    {
        const bool branch_taken_0x7cddb0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDDB0u;
        // 0x7cddb4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cddb0) {
            ctx->pc = 0x7CE134u;
            goto label_7ce134;
        }
    }
    ctx->pc = 0x7CDDB8u;
    // 0x7cddb8: 0x8e6303bc  lw          $v1, 0x3BC($s3)
    ctx->pc = 0x7cddb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 956)));
    // 0x7cddbc: 0x8e6203c0  lw          $v0, 0x3C0($s3)
    ctx->pc = 0x7cddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 960)));
    // 0x7cddc0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7cddc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7cddc4: 0x504000dc  beql        $v0, $zero, . + 4 + (0xDC << 2)
    ctx->pc = 0x7CDDC4u;
    {
        const bool branch_taken_0x7cddc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cddc4) {
            ctx->pc = 0x7CDDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDDC4u;
            // 0x7cddc8: 0x9262035a  lbu         $v0, 0x35A($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 858)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE138u;
            goto label_7ce138;
        }
    }
    ctx->pc = 0x7CDDCCu;
    // 0x7cddcc: 0x9262003f  lbu         $v0, 0x3F($s3)
    ctx->pc = 0x7cddccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 63)));
    // 0x7cddd0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CDDD0u;
    {
        const bool branch_taken_0x7cddd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cddd0) {
            ctx->pc = 0x7CDDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDDD0u;
            // 0x7cddd4: 0x8e6203bc  lw          $v0, 0x3BC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 956)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDDF0u;
            goto label_7cddf0;
        }
    }
    ctx->pc = 0x7CDDD8u;
    // 0x7cddd8: 0x8e6200b4  lw          $v0, 0xB4($s3)
    ctx->pc = 0x7cddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x7cdddc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7cdddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7cdde0: 0x504000d5  beql        $v0, $zero, . + 4 + (0xD5 << 2)
    ctx->pc = 0x7CDDE0u;
    {
        const bool branch_taken_0x7cdde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cdde0) {
            ctx->pc = 0x7CDDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDDE0u;
            // 0x7cdde4: 0x9262035a  lbu         $v0, 0x35A($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 858)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE138u;
            goto label_7ce138;
        }
    }
    ctx->pc = 0x7CDDE8u;
    // 0x7cdde8: 0x8e6203bc  lw          $v0, 0x3BC($s3)
    ctx->pc = 0x7cdde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 956)));
    // 0x7cddec: 0x0  nop
    ctx->pc = 0x7cddecu;
    // NOP
label_7cddf0:
    // 0x7cddf0: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x7cddf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7cddf4: 0x8e6303c4  lw          $v1, 0x3C4($s3)
    ctx->pc = 0x7cddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 964)));
    // 0x7cddf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7cddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cddfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7cddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7cde00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7cde00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cde04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7cde08: 0xc1f41de  jal         func_7D0778
    ctx->pc = 0x7CDE08u;
    SET_GPR_U32(ctx, 31, 0x7CDE10u);
    ctx->pc = 0x7CDE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE08u;
    // 0x7cde0c: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0778u, 0x7CDE08u, 0x7CDE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDE10u;
label_7cde10:
    // 0x7cde10: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7cde10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7cde14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7cde14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde18: 0xc1f4206  jal         func_7D0818
    ctx->pc = 0x7CDE18u;
    SET_GPR_U32(ctx, 31, 0x7CDE20u);
    ctx->pc = 0x7CDE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE18u;
    // 0x7cde1c: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0818u, 0x7CDE18u, 0x7CDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDE20u;
label_7cde20:
    // 0x7cde20: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CDE20u;
    {
        const bool branch_taken_0x7cde20 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDE20u;
        // 0x7cde24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cde20) {
            ctx->pc = 0x7CDE3Cu;
            goto label_7cde3c;
        }
    }
    ctx->pc = 0x7CDE28u;
    // 0x7cde28: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x7CDE28u;
    SET_GPR_U32(ctx, 31, 0x7CDE30u);
    ctx->pc = 0x7CDE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE28u;
    // 0x7cde2c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x7CDE28u, 0x7CDE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDE30u;
label_7cde30:
    // 0x7cde30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7cde30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde34: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7CDE34u;
    SET_GPR_U32(ctx, 31, 0x7CDE3Cu);
    ctx->pc = 0x7CDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE34u;
    // 0x7cde38: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7CDE34u, 0x7CDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDE3Cu;
label_7cde3c:
    // 0x7cde3c: 0x9262035a  lbu         $v0, 0x35A($s3)
    ctx->pc = 0x7cde3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 858)));
    // 0x7cde40: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7CDE40u;
    {
        const bool branch_taken_0x7cde40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDE40u;
        // 0x7cde44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cde40) {
            ctx->pc = 0x7CDEACu;
            goto label_7cdeac;
        }
    }
    ctx->pc = 0x7CDE48u;
    // 0x7cde48: 0x8e6300f0  lw          $v1, 0xF0($s3)
    ctx->pc = 0x7cde48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 240)));
    // 0x7cde4c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7CDE4Cu;
    {
        const bool branch_taken_0x7cde4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDE4Cu;
        // 0x7cde50: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cde4c) {
            ctx->pc = 0x7CDEACu;
            goto label_7cdeac;
        }
    }
    ctx->pc = 0x7CDE54u;
    // 0x7cde54: 0x267103cc  addiu       $s1, $s3, 0x3CC
    ctx->pc = 0x7cde54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 972));
    // 0x7cde58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7cde58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde5c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7cde5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde60: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7CDE60u;
    SET_GPR_U32(ctx, 31, 0x7CDE68u);
    ctx->pc = 0x7CDE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE60u;
    // 0x7cde64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7CDE60u, 0x7CDE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDE68u;
label_7cde68:
    // 0x7cde68: 0x4615c301  sub.s       $f12, $f24, $f21
    ctx->pc = 0x7cde68u;
    ctx->f[12] = FPU_SUB_S(ctx->f[24], ctx->f[21]);
    // 0x7cde6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cde6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cde70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde74: 0x460cb302  mul.s       $f12, $f22, $f12
    ctx->pc = 0x7cde74u;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[12]);
    // 0x7cde78: 0x4617b580  add.s       $f22, $f22, $f23
    ctx->pc = 0x7cde78u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[23]);
    // 0x7cde7c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7CDE7Cu;
    SET_GPR_U32(ctx, 31, 0x7CDE84u);
    ctx->pc = 0x7CDE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE7Cu;
    // 0x7cde80: 0x46156300  add.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7CDE7Cu, 0x7CDE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDE84u;
label_7cde84:
    // 0x7cde84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cde84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7cde88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cde8c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7CDE8Cu;
    SET_GPR_U32(ctx, 31, 0x7CDE94u);
    ctx->pc = 0x7CDE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDE8Cu;
    // 0x7cde90: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7CDE8Cu, 0x7CDE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDE94u;
label_7cde94:
    // 0x7cde94: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x7cde94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7cde98: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x7cde98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7cde9c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x7cde9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x7cdea0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x7cdea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cdea4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x7cdea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7cdea8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7cdea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_7cdeac:
    // 0x7cdeac: 0xc1f4148  jal         func_7D0520
    ctx->pc = 0x7CDEACu;
    SET_GPR_U32(ctx, 31, 0x7CDEB4u);
    ctx->pc = 0x7D0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0520u, 0x7CDEACu, 0x7CDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDEB4u;
label_7cdeb4:
    // 0x7cdeb4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7cdeb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7cdeb8: 0xc66100ac  lwc1        $f1, 0xAC($s3)
    ctx->pc = 0x7cdeb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cdebc: 0xc66200a8  lwc1        $f2, 0xA8($s3)
    ctx->pc = 0x7cdebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7cdec0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x7cdec0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7cdec4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7cdec4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7cdec8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7cdec8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7cdecc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7cdeccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7cded0: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x7cded0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7cded4: 0x0  nop
    ctx->pc = 0x7cded4u;
    // NOP
    // 0x7cded8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7CDED8u;
    {
        const bool branch_taken_0x7cded8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7CDEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDED8u;
        // 0x7cdedc: 0xe6400030  swc1        $f0, 0x30($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cded8) {
            ctx->pc = 0x7CDEE4u;
            goto label_7cdee4;
        }
    }
    ctx->pc = 0x7CDEE0u;
    // 0x7cdee0: 0xe6430030  swc1        $f3, 0x30($s2)
    ctx->pc = 0x7cdee0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
label_7cdee4:
    // 0x7cdee4: 0x8e63005c  lw          $v1, 0x5C($s3)
    ctx->pc = 0x7cdee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x7cdee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cdee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cdeec: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7CDEECu;
    {
        const bool branch_taken_0x7cdeec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDEECu;
        // 0x7cdef0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdeec) {
            ctx->pc = 0x7CDF48u;
            goto label_7cdf48;
        }
    }
    ctx->pc = 0x7CDEF4u;
    // 0x7cdef4: 0x9262003e  lbu         $v0, 0x3E($s3)
    ctx->pc = 0x7cdef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 62)));
    // 0x7cdef8: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7CDEF8u;
    {
        const bool branch_taken_0x7cdef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cdef8) {
            ctx->pc = 0x7CDEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDEF8u;
            // 0x7cdefc: 0xe6430050  swc1        $f3, 0x50($s2) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDF40u;
            goto label_7cdf40;
        }
    }
    ctx->pc = 0x7CDF00u;
    // 0x7cdf00: 0xc1f4148  jal         func_7D0520
    ctx->pc = 0x7CDF00u;
    SET_GPR_U32(ctx, 31, 0x7CDF08u);
    ctx->pc = 0x7D0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0520u, 0x7CDF00u, 0x7CDF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDF08u;
label_7cdf08:
    // 0x7cdf08: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7cdf08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7cdf0c: 0xc66100a4  lwc1        $f1, 0xA4($s3)
    ctx->pc = 0x7cdf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cdf10: 0xc66200a0  lwc1        $f2, 0xA0($s3)
    ctx->pc = 0x7cdf10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7cdf14: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7cdf14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7cdf18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7cdf18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7cdf1c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7cdf1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7cdf20: 0xc1f4148  jal         func_7D0520
    ctx->pc = 0x7CDF20u;
    SET_GPR_U32(ctx, 31, 0x7CDF28u);
    ctx->pc = 0x7CDF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDF20u;
    // 0x7cdf24: 0xe6400034  swc1        $f0, 0x34($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0520u, 0x7CDF20u, 0x7CDF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDF28u;
label_7cdf28:
    // 0x7cdf28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7cdf28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7cdf2c: 0xc661009c  lwc1        $f1, 0x9C($s3)
    ctx->pc = 0x7cdf2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cdf30: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7cdf30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7cdf34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7cdf34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7cdf38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7CDF38u;
    {
        const bool branch_taken_0x7cdf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDF38u;
        // 0x7cdf3c: 0xe6400050  swc1        $f0, 0x50($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdf38) {
            ctx->pc = 0x7CDF44u;
            goto label_7cdf44;
        }
    }
    ctx->pc = 0x7CDF40u;
label_7cdf40:
    // 0x7cdf40: 0xe6430034  swc1        $f3, 0x34($s2)
    ctx->pc = 0x7cdf40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
label_7cdf44:
    // 0x7cdf44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cdf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cdf48:
    // 0x7cdf48: 0xa2400039  sb          $zero, 0x39($s2)
    ctx->pc = 0x7cdf48u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cdf4c: 0xa2420038  sb          $v0, 0x38($s2)
    ctx->pc = 0x7cdf4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cdf50: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x7cdf50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x7cdf54: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x7cdf54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x7cdf58: 0xae40004c  sw          $zero, 0x4C($s2)
    ctx->pc = 0x7cdf58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
    // 0x7cdf5c: 0x92620045  lbu         $v0, 0x45($s3)
    ctx->pc = 0x7cdf5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 69)));
    // 0x7cdf60: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CDF60u;
    {
        const bool branch_taken_0x7cdf60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cdf60) {
            ctx->pc = 0x7CDF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDF60u;
            // 0x7cdf64: 0xa640003a  sh          $zero, 0x3A($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 58), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDF78u;
            goto label_7cdf78;
        }
    }
    ctx->pc = 0x7CDF68u;
    // 0x7cdf68: 0x8e6202ac  lw          $v0, 0x2AC($s3)
    ctx->pc = 0x7cdf68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 684)));
    // 0x7cdf6c: 0xc1f4152  jal         func_7D0548
    ctx->pc = 0x7CDF6Cu;
    SET_GPR_U32(ctx, 31, 0x7CDF74u);
    ctx->pc = 0x7CDF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDF6Cu;
    // 0x7cdf70: 0x9444004a  lhu         $a0, 0x4A($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 74)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0548u, 0x7CDF6Cu, 0x7CDF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDF74u;
label_7cdf74:
    // 0x7cdf74: 0xa642003a  sh          $v0, 0x3A($s2)
    ctx->pc = 0x7cdf74u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 58), (uint16_t)GPR_U32(ctx, 2));
label_7cdf78:
    // 0x7cdf78: 0xc1f4152  jal         func_7D0548
    ctx->pc = 0x7CDF78u;
    SET_GPR_U32(ctx, 31, 0x7CDF80u);
    ctx->pc = 0x7CDF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDF78u;
    // 0x7cdf7c: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0548u, 0x7CDF78u, 0x7CDF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDF80u;
label_7cdf80:
    // 0x7cdf80: 0x8e6300dc  lw          $v1, 0xDC($s3)
    ctx->pc = 0x7cdf80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 220)));
    // 0x7cdf84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7cdf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7cdf88: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CDF88u;
    {
        const bool branch_taken_0x7cdf88 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7CDF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDF88u;
        // 0x7cdf8c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdf88) {
            ctx->pc = 0x7CDFA0u;
            goto label_7cdfa0;
        }
    }
    ctx->pc = 0x7CDF90u;
    // 0x7cdf90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7cdf90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7cdf94: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7cdf94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7cdf98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7CDF98u;
    {
        const bool branch_taken_0x7cdf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDF98u;
        // 0x7cdf9c: 0xe641003c  swc1        $f1, 0x3C($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdf98) {
            ctx->pc = 0x7CDFB8u;
            goto label_7cdfb8;
        }
    }
    ctx->pc = 0x7CDFA0u;
label_7cdfa0:
    // 0x7cdfa0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7cdfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7cdfa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7cdfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7cdfa8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7cdfa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7cdfac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7cdfacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7cdfb0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7cdfb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7cdfb4: 0xe641003c  swc1        $f1, 0x3C($s2)
    ctx->pc = 0x7cdfb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
label_7cdfb8:
    // 0x7cdfb8: 0x92620044  lbu         $v0, 0x44($s3)
    ctx->pc = 0x7cdfb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x7cdfbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CDFBCu;
    {
        const bool branch_taken_0x7cdfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDFBCu;
        // 0x7cdfc0: 0xc7805970  lwc1        $f0, 0x5970($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdfbc) {
            ctx->pc = 0x7CDFCCu;
            goto label_7cdfcc;
        }
    }
    ctx->pc = 0x7CDFC4u;
    // 0x7cdfc4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x7cdfc4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x7cdfc8: 0xe640003c  swc1        $f0, 0x3C($s2)
    ctx->pc = 0x7cdfc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
label_7cdfcc:
    // 0x7cdfcc: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7cdfccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7cdfd0: 0xc640003c  lwc1        $f0, 0x3C($s2)
    ctx->pc = 0x7cdfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cdfd4: 0x24628c10  addiu       $v0, $v1, -0x73F0
    ctx->pc = 0x7cdfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937616));
    // 0x7cdfd8: 0x26500018  addiu       $s0, $s2, 0x18
    ctx->pc = 0x7cdfd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x7cdfdc: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x7cdfdcu;
    { uint32_t bits = FAST_READ32(0x958C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cdfe0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7cdfe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7cdfe4: 0xc1f4148  jal         func_7D0520
    ctx->pc = 0x7CDFE4u;
    SET_GPR_U32(ctx, 31, 0x7CDFECu);
    ctx->pc = 0x7CDFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDFE4u;
    // 0x7cdfe8: 0xe640003c  swc1        $f0, 0x3C($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0520u, 0x7CDFE4u, 0x7CDFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDFECu;
label_7cdfec:
    // 0x7cdfec: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7cdfecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7cdff0: 0xc66100bc  lwc1        $f1, 0xBC($s3)
    ctx->pc = 0x7cdff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cdff4: 0xc66c00b8  lwc1        $f12, 0xB8($s3)
    ctx->pc = 0x7cdff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7cdff8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7cdff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cdffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce000: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ce000u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ce004: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7ce004u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7ce008: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7CE008u;
    SET_GPR_U32(ctx, 31, 0x7CE010u);
    ctx->pc = 0x7CE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE008u;
    // 0x7ce00c: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7CE008u, 0x7CE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE010u;
label_7ce010:
    // 0x7ce010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ce010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce014: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ce014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce018: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7CE018u;
    SET_GPR_U32(ctx, 31, 0x7CE020u);
    ctx->pc = 0x7CE01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE018u;
    // 0x7ce01c: 0x266603a0  addiu       $a2, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7CE018u, 0x7CE020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE020u;
label_7ce020:
    // 0x7ce020: 0x92630043  lbu         $v1, 0x43($s3)
    ctx->pc = 0x7ce020u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 67)));
    // 0x7ce024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ce024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ce028: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7CE028u;
    {
        const bool branch_taken_0x7ce028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE028u;
        // 0x7ce02c: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce028) {
            ctx->pc = 0x7CE090u;
            goto label_7ce090;
        }
    }
    ctx->pc = 0x7CE030u;
    // 0x7ce030: 0xc1f4148  jal         func_7D0520
    ctx->pc = 0x7CE030u;
    SET_GPR_U32(ctx, 31, 0x7CE038u);
    ctx->pc = 0x7D0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0520u, 0x7CE030u, 0x7CE038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE038u;
label_7ce038:
    // 0x7ce038: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7ce038u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7ce03c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x7ce03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce040: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ce040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ce044: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7ce044u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7ce048: 0xc1f4148  jal         func_7D0520
    ctx->pc = 0x7CE048u;
    SET_GPR_U32(ctx, 31, 0x7CE050u);
    ctx->pc = 0x7CE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE048u;
    // 0x7ce04c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0520u, 0x7CE048u, 0x7CE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE050u;
label_7ce050:
    // 0x7ce050: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7ce050u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7ce054: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x7ce054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce058: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ce058u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ce05c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7ce05cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7ce060: 0xc1f4148  jal         func_7D0520
    ctx->pc = 0x7CE060u;
    SET_GPR_U32(ctx, 31, 0x7CE068u);
    ctx->pc = 0x7CE064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE060u;
    // 0x7ce064: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0520u, 0x7CE060u, 0x7CE068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE068u;
label_7ce068:
    // 0x7ce068: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7ce068u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7ce06c: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x7ce06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ce070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce074: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7ce074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce078: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7ce078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce07c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ce07cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ce080: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7ce080u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7ce084: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7CE084u;
    SET_GPR_U32(ctx, 31, 0x7CE08Cu);
    ctx->pc = 0x7CE088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE084u;
    // 0x7ce088: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7CE084u, 0x7CE08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE08Cu;
label_7ce08c:
    // 0x7ce08c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x7ce08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7ce090:
    // 0x7ce090: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7ce090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7ce094: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x7ce094u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x7ce098: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x7ce098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce09c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x7ce09cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x7ce0a0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x7ce0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce0a4: 0xe6420024  swc1        $f2, 0x24($s2)
    ctx->pc = 0x7ce0a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x7ce0a8: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x7ce0a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x7ce0ac: 0xe642002c  swc1        $f2, 0x2C($s2)
    ctx->pc = 0x7ce0acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
    // 0x7ce0b0: 0xe6420028  swc1        $f2, 0x28($s2)
    ctx->pc = 0x7ce0b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x7ce0b4: 0x6a440013  ldl         $a0, 0x13($s2)
    ctx->pc = 0x7ce0b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7ce0b8: 0x6e44000c  ldr         $a0, 0xC($s2)
    ctx->pc = 0x7ce0b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7ce0bc: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x7ce0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7ce0c0: 0xb2440007  sdl         $a0, 0x7($s2)
    ctx->pc = 0x7ce0c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ce0c4: 0xb6440000  sdr         $a0, 0x0($s2)
    ctx->pc = 0x7ce0c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ce0c8: 0xae450008  sw          $a1, 0x8($s2)
    ctx->pc = 0x7ce0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 5));
    // 0x7ce0cc: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CE0CCu;
    {
        const bool branch_taken_0x7ce0cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE0CCu;
        // 0x7ce0d0: 0x26a2ffff  addiu       $v0, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce0cc) {
            ctx->pc = 0x7CE0ECu;
            goto label_7ce0ec;
        }
    }
    ctx->pc = 0x7CE0D4u;
    // 0x7ce0d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7ce0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce0d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x7ce0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7ce0dc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7ce0dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7ce0e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ce0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce0e4: 0xc1f3926  jal         func_7CE498
    ctx->pc = 0x7CE0E4u;
    SET_GPR_U32(ctx, 31, 0x7CE0ECu);
    ctx->pc = 0x7CE0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE0E4u;
    // 0x7ce0e8: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE498u, 0x7CE0E4u, 0x7CE0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE0ECu;
label_7ce0ec:
    // 0x7ce0ec: 0x8e6203bc  lw          $v0, 0x3BC($s3)
    ctx->pc = 0x7ce0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 956)));
    // 0x7ce0f0: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x7ce0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7ce0f4: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x7ce0f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7ce0f8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x7ce0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ce0fc: 0x2b7182b  sltu        $v1, $s5, $s7
    ctx->pc = 0x7ce0fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7ce100: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7CE100u;
    {
        const bool branch_taken_0x7ce100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE100u;
        // 0x7ce104: 0xae6403bc  sw          $a0, 0x3BC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 956), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce100) {
            ctx->pc = 0x7CE134u;
            goto label_7ce134;
        }
    }
    ctx->pc = 0x7CE108u;
    // 0x7ce108: 0x8e6203c0  lw          $v0, 0x3C0($s3)
    ctx->pc = 0x7ce108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 960)));
    // 0x7ce10c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7ce10cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ce110: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CE110u;
    {
        const bool branch_taken_0x7ce110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ce110) {
            ctx->pc = 0x7CE114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE110u;
            // 0x7ce114: 0x9262035a  lbu         $v0, 0x35A($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 858)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE138u;
            goto label_7ce138;
        }
    }
    ctx->pc = 0x7CE118u;
    // 0x7ce118: 0x9262003f  lbu         $v0, 0x3F($s3)
    ctx->pc = 0x7ce118u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 63)));
    // 0x7ce11c: 0x5040ff34  beql        $v0, $zero, . + 4 + (-0xCC << 2)
    ctx->pc = 0x7CE11Cu;
    {
        const bool branch_taken_0x7ce11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ce11c) {
            ctx->pc = 0x7CE120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE11Cu;
            // 0x7ce120: 0x8e6203bc  lw          $v0, 0x3BC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 956)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cddf0;
        }
    }
    ctx->pc = 0x7CE124u;
    // 0x7ce124: 0x8e6200b4  lw          $v0, 0xB4($s3)
    ctx->pc = 0x7ce124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x7ce128: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7ce128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ce12c: 0x5440ff30  bnel        $v0, $zero, . + 4 + (-0xD0 << 2)
    ctx->pc = 0x7CE12Cu;
    {
        const bool branch_taken_0x7ce12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ce12c) {
            ctx->pc = 0x7CE130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE12Cu;
            // 0x7ce130: 0x8e6203bc  lw          $v0, 0x3BC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 956)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cddf0;
        }
    }
    ctx->pc = 0x7CE134u;
label_7ce134:
    // 0x7ce134: 0x9262035a  lbu         $v0, 0x35A($s3)
    ctx->pc = 0x7ce134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 858)));
label_7ce138:
    // 0x7ce138: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7CE138u;
    {
        const bool branch_taken_0x7ce138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE138u;
        // 0x7ce13c: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce138) {
            ctx->pc = 0x7CE18Cu;
            goto label_7ce18c;
        }
    }
    ctx->pc = 0x7CE140u;
    // 0x7ce140: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x7ce140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x7ce144: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7ce144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ce148: 0x14450010  bne         $v0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7CE148u;
    {
        const bool branch_taken_0x7ce148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7CE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE148u;
        // 0x7ce14c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce148) {
            ctx->pc = 0x7CE18Cu;
            goto label_7ce18c;
        }
    }
    ctx->pc = 0x7CE150u;
    // 0x7ce150: 0x8e6300f0  lw          $v1, 0xF0($s3)
    ctx->pc = 0x7ce150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 240)));
    // 0x7ce154: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7CE154u;
    {
        const bool branch_taken_0x7ce154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE154u;
        // 0x7ce158: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce154) {
            ctx->pc = 0x7CE18Cu;
            goto label_7ce18c;
        }
    }
    ctx->pc = 0x7CE15Cu;
    // 0x7ce15c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7ce15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce160: 0xc1f41de  jal         func_7D0778
    ctx->pc = 0x7CE160u;
    SET_GPR_U32(ctx, 31, 0x7CE168u);
    ctx->pc = 0x7CE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE160u;
    // 0x7ce164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0778u, 0x7CE160u, 0x7CE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE168u;
label_7ce168:
    // 0x7ce168: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ce168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce16c: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x7CE16Cu;
    SET_GPR_U32(ctx, 31, 0x7CE174u);
    ctx->pc = 0x7CE170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE16Cu;
    // 0x7ce170: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x7CE16Cu, 0x7CE174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE174u;
label_7ce174:
    // 0x7ce174: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x7ce174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7ce178: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x7ce178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7ce17c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x7ce17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7ce180: 0xb26203d3  sdl         $v0, 0x3D3($s3)
    ctx->pc = 0x7ce180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 979); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ce184: 0xb66203cc  sdr         $v0, 0x3CC($s3)
    ctx->pc = 0x7ce184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 972); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7ce188: 0xae6303d4  sw          $v1, 0x3D4($s3)
    ctx->pc = 0x7ce188u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 980), GPR_U32(ctx, 3));
label_7ce18c:
    // 0x7ce18c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7CE18Cu;
    SET_GPR_U32(ctx, 31, 0x7CE194u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7CE18Cu, 0x7CE194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE194u;
label_7ce194:
    // 0x7ce194: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x7ce194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7ce198: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x7ce198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7ce19c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x7ce19cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7ce1a0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x7ce1a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7ce1a4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x7ce1a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7ce1a8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x7ce1a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7ce1ac: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x7ce1acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7ce1b0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x7ce1b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ce1b4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x7ce1b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ce1b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7ce1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ce1bc: 0xc7b80130  lwc1        $f24, 0x130($sp)
    ctx->pc = 0x7ce1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x7ce1c0: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x7ce1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7ce1c4: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x7ce1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7ce1c8: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x7ce1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7ce1cc: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x7ce1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ce1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE1D0u;
        // 0x7ce1d4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE1D8u;
}
