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

// Function: FUN_004f0fe8
// Address: 0x4f0fe8 - 0x4f11e0
void FUN_004f0fe8_0x4f0fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f0fe8_0x4f0fe8");
#endif

    switch (ctx->pc) {
        case 0x4f1030u: goto label_4f1030;
        case 0x4f1044u: goto label_4f1044;
        case 0x4f1078u: goto label_4f1078;
        case 0x4f10a4u: goto label_4f10a4;
        case 0x4f10dcu: goto label_4f10dc;
        case 0x4f1130u: goto label_4f1130;
        default: break;
    }

    ctx->pc = 0x4f0fe8u;

    // 0x4f0fe8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4f0fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4f0fec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4f0fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4f0ff0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4f0ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4f0ff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f0ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0ff8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4f0ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4f0ffc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4f0ffcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1000: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4f1000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4f1004: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x4f1004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f1008: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4f1008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4f100c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4f100cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1010: 0xe7b70088  swc1        $f23, 0x88($sp)
    ctx->pc = 0x4f1010u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x4f1014: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f1014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f1018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f101c: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x4f101cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4f1020: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x4f1020u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4f1024: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x4f1024u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x4f1028: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F1028u;
    SET_GPR_U32(ctx, 31, 0x4F1030u);
    ctx->pc = 0x4F102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1028u;
    // 0x4f102c: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F1028u, 0x4F1030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1030u;
label_4f1030:
    // 0x4f1030: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1034: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f1034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4f1038: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4f1038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f103c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F103Cu;
    SET_GPR_U32(ctx, 31, 0x4F1044u);
    ctx->pc = 0x4F1040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F103Cu;
    // 0x4f1040: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F103Cu, 0x4F1044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1044u;
label_4f1044:
    // 0x4f1044: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4f1044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1048: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x4f1048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x4f104c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F104Cu;
    {
        const bool branch_taken_0x4f104c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F1050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F104Cu;
        // 0x4f1050: 0x8e0201c8  lw          $v0, 0x1C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f104c) {
            ctx->pc = 0x4F105Cu;
            goto label_4f105c;
        }
    }
    ctx->pc = 0x4F1054u;
    // 0x4f1054: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F1054u;
    {
        const bool branch_taken_0x4f1054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1054u;
        // 0x4f1058: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1054) {
            ctx->pc = 0x4F1060u;
            goto label_4f1060;
        }
    }
    ctx->pc = 0x4F105Cu;
label_4f105c:
    // 0x4f105c: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x4f105cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
label_4f1060:
    // 0x4f1060: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f1060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f1064: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f1064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f1068: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f1068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f106c: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x4f106cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f1070: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F1070u;
    SET_GPR_U32(ctx, 31, 0x4F1078u);
    ctx->pc = 0x4F1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1070u;
    // 0x4f1074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F1070u, 0x4F1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1078u;
label_4f1078:
    // 0x4f1078: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4f1078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f107c: 0x0  nop
    ctx->pc = 0x4f107cu;
    // NOP
    // 0x4f1080: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4f1080u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4f1084: 0x9242000f  lbu         $v0, 0xF($s2)
    ctx->pc = 0x4f1084u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x4f1088: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4F1088u;
    {
        const bool branch_taken_0x4f1088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f1088) {
            ctx->pc = 0x4F117Cu;
            goto label_4f117c;
        }
    }
    ctx->pc = 0x4F1090u;
    // 0x4f1090: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x4f1090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4f1094: 0x3c014a80  lui         $at, 0x4A80
    ctx->pc = 0x4f1094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19072 << 16));
    // 0x4f1098: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4f1098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4f109c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F109Cu;
    SET_GPR_U32(ctx, 31, 0x4F10A4u);
    ctx->pc = 0x4F10A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F109Cu;
    // 0x4f10a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F109Cu, 0x4F10A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F10A4u;
label_4f10a4:
    // 0x4f10a4: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x4f10a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f10a8: 0x0  nop
    ctx->pc = 0x4f10a8u;
    // NOP
    // 0x4f10ac: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x4f10acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x4f10b0: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x4f10b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f10b4: 0x0  nop
    ctx->pc = 0x4f10b4u;
    // NOP
    // 0x4f10b8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4F10B8u;
    {
        const bool branch_taken_0x4f10b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f10b8) {
            ctx->pc = 0x4F10CCu;
            goto label_4f10cc;
        }
    }
    ctx->pc = 0x4F10C0u;
    // 0x4f10c0: 0x4616ad41  sub.s       $f21, $f21, $f22
    ctx->pc = 0x4f10c0u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x4f10c4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f10c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f10c8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4f10c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_4f10cc:
    // 0x4f10cc: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f10ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4f10d0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x4f10d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4f10d4: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x4F10D4u;
    SET_GPR_U32(ctx, 31, 0x4F10DCu);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x4F10D4u, 0x4F10DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F10DCu;
label_4f10dc:
    // 0x4f10dc: 0xc7838ca0  lwc1        $f3, -0x7360($gp)
    ctx->pc = 0x4f10dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f10e0: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x4f10e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x4f10e4: 0xc7828ca4  lwc1        $f2, -0x735C($gp)
    ctx->pc = 0x4f10e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f10e8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4f10e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4f10ec: 0x3c013400  lui         $at, 0x3400
    ctx->pc = 0x4f10ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13312 << 16));
    // 0x4f10f0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f10f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f10f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f10f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f10f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f10f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f10fc: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x4f10fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x4f1100: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x4f1100u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x4f1104: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4f1104u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4f1108: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x4f1108u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x4f110c: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x4f110cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x4f1110: 0x46171082  mul.s       $f2, $f2, $f23
    ctx->pc = 0x4f1110u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[23]);
    // 0x4f1114: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4f1114u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4f1118: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x4f1118u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4f111c: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x4f111cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4f1120: 0xc7828ca8  lwc1        $f2, -0x7358($gp)
    ctx->pc = 0x4f1120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f1124: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4f1124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4f1128: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F1128u;
    SET_GPR_U32(ctx, 31, 0x4F1130u);
    ctx->pc = 0x4F112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1128u;
    // 0x4f112c: 0x46020502  mul.s       $f20, $f0, $f2 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F1128u, 0x4F1130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1130u;
label_4f1130:
    // 0x4f1130: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4f1130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4f1134: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f1134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f1138: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f1138u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f113c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F113Cu;
    {
        const bool branch_taken_0x4f113c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f113c) {
            ctx->pc = 0x4F1164u;
            goto label_4f1164;
        }
    }
    ctx->pc = 0x4F1144u;
    // 0x4f1144: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x4f1144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1148: 0x0  nop
    ctx->pc = 0x4f1148u;
    // NOP
    // 0x4f114c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F114Cu;
    {
        const bool branch_taken_0x4f114c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f114c) {
            ctx->pc = 0x4F1164u;
            goto label_4f1164;
        }
    }
    ctx->pc = 0x4F1154u;
    // 0x4f1154: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4f1154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4f1158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f115c: 0x0  nop
    ctx->pc = 0x4f115cu;
    // NOP
    // 0x4f1160: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4f1160u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4f1164:
    // 0x4f1164: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1168: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f116c: 0x0  nop
    ctx->pc = 0x4f116cu;
    // NOP
    // 0x4f1170: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4f1170u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4f1174: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4F1174u;
    {
        const bool branch_taken_0x4f1174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1174u;
        // 0x4f1178: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1174) {
            ctx->pc = 0x4F11B0u;
            goto label_4f11b0;
        }
    }
    ctx->pc = 0x4F117Cu;
label_4f117c:
    // 0x4f117c: 0x3c013263  lui         $at, 0x3263
    ctx->pc = 0x4f117cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12899 << 16));
    // 0x4f1180: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x4f1180u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x4f1184: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1188: 0x3c013280  lui         $at, 0x3280
    ctx->pc = 0x4f1188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12928 << 16));
    // 0x4f118c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f118cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f1190: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4f1190u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4f1194: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1198: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f1198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f119c: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x4f119cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x4f11a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4f11a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f11a4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x4f11a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4f11a8: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x4f11a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4f11ac: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4f11acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_4f11b0:
    // 0x4f11b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4f11b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f11b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4f11b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f11b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4f11b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f11bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4f11bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f11c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4f11c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f11c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f11c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f11c8: 0xc7b70088  lwc1        $f23, 0x88($sp)
    ctx->pc = 0x4f11c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f11cc: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x4f11ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f11d0: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x4f11d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f11d4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4f11d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f11d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4F11D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F11DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F11D8u;
        // 0x4f11dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F11D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F11E0u;
}
