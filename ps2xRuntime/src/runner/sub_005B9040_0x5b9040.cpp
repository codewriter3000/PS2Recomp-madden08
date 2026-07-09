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

// Function: sub_005B9040
// Address: 0x5b9040 - 0x5b91a0
void sub_005B9040_0x5b9040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B9040_0x5b9040");
#endif

    switch (ctx->pc) {
        case 0x5b907cu: goto label_5b907c;
        case 0x5b90a8u: goto label_5b90a8;
        case 0x5b90dcu: goto label_5b90dc;
        default: break;
    }

    ctx->pc = 0x5b9040u;

    // 0x5b9040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b9040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5b9044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b9044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b9048: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b9048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b904c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b904cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9050: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b9050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b9054: 0x26110218  addiu       $s1, $s0, 0x218
    ctx->pc = 0x5b9054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x5b9058: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5b9058u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5b905c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b905cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9064: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5b9064u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5b9068: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b9068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b906c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b906cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5b9070: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x5b9070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5b9074: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B9074u;
    SET_GPR_U32(ctx, 31, 0x5B907Cu);
    ctx->pc = 0x5B9078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9074u;
    // 0x5b9078: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B9074u, 0x5B907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B907Cu;
label_5b907c:
    // 0x5b907c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b907cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9080: 0x3c020075  lui         $v0, 0x75
    ctx->pc = 0x5b9080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
    // 0x5b9084: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x5b9084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x5b9088: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b9088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5b908c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5B908Cu;
    {
        const bool branch_taken_0x5b908c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B908Cu;
        // 0x5b9090: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b908c) {
            ctx->pc = 0x5B910Cu;
            goto label_5b910c;
        }
    }
    ctx->pc = 0x5B9094u;
    // 0x5b9094: 0x3c013e08  lui         $at, 0x3E08
    ctx->pc = 0x5b9094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15880 << 16));
    // 0x5b9098: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x5b9098u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x5b909c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b909cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b90a0: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B90A0u;
    SET_GPR_U32(ctx, 31, 0x5B90A8u);
    ctx->pc = 0x5B90A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B90A0u;
    // 0x5b90a4: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B90A0u, 0x5B90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B90A8u;
label_5b90a8:
    // 0x5b90a8: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x5b90a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
    // 0x5b90ac: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x5b90acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x5b90b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b90b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b90b4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b90b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b90b8: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b90b8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b90bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b90bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b90c0: 0x8e03020c  lw          $v1, 0x20C($s0)
    ctx->pc = 0x5b90c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x5b90c4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x5b90c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5b90c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b90c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b90cc: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5b90ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5b90d0: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x5b90d0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5b90d4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B90D4u;
    SET_GPR_U32(ctx, 31, 0x5B90DCu);
    ctx->pc = 0x5B90D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B90D4u;
    // 0x5b90d8: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B90D4u, 0x5B90DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B90DCu;
label_5b90dc:
    // 0x5b90dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5b90dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b90e0: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5B90E0u;
    {
        const bool branch_taken_0x5b90e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b90e0) {
            ctx->pc = 0x5B9120u;
            goto label_5b9120;
        }
    }
    ctx->pc = 0x5B90E8u;
    // 0x5b90e8: 0xc6010218  lwc1        $f1, 0x218($s0)
    ctx->pc = 0x5b90e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b90ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b90ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b90f0: 0x0  nop
    ctx->pc = 0x5b90f0u;
    // NOP
    // 0x5b90f4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5b90f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b90f8: 0x0  nop
    ctx->pc = 0x5b90f8u;
    // NOP
    // 0x5b90fc: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x5B90FCu;
    {
        const bool branch_taken_0x5b90fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b90fc) {
            ctx->pc = 0x5B9100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B90FCu;
            // 0x5b9100: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9120u;
            goto label_5b9120;
        }
    }
    ctx->pc = 0x5B9104u;
    // 0x5b9104: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B9104u;
    {
        const bool branch_taken_0x5b9104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9104) {
            ctx->pc = 0x5B9120u;
            goto label_5b9120;
        }
    }
    ctx->pc = 0x5B910Cu;
label_5b910c:
    // 0x5b910c: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x5b910cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
    // 0x5b9110: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x5b9110u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x5b9114: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b9114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b9118: 0x0  nop
    ctx->pc = 0x5b9118u;
    // NOP
    // 0x5b911c: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x5b911cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5b9120:
    // 0x5b9120: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B9120u;
    {
        const bool branch_taken_0x5b9120 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9120) {
            ctx->pc = 0x5B9124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9120u;
            // 0x5b9124: 0x4600ad47  neg.s       $f21, $f21 (Delay Slot)
            ctx->f[21] = FPU_NEG_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9128u;
            goto label_5b9128;
        }
    }
    ctx->pc = 0x5B9128u;
label_5b9128:
    // 0x5b9128: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x5b9128u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5b912c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b912cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9130: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x5b9130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b9134: 0x3c013e08  lui         $at, 0x3E08
    ctx->pc = 0x5b9134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15880 << 16));
    // 0x5b9138: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x5b9138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x5b913c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b913cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b9140: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b9140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b9144: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5b9144u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b9148: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x5b9148u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x5b914c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5b914cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5b9150: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x5b9150u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x5b9154: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b9154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b9158: 0x3c013b30  lui         $at, 0x3B30
    ctx->pc = 0x5b9158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15152 << 16));
    // 0x5b915c: 0x3421f27c  ori         $at, $at, 0xF27C
    ctx->pc = 0x5b915cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62076);
    // 0x5b9160: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b9160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b9164: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5b9164u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5b9168: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5b9168u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5b916c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x5b916cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x5b9170: 0x460010a9  min.s       $f2, $f2, $f0
    ctx->pc = 0x5b9170u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[0]);
    // 0x5b9174: 0xe60101e4  swc1        $f1, 0x1E4($s0)
    ctx->pc = 0x5b9174u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
    // 0x5b9178: 0xe60201d4  swc1        $f2, 0x1D4($s0)
    ctx->pc = 0x5b9178u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 468), bits); }
    // 0x5b917c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b917cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b9180: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b9180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b9184: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b9184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b918c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5b918cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b9190: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5b9190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b9194: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9194u;
        // 0x5b9198: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B919Cu;
    // 0x5b919c: 0x0  nop
    ctx->pc = 0x5b919cu;
    // NOP
}
