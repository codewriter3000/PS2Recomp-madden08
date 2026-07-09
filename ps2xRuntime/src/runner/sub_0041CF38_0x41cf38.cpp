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

// Function: sub_0041CF38
// Address: 0x41cf38 - 0x41d108
void sub_0041CF38_0x41cf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041CF38_0x41cf38");
#endif

    switch (ctx->pc) {
        case 0x41cf6cu: goto label_41cf6c;
        case 0x41cff8u: goto label_41cff8;
        case 0x41d014u: goto label_41d014;
        case 0x41d078u: goto label_41d078;
        default: break;
    }

    ctx->pc = 0x41cf38u;

    // 0x41cf38: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x41cf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x41cf3c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x41cf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x41cf40: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x41cf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x41cf44: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x41cf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x41cf48: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x41cf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x41cf4c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x41cf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x41cf50: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x41cf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x41cf54: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x41cf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x41cf58: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x41cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x41cf5c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x41cf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x41cf60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41cf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41cf64: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41CF64u;
    SET_GPR_U32(ctx, 31, 0x41CF6Cu);
    ctx->pc = 0x41CF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CF64u;
    // 0x41cf68: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41CF64u, 0x41CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CF6Cu;
label_41cf6c:
    // 0x41cf6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41cf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cf70: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41cf70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41cf74: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x41cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x41cf78: 0x24638c30  addiu       $v1, $v1, -0x73D0
    ctx->pc = 0x41cf78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937648));
    // 0x41cf7c: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x41cf7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x41cf80: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x41cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x41cf84: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x41cf84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x41cf88: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x41cf88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x41cf8c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x41CF8Cu;
    {
        const bool branch_taken_0x41cf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CF8Cu;
        // 0x41cf90: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41cf8c) {
            ctx->pc = 0x41D0D4u;
            goto label_41d0d4;
        }
    }
    ctx->pc = 0x41CF94u;
    // 0x41cf94: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x41cf94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x41cf98: 0xa29018  mult        $s2, $a1, $v0
    ctx->pc = 0x41cf98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x41cf9c: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x41cf9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41cfa0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41cfa4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x41cfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x41cfa8: 0x24548b28  addiu       $s4, $v0, -0x74D8
    ctx->pc = 0x41cfa8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937384));
    // 0x41cfac: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x41cfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x41cfb0: 0x26820008  addiu       $v0, $s4, 0x8
    ctx->pc = 0x41cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x41cfb4: 0x26850006  addiu       $a1, $s4, 0x6
    ctx->pc = 0x41cfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
    // 0x41cfb8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x41cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x41cfbc: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x41cfbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x41cfc0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x41cfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x41cfc4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x41cfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x41cfc8: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x41cfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x41cfcc: 0x2683000a  addiu       $v1, $s4, 0xA
    ctx->pc = 0x41cfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 10));
    // 0x41cfd0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x41cfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x41cfd4: 0x245f021  addu        $fp, $s2, $a1
    ctx->pc = 0x41cfd4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x41cfd8: 0x26820004  addiu       $v0, $s4, 0x4
    ctx->pc = 0x41cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x41cfdc: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x41cfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x41cfe0: 0x242b821  addu        $s7, $s2, $v0
    ctx->pc = 0x41cfe0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x41cfe4: 0x243b021  addu        $s6, $s2, $v1
    ctx->pc = 0x41cfe4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x41cfe8: 0x26820002  addiu       $v0, $s4, 0x2
    ctx->pc = 0x41cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x41cfec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x41cfecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cff0: 0x242a821  addu        $s5, $s2, $v0
    ctx->pc = 0x41cff0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x41cff4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x41cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_41cff8:
    // 0x41cff8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x41cff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x41cffc: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x41cffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x41d000: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x41d000u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41d004: 0x1044002e  beq         $v0, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x41D004u;
    {
        const bool branch_taken_0x41d004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x41D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D004u;
        // 0x41d008: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d004) {
            ctx->pc = 0x41D0C0u;
            goto label_41d0c0;
        }
    }
    ctx->pc = 0x41D00Cu;
    // 0x41d00c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41D00Cu;
    SET_GPR_U32(ctx, 31, 0x41D014u);
    ctx->pc = 0x41D010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D00Cu;
    // 0x41d010: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41D00Cu, 0x41D014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D014u;
label_41d014:
    // 0x41d014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41d014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d018: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x41d018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x41d01c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x41d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x41d020: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x41d020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d024: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x41d024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x41d028: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x41d028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41d02c: 0xc4640010  lwc1        $f4, 0x10($v1)
    ctx->pc = 0x41d02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x41d030: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x41d030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x41d034: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x41d034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x41d038: 0x24060055  addiu       $a2, $zero, 0x55
    ctx->pc = 0x41d038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x41d03c: 0x46002145  abs.s       $f5, $f4
    ctx->pc = 0x41d03cu;
    ctx->f[5] = FPU_ABS_S(ctx->f[4]);
    // 0x41d040: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x41d040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x41d044: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41d044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41d048: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x41d048u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x41d04c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x41d04cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x41d050: 0x46022834  c.lt.s      $f5, $f2
    ctx->pc = 0x41d050u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41d054: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x41d054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41d058: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x41D058u;
    {
        const bool branch_taken_0x41d058 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D058u;
        // 0x41d05c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d058) {
            ctx->pc = 0x41D064u;
            goto label_41d064;
        }
    }
    ctx->pc = 0x41D060u;
    // 0x41d060: 0x24060056  addiu       $a2, $zero, 0x56
    ctx->pc = 0x41d060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_41d064:
    // 0x41d064: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x41d064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x41d068: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41d068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41d06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41d06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d070: 0xc10736a  jal         func_41CDA8
    ctx->pc = 0x41D070u;
    SET_GPR_U32(ctx, 31, 0x41D078u);
    ctx->pc = 0x41D074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D070u;
    // 0x41d074: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CDA8u, 0x41D070u, 0x41D078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D078u;
label_41d078:
    // 0x41d078: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x41d078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x41d07c: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x41d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x41d080: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x41d080u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41d084: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x41d084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41d088: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x41d088u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x41d08c: 0x96c70000  lhu         $a3, 0x0($s6)
    ctx->pc = 0x41d08cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x41d090: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x41d090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x41d094: 0x97c40000  lhu         $a0, 0x0($fp)
    ctx->pc = 0x41d094u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x41d098: 0x96e50000  lhu         $a1, 0x0($s7)
    ctx->pc = 0x41d098u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x41d09c: 0x96a60000  lhu         $a2, 0x0($s5)
    ctx->pc = 0x41d09cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x41d0a0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x41d0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x41d0a4: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x41d0a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x41d0a8: 0xa6040b9a  sh          $a0, 0xB9A($s0)
    ctx->pc = 0x41d0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 4));
    // 0x41d0ac: 0xa6050ba0  sh          $a1, 0xBA0($s0)
    ctx->pc = 0x41d0acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 5));
    // 0x41d0b0: 0xa6070bb4  sh          $a3, 0xBB4($s0)
    ctx->pc = 0x41d0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2996), (uint16_t)GPR_U32(ctx, 7));
    // 0x41d0b4: 0xa6080b9c  sh          $t0, 0xB9C($s0)
    ctx->pc = 0x41d0b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 8));
    // 0x41d0b8: 0xa6060b98  sh          $a2, 0xB98($s0)
    ctx->pc = 0x41d0b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 6));
    // 0x41d0bc: 0xa6070bb2  sh          $a3, 0xBB2($s0)
    ctx->pc = 0x41d0bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2994), (uint16_t)GPR_U32(ctx, 7));
label_41d0c0:
    // 0x41d0c0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x41d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x41d0c4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x41d0c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x41d0c8: 0x2e630003  sltiu       $v1, $s3, 0x3
    ctx->pc = 0x41d0c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x41d0cc: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x41D0CCu;
    {
        const bool branch_taken_0x41d0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D0CCu;
        // 0x41d0d0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d0cc) {
            ctx->pc = 0x41CFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41cff8;
        }
    }
    ctx->pc = 0x41D0D4u;
label_41d0d4:
    // 0x41d0d4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x41d0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x41d0d8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x41d0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41d0dc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x41d0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41d0e0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x41d0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41d0e4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x41d0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41d0e8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x41d0e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41d0ec: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x41d0ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41d0f0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x41d0f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41d0f4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x41d0f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41d0f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41d0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41d0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x41D0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D0FCu;
        // 0x41d100: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D104u;
    // 0x41d104: 0x0  nop
    ctx->pc = 0x41d104u;
    // NOP
}
