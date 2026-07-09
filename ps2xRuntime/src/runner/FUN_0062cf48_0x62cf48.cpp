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

// Function: FUN_0062cf48
// Address: 0x62cf48 - 0x62d0c8
void FUN_0062cf48_0x62cf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062cf48_0x62cf48");
#endif

    switch (ctx->pc) {
        case 0x62cfa0u: goto label_62cfa0;
        case 0x62d000u: goto label_62d000;
        case 0x62d00cu: goto label_62d00c;
        case 0x62d024u: goto label_62d024;
        case 0x62d040u: goto label_62d040;
        case 0x62d048u: goto label_62d048;
        case 0x62d060u: goto label_62d060;
        case 0x62d070u: goto label_62d070;
        default: break;
    }

    ctx->pc = 0x62cf48u;

    // 0x62cf48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x62cf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x62cf4c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62cf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62cf50: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x62cf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62cf54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62cf54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cf58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x62cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62cf5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62cf5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cf60: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x62cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x62cf64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62cf64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cf68: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x62cf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x62cf6c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x62cf6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cf70: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62cf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x62cf74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62cf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62cf78: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x62cf78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x62cf7c: 0xae200e44  sw          $zero, 0xE44($s1)
    ctx->pc = 0x62cf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3652), GPR_U32(ctx, 0));
    // 0x62cf80: 0x8e2208a0  lw          $v0, 0x8A0($s1)
    ctx->pc = 0x62cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2208)));
    // 0x62cf84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x62cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62cf88: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x62CF88u;
    {
        const bool branch_taken_0x62cf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62CF88u;
        // 0x62cf8c: 0x267501b0  addiu       $s5, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62cf88) {
            ctx->pc = 0x62D0A0u;
            goto label_62d0a0;
        }
    }
    ctx->pc = 0x62CF90u;
    // 0x62cf90: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62cf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62cf94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62cf94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62cf98: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x62cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x62cf9c: 0x0  nop
    ctx->pc = 0x62cf9cu;
    // NOP
label_62cfa0:
    // 0x62cfa0: 0x8e300e44  lw          $s0, 0xE44($s1)
    ctx->pc = 0x62cfa0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3652)));
    // 0x62cfa4: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x62cfa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x62cfa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62cfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cfac: 0x108140  sll         $s0, $s0, 5
    ctx->pc = 0x62cfacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x62cfb0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x62cfb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62cfb4: 0x261008a4  addiu       $s0, $s0, 0x8A4
    ctx->pc = 0x62cfb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2212));
    // 0x62cfb8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x62cfb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x62cfbc: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x62cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x62cfc0: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x62cfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x62cfc4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x62cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x62cfc8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x62cfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x62cfcc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x62cfccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x62cfd0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x62cfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x62cfd4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x62cfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62cfd8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x62cfd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62cfdc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62cfdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62cfe0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x62cfe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x62cfe4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x62cfe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x62cfe8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x62cfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62cfec: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x62cfecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62cff0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x62cff0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x62cff4: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x62cff4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x62cff8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62CFF8u;
    SET_GPR_U32(ctx, 31, 0x62D000u);
    ctx->pc = 0x62CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62CFF8u;
    // 0x62cffc: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62CFF8u, 0x62D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D000u;
label_62d000:
    // 0x62d000: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62d000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62d004: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62D004u;
    SET_GPR_U32(ctx, 31, 0x62D00Cu);
    ctx->pc = 0x62D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D004u;
    // 0x62d008: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62D004u, 0x62D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D00Cu;
label_62d00c:
    // 0x62d00c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62d010: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62d010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d014: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62d014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62d018: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x62d018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62d01c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62D01Cu;
    SET_GPR_U32(ctx, 31, 0x62D024u);
    ctx->pc = 0x62D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D01Cu;
    // 0x62d020: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62D01Cu, 0x62D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D024u;
label_62d024:
    // 0x62d024: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x62d024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62d028: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62d028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d02c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x62d02cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62d030: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x62d030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x62d034: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x62d034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x62d038: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62D038u;
    SET_GPR_U32(ctx, 31, 0x62D040u);
    ctx->pc = 0x62D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D038u;
    // 0x62d03c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62D038u, 0x62D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D040u;
label_62d040:
    // 0x62d040: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62D040u;
    SET_GPR_U32(ctx, 31, 0x62D048u);
    ctx->pc = 0x62D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D040u;
    // 0x62d044: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62D040u, 0x62D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D048u;
label_62d048:
    // 0x62d048: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x62d048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x62d04c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x62d04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d050: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62d050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d054: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x62d054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d058: 0xc18b142  jal         func_62C508
    ctx->pc = 0x62D058u;
    SET_GPR_U32(ctx, 31, 0x62D060u);
    ctx->pc = 0x62D05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D058u;
    // 0x62d05c: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C508u, 0x62D058u, 0x62D060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D060u;
label_62d060:
    // 0x62d060: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x62d060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x62d064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62d068: 0xc18b03e  jal         func_62C0F8
    ctx->pc = 0x62D068u;
    SET_GPR_U32(ctx, 31, 0x62D070u);
    ctx->pc = 0x62D06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62D068u;
    // 0x62d06c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C0F8u, 0x62D068u, 0x62D070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62D070u;
label_62d070:
    // 0x62d070: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x62D070u;
    {
        const bool branch_taken_0x62d070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62d070) {
            ctx->pc = 0x62D074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62D070u;
            // 0x62d074: 0x8e2308a0  lw          $v1, 0x8A0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62D088u;
            goto label_62d088;
        }
    }
    ctx->pc = 0x62D078u;
    // 0x62d078: 0x8e220e44  lw          $v0, 0xE44($s1)
    ctx->pc = 0x62d078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3652)));
    // 0x62d07c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x62d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x62d080: 0xae220e44  sw          $v0, 0xE44($s1)
    ctx->pc = 0x62d080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3652), GPR_U32(ctx, 2));
    // 0x62d084: 0x8e2308a0  lw          $v1, 0x8A0($s1)
    ctx->pc = 0x62d084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2208)));
label_62d088:
    // 0x62d088: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62d088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62d08c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62d08cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62d090: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x62d090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x62d094: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x62d094u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x62d098: 0x1460ffc1  bnez        $v1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x62D098u;
    {
        const bool branch_taken_0x62d098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D098u;
        // 0x62d09c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62d098) {
            ctx->pc = 0x62CFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62cfa0;
        }
    }
    ctx->pc = 0x62D0A0u;
label_62d0a0:
    // 0x62d0a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62d0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62d0a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62d0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62d0a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x62d0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62d0ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62d0acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62d0b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x62d0b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62d0b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x62d0b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62d0b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62d0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62d0bc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x62d0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62d0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x62D0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62D0C0u;
        // 0x62d0c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62D0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62D0C8u;
}
