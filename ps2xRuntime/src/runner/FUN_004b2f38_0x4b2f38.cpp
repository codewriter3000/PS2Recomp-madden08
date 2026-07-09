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

// Function: FUN_004b2f38
// Address: 0x4b2f38 - 0x4b3070
void FUN_004b2f38_0x4b2f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2f38_0x4b2f38");
#endif

    switch (ctx->pc) {
        case 0x4b2fc0u: goto label_4b2fc0;
        case 0x4b2fd4u: goto label_4b2fd4;
        case 0x4b3038u: goto label_4b3038;
        case 0x4b304cu: goto label_4b304c;
        default: break;
    }

    ctx->pc = 0x4b2f38u;

    // 0x4b2f38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4b2f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4b2f3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b2f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b2f40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b2f40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b2f44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b2f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b2f48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b2f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b2f4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b2f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2f50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b2f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b2f54: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4b2f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2f58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b2f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4b2f5c: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x4b2f5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b2f60: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4b2f60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4b2f64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4b2f64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b2f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b2f6c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4b2f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b2f70: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x4b2f70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4b2f74: 0x10520018  beq         $v0, $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x4B2F74u;
    {
        const bool branch_taken_0x4b2f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4B2F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2F74u;
        // 0x4b2f78: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2f74) {
            ctx->pc = 0x4B2FD8u;
            goto label_4b2fd8;
        }
    }
    ctx->pc = 0x4B2F7Cu;
    // 0x4b2f7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b2f7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b2f80: 0x0  nop
    ctx->pc = 0x4b2f80u;
    // NOP
    // 0x4b2f84: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4b2f84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2f88: 0x0  nop
    ctx->pc = 0x4b2f88u;
    // NOP
    // 0x4b2f8c: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x4B2F8Cu;
    {
        const bool branch_taken_0x4b2f8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2f8c) {
            ctx->pc = 0x4B2F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2F8Cu;
            // 0x4b2f90: 0x92060002  lbu         $a2, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2FC8u;
            goto label_4b2fc8;
        }
    }
    ctx->pc = 0x4B2F94u;
    // 0x4b2f94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b2f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2f98: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x4b2f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b2f9c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b2f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b2fa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b2fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2fa4: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x4b2fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b2fa8: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x4b2fa8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x4b2fac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b2facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2fb0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4b2fb0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4b2fb4: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x4b2fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4b2fb8: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B2FB8u;
    SET_GPR_U32(ctx, 31, 0x4B2FC0u);
    ctx->pc = 0x4B2FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2FB8u;
    // 0x4b2fbc: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B2FB8u, 0x4B2FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2FC0u;
label_4b2fc0:
    // 0x4b2fc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B2FC0u;
    {
        const bool branch_taken_0x4b2fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2FC0u;
        // 0x4b2fc4: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2fc0) {
            ctx->pc = 0x4B2FDCu;
            goto label_4b2fdc;
        }
    }
    ctx->pc = 0x4B2FC8u;
label_4b2fc8:
    // 0x4b2fc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b2fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2fcc: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4B2FCCu;
    SET_GPR_U32(ctx, 31, 0x4B2FD4u);
    ctx->pc = 0x4B2FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2FCCu;
    // 0x4b2fd0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4B2FCCu, 0x4B2FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2FD4u;
label_4b2fd4:
    // 0x4b2fd4: 0xa2120002  sb          $s2, 0x2($s0)
    ctx->pc = 0x4b2fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 18));
label_4b2fd8:
    // 0x4b2fd8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x4b2fd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_4b2fdc:
    // 0x4b2fdc: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x4b2fdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b2fe0: 0x5052001c  beql        $v0, $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x4B2FE0u;
    {
        const bool branch_taken_0x4b2fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x4b2fe0) {
            ctx->pc = 0x4B2FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2FE0u;
            // 0x4b2fe4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3054u;
            goto label_4b3054;
        }
    }
    ctx->pc = 0x4B2FE8u;
    // 0x4b2fe8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b2fe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b2fec: 0x0  nop
    ctx->pc = 0x4b2fecu;
    // NOP
    // 0x4b2ff0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4b2ff0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2ff4: 0x0  nop
    ctx->pc = 0x4b2ff4u;
    // NOP
    // 0x4b2ff8: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x4B2FF8u;
    {
        const bool branch_taken_0x4b2ff8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b2ff8) {
            ctx->pc = 0x4B2FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2FF8u;
            // 0x4b2ffc: 0x92060003  lbu         $a2, 0x3($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3040u;
            goto label_4b3040;
        }
    }
    ctx->pc = 0x4B3000u;
    // 0x4b3000: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x4b3000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b3004: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b3004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b3008: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b3008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b300c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b300cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b3010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b3010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3014: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x4b3014u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x4b3018: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b3018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b301c: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x4b301cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x4b3020: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x4b3020u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b3024: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x4b3024u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x4b3028: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x4b3028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4b302c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x4b302cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x4b3030: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B3030u;
    SET_GPR_U32(ctx, 31, 0x4B3038u);
    ctx->pc = 0x4B3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3030u;
    // 0x4b3034: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B3030u, 0x4B3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3038u;
label_4b3038:
    // 0x4b3038: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B3038u;
    {
        const bool branch_taken_0x4b3038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3038u;
        // 0x4b303c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3038) {
            ctx->pc = 0x4B3054u;
            goto label_4b3054;
        }
    }
    ctx->pc = 0x4B3040u;
label_4b3040:
    // 0x4b3040: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b3040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3044: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4B3044u;
    SET_GPR_U32(ctx, 31, 0x4B304Cu);
    ctx->pc = 0x4B3048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3044u;
    // 0x4b3048: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4B3044u, 0x4B304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B304Cu;
label_4b304c:
    // 0x4b304c: 0xa2120003  sb          $s2, 0x3($s0)
    ctx->pc = 0x4b304cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x4b3050: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b3050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b3054:
    // 0x4b3054: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b3054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b3058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b3058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b305c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b305cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b3060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b3060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b3064: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4b3064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b3068: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3068u;
        // 0x4b306c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3070u;
}
