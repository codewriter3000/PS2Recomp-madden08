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

// Function: FUN_004abf08
// Address: 0x4abf08 - 0x4ac1c0
void FUN_004abf08_0x4abf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004abf08_0x4abf08");
#endif

    switch (ctx->pc) {
        case 0x4abf5cu: goto label_4abf5c;
        case 0x4abf6cu: goto label_4abf6c;
        case 0x4abf7cu: goto label_4abf7c;
        case 0x4abf88u: goto label_4abf88;
        case 0x4abf94u: goto label_4abf94;
        case 0x4abff4u: goto label_4abff4;
        case 0x4ac008u: goto label_4ac008;
        case 0x4ac01cu: goto label_4ac01c;
        case 0x4ac048u: goto label_4ac048;
        case 0x4ac090u: goto label_4ac090;
        case 0x4ac0a0u: goto label_4ac0a0;
        case 0x4ac0b0u: goto label_4ac0b0;
        case 0x4ac158u: goto label_4ac158;
        case 0x4ac174u: goto label_4ac174;
        case 0x4ac184u: goto label_4ac184;
        default: break;
    }

    ctx->pc = 0x4abf08u;

    // 0x4abf08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4abf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4abf0c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4abf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4abf10: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4abf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4abf14: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4abf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4abf18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4abf18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abf1c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4abf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4abf20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4abf20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abf24: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4abf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4abf28: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4abf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4abf2c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4abf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4abf30: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x4abf30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x4abf34: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4abf34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4abf38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4abf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4abf3c: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x4abf3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4abf40: 0xc62001f4  lwc1        $f0, 0x1F4($s1)
    ctx->pc = 0x4abf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4abf44: 0xc62101f0  lwc1        $f1, 0x1F0($s1)
    ctx->pc = 0x4abf44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4abf48: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x4abf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x4abf4c: 0x46001541  sub.s       $f21, $f2, $f0
    ctx->pc = 0x4abf4cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4abf50: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4abf50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4abf54: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ABF54u;
    SET_GPR_U32(ctx, 31, 0x4ABF5Cu);
    ctx->pc = 0x4ABF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABF54u;
    // 0x4abf58: 0x46020d01  sub.s       $f20, $f1, $f2 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ABF54u, 0x4ABF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABF5Cu;
label_4abf5c:
    // 0x4abf5c: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x4abf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x4abf60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4abf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abf64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ABF64u;
    SET_GPR_U32(ctx, 31, 0x4ABF6Cu);
    ctx->pc = 0x4ABF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABF64u;
    // 0x4abf68: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ABF64u, 0x4ABF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABF6Cu;
label_4abf6c:
    // 0x4abf6c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4abf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4abf70: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4abf70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abf74: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4ABF74u;
    SET_GPR_U32(ctx, 31, 0x4ABF7Cu);
    ctx->pc = 0x4ABF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABF74u;
    // 0x4abf78: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4ABF74u, 0x4ABF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABF7Cu;
label_4abf7c:
    // 0x4abf7c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4abf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4abf80: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ABF80u;
    SET_GPR_U32(ctx, 31, 0x4ABF88u);
    ctx->pc = 0x4ABF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABF80u;
    // 0x4abf84: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ABF80u, 0x4ABF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABF88u;
label_4abf88:
    // 0x4abf88: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x4abf88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4abf8c: 0xc12ae62  jal         func_4AB988
    ctx->pc = 0x4ABF8Cu;
    SET_GPR_U32(ctx, 31, 0x4ABF94u);
    ctx->pc = 0x4ABF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABF8Cu;
    // 0x4abf90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB988u, 0x4ABF8Cu, 0x4ABF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABF94u;
label_4abf94:
    // 0x4abf94: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4abf94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abf98: 0x92220214  lbu         $v0, 0x214($s1)
    ctx->pc = 0x4abf98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x4abf9c: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x4ABF9Cu;
    {
        const bool branch_taken_0x4abf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABF9Cu;
        // 0x4abfa0: 0x240200da  addiu       $v0, $zero, 0xDA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abf9c) {
            ctx->pc = 0x4AC18Cu;
            goto label_4ac18c;
        }
    }
    ctx->pc = 0x4ABFA4u;
    // 0x4abfa4: 0x16620021  bne         $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4ABFA4u;
    {
        const bool branch_taken_0x4abfa4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4ABFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABFA4u;
        // 0x4abfa8: 0x3c02000e  lui         $v0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abfa4) {
            ctx->pc = 0x4AC02Cu;
            goto label_4ac02c;
        }
    }
    ctx->pc = 0x4ABFACu;
    // 0x4abfac: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x4abfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x4abfb0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4abfb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4abfb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4ABFB4u;
    {
        const bool branch_taken_0x4abfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABFB4u;
        // 0x4abfb8: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abfb4) {
            ctx->pc = 0x4ABFCCu;
            goto label_4abfcc;
        }
    }
    ctx->pc = 0x4ABFBCu;
    // 0x4abfbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4abfbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4abfc0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4abfc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4abfc4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4ABFC4u;
    {
        const bool branch_taken_0x4abfc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4abfc4) {
            ctx->pc = 0x4ABFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ABFC4u;
            // 0x4abfc8: 0xc62101cc  lwc1        $f1, 0x1CC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ABFD4u;
            goto label_4abfd4;
        }
    }
    ctx->pc = 0x4ABFCCu;
label_4abfcc:
    // 0x4abfcc: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x4ABFCCu;
    {
        const bool branch_taken_0x4abfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABFCCu;
        // 0x4abfd0: 0x2412004a  addiu       $s2, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abfcc) {
            ctx->pc = 0x4AC18Cu;
            goto label_4ac18c;
        }
    }
    ctx->pc = 0x4ABFD4u;
label_4abfd4:
    // 0x4abfd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4abfd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4abfd8: 0x0  nop
    ctx->pc = 0x4abfd8u;
    // NOP
    // 0x4abfdc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4abfdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4abfe0: 0x0  nop
    ctx->pc = 0x4abfe0u;
    // NOP
    // 0x4abfe4: 0x4500006a  bc1f        . + 4 + (0x6A << 2)
    ctx->pc = 0x4ABFE4u;
    {
        const bool branch_taken_0x4abfe4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4ABFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABFE4u;
        // 0x4abfe8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abfe4) {
            ctx->pc = 0x4AC190u;
            goto label_4ac190;
        }
    }
    ctx->pc = 0x4ABFECu;
    // 0x4abfec: 0xc12aede  jal         func_4ABB78
    ctx->pc = 0x4ABFECu;
    SET_GPR_U32(ctx, 31, 0x4ABFF4u);
    ctx->pc = 0x4ABFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABFECu;
    // 0x4abff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABB78u, 0x4ABFECu, 0x4ABFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABFF4u;
label_4abff4:
    // 0x4abff4: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x4ABFF4u;
    {
        const bool branch_taken_0x4abff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABFF4u;
        // 0x4abff8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abff4) {
            ctx->pc = 0x4AC190u;
            goto label_4ac190;
        }
    }
    ctx->pc = 0x4ABFFCu;
    // 0x4abffc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4abffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ac000: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AC000u;
    SET_GPR_U32(ctx, 31, 0x4AC008u);
    ctx->pc = 0x4AC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC000u;
    // 0x4ac004: 0x240500da  addiu       $a1, $zero, 0xDA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AC000u, 0x4AC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC008u;
label_4ac008:
    // 0x4ac008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ac008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac00c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac010: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4ac010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac014: 0xc12ade2  jal         func_4AB788
    ctx->pc = 0x4AC014u;
    SET_GPR_U32(ctx, 31, 0x4AC01Cu);
    ctx->pc = 0x4AC018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC014u;
    // 0x4ac018: 0x240500da  addiu       $a1, $zero, 0xDA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB788u, 0x4AC014u, 0x4AC01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC01Cu;
label_4ac01c:
    // 0x4ac01c: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x4ac01cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x4ac020: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x4ac020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x4ac024: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x4AC024u;
    {
        const bool branch_taken_0x4ac024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC024u;
        // 0x4ac028: 0x263900a  movz        $s2, $s3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac024) {
            ctx->pc = 0x4AC18Cu;
            goto label_4ac18c;
        }
    }
    ctx->pc = 0x4AC02Cu;
label_4ac02c:
    // 0x4ac02c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4ac02cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x4ac030: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4ac030u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4ac034: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ac034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ac038: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ac038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ac03c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4ac03cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ac040: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4AC040u;
    SET_GPR_U32(ctx, 31, 0x4AC048u);
    ctx->pc = 0x4AC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC040u;
    // 0x4ac044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4AC040u, 0x4AC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC048u;
label_4ac048:
    // 0x4ac048: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4ac048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac04c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ac04cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac050: 0x0  nop
    ctx->pc = 0x4ac050u;
    // NOP
    // 0x4ac054: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4AC054u;
    {
        const bool branch_taken_0x4ac054 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC054u;
        // 0x4ac058: 0x3c02002e  lui         $v0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac054) {
            ctx->pc = 0x4AC0C0u;
            goto label_4ac0c0;
        }
    }
    ctx->pc = 0x4AC05Cu;
    // 0x4ac05c: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x4ac05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x4ac060: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x4ac060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x4ac064: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4AC064u;
    {
        const bool branch_taken_0x4ac064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC064u;
        // 0x4ac068: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac064) {
            ctx->pc = 0x4AC0C4u;
            goto label_4ac0c4;
        }
    }
    ctx->pc = 0x4AC06Cu;
    // 0x4ac06c: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x4ac06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x4ac070: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4AC070u;
    {
        const bool branch_taken_0x4ac070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC070u;
        // 0x4ac074: 0x3c020058  lui         $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac070) {
            ctx->pc = 0x4AC0C0u;
            goto label_4ac0c0;
        }
    }
    ctx->pc = 0x4AC078u;
    // 0x4ac078: 0x3442e38e  ori         $v0, $v0, 0xE38E
    ctx->pc = 0x4ac078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
    // 0x4ac07c: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x4ac07cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x4ac080: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4AC080u;
    {
        const bool branch_taken_0x4ac080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC080u;
        // 0x4ac084: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac080) {
            ctx->pc = 0x4AC0C4u;
            goto label_4ac0c4;
        }
    }
    ctx->pc = 0x4AC088u;
    // 0x4ac088: 0xc12aede  jal         func_4ABB78
    ctx->pc = 0x4AC088u;
    SET_GPR_U32(ctx, 31, 0x4AC090u);
    ctx->pc = 0x4AC08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC088u;
    // 0x4ac08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABB78u, 0x4AC088u, 0x4AC090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC090u;
label_4ac090:
    // 0x4ac090: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4AC090u;
    {
        const bool branch_taken_0x4ac090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC090u;
        // 0x4ac094: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac090) {
            ctx->pc = 0x4AC190u;
            goto label_4ac190;
        }
    }
    ctx->pc = 0x4AC098u;
    // 0x4ac098: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4AC098u;
    SET_GPR_U32(ctx, 31, 0x4AC0A0u);
    ctx->pc = 0x4AC09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC098u;
    // 0x4ac09c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4AC098u, 0x4AC0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC0A0u;
label_4ac0a0:
    // 0x4ac0a0: 0x5202003a  beql        $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4AC0A0u;
    {
        const bool branch_taken_0x4ac0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ac0a0) {
            ctx->pc = 0x4AC0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AC0A0u;
            // 0x4ac0a4: 0x241200da  addiu       $s2, $zero, 0xDA (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AC18Cu;
            goto label_4ac18c;
        }
    }
    ctx->pc = 0x4AC0A8u;
    // 0x4ac0a8: 0xc1841bc  jal         func_6106F0
    ctx->pc = 0x4AC0A8u;
    SET_GPR_U32(ctx, 31, 0x4AC0B0u);
    ctx->pc = 0x4AC0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC0A8u;
    // 0x4ac0ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106F0u, 0x4AC0A8u, 0x4AC0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC0B0u;
label_4ac0b0:
    // 0x4ac0b0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4AC0B0u;
    {
        const bool branch_taken_0x4ac0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC0B0u;
        // 0x4ac0b4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac0b0) {
            ctx->pc = 0x4AC190u;
            goto label_4ac190;
        }
    }
    ctx->pc = 0x4AC0B8u;
    // 0x4ac0b8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4AC0B8u;
    {
        const bool branch_taken_0x4ac0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC0B8u;
        // 0x4ac0bc: 0x241200da  addiu       $s2, $zero, 0xDA (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac0b8) {
            ctx->pc = 0x4AC18Cu;
            goto label_4ac18c;
        }
    }
    ctx->pc = 0x4AC0C0u;
label_4ac0c0:
    // 0x4ac0c0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4ac0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_4ac0c4:
    // 0x4ac0c4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4ac0c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4ac0c8: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4AC0C8u;
    {
        const bool branch_taken_0x4ac0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC0C8u;
        // 0x4ac0cc: 0x241000d0  addiu       $s0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac0c8) {
            ctx->pc = 0x4AC17Cu;
            goto label_4ac17c;
        }
    }
    ctx->pc = 0x4AC0D0u;
    // 0x4ac0d0: 0x16700014  bne         $s3, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4AC0D0u;
    {
        const bool branch_taken_0x4ac0d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ac0d0) {
            ctx->pc = 0x4AC124u;
            goto label_4ac124;
        }
    }
    ctx->pc = 0x4AC0D8u;
    // 0x4ac0d8: 0x3c013ccc  lui         $at, 0x3CCC
    ctx->pc = 0x4ac0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x4ac0dc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ac0dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ac0e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ac0e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ac0e4: 0x0  nop
    ctx->pc = 0x4ac0e4u;
    // NOP
    // 0x4ac0e8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4ac0e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac0ec: 0x0  nop
    ctx->pc = 0x4ac0ecu;
    // NOP
    // 0x4ac0f0: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4AC0F0u;
    {
        const bool branch_taken_0x4ac0f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ac0f0) {
            ctx->pc = 0x4AC17Cu;
            goto label_4ac17c;
        }
    }
    ctx->pc = 0x4AC0F8u;
    // 0x4ac0f8: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4ac0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac0fc: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x4ac0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x4ac100: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x4ac100u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x4ac104: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ac104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ac108: 0x0  nop
    ctx->pc = 0x4ac108u;
    // NOP
    // 0x4ac10c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4ac10cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac110: 0x0  nop
    ctx->pc = 0x4ac110u;
    // NOP
    // 0x4ac114: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x4AC114u;
    {
        const bool branch_taken_0x4ac114 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ac114) {
            ctx->pc = 0x4AC16Cu;
            goto label_4ac16c;
        }
    }
    ctx->pc = 0x4AC11Cu;
    // 0x4ac11c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4AC11Cu;
    {
        const bool branch_taken_0x4ac11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ac11c) {
            ctx->pc = 0x4AC17Cu;
            goto label_4ac17c;
        }
    }
    ctx->pc = 0x4AC124u;
label_4ac124:
    // 0x4ac124: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ac124u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ac128: 0x0  nop
    ctx->pc = 0x4ac128u;
    // NOP
    // 0x4ac12c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ac12cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac130: 0x0  nop
    ctx->pc = 0x4ac130u;
    // NOP
    // 0x4ac134: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4AC134u;
    {
        const bool branch_taken_0x4ac134 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ac134) {
            ctx->pc = 0x4AC17Cu;
            goto label_4ac17c;
        }
    }
    ctx->pc = 0x4AC13Cu;
    // 0x4ac13c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4ac13cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4ac140: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ac140u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ac144: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ac144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ac148: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ac148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ac14c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4ac14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ac150: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4AC150u;
    SET_GPR_U32(ctx, 31, 0x4AC158u);
    ctx->pc = 0x4AC154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC150u;
    // 0x4ac154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4AC150u, 0x4AC158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC158u;
label_4ac158:
    // 0x4ac158: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4ac158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac15c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4ac15cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac160: 0x0  nop
    ctx->pc = 0x4ac160u;
    // NOP
    // 0x4ac164: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4AC164u;
    {
        const bool branch_taken_0x4ac164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ac164) {
            ctx->pc = 0x4AC17Cu;
            goto label_4ac17c;
        }
    }
    ctx->pc = 0x4AC16Cu;
label_4ac16c:
    // 0x4ac16c: 0xc12aede  jal         func_4ABB78
    ctx->pc = 0x4AC16Cu;
    SET_GPR_U32(ctx, 31, 0x4AC174u);
    ctx->pc = 0x4AC170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC16Cu;
    // 0x4ac170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABB78u, 0x4AC16Cu, 0x4AC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC174u;
label_4ac174:
    // 0x4ac174: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4AC174u;
    {
        const bool branch_taken_0x4ac174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC174u;
        // 0x4ac178: 0x202900b  movn        $s2, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac174) {
            ctx->pc = 0x4AC18Cu;
            goto label_4ac18c;
        }
    }
    ctx->pc = 0x4AC17Cu;
label_4ac17c:
    // 0x4ac17c: 0xc12ae74  jal         func_4AB9D0
    ctx->pc = 0x4AC17Cu;
    SET_GPR_U32(ctx, 31, 0x4AC184u);
    ctx->pc = 0x4AC180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC17Cu;
    // 0x4ac180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB9D0u, 0x4AC17Cu, 0x4AC184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC184u;
label_4ac184:
    // 0x4ac184: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x4ac184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x4ac188: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x4ac188u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_4ac18c:
    // 0x4ac18c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4ac18cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4ac190:
    // 0x4ac190: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4ac190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ac194: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4ac194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ac198: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4ac198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ac19c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4ac19cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ac1a0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4ac1a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ac1a4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4ac1a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ac1a8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4ac1a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ac1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ac1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ac1b0: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x4ac1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ac1b4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4ac1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ac1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4AC1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC1B8u;
        // 0x4ac1bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AC1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AC1C0u;
}
