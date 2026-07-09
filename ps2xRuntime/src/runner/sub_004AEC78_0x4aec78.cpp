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

// Function: sub_004AEC78
// Address: 0x4aec78 - 0x4af088
void sub_004AEC78_0x4aec78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AEC78_0x4aec78");
#endif

    switch (ctx->pc) {
        case 0x4aece0u: goto label_4aece0;
        case 0x4aed20u: goto label_4aed20;
        case 0x4aed28u: goto label_4aed28;
        case 0x4aed54u: goto label_4aed54;
        case 0x4aed74u: goto label_4aed74;
        case 0x4aed94u: goto label_4aed94;
        case 0x4aedc4u: goto label_4aedc4;
        case 0x4aeea8u: goto label_4aeea8;
        case 0x4aeeb8u: goto label_4aeeb8;
        case 0x4aeec8u: goto label_4aeec8;
        case 0x4aef40u: goto label_4aef40;
        case 0x4aef70u: goto label_4aef70;
        case 0x4aef78u: goto label_4aef78;
        case 0x4aef94u: goto label_4aef94;
        case 0x4aefb4u: goto label_4aefb4;
        case 0x4aefc0u: goto label_4aefc0;
        case 0x4aeff0u: goto label_4aeff0;
        case 0x4aeffcu: goto label_4aeffc;
        case 0x4af028u: goto label_4af028;
        case 0x4af034u: goto label_4af034;
        case 0x4af044u: goto label_4af044;
        case 0x4af058u: goto label_4af058;
        default: break;
    }

    ctx->pc = 0x4aec78u;

label_4aec78:
    // 0x4aec78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4aec78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4aec7c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4aec7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4aec80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4aec80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4aec84: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4aec84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4aec88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4aec88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aec8c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4aec8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4aec90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4aec90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aec94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4aec94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4aec98: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4aec98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4aec9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4aec9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4aeca0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4aeca0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4aeca4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4aeca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4aeca8: 0x10820087  beq         $a0, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x4AECA8u;
    {
        const bool branch_taken_0x4aeca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AECA8u;
        // 0x4aecac: 0x8e45032c  lw          $a1, 0x32C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aeca8) {
            ctx->pc = 0x4AEEC8u;
            goto label_4aeec8;
        }
    }
    ctx->pc = 0x4AECB0u;
    // 0x4aecb0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4aecb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4aecb4: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x4aecb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x4aecb8: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x4AECB8u;
    {
        const bool branch_taken_0x4aecb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AECB8u;
        // 0x4aecbc: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aecb8) {
            ctx->pc = 0x4AEEC8u;
            goto label_4aeec8;
        }
    }
    ctx->pc = 0x4AECC0u;
    // 0x4aecc0: 0x54400082  bnel        $v0, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x4AECC0u;
    {
        const bool branch_taken_0x4aecc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4aecc0) {
            ctx->pc = 0x4AECC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AECC0u;
            // 0x4aecc4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEECCu;
            goto label_4aeecc;
        }
    }
    ctx->pc = 0x4AECC8u;
    // 0x4aecc8: 0x2414007c  addiu       $s4, $zero, 0x7C
    ctx->pc = 0x4aecc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4aeccc: 0x941818  mult        $v1, $a0, $s4
    ctx->pc = 0x4aecccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4aecd0: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x4aecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4aecd4: 0x2453004c  addiu       $s3, $v0, 0x4C
    ctx->pc = 0x4aecd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x4aecd8: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4AECD8u;
    SET_GPR_U32(ctx, 31, 0x4AECE0u);
    ctx->pc = 0x4AECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AECD8u;
    // 0x4aecdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4AECD8u, 0x4AECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AECE0u;
label_4aece0:
    // 0x4aece0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4aece0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4aece4: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x4aece4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4aece8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4aece8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aecec: 0x0  nop
    ctx->pc = 0x4aececu;
    // NOP
    // 0x4aecf0: 0x4600a083  div.s       $f2, $f20, $f0
    ctx->pc = 0x4aecf0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[2] = ctx->f[20] / ctx->f[0];
    // 0x4aecf4: 0x54400054  bnel        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x4AECF4u;
    {
        const bool branch_taken_0x4aecf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4aecf4) {
            ctx->pc = 0x4AECF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AECF4u;
            // 0x4aecf8: 0xc6010010  lwc1        $f1, 0x10($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEE48u;
            goto label_4aee48;
        }
    }
    ctx->pc = 0x4AECFCu;
    // 0x4aecfc: 0xc64001d8  lwc1        $f0, 0x1D8($s2)
    ctx->pc = 0x4aecfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aed00: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x4aed00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4aed04: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x4aed04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4aed08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4aed08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aed0c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4aed0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4aed10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4aed10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aed14: 0xc64001dc  lwc1        $f0, 0x1DC($s2)
    ctx->pc = 0x4aed14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aed18: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4AED18u;
    SET_GPR_U32(ctx, 31, 0x4AED20u);
    ctx->pc = 0x4AED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AED18u;
    // 0x4aed1c: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4AED18u, 0x4AED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AED20u;
label_4aed20:
    // 0x4aed20: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4AED20u;
    SET_GPR_U32(ctx, 31, 0x4AED28u);
    ctx->pc = 0x4AED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AED20u;
    // 0x4aed24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4AED20u, 0x4AED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AED28u;
label_4aed28:
    // 0x4aed28: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x4aed28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x4aed2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4aed2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4aed30: 0x0  nop
    ctx->pc = 0x4aed30u;
    // NOP
    // 0x4aed34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4aed34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aed38: 0x0  nop
    ctx->pc = 0x4aed38u;
    // NOP
    // 0x4aed3c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4AED3Cu;
    {
        const bool branch_taken_0x4aed3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AED3Cu;
        // 0x4aed40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aed3c) {
            ctx->pc = 0x4AED54u;
            goto label_4aed54;
        }
    }
    ctx->pc = 0x4AED44u;
    // 0x4aed44: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4aed44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4aed48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4aed48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4aed4c: 0xc1fcde8  jal         func_7F37A0
    ctx->pc = 0x4AED4Cu;
    SET_GPR_U32(ctx, 31, 0x4AED54u);
    ctx->pc = 0x4AED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AED4Cu;
    // 0x4aed50: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F37A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F37A0u, 0x4AED4Cu, 0x4AED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AED54u;
label_4aed54:
    // 0x4aed54: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4aed54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4aed58: 0x3405c004  ori         $a1, $zero, 0xC004
    ctx->pc = 0x4aed58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x4aed5c: 0xe614000c  swc1        $f20, 0xC($s0)
    ctx->pc = 0x4aed5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x4aed60: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x4aed60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4aed64: 0x8e43032c  lw          $v1, 0x32C($s2)
    ctx->pc = 0x4aed64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4aed68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4aed68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4aed6c: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AED6Cu;
    SET_GPR_U32(ctx, 31, 0x4AED74u);
    ctx->pc = 0x4AED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AED6Cu;
    // 0x4aed70: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AED6Cu, 0x4AED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AED74u;
label_4aed74:
    // 0x4aed74: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4aed74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4aed78: 0x3405c000  ori         $a1, $zero, 0xC000
    ctx->pc = 0x4aed78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x4aed7c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4aed7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4aed80: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x4aed80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4aed84: 0x8e43032c  lw          $v1, 0x32C($s2)
    ctx->pc = 0x4aed84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4aed88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4aed88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4aed8c: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AED8Cu;
    SET_GPR_U32(ctx, 31, 0x4AED94u);
    ctx->pc = 0x4AED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AED8Cu;
    // 0x4aed90: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AED8Cu, 0x4AED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AED94u;
label_4aed94:
    // 0x4aed94: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x4aed94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4aed98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4aed98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aed9c: 0x0  nop
    ctx->pc = 0x4aed9cu;
    // NOP
    // 0x4aeda0: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x4AEDA0u;
    {
        const bool branch_taken_0x4aeda0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AEDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEDA0u;
        // 0x4aeda4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aeda0) {
            ctx->pc = 0x4AEDC4u;
            goto label_4aedc4;
        }
    }
    ctx->pc = 0x4AEDA8u;
    // 0x4aeda8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4aeda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4aedac: 0x3405c000  ori         $a1, $zero, 0xC000
    ctx->pc = 0x4aedacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x4aedb0: 0x8e43032c  lw          $v1, 0x32C($s2)
    ctx->pc = 0x4aedb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4aedb4: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x4aedb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4aedb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4aedb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4aedbc: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AEDBCu;
    SET_GPR_U32(ctx, 31, 0x4AEDC4u);
    ctx->pc = 0x4AEDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEDBCu;
    // 0x4aedc0: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AEDBCu, 0x4AEDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEDC4u;
label_4aedc4:
    // 0x4aedc4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x4aedc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4aedc8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4aedc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4aedcc: 0xc423271c  lwc1        $f3, 0x271C($at)
    ctx->pc = 0x4aedccu;
    { uint32_t bits = FAST_READ32(0x91271Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4aedd0: 0x46010081  sub.s       $f2, $f0, $f1
    ctx->pc = 0x4aedd0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4aedd4: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4aedd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aedd8: 0x0  nop
    ctx->pc = 0x4aedd8u;
    // NOP
    // 0x4aeddc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4AEDDCu;
    {
        const bool branch_taken_0x4aeddc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEDDCu;
        // 0x4aede0: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aeddc) {
            ctx->pc = 0x4AEDECu;
            goto label_4aedec;
        }
    }
    ctx->pc = 0x4AEDE4u;
    // 0x4aede4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AEDE4u;
    {
        const bool branch_taken_0x4aede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEDE4u;
        // 0x4aede8: 0x46030800  add.s       $f0, $f1, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aede4) {
            ctx->pc = 0x4AEE08u;
            goto label_4aee08;
        }
    }
    ctx->pc = 0x4AEDECu;
label_4aedec:
    // 0x4aedec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4aedecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4aedf0: 0xc4202720  lwc1        $f0, 0x2720($at)
    ctx->pc = 0x4aedf0u;
    { uint32_t bits = FAST_READ32(0x912720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aedf4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4aedf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aedf8: 0x0  nop
    ctx->pc = 0x4aedf8u;
    // NOP
    // 0x4aedfc: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4AEDFCu;
    {
        const bool branch_taken_0x4aedfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4aedfc) {
            ctx->pc = 0x4AEE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEDFCu;
            // 0x4aee00: 0xc6620004  lwc1        $f2, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEE10u;
            goto label_4aee10;
        }
    }
    ctx->pc = 0x4AEE04u;
    // 0x4aee04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x4aee04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_4aee08:
    // 0x4aee08: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4aee08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4aee0c: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x4aee0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4aee10:
    // 0x4aee10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4aee10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aee14: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x4aee14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aee18: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x4aee18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4aee1c: 0x0  nop
    ctx->pc = 0x4aee1cu;
    // NOP
    // 0x4aee20: 0x0  nop
    ctx->pc = 0x4aee20u;
    // NOP
    // 0x4aee24: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4aee24u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4aee28: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x4aee28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x4aee2c: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x4aee2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4aee30: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x4aee30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x4aee34: 0x0  nop
    ctx->pc = 0x4aee34u;
    // NOP
    // 0x4aee38: 0x0  nop
    ctx->pc = 0x4aee38u;
    // NOP
    // 0x4aee3c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x4aee3cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x4aee40: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4AEE40u;
    {
        const bool branch_taken_0x4aee40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEE40u;
        // 0x4aee44: 0xe6010010  swc1        $f1, 0x10($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aee40) {
            ctx->pc = 0x4AEEC8u;
            goto label_4aeec8;
        }
    }
    ctx->pc = 0x4AEE48u;
label_4aee48:
    // 0x4aee48: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4aee48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aee4c: 0x0  nop
    ctx->pc = 0x4aee4cu;
    // NOP
    // 0x4aee50: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x4AEE50u;
    {
        const bool branch_taken_0x4aee50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4aee50) {
            ctx->pc = 0x4AEE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEE50u;
            // 0x4aee54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEECCu;
            goto label_4aeecc;
        }
    }
    ctx->pc = 0x4AEE58u;
    // 0x4aee58: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x4aee58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aee5c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x4aee5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4aee60: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4aee60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4aee64: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4aee64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4aee68: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x4aee68u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x4aee6c: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x4aee6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aee70: 0x0  nop
    ctx->pc = 0x4aee70u;
    // NOP
    // 0x4aee74: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4AEE74u;
    {
        const bool branch_taken_0x4aee74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4aee74) {
            ctx->pc = 0x4AEE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEE74u;
            // 0x4aee78: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEE8Cu;
            goto label_4aee8c;
        }
    }
    ctx->pc = 0x4AEE7Cu;
    // 0x4aee7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4aee7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4aee80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4aee80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4aee84: 0x0  nop
    ctx->pc = 0x4aee84u;
    // NOP
    // 0x4aee88: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4aee88u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_4aee8c:
    // 0x4aee8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4aee8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4aee90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4aee90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4aee94: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x4aee94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4aee98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4aee98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aee9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4aee9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aeea0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4AEEA0u;
    SET_GPR_U32(ctx, 31, 0x4AEEA8u);
    ctx->pc = 0x4AEEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEEA0u;
    // 0x4aeea4: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4AEEA0u, 0x4AEEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEEA8u;
label_4aeea8:
    // 0x4aeea8: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x4aeea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4aeeac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4aeeacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aeeb0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4AEEB0u;
    SET_GPR_U32(ctx, 31, 0x4AEEB8u);
    ctx->pc = 0x4AEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEEB0u;
    // 0x4aeeb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4AEEB0u, 0x4AEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEEB8u;
label_4aeeb8:
    // 0x4aeeb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4aeeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aeebc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4aeebcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4aeec0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4AEEC0u;
    SET_GPR_U32(ctx, 31, 0x4AEEC8u);
    ctx->pc = 0x4AEEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEEC0u;
    // 0x4aeec4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4AEEC0u, 0x4AEEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEEC8u;
label_4aeec8:
    // 0x4aeec8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4aeec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4aeecc:
    // 0x4aeecc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4aeeccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4aeed0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4aeed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4aeed4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4aeed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4aeed8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4aeed8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4aeedc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4aeedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aeee0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4aeee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4aeee4: 0x3e00008  jr          $ra
    ctx->pc = 0x4AEEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AEEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEEE4u;
        // 0x4aeee8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AEEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AEEECu;
    // 0x4aeeec: 0x0  nop
    ctx->pc = 0x4aeeecu;
    // NOP
    // 0x4aeef0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4aeef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4aeef4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4aeef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4aeef8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4aeef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4aeefc: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4aeefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef00: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4aef00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4aef04: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4aef04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4aef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4aef0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4aef0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4aef10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4aef14: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4aef14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4aef18: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x4aef18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4aef1c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4aef1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4aef20: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4aef20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef24: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4aef24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4aef28: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4aef28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4aef2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4aef30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4aef30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef34: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4aef34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aef38: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AEF38u;
    SET_GPR_U32(ctx, 31, 0x4AEF40u);
    ctx->pc = 0x4AEF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEF38u;
    // 0x4aef3c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AEF38u, 0x4AEF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF40u;
label_4aef40:
    // 0x4aef40: 0x12170045  beq         $s0, $s7, . + 4 + (0x45 << 2)
    ctx->pc = 0x4AEF40u;
    {
        const bool branch_taken_0x4aef40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        ctx->pc = 0x4AEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF40u;
        // 0x4aef44: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef40) {
            ctx->pc = 0x4AF058u;
            goto label_4af058;
        }
    }
    ctx->pc = 0x4AEF48u;
    // 0x4aef48: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AEF48u;
    {
        const bool branch_taken_0x4aef48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF48u;
        // 0x4aef4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef48) {
            ctx->pc = 0x4AEF60u;
            goto label_4aef60;
        }
    }
    ctx->pc = 0x4AEF50u;
    // 0x4aef50: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4AEF50u;
    {
        const bool branch_taken_0x4aef50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF50u;
        // 0x4aef54: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef50) {
            ctx->pc = 0x4AF04Cu;
            goto label_4af04c;
        }
    }
    ctx->pc = 0x4AEF58u;
    // 0x4aef58: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x4AEF58u;
    {
        const bool branch_taken_0x4aef58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AEF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF58u;
        // 0x4aef5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef58) {
            ctx->pc = 0x4AF060u;
            goto label_4af060;
        }
    }
    ctx->pc = 0x4AEF60u;
label_4aef60:
    // 0x4aef60: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4aef60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4aef64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4aef64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef68: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AEF68u;
    SET_GPR_U32(ctx, 31, 0x4AEF70u);
    ctx->pc = 0x4AEF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEF68u;
    // 0x4aef6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AEF68u, 0x4AEF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF70u;
label_4aef70:
    // 0x4aef70: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AEF70u;
    SET_GPR_U32(ctx, 31, 0x4AEF78u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AEF70u, 0x4AEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF78u;
label_4aef78:
    // 0x4aef78: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4AEF78u;
    {
        const bool branch_taken_0x4aef78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEF78u;
        // 0x4aef7c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aef78) {
            ctx->pc = 0x4AEF84u;
            goto label_4aef84;
        }
    }
    ctx->pc = 0x4AEF80u;
    // 0x4aef80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4aef80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4aef84:
    // 0x4aef84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4aef84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aef88: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4aef88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4aef8c: 0xc14e206  jal         func_538818
    ctx->pc = 0x4AEF8Cu;
    SET_GPR_U32(ctx, 31, 0x4AEF94u);
    ctx->pc = 0x4AEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEF8Cu;
    // 0x4aef90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4AEF8Cu, 0x4AEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEF94u;
label_4aef94:
    // 0x4aef94: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4aef94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4aef98: 0x8e230328  lw          $v1, 0x328($s1)
    ctx->pc = 0x4aef98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4aef9c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4aef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4aefa0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4aefa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefa4: 0x94450006  lhu         $a1, 0x6($v0)
    ctx->pc = 0x4aefa4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4aefa8: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4aefa8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4aefac: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4AEFACu;
    SET_GPR_U32(ctx, 31, 0x4AEFB4u);
    ctx->pc = 0x4AEFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFACu;
    // 0x4aefb0: 0x30a57fff  andi        $a1, $a1, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4AEFACu, 0x4AEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFB4u;
label_4aefb4:
    // 0x4aefb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4aefb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefb8: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4AEFB8u;
    SET_GPR_U32(ctx, 31, 0x4AEFC0u);
    ctx->pc = 0x4AEFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFB8u;
    // 0x4aefbc: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4AEFB8u, 0x4AEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFC0u;
label_4aefc0:
    // 0x4aefc0: 0x4400025  bltz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4AEFC0u;
    {
        const bool branch_taken_0x4aefc0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4AEFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEFC0u;
        // 0x4aefc4: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aefc0) {
            ctx->pc = 0x4AF058u;
            goto label_4af058;
        }
    }
    ctx->pc = 0x4AEFC8u;
    // 0x4aefc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4aefc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4aefcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4aefccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4aefd0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4aefd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4aefd4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4aefd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefd8: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4aefd8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4aefdc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4aefdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefe0: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4aefe0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4aefe4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4aefe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aefe8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AEFE8u;
    SET_GPR_U32(ctx, 31, 0x4AEFF0u);
    ctx->pc = 0x4AEFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFE8u;
    // 0x4aefec: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AEFE8u, 0x4AEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFF0u;
label_4aeff0:
    // 0x4aeff0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4aeff0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4aeff4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AEFF4u;
    SET_GPR_U32(ctx, 31, 0x4AEFFCu);
    ctx->pc = 0x4AEFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEFF4u;
    // 0x4aeff8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AEFF4u, 0x4AEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEFFCu;
label_4aeffc:
    // 0x4aeffc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4AEFFCu;
    {
        const bool branch_taken_0x4aeffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aeffc) {
            ctx->pc = 0x4AF000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEFFCu;
            // 0x4af000: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF038u;
            goto label_4af038;
        }
    }
    ctx->pc = 0x4AF004u;
    // 0x4af004: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x4af004u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4af008: 0x5457000b  bnel        $v0, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x4AF008u;
    {
        const bool branch_taken_0x4af008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4af008) {
            ctx->pc = 0x4AF00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF008u;
            // 0x4af00c: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF038u;
            goto label_4af038;
        }
    }
    ctx->pc = 0x4AF010u;
    // 0x4af010: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x4af010u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4af014: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4af014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4af018: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4af018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4af01c: 0x758021  addu        $s0, $v1, $s5
    ctx->pc = 0x4af01cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x4af020: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4AF020u;
    SET_GPR_U32(ctx, 31, 0x4AF028u);
    ctx->pc = 0x4AF024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF020u;
    // 0x4af024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4AF020u, 0x4AF028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF028u;
label_4af028:
    // 0x4af028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4af028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af02c: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4AF02Cu;
    SET_GPR_U32(ctx, 31, 0x4AF034u);
    ctx->pc = 0x4AF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF02Cu;
    // 0x4af030: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4AF02Cu, 0x4AF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF034u;
label_4af034:
    // 0x4af034: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x4af034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_4af038:
    // 0x4af038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4af038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af03c: 0xc12bad2  jal         func_4AEB48
    ctx->pc = 0x4AF03Cu;
    SET_GPR_U32(ctx, 31, 0x4AF044u);
    ctx->pc = 0x4AF040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF03Cu;
    // 0x4af040: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEB48u, 0x4AF03Cu, 0x4AF044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF044u;
label_4af044:
    // 0x4af044: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF044u;
    {
        const bool branch_taken_0x4af044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF044u;
        // 0x4af048: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af044) {
            ctx->pc = 0x4AF05Cu;
            goto label_4af05c;
        }
    }
    ctx->pc = 0x4AF04Cu;
label_4af04c:
    // 0x4af04c: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x4af04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x4af050: 0xc12bb1e  jal         func_4AEC78
    ctx->pc = 0x4AF050u;
    SET_GPR_U32(ctx, 31, 0x4AF058u);
    ctx->pc = 0x4AF054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF050u;
    // 0x4af054: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEC78u;
    goto label_4aec78;
    ctx->pc = 0x4AF058u;
label_4af058:
    // 0x4af058: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4af058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4af05c:
    // 0x4af05c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4af05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4af060:
    // 0x4af060: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4af060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4af064: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4af064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4af068: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4af068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4af06c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4af06cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4af070: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4af070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4af074: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4af074u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4af078: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4af078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af07c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4af07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af080: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF080u;
        // 0x4af084: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF088u;
}
