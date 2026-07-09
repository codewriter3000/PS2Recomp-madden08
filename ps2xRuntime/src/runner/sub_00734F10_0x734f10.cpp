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

// Function: sub_00734F10
// Address: 0x734f10 - 0x735278
void sub_00734F10_0x734f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00734F10_0x734f10");
#endif

    switch (ctx->pc) {
        case 0x734f50u: goto label_734f50;
        case 0x734f58u: goto label_734f58;
        case 0x734fa8u: goto label_734fa8;
        case 0x734fb4u: goto label_734fb4;
        case 0x734fecu: goto label_734fec;
        case 0x734ff4u: goto label_734ff4;
        case 0x7350fcu: goto label_7350fc;
        case 0x735104u: goto label_735104;
        case 0x735118u: goto label_735118;
        case 0x735128u: goto label_735128;
        case 0x735158u: goto label_735158;
        case 0x735164u: goto label_735164;
        case 0x73517cu: goto label_73517c;
        case 0x735210u: goto label_735210;
        default: break;
    }

    ctx->pc = 0x734f10u;

    // 0x734f10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x734f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x734f14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x734f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x734f18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x734f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x734f1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x734f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x734f20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x734f20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x734f24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x734f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x734f28: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x734f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x734f2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x734f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x734f30: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x734f30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x734f34: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x734f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x734f38: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734F38u;
    {
        const bool branch_taken_0x734f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x734F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734F38u;
        // 0x734f3c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734f38) {
            ctx->pc = 0x734F48u;
            goto label_734f48;
        }
    }
    ctx->pc = 0x734F40u;
    // 0x734f40: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x734F40u;
    {
        const bool branch_taken_0x734f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x734F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734F40u;
        // 0x734f44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734f40) {
            ctx->pc = 0x735254u;
            goto label_735254;
        }
    }
    ctx->pc = 0x734F48u;
label_734f48:
    // 0x734f48: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734F48u;
    SET_GPR_U32(ctx, 31, 0x734F50u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734F48u, 0x734F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734F50u;
label_734f50:
    // 0x734f50: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x734F50u;
    SET_GPR_U32(ctx, 31, 0x734F58u);
    ctx->pc = 0x734F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734F50u;
    // 0x734f54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x734F50u, 0x734F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734F58u;
label_734f58:
    // 0x734f58: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x734f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x734f5c: 0xc6420010  lwc1        $f2, 0x10($s2)
    ctx->pc = 0x734f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x734f60: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x734f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x734f64: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x734f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x734f68: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x734f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x734f6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x734f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x734f70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x734f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x734f74: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x734f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x734f78: 0xc6010088  lwc1        $f1, 0x88($s0)
    ctx->pc = 0x734f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x734f7c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x734f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x734f80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x734f80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x734f84: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x734F84u;
    {
        const bool branch_taken_0x734f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x734F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734F84u;
        // 0x734f88: 0x46001501  sub.s       $f20, $f2, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x734f84) {
            ctx->pc = 0x734F94u;
            goto label_734f94;
        }
    }
    ctx->pc = 0x734F8Cu;
    // 0x734f8c: 0xc65400b8  lwc1        $f20, 0xB8($s2)
    ctx->pc = 0x734f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x734f90: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x734f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_734f94:
    // 0x734f94: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x734f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x734f98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x734F98u;
    {
        const bool branch_taken_0x734f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x734f98) {
            ctx->pc = 0x734FACu;
            goto label_734fac;
        }
    }
    ctx->pc = 0x734FA0u;
    // 0x734fa0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x734FA0u;
    SET_GPR_U32(ctx, 31, 0x734FA8u);
    ctx->pc = 0x734FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734FA0u;
    // 0x734fa4: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x734FA0u, 0x734FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734FA8u;
label_734fa8:
    // 0x734fa8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x734fa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_734fac:
    // 0x734fac: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734FACu;
    SET_GPR_U32(ctx, 31, 0x734FB4u);
    ctx->pc = 0x734FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734FACu;
    // 0x734fb0: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734FACu, 0x734FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734FB4u;
label_734fb4:
    // 0x734fb4: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x734fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x734fb8: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x734fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x734fbc: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x734fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x734fc0: 0x28840003  slti        $a0, $a0, 0x3
    ctx->pc = 0x734fc0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x734fc4: 0x30a22000  andi        $v0, $a1, 0x2000
    ctx->pc = 0x734fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8192);
    // 0x734fc8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x734FC8u;
    {
        const bool branch_taken_0x734fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x734FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734FC8u;
        // 0x734fcc: 0x64880a  movz        $s1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734fc8) {
            ctx->pc = 0x73502Cu;
            goto label_73502c;
        }
    }
    ctx->pc = 0x734FD0u;
    // 0x734fd0: 0x30a20800  andi        $v0, $a1, 0x800
    ctx->pc = 0x734fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
    // 0x734fd4: 0x36230001  ori         $v1, $s1, 0x1
    ctx->pc = 0x734fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x734fd8: 0x30a40400  andi        $a0, $a1, 0x400
    ctx->pc = 0x734fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
    // 0x734fdc: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x734FDCu;
    {
        const bool branch_taken_0x734fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x734FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x734FDCu;
        // 0x734fe0: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x734fdc) {
            ctx->pc = 0x73502Cu;
            goto label_73502c;
        }
    }
    ctx->pc = 0x734FE4u;
    // 0x734fe4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x734FE4u;
    SET_GPR_U32(ctx, 31, 0x734FECu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x734FE4u, 0x734FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734FECu;
label_734fec:
    // 0x734fec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x734FECu;
    SET_GPR_U32(ctx, 31, 0x734FF4u);
    ctx->pc = 0x734FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x734FECu;
    // 0x734ff0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x734FECu, 0x734FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x734FF4u;
label_734ff4:
    // 0x734ff4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x734ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x734ff8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x734ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x734ffc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x734ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x735000: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x735000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x735004: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x735004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x735008: 0xc6010088  lwc1        $f1, 0x88($s0)
    ctx->pc = 0x735008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73500c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73500cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x735010: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x735010u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x735014: 0x0  nop
    ctx->pc = 0x735014u;
    // NOP
    // 0x735018: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x735018u;
    {
        const bool branch_taken_0x735018 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x73501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735018u;
        // 0x73501c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735018) {
            ctx->pc = 0x735024u;
            goto label_735024;
        }
    }
    ctx->pc = 0x735020u;
    // 0x735020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x735020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_735024:
    // 0x735024: 0x36220002  ori         $v0, $s1, 0x2
    ctx->pc = 0x735024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x735028: 0x44880b  movn        $s1, $v0, $a0
    ctx->pc = 0x735028u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_73502c:
    // 0x73502c: 0x8e460044  lw          $a2, 0x44($s2)
    ctx->pc = 0x73502cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x735030: 0x36240020  ori         $a0, $s1, 0x20
    ctx->pc = 0x735030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x735034: 0x8e450074  lw          $a1, 0x74($s2)
    ctx->pc = 0x735034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x735038: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x735038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73503c: 0x30c21000  andi        $v0, $a2, 0x1000
    ctx->pc = 0x73503cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4096);
    // 0x735040: 0x14a30010  bne         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x735040u;
    {
        const bool branch_taken_0x735040 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x735044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735040u;
        // 0x735044: 0x82880b  movn        $s1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735040) {
            ctx->pc = 0x735084u;
            goto label_735084;
        }
    }
    ctx->pc = 0x735048u;
    // 0x735048: 0xc6410090  lwc1        $f1, 0x90($s2)
    ctx->pc = 0x735048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73504c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73504cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x735050: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x735050u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x735054: 0x0  nop
    ctx->pc = 0x735054u;
    // NOP
    // 0x735058: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x735058u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73505c: 0x0  nop
    ctx->pc = 0x73505cu;
    // NOP
    // 0x735060: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x735060u;
    {
        const bool branch_taken_0x735060 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x735064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735060u;
        // 0x735064: 0x30c40800  andi        $a0, $a2, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735060) {
            ctx->pc = 0x7350A4u;
            goto label_7350a4;
        }
    }
    ctx->pc = 0x735068u;
    // 0x735068: 0x36310008  ori         $s1, $s1, 0x8
    ctx->pc = 0x735068u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x73506c: 0x36231000  ori         $v1, $s1, 0x1000
    ctx->pc = 0x73506cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x735070: 0x30c50400  andi        $a1, $a2, 0x400
    ctx->pc = 0x735070u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1024);
    // 0x735074: 0x64880b  movn        $s1, $v1, $a0
    ctx->pc = 0x735074u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x735078: 0x36224000  ori         $v0, $s1, 0x4000
    ctx->pc = 0x735078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x73507c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x73507Cu;
    {
        const bool branch_taken_0x73507c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73507Cu;
        // 0x735080: 0x45880b  movn        $s1, $v0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73507c) {
            ctx->pc = 0x7350A4u;
            goto label_7350a4;
        }
    }
    ctx->pc = 0x735084u;
label_735084:
    // 0x735084: 0xc6410098  lwc1        $f1, 0x98($s2)
    ctx->pc = 0x735084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x735088: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x735088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x73508c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73508cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x735090: 0x0  nop
    ctx->pc = 0x735090u;
    // NOP
    // 0x735094: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x735094u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x735098: 0x0  nop
    ctx->pc = 0x735098u;
    // NOP
    // 0x73509c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73509Cu;
    {
        const bool branch_taken_0x73509c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73509c) {
            ctx->pc = 0x7350A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73509Cu;
            // 0x7350a0: 0x36310008  ori         $s1, $s1, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7350A4u;
            goto label_7350a4;
        }
    }
    ctx->pc = 0x7350A4u;
label_7350a4:
    // 0x7350a4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7350A4u;
    {
        const bool branch_taken_0x7350a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7350A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7350A4u;
        // 0x7350a8: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7350a4) {
            ctx->pc = 0x7350B4u;
            goto label_7350b4;
        }
    }
    ctx->pc = 0x7350ACu;
    // 0x7350ac: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x7350acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x7350b0: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x7350b0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_7350b4:
    // 0x7350b4: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x7350b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x7350b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7350b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7350bc: 0x0  nop
    ctx->pc = 0x7350bcu;
    // NOP
    // 0x7350c0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x7350c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7350c4: 0x0  nop
    ctx->pc = 0x7350c4u;
    // NOP
    // 0x7350c8: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x7350C8u;
    {
        const bool branch_taken_0x7350c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7350c8) {
            ctx->pc = 0x735134u;
            goto label_735134;
        }
    }
    ctx->pc = 0x7350D0u;
    // 0x7350d0: 0xc6410090  lwc1        $f1, 0x90($s2)
    ctx->pc = 0x7350d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7350d4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x7350d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x7350d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7350d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7350dc: 0x0  nop
    ctx->pc = 0x7350dcu;
    // NOP
    // 0x7350e0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7350e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7350e4: 0x0  nop
    ctx->pc = 0x7350e4u;
    // NOP
    // 0x7350e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7350E8u;
    {
        const bool branch_taken_0x7350e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7350ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7350E8u;
        // 0x7350ec: 0x36310100  ori         $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7350e8) {
            ctx->pc = 0x7350F4u;
            goto label_7350f4;
        }
    }
    ctx->pc = 0x7350F0u;
    // 0x7350f0: 0x36312000  ori         $s1, $s1, 0x2000
    ctx->pc = 0x7350f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
label_7350f4:
    // 0x7350f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7350F4u;
    SET_GPR_U32(ctx, 31, 0x7350FCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7350F4u, 0x7350FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7350FCu;
label_7350fc:
    // 0x7350fc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x7350FCu;
    SET_GPR_U32(ctx, 31, 0x735104u);
    ctx->pc = 0x735100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7350FCu;
    // 0x735100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x7350FCu, 0x735104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735104u;
label_735104:
    // 0x735104: 0x244401fe  addiu       $a0, $v0, 0x1FE
    ctx->pc = 0x735104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 510));
    // 0x735108: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x735108u;
    {
        const bool branch_taken_0x735108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x73510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735108u;
        // 0x73510c: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735108) {
            ctx->pc = 0x735150u;
            goto label_735150;
        }
    }
    ctx->pc = 0x735110u;
    // 0x735110: 0xc1eb9ea  jal         func_7AE7A8
    ctx->pc = 0x735110u;
    SET_GPR_U32(ctx, 31, 0x735118u);
    ctx->pc = 0x735114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735110u;
    // 0x735114: 0x24a58268  addiu       $a1, $a1, -0x7D98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x735110u, 0x735118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735118u;
label_735118:
    // 0x735118: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x735118u;
    {
        const bool branch_taken_0x735118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x735118) {
            ctx->pc = 0x735150u;
            goto label_735150;
        }
    }
    ctx->pc = 0x735120u;
    // 0x735120: 0xc171a94  jal         func_5C6A50
    ctx->pc = 0x735120u;
    SET_GPR_U32(ctx, 31, 0x735128u);
    ctx->pc = 0x5C6A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A50u, 0x735120u, 0x735128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735128u;
label_735128:
    // 0x735128: 0x36230004  ori         $v1, $s1, 0x4
    ctx->pc = 0x735128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x73512c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x73512Cu;
    {
        const bool branch_taken_0x73512c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73512Cu;
        // 0x735130: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73512c) {
            ctx->pc = 0x735150u;
            goto label_735150;
        }
    }
    ctx->pc = 0x735134u;
label_735134:
    // 0x735134: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x735134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x735138: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x735138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x73513c: 0x0  nop
    ctx->pc = 0x73513cu;
    // NOP
    // 0x735140: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x735140u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x735144: 0x0  nop
    ctx->pc = 0x735144u;
    // NOP
    // 0x735148: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x735148u;
    {
        const bool branch_taken_0x735148 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x735148) {
            ctx->pc = 0x73514Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735148u;
            // 0x73514c: 0x36310200  ori         $s1, $s1, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x735150u;
            goto label_735150;
        }
    }
    ctx->pc = 0x735150u;
label_735150:
    // 0x735150: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x735150u;
    SET_GPR_U32(ctx, 31, 0x735158u);
    ctx->pc = 0x735154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735150u;
    // 0x735154: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x735150u, 0x735158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735158u;
label_735158:
    // 0x735158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x735158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73515c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x73515Cu;
    SET_GPR_U32(ctx, 31, 0x735164u);
    ctx->pc = 0x735160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73515Cu;
    // 0x735160: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x73515Cu, 0x735164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735164u;
label_735164:
    // 0x735164: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x735164u;
    {
        const bool branch_taken_0x735164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735164u;
        // 0x735168: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735164) {
            ctx->pc = 0x7351F4u;
            goto label_7351f4;
        }
    }
    ctx->pc = 0x73516Cu;
    // 0x73516c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x73516cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x735170: 0x27a60011  addiu       $a2, $sp, 0x11
    ctx->pc = 0x735170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x735174: 0xc18ca00  jal         func_632800
    ctx->pc = 0x735174u;
    SET_GPR_U32(ctx, 31, 0x73517Cu);
    ctx->pc = 0x735178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735174u;
    // 0x735178: 0x27a70012  addiu       $a3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632800u, 0x735174u, 0x73517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73517Cu;
label_73517c:
    // 0x73517c: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x73517cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x735180: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x735180u;
    {
        const bool branch_taken_0x735180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x735184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735180u;
        // 0x735184: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735180) {
            ctx->pc = 0x7351F0u;
            goto label_7351f0;
        }
    }
    ctx->pc = 0x735188u;
    // 0x735188: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x735188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73518c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73518Cu;
    {
        const bool branch_taken_0x73518c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x735190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73518Cu;
        // 0x735190: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73518c) {
            ctx->pc = 0x7351ACu;
            goto label_7351ac;
        }
    }
    ctx->pc = 0x735194u;
    // 0x735194: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x735194u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x735198: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x735198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73519c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73519Cu;
    {
        const bool branch_taken_0x73519c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73519c) {
            ctx->pc = 0x7351B0u;
            goto label_7351b0;
        }
    }
    ctx->pc = 0x7351A4u;
    // 0x7351a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7351A4u;
    {
        const bool branch_taken_0x7351a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7351A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7351A4u;
        // 0x7351a8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7351a4) {
            ctx->pc = 0x7351F0u;
            goto label_7351f0;
        }
    }
    ctx->pc = 0x7351ACu;
label_7351ac:
    // 0x7351ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7351acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7351b0:
    // 0x7351b0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7351B0u;
    {
        const bool branch_taken_0x7351b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7351B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7351B0u;
        // 0x7351b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7351b0) {
            ctx->pc = 0x7351CCu;
            goto label_7351cc;
        }
    }
    ctx->pc = 0x7351B8u;
    // 0x7351b8: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x7351b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x7351bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7351BCu;
    {
        const bool branch_taken_0x7351bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7351C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7351BCu;
        // 0x7351c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7351bc) {
            ctx->pc = 0x7351CCu;
            goto label_7351cc;
        }
    }
    ctx->pc = 0x7351C4u;
    // 0x7351c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7351C4u;
    {
        const bool branch_taken_0x7351c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7351C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7351C4u;
        // 0x7351c8: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7351c4) {
            ctx->pc = 0x7351F0u;
            goto label_7351f0;
        }
    }
    ctx->pc = 0x7351CCu;
label_7351cc:
    // 0x7351cc: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7351CCu;
    {
        const bool branch_taken_0x7351cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7351cc) {
            ctx->pc = 0x7351D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7351CCu;
            // 0x7351d0: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7351F8u;
            goto label_7351f8;
        }
    }
    ctx->pc = 0x7351D4u;
    // 0x7351d4: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x7351d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x7351d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7351D8u;
    {
        const bool branch_taken_0x7351d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7351DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7351D8u;
        // 0x7351dc: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7351d8) {
            ctx->pc = 0x7351F0u;
            goto label_7351f0;
        }
    }
    ctx->pc = 0x7351E0u;
    // 0x7351e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7351e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7351e4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7351E4u;
    {
        const bool branch_taken_0x7351e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7351e4) {
            ctx->pc = 0x7351E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7351E4u;
            // 0x7351e8: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7351F8u;
            goto label_7351f8;
        }
    }
    ctx->pc = 0x7351ECu;
    // 0x7351ec: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x7351ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_7351f0:
    // 0x7351f0: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x7351f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_7351f4:
    // 0x7351f4: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x7351f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_7351f8:
    // 0x7351f8: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x7351f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x7351fc: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x7351fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x735200: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x735200u;
    {
        const bool branch_taken_0x735200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x735204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735200u;
        // 0x735204: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735200) {
            ctx->pc = 0x735254u;
            goto label_735254;
        }
    }
    ctx->pc = 0x735208u;
    // 0x735208: 0xc16c226  jal         func_5B0898
    ctx->pc = 0x735208u;
    SET_GPR_U32(ctx, 31, 0x735210u);
    ctx->pc = 0x73520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735208u;
    // 0x73520c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0898u, 0x735208u, 0x735210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735210u;
label_735210:
    // 0x735210: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x735210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x735214: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x735214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x735218: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x735218u;
    {
        const bool branch_taken_0x735218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735218u;
        // 0x73521c: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735218) {
            ctx->pc = 0x735224u;
            goto label_735224;
        }
    }
    ctx->pc = 0x735220u;
    // 0x735220: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x735220u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_735224:
    // 0x735224: 0x2301025  or          $v0, $s1, $s0
    ctx->pc = 0x735224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x735228: 0x30a30002  andi        $v1, $a1, 0x2
    ctx->pc = 0x735228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x73522c: 0x30a40004  andi        $a0, $a1, 0x4
    ctx->pc = 0x73522cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x735230: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x735230u;
    {
        const bool branch_taken_0x735230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x735234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735230u;
        // 0x735234: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735230) {
            ctx->pc = 0x735240u;
            goto label_735240;
        }
    }
    ctx->pc = 0x735238u;
    // 0x735238: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x735238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x73523c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x73523cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_735240:
    // 0x735240: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x735240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x735244: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x735244u;
    {
        const bool branch_taken_0x735244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735244u;
        // 0x735248: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735244) {
            ctx->pc = 0x735250u;
            goto label_735250;
        }
    }
    ctx->pc = 0x73524Cu;
    // 0x73524c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x73524cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_735250:
    // 0x735250: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x735250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_735254:
    // 0x735254: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x735254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x735258: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x735258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73525c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x73525cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x735260: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x735260u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x735264: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x735264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x735268: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x735268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x73526c: 0x3e00008  jr          $ra
    ctx->pc = 0x73526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x735270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73526Cu;
        // 0x735270: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73526Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x735274u;
    // 0x735274: 0x0  nop
    ctx->pc = 0x735274u;
    // NOP
}
