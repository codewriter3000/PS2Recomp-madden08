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

// Function: sub_0077AD18
// Address: 0x77ad18 - 0x77b3e8
void sub_0077AD18_0x77ad18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077AD18_0x77ad18");
#endif

    switch (ctx->pc) {
        case 0x77ad2cu: goto label_77ad2c;
        case 0x77ae20u: goto label_77ae20;
        case 0x77ae58u: goto label_77ae58;
        case 0x77ae8cu: goto label_77ae8c;
        case 0x77aec8u: goto label_77aec8;
        case 0x77aedcu: goto label_77aedc;
        case 0x77af24u: goto label_77af24;
        case 0x77af4cu: goto label_77af4c;
        case 0x77af88u: goto label_77af88;
        case 0x77afe0u: goto label_77afe0;
        case 0x77b018u: goto label_77b018;
        case 0x77b048u: goto label_77b048;
        case 0x77b060u: goto label_77b060;
        case 0x77b070u: goto label_77b070;
        case 0x77b07cu: goto label_77b07c;
        case 0x77b088u: goto label_77b088;
        case 0x77b094u: goto label_77b094;
        case 0x77b0a0u: goto label_77b0a0;
        case 0x77b0acu: goto label_77b0ac;
        case 0x77b0d0u: goto label_77b0d0;
        case 0x77b0dcu: goto label_77b0dc;
        case 0x77b0f0u: goto label_77b0f0;
        case 0x77b0fcu: goto label_77b0fc;
        case 0x77b110u: goto label_77b110;
        case 0x77b128u: goto label_77b128;
        case 0x77b138u: goto label_77b138;
        case 0x77b14cu: goto label_77b14c;
        case 0x77b158u: goto label_77b158;
        case 0x77b16cu: goto label_77b16c;
        case 0x77b184u: goto label_77b184;
        case 0x77b194u: goto label_77b194;
        case 0x77b1b0u: goto label_77b1b0;
        case 0x77b1bcu: goto label_77b1bc;
        case 0x77b1d4u: goto label_77b1d4;
        case 0x77b1e8u: goto label_77b1e8;
        case 0x77b200u: goto label_77b200;
        case 0x77b210u: goto label_77b210;
        case 0x77b22cu: goto label_77b22c;
        case 0x77b238u: goto label_77b238;
        case 0x77b250u: goto label_77b250;
        case 0x77b264u: goto label_77b264;
        case 0x77b27cu: goto label_77b27c;
        case 0x77b28cu: goto label_77b28c;
        case 0x77b294u: goto label_77b294;
        case 0x77b304u: goto label_77b304;
        case 0x77b308u: goto label_77b308;
        case 0x77b31cu: goto label_77b31c;
        case 0x77b358u: goto label_77b358;
        case 0x77b370u: goto label_77b370;
        case 0x77b388u: goto label_77b388;
        case 0x77b3b0u: goto label_77b3b0;
        case 0x77b3b8u: goto label_77b3b8;
        default: break;
    }

    ctx->pc = 0x77ad18u;

label_77ad18:
    // 0x77ad18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x77ad18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x77ad1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x77ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x77ad20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77ad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77ad24: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x77AD24u;
    SET_GPR_U32(ctx, 31, 0x77AD2Cu);
    ctx->pc = 0x77AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AD24u;
    // 0x77ad28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x77AD24u, 0x77AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AD2Cu;
label_77ad2c:
    // 0x77ad2c: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x77ad2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x77ad30: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x77ad30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x77ad34: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x77ad34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x77ad38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x77ad38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77ad3c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x77ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x77ad40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x77ad40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77ad44: 0x0  nop
    ctx->pc = 0x77ad44u;
    // NOP
    // 0x77ad48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77ad48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77ad4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ad4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ad50: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x77ad50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x77ad54: 0xe6000704  swc1        $f0, 0x704($s0)
    ctx->pc = 0x77ad54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1796), bits); }
    // 0x77ad58: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x77ad58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x77ad5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x77ad5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77ad60: 0x0  nop
    ctx->pc = 0x77ad60u;
    // NOP
    // 0x77ad64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77ad64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77ad68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x77ad68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x77ad6c: 0xe6000708  swc1        $f0, 0x708($s0)
    ctx->pc = 0x77ad6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1800), bits); }
    // 0x77ad70: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x77ad70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x77ad74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x77ad74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77ad78: 0x0  nop
    ctx->pc = 0x77ad78u;
    // NOP
    // 0x77ad7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77ad7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77ad80: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x77ad80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x77ad84: 0xe600070c  swc1        $f0, 0x70C($s0)
    ctx->pc = 0x77ad84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1804), bits); }
    // 0x77ad88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77ad88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ad8c: 0x3e00008  jr          $ra
    ctx->pc = 0x77AD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AD8Cu;
        // 0x77ad90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77AD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77AD94u;
    // 0x77ad94: 0x0  nop
    ctx->pc = 0x77ad94u;
    // NOP
    // 0x77ad98: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x77ad98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x77ad9c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x77ad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x77ada0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x77ada0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x77ada4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77ada4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ada8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x77ada8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x77adac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x77adacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77adb0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x77adb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x77adb4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x77adb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x77adb8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x77adb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x77adbc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x77adbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x77adc0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x77adc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x77adc4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x77adc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x77adc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x77adc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x77adcc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x77adccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x77add0: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x77add0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x77add4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x77add4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x77add8: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x77add8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x77addc: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x77addcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    // 0x77ade0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x77ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x77ade4: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x77ade4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x77ade8: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x77ade8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x77adec: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x77adecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x77adf0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77ADF0u;
    {
        const bool branch_taken_0x77adf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x77ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77ADF0u;
        // 0x77adf4: 0x240f02d  daddu       $fp, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77adf0) {
            ctx->pc = 0x77AE0Cu;
            goto label_77ae0c;
        }
    }
    ctx->pc = 0x77ADF8u;
    // 0x77adf8: 0x92620069  lbu         $v0, 0x69($s3)
    ctx->pc = 0x77adf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 105)));
    // 0x77adfc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x77ADFCu;
    {
        const bool branch_taken_0x77adfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77ADFCu;
        // 0x77ae00: 0x264205d0  addiu       $v0, $s2, 0x5D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77adfc) {
            ctx->pc = 0x77AE10u;
            goto label_77ae10;
        }
    }
    ctx->pc = 0x77AE04u;
    // 0x77ae04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x77ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x77ae08: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x77ae08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
label_77ae0c:
    // 0x77ae0c: 0x264205d0  addiu       $v0, $s2, 0x5D0
    ctx->pc = 0x77ae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1488));
label_77ae10:
    // 0x77ae10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77ae10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ae14: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x77ae14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x77ae18: 0xc1de76a  jal         func_779DA8
    ctx->pc = 0x77AE18u;
    SET_GPR_U32(ctx, 31, 0x77AE20u);
    ctx->pc = 0x77AE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AE18u;
    // 0x77ae1c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779DA8u, 0x77AE18u, 0x77AE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AE20u;
label_77ae20:
    // 0x77ae20: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x77ae20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77ae24: 0x26430014  addiu       $v1, $s2, 0x14
    ctx->pc = 0x77ae24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x77ae28: 0x26440614  addiu       $a0, $s2, 0x614
    ctx->pc = 0x77ae28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1556));
    // 0x77ae2c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x77ae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x77ae30: 0x264500d0  addiu       $a1, $s2, 0xD0
    ctx->pc = 0x77ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 208));
    // 0x77ae34: 0x26420150  addiu       $v0, $s2, 0x150
    ctx->pc = 0x77ae34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x77ae38: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x77ae38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x77ae3c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x77ae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x77ae40: 0x24762998  addiu       $s6, $v1, 0x2998
    ctx->pc = 0x77ae40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 10648));
    // 0x77ae44: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x77ae44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x77ae48: 0x26770008  addiu       $s7, $s3, 0x8
    ctx->pc = 0x77ae48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x77ae4c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x77ae4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x77ae50: 0x2654001c  addiu       $s4, $s2, 0x1C
    ctx->pc = 0x77ae50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x77ae54: 0x8fb10010  lw          $s1, 0x10($sp)
    ctx->pc = 0x77ae54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_77ae58:
    // 0x77ae58: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x77ae58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x77ae5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x77ae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x77ae60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x77ae60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x77ae64: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x77ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x77ae68: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x77ae68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x77ae6c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x77ae6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x77ae70: 0x10a20038  beq         $a1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x77AE70u;
    {
        const bool branch_taken_0x77ae70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x77AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AE70u;
        // 0x77ae74: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ae70) {
            ctx->pc = 0x77AF54u;
            goto label_77af54;
        }
    }
    ctx->pc = 0x77AE78u;
    // 0x77ae78: 0x92c2001d  lbu         $v0, 0x1D($s6)
    ctx->pc = 0x77ae78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 29)));
    // 0x77ae7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77ae80: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x77ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x77ae84: 0xc1deb36  jal         func_77ACD8
    ctx->pc = 0x77AE84u;
    SET_GPR_U32(ctx, 31, 0x77AE8Cu);
    ctx->pc = 0x77AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AE84u;
    // 0x77ae88: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77ACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77ACD8u, 0x77AE84u, 0x77AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AE8Cu;
label_77ae8c:
    // 0x77ae8c: 0x12b00010  beq         $s5, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77AE8Cu;
    {
        const bool branch_taken_0x77ae8c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 16));
        ctx->pc = 0x77AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AE8Cu;
        // 0x77ae90: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ae8c) {
            ctx->pc = 0x77AED0u;
            goto label_77aed0;
        }
    }
    ctx->pc = 0x77AE94u;
    // 0x77ae94: 0x2aa20006  slti        $v0, $s5, 0x6
    ctx->pc = 0x77ae94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x77ae98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77AE98u;
    {
        const bool branch_taken_0x77ae98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AE98u;
        // 0x77ae9c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ae98) {
            ctx->pc = 0x77AEB0u;
            goto label_77aeb0;
        }
    }
    ctx->pc = 0x77AEA0u;
    // 0x77aea0: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x77AEA0u;
    {
        const bool branch_taken_0x77aea0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x77aea0) {
            ctx->pc = 0x77AEC0u;
            goto label_77aec0;
        }
    }
    ctx->pc = 0x77AEA8u;
    // 0x77aea8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x77AEA8u;
    {
        const bool branch_taken_0x77aea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AEA8u;
        // 0x77aeac: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aea8) {
            ctx->pc = 0x77AF28u;
            goto label_77af28;
        }
    }
    ctx->pc = 0x77AEB0u;
label_77aeb0:
    // 0x77aeb0: 0x12a2000c  beq         $s5, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x77AEB0u;
    {
        const bool branch_taken_0x77aeb0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x77AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AEB0u;
        // 0x77aeb4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aeb0) {
            ctx->pc = 0x77AEE4u;
            goto label_77aee4;
        }
    }
    ctx->pc = 0x77AEB8u;
    // 0x77aeb8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x77AEB8u;
    {
        const bool branch_taken_0x77aeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AEB8u;
        // 0x77aebc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aeb8) {
            ctx->pc = 0x77AF2Cu;
            goto label_77af2c;
        }
    }
    ctx->pc = 0x77AEC0u;
label_77aec0:
    // 0x77aec0: 0xc1de8aa  jal         func_77A2A8
    ctx->pc = 0x77AEC0u;
    SET_GPR_U32(ctx, 31, 0x77AEC8u);
    ctx->pc = 0x77AEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AEC0u;
    // 0x77aec4: 0x8e4405d0  lw          $a0, 0x5D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A2A8u, 0x77AEC0u, 0x77AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AEC8u;
label_77aec8:
    // 0x77aec8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x77AEC8u;
    {
        const bool branch_taken_0x77aec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AEC8u;
        // 0x77aecc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aec8) {
            ctx->pc = 0x77AF28u;
            goto label_77af28;
        }
    }
    ctx->pc = 0x77AED0u;
label_77aed0:
    // 0x77aed0: 0x8e4505e4  lw          $a1, 0x5E4($s2)
    ctx->pc = 0x77aed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1508)));
    // 0x77aed4: 0xc1de726  jal         func_779C98
    ctx->pc = 0x77AED4u;
    SET_GPR_U32(ctx, 31, 0x77AEDCu);
    ctx->pc = 0x77AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AED4u;
    // 0x77aed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779C98u, 0x77AED4u, 0x77AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AEDCu;
label_77aedc:
    // 0x77aedc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x77AEDCu;
    {
        const bool branch_taken_0x77aedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AEDCu;
        // 0x77aee0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aedc) {
            ctx->pc = 0x77AF28u;
            goto label_77af28;
        }
    }
    ctx->pc = 0x77AEE4u;
label_77aee4:
    // 0x77aee4: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x77aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x77aee8: 0x2462fe6c  addiu       $v0, $v1, -0x194
    ctx->pc = 0x77aee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966892));
    // 0x77aeec: 0x2c42008e  sltiu       $v0, $v0, 0x8E
    ctx->pc = 0x77aeecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)142) ? 1 : 0);
    // 0x77aef0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x77AEF0u;
    {
        const bool branch_taken_0x77aef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AEF0u;
        // 0x77aef4: 0x240201f7  addiu       $v0, $zero, 0x1F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aef0) {
            ctx->pc = 0x77AF24u;
            goto label_77af24;
        }
    }
    ctx->pc = 0x77AEF8u;
    // 0x77aef8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x77AEF8u;
    {
        const bool branch_taken_0x77aef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x77AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AEF8u;
        // 0x77aefc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aef8) {
            ctx->pc = 0x77AF24u;
            goto label_77af24;
        }
    }
    ctx->pc = 0x77AF00u;
    // 0x77af00: 0x8e4305f4  lw          $v1, 0x5F4($s2)
    ctx->pc = 0x77af00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1524)));
    // 0x77af04: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x77af04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x77af08: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x77af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x77af0c: 0x8e670044  lw          $a3, 0x44($s3)
    ctx->pc = 0x77af0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x77af10: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x77af10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x77af14: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x77af14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x77af18: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x77af18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x77af1c: 0xc1e00e0  jal         func_780380
    ctx->pc = 0x77AF1Cu;
    SET_GPR_U32(ctx, 31, 0x77AF24u);
    ctx->pc = 0x77AF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AF1Cu;
    // 0x77af20: 0x52882  srl         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780380u, 0x77AF1Cu, 0x77AF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AF24u;
label_77af24:
    // 0x77af24: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x77af24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_77af28:
    // 0x77af28: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x77af28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_77af2c:
    // 0x77af2c: 0x2a52818  mult        $a1, $s5, $a1
    ctx->pc = 0x77af2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x77af30: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x77af30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x77af34: 0x8ec90004  lw          $t1, 0x4($s6)
    ctx->pc = 0x77af34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x77af38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77af38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77af3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77af3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77af40: 0x24a505fc  addiu       $a1, $a1, 0x5FC
    ctx->pc = 0x77af40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1532));
    // 0x77af44: 0xc205b02  jal         func_816C08
    ctx->pc = 0x77AF44u;
    SET_GPR_U32(ctx, 31, 0x77AF4Cu);
    ctx->pc = 0x77AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AF44u;
    // 0x77af48: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x77AF44u, 0x77AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AF4Cu;
label_77af4c:
    // 0x77af4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x77AF4Cu;
    {
        const bool branch_taken_0x77af4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AF4Cu;
        // 0x77af50: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77af4c) {
            ctx->pc = 0x77AF58u;
            goto label_77af58;
        }
    }
    ctx->pc = 0x77AF54u;
label_77af54:
    // 0x77af54: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x77af54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_77af58:
    // 0x77af58: 0x26d60020  addiu       $s6, $s6, 0x20
    ctx->pc = 0x77af58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x77af5c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x77af5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x77af60: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x77af60u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x77af64: 0x2aa2000b  slti        $v0, $s5, 0xB
    ctx->pc = 0x77af64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x77af68: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x77AF68u;
    {
        const bool branch_taken_0x77af68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AF68u;
        // 0x77af6c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77af68) {
            ctx->pc = 0x77AE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77ae58;
        }
    }
    ctx->pc = 0x77AF70u;
    // 0x77af70: 0x8e4205e4  lw          $v0, 0x5E4($s2)
    ctx->pc = 0x77af70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1508)));
    // 0x77af74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x77AF74u;
    {
        const bool branch_taken_0x77af74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AF74u;
        // 0x77af78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77af74) {
            ctx->pc = 0x77AF88u;
            goto label_77af88;
        }
    }
    ctx->pc = 0x77AF7Cu;
    // 0x77af7c: 0x8e420688  lw          $v0, 0x688($s2)
    ctx->pc = 0x77af7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1672)));
    // 0x77af80: 0xc1de752  jal         func_779D48
    ctx->pc = 0x77AF80u;
    SET_GPR_U32(ctx, 31, 0x77AF88u);
    ctx->pc = 0x77AF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AF80u;
    // 0x77af84: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779D48u, 0x77AF80u, 0x77AF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AF88u;
label_77af88:
    // 0x77af88: 0x8e4205f0  lw          $v0, 0x5F0($s2)
    ctx->pc = 0x77af88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1520)));
    // 0x77af8c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77AF8Cu;
    {
        const bool branch_taken_0x77af8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AF8Cu;
        // 0x77af90: 0x3c050088  lui         $a1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77af8c) {
            ctx->pc = 0x77AFD0u;
            goto label_77afd0;
        }
    }
    ctx->pc = 0x77AF94u;
    // 0x77af94: 0x6bc506ab  ldl         $a1, 0x6AB($fp)
    ctx->pc = 0x77af94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1707); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x77af98: 0x6fc506a4  ldr         $a1, 0x6A4($fp)
    ctx->pc = 0x77af98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1700); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x77af9c: 0x6bc206b3  ldl         $v0, 0x6B3($fp)
    ctx->pc = 0x77af9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1715); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x77afa0: 0x6fc206ac  ldr         $v0, 0x6AC($fp)
    ctx->pc = 0x77afa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1708); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x77afa4: 0x6bc306bb  ldl         $v1, 0x6BB($fp)
    ctx->pc = 0x77afa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1723); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77afa8: 0x6fc306b4  ldr         $v1, 0x6B4($fp)
    ctx->pc = 0x77afa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1716); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77afac: 0xb3c506c3  sdl         $a1, 0x6C3($fp)
    ctx->pc = 0x77afacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1731); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77afb0: 0xb7c506bc  sdr         $a1, 0x6BC($fp)
    ctx->pc = 0x77afb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1724); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77afb4: 0xb3c206cb  sdl         $v0, 0x6CB($fp)
    ctx->pc = 0x77afb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1739); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77afb8: 0xb7c206c4  sdr         $v0, 0x6C4($fp)
    ctx->pc = 0x77afb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1732); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77afbc: 0xb3c306d3  sdl         $v1, 0x6D3($fp)
    ctx->pc = 0x77afbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1747); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77afc0: 0xb7c306cc  sdr         $v1, 0x6CC($fp)
    ctx->pc = 0x77afc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1740); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77afc4: 0x8e4205ec  lw          $v0, 0x5EC($s2)
    ctx->pc = 0x77afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1516)));
    // 0x77afc8: 0xae4205f0  sw          $v0, 0x5F0($s2)
    ctx->pc = 0x77afc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1520), GPR_U32(ctx, 2));
    // 0x77afcc: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x77afccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
label_77afd0:
    // 0x77afd0: 0x8e64003c  lw          $a0, 0x3C($s3)
    ctx->pc = 0x77afd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x77afd4: 0x24b02998  addiu       $s0, $a1, 0x2998
    ctx->pc = 0x77afd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 10648));
    // 0x77afd8: 0xc1d7a66  jal         func_75E998
    ctx->pc = 0x77AFD8u;
    SET_GPR_U32(ctx, 31, 0x77AFE0u);
    ctx->pc = 0x77AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AFD8u;
    // 0x77afdc: 0x8fb40010  lw          $s4, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E998u, 0x77AFD8u, 0x77AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AFE0u;
label_77afe0:
    // 0x77afe0: 0x26160008  addiu       $s6, $s0, 0x8
    ctx->pc = 0x77afe0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x77afe4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x77afe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77afe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x77afe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77afec: 0xae4205d8  sw          $v0, 0x5D8($s2)
    ctx->pc = 0x77afecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1496), GPR_U32(ctx, 2));
    // 0x77aff0: 0x265705fc  addiu       $s7, $s2, 0x5FC
    ctx->pc = 0x77aff0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 1532));
    // 0x77aff4: 0xae4205d4  sw          $v0, 0x5D4($s2)
    ctx->pc = 0x77aff4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1492), GPR_U32(ctx, 2));
    // 0x77aff8: 0x26510050  addiu       $s1, $s2, 0x50
    ctx->pc = 0x77aff8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x77affc: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x77affcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77b000: 0x9202003d  lbu         $v0, 0x3D($s0)
    ctx->pc = 0x77b000u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x77b004: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x77b004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77b008: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77b008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77b00c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x77b00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77b010: 0xc1d7ba4  jal         func_75EE90
    ctx->pc = 0x77B010u;
    SET_GPR_U32(ctx, 31, 0x77B018u);
    ctx->pc = 0x77B014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B010u;
    // 0x77b014: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75EE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75EE90u, 0x77B010u, 0x77B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B018u;
label_77b018:
    // 0x77b018: 0x6bc4061b  ldl         $a0, 0x61B($fp)
    ctx->pc = 0x77b018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1563); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x77b01c: 0x6fc40614  ldr         $a0, 0x614($fp)
    ctx->pc = 0x77b01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1556); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x77b020: 0x6bc50623  ldl         $a1, 0x623($fp)
    ctx->pc = 0x77b020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1571); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x77b024: 0x6fc5061c  ldr         $a1, 0x61C($fp)
    ctx->pc = 0x77b024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1564); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x77b028: 0x6bc2062b  ldl         $v0, 0x62B($fp)
    ctx->pc = 0x77b028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1579); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x77b02c: 0x6fc20624  ldr         $v0, 0x624($fp)
    ctx->pc = 0x77b02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1572); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x77b030: 0xb3c40633  sdl         $a0, 0x633($fp)
    ctx->pc = 0x77b030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1587); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77b034: 0xb7c4062c  sdr         $a0, 0x62C($fp)
    ctx->pc = 0x77b034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1580); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77b038: 0xb3c5063b  sdl         $a1, 0x63B($fp)
    ctx->pc = 0x77b038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1595); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77b03c: 0xb7c50634  sdr         $a1, 0x634($fp)
    ctx->pc = 0x77b03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1588); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77b040: 0xb3c20643  sdl         $v0, 0x643($fp)
    ctx->pc = 0x77b040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1603); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77b044: 0xb7c2063c  sdr         $v0, 0x63C($fp)
    ctx->pc = 0x77b044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 1596); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_77b048:
    // 0x77b048: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x77b048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x77b04c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x77B04Cu;
    {
        const bool branch_taken_0x77b04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77b04c) {
            ctx->pc = 0x77B050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B04Cu;
            // 0x77b050: 0x26d60020  addiu       $s6, $s6, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B0B0u;
            goto label_77b0b0;
        }
    }
    ctx->pc = 0x77B054u;
    // 0x77b054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77b054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b058: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x77B058u;
    SET_GPR_U32(ctx, 31, 0x77B060u);
    ctx->pc = 0x77B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B058u;
    // 0x77b05c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x77B058u, 0x77B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B060u;
label_77b060:
    // 0x77b060: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77b060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b064: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77b064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b068: 0xc2061a2  jal         func_818688
    ctx->pc = 0x77B068u;
    SET_GPR_U32(ctx, 31, 0x77B070u);
    ctx->pc = 0x77B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B068u;
    // 0x77b06c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x77B068u, 0x77B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B070u;
label_77b070:
    // 0x77b070: 0x8ec5000c  lw          $a1, 0xC($s6)
    ctx->pc = 0x77b070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x77b074: 0xc205f46  jal         func_817D18
    ctx->pc = 0x77B074u;
    SET_GPR_U32(ctx, 31, 0x77B07Cu);
    ctx->pc = 0x77B078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B074u;
    // 0x77b078: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x77B074u, 0x77B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B07Cu;
label_77b07c:
    // 0x77b07c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x77b07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x77b080: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x77B080u;
    SET_GPR_U32(ctx, 31, 0x77B088u);
    ctx->pc = 0x77B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B080u;
    // 0x77b084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x77B080u, 0x77B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B088u;
label_77b088:
    // 0x77b088: 0x8ec50008  lw          $a1, 0x8($s6)
    ctx->pc = 0x77b088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x77b08c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x77B08Cu;
    SET_GPR_U32(ctx, 31, 0x77B094u);
    ctx->pc = 0x77B090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B08Cu;
    // 0x77b090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x77B08Cu, 0x77B094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B094u;
label_77b094:
    // 0x77b094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77b094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b098: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x77B098u;
    SET_GPR_U32(ctx, 31, 0x77B0A0u);
    ctx->pc = 0x77B09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B098u;
    // 0x77b09c: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x77B098u, 0x77B0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B0A0u;
label_77b0a0:
    // 0x77b0a0: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x77b0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x77b0a4: 0xc2061dc  jal         func_818770
    ctx->pc = 0x77B0A4u;
    SET_GPR_U32(ctx, 31, 0x77B0ACu);
    ctx->pc = 0x77B0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B0A4u;
    // 0x77b0a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x77B0A4u, 0x77B0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B0ACu;
label_77b0ac:
    // 0x77b0ac: 0x26d60020  addiu       $s6, $s6, 0x20
    ctx->pc = 0x77b0acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
label_77b0b0:
    // 0x77b0b0: 0x26f70018  addiu       $s7, $s7, 0x18
    ctx->pc = 0x77b0b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
    // 0x77b0b4: 0x26310080  addiu       $s1, $s1, 0x80
    ctx->pc = 0x77b0b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x77b0b8: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x77b0b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x77b0bc: 0x6a1ffe2  bgez        $s5, . + 4 + (-0x1E << 2)
    ctx->pc = 0x77B0BCu;
    {
        const bool branch_taken_0x77b0bc = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x77B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B0BCu;
        // 0x77b0c0: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b0bc) {
            ctx->pc = 0x77B048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b048;
        }
    }
    ctx->pc = 0x77B0C4u;
    // 0x77b0c4: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x77b0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x77b0c8: 0xc206200  jal         func_818800
    ctx->pc = 0x77B0C8u;
    SET_GPR_U32(ctx, 31, 0x77B0D0u);
    ctx->pc = 0x77B0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B0C8u;
    // 0x77b0cc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x77B0C8u, 0x77B0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B0D0u;
label_77b0d0:
    // 0x77b0d0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x77b0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77b0d4: 0xc206200  jal         func_818800
    ctx->pc = 0x77B0D4u;
    SET_GPR_U32(ctx, 31, 0x77B0DCu);
    ctx->pc = 0x77B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B0D4u;
    // 0x77b0d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x77B0D4u, 0x77B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B0DCu;
label_77b0dc:
    // 0x77b0dc: 0x8e650034  lw          $a1, 0x34($s3)
    ctx->pc = 0x77b0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x77b0e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77b0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b0e4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x77b0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x77b0e8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77B0E8u;
    SET_GPR_U32(ctx, 31, 0x77B0F0u);
    ctx->pc = 0x77B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B0E8u;
    // 0x77b0ec: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77B0E8u, 0x77B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B0F0u;
label_77b0f0:
    // 0x77b0f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77b0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b0f4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77B0F4u;
    SET_GPR_U32(ctx, 31, 0x77B0FCu);
    ctx->pc = 0x77B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B0F4u;
    // 0x77b0f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77B0F4u, 0x77B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B0FCu;
label_77b0fc:
    // 0x77b0fc: 0x8e44036c  lw          $a0, 0x36C($s2)
    ctx->pc = 0x77b0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 876)));
    // 0x77b100: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b104: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77b104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b108: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77B108u;
    SET_GPR_U32(ctx, 31, 0x77B110u);
    ctx->pc = 0x77B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B108u;
    // 0x77b10c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77B108u, 0x77B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B110u;
label_77b110:
    // 0x77b110: 0x8e44036c  lw          $a0, 0x36C($s2)
    ctx->pc = 0x77b110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 876)));
    // 0x77b114: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x77b114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b118: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77b118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b11c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b120: 0xc205c58  jal         func_817160
    ctx->pc = 0x77B120u;
    SET_GPR_U32(ctx, 31, 0x77B128u);
    ctx->pc = 0x77B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B120u;
    // 0x77b124: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77B120u, 0x77B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B128u;
label_77b128:
    // 0x77b128: 0x8e650034  lw          $a1, 0x34($s3)
    ctx->pc = 0x77b128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x77b12c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x77b12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x77b130: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77B130u;
    SET_GPR_U32(ctx, 31, 0x77B138u);
    ctx->pc = 0x77B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B130u;
    // 0x77b134: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77B130u, 0x77B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B138u;
label_77b138:
    // 0x77b138: 0x8e650038  lw          $a1, 0x38($s3)
    ctx->pc = 0x77b138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x77b13c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77b13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b140: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x77b140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x77b144: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77B144u;
    SET_GPR_U32(ctx, 31, 0x77B14Cu);
    ctx->pc = 0x77B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B144u;
    // 0x77b148: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77B144u, 0x77B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B14Cu;
label_77b14c:
    // 0x77b14c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77b14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b150: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77B150u;
    SET_GPR_U32(ctx, 31, 0x77B158u);
    ctx->pc = 0x77B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B150u;
    // 0x77b154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77B150u, 0x77B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B158u;
label_77b158:
    // 0x77b158: 0x8e44036c  lw          $a0, 0x36C($s2)
    ctx->pc = 0x77b158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 876)));
    // 0x77b15c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77b15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b160: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b164: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77B164u;
    SET_GPR_U32(ctx, 31, 0x77B16Cu);
    ctx->pc = 0x77B168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B164u;
    // 0x77b168: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77B164u, 0x77B16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B16Cu;
label_77b16c:
    // 0x77b16c: 0x8e44036c  lw          $a0, 0x36C($s2)
    ctx->pc = 0x77b16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 876)));
    // 0x77b170: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77b170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b174: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b178: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77b178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b17c: 0xc205c58  jal         func_817160
    ctx->pc = 0x77B17Cu;
    SET_GPR_U32(ctx, 31, 0x77B184u);
    ctx->pc = 0x77B180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B17Cu;
    // 0x77b180: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77B17Cu, 0x77B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B184u;
label_77b184:
    // 0x77b184: 0x8e650038  lw          $a1, 0x38($s3)
    ctx->pc = 0x77b184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x77b188: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x77b188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x77b18c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77B18Cu;
    SET_GPR_U32(ctx, 31, 0x77B194u);
    ctx->pc = 0x77B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B18Cu;
    // 0x77b190: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77B18Cu, 0x77B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B194u;
label_77b194:
    // 0x77b194: 0x92630068  lbu         $v1, 0x68($s3)
    ctx->pc = 0x77b194u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x77b198: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x77B198u;
    {
        const bool branch_taken_0x77b198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B198u;
        // 0x77b19c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b198) {
            ctx->pc = 0x77B210u;
            goto label_77b210;
        }
    }
    ctx->pc = 0x77B1A0u;
    // 0x77b1a0: 0x8e450038  lw          $a1, 0x38($s2)
    ctx->pc = 0x77b1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x77b1a4: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x77b1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x77b1a8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77B1A8u;
    SET_GPR_U32(ctx, 31, 0x77B1B0u);
    ctx->pc = 0x77B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B1A8u;
    // 0x77b1ac: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77B1A8u, 0x77B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B1B0u;
label_77b1b0:
    // 0x77b1b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77b1b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b1b4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77B1B4u;
    SET_GPR_U32(ctx, 31, 0x77B1BCu);
    ctx->pc = 0x77B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B1B4u;
    // 0x77b1b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77B1B4u, 0x77B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B1BCu;
label_77b1bc:
    // 0x77b1bc: 0x8e680058  lw          $t0, 0x58($s3)
    ctx->pc = 0x77b1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x77b1c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77b1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b1c4: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x77b1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x77b1c8: 0x8e660048  lw          $a2, 0x48($s3)
    ctx->pc = 0x77b1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x77b1cc: 0xc166504  jal         func_599410
    ctx->pc = 0x77B1CCu;
    SET_GPR_U32(ctx, 31, 0x77B1D4u);
    ctx->pc = 0x77B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B1CCu;
    // 0x77b1d0: 0x8e670050  lw          $a3, 0x50($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599410u, 0x77B1CCu, 0x77B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B1D4u;
label_77b1d4:
    // 0x77b1d4: 0x8e4403ec  lw          $a0, 0x3EC($s2)
    ctx->pc = 0x77b1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1004)));
    // 0x77b1d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77b1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b1dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b1dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b1e0: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77B1E0u;
    SET_GPR_U32(ctx, 31, 0x77B1E8u);
    ctx->pc = 0x77B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B1E0u;
    // 0x77b1e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77B1E0u, 0x77B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B1E8u;
label_77b1e8:
    // 0x77b1e8: 0x8e4403ec  lw          $a0, 0x3EC($s2)
    ctx->pc = 0x77b1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1004)));
    // 0x77b1ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77b1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b1f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b1f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77b1f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b1f8: 0xc205c58  jal         func_817160
    ctx->pc = 0x77B1F8u;
    SET_GPR_U32(ctx, 31, 0x77B200u);
    ctx->pc = 0x77B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B1F8u;
    // 0x77b1fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77B1F8u, 0x77B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B200u;
label_77b200:
    // 0x77b200: 0x8e450038  lw          $a1, 0x38($s2)
    ctx->pc = 0x77b200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x77b204: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x77b204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x77b208: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77B208u;
    SET_GPR_U32(ctx, 31, 0x77B210u);
    ctx->pc = 0x77B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B208u;
    // 0x77b20c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77B208u, 0x77B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B210u;
label_77b210:
    // 0x77b210: 0x92620069  lbu         $v0, 0x69($s3)
    ctx->pc = 0x77b210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 105)));
    // 0x77b214: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x77B214u;
    {
        const bool branch_taken_0x77b214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B214u;
        // 0x77b218: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b214) {
            ctx->pc = 0x77B28Cu;
            goto label_77b28c;
        }
    }
    ctx->pc = 0x77B21Cu;
    // 0x77b21c: 0x8e45003c  lw          $a1, 0x3C($s2)
    ctx->pc = 0x77b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x77b220: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x77b220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x77b224: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77B224u;
    SET_GPR_U32(ctx, 31, 0x77B22Cu);
    ctx->pc = 0x77B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B224u;
    // 0x77b228: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77B224u, 0x77B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B22Cu;
label_77b22c:
    // 0x77b22c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77b22cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b230: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77B230u;
    SET_GPR_U32(ctx, 31, 0x77B238u);
    ctx->pc = 0x77B234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B230u;
    // 0x77b234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77B230u, 0x77B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B238u;
label_77b238:
    // 0x77b238: 0x8e68005c  lw          $t0, 0x5C($s3)
    ctx->pc = 0x77b238u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x77b23c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77b23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b240: 0x8e650064  lw          $a1, 0x64($s3)
    ctx->pc = 0x77b240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x77b244: 0x8e66004c  lw          $a2, 0x4C($s3)
    ctx->pc = 0x77b244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x77b248: 0xc166504  jal         func_599410
    ctx->pc = 0x77B248u;
    SET_GPR_U32(ctx, 31, 0x77B250u);
    ctx->pc = 0x77B24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B248u;
    // 0x77b24c: 0x8e670054  lw          $a3, 0x54($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599410u, 0x77B248u, 0x77B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B250u;
label_77b250:
    // 0x77b250: 0x8e44046c  lw          $a0, 0x46C($s2)
    ctx->pc = 0x77b250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1132)));
    // 0x77b254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77b254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b258: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b25c: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77B25Cu;
    SET_GPR_U32(ctx, 31, 0x77B264u);
    ctx->pc = 0x77B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B25Cu;
    // 0x77b260: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77B25Cu, 0x77B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B264u;
label_77b264:
    // 0x77b264: 0x8e44046c  lw          $a0, 0x46C($s2)
    ctx->pc = 0x77b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1132)));
    // 0x77b268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77b268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b26c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77b26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b270: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77b270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b274: 0xc205c58  jal         func_817160
    ctx->pc = 0x77B274u;
    SET_GPR_U32(ctx, 31, 0x77B27Cu);
    ctx->pc = 0x77B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B274u;
    // 0x77b278: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77B274u, 0x77B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B27Cu;
label_77b27c:
    // 0x77b27c: 0x8e45003c  lw          $a1, 0x3C($s2)
    ctx->pc = 0x77b27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x77b280: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x77b280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x77b284: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77B284u;
    SET_GPR_U32(ctx, 31, 0x77B28Cu);
    ctx->pc = 0x77B288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B284u;
    // 0x77b288: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77B284u, 0x77B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B28Cu;
label_77b28c:
    // 0x77b28c: 0xc1deb46  jal         func_77AD18
    ctx->pc = 0x77B28Cu;
    SET_GPR_U32(ctx, 31, 0x77B294u);
    ctx->pc = 0x77B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B28Cu;
    // 0x77b290: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77AD18u;
    goto label_77ad18;
    ctx->pc = 0x77B294u;
label_77b294:
    // 0x77b294: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x77b294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77b298: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x77b298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77b29c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x77b29cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77b2a0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x77b2a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77b2a4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x77b2a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77b2a8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x77b2a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77b2ac: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x77b2acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77b2b0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x77b2b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77b2b4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x77b2b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77b2b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x77b2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77b2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x77B2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B2BCu;
        // 0x77b2c0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B2C4u;
    // 0x77b2c4: 0x0  nop
    ctx->pc = 0x77b2c4u;
    // NOP
    // 0x77b2c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x77b2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x77b2cc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x77b2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x77b2d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x77b2d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b2d4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x77b2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x77b2d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x77b2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x77b2dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x77b2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x77b2e0: 0x26710050  addiu       $s1, $s3, 0x50
    ctx->pc = 0x77b2e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x77b2e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x77b2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x77b2e8: 0x267005d0  addiu       $s0, $s3, 0x5D0
    ctx->pc = 0x77b2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1488));
    // 0x77b2ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x77b2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x77b2f0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x77b2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x77b2f4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x77b2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x77b2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77b2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77b2fc: 0xc1de78c  jal         func_779E30
    ctx->pc = 0x77B2FCu;
    SET_GPR_U32(ctx, 31, 0x77B304u);
    ctx->pc = 0x77B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B2FCu;
    // 0x77b300: 0x2412000a  addiu       $s2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779E30u, 0x77B2FCu, 0x77B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B304u;
label_77b304:
    // 0x77b304: 0x0  nop
    ctx->pc = 0x77b304u;
    // NOP
label_77b308:
    // 0x77b308: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77b308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77b30c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x77B30Cu;
    {
        const bool branch_taken_0x77b30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77b30c) {
            ctx->pc = 0x77B310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B30Cu;
            // 0x77b310: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B320u;
            goto label_77b320;
        }
    }
    ctx->pc = 0x77B314u;
    // 0x77b314: 0xc205f86  jal         func_817E18
    ctx->pc = 0x77B314u;
    SET_GPR_U32(ctx, 31, 0x77B31Cu);
    ctx->pc = 0x77B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B314u;
    // 0x77b318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x77B314u, 0x77B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B31Cu;
label_77b31c:
    // 0x77b31c: 0x26310080  addiu       $s1, $s1, 0x80
    ctx->pc = 0x77b31cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_77b320:
    // 0x77b320: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x77b320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x77b324: 0x641fff8  bgez        $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x77B324u;
    {
        const bool branch_taken_0x77b324 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x77B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B324u;
        // 0x77b328: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b324) {
            ctx->pc = 0x77B308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b308;
        }
    }
    ctx->pc = 0x77B32Cu;
    // 0x77b32c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77b330: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x77b330u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x77b334: 0x24422998  addiu       $v0, $v0, 0x2998
    ctx->pc = 0x77b334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10648));
    // 0x77b338: 0x26770614  addiu       $s7, $s3, 0x614
    ctx->pc = 0x77b338u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1556));
    // 0x77b33c: 0x2452001d  addiu       $s2, $v0, 0x1D
    ctx->pc = 0x77b33cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
    // 0x77b340: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x77b340u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x77b344: 0x26760014  addiu       $s6, $s3, 0x14
    ctx->pc = 0x77b344u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x77b348: 0x267105fc  addiu       $s1, $s3, 0x5FC
    ctx->pc = 0x77b348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1532));
    // 0x77b34c: 0x2670001c  addiu       $s0, $s3, 0x1C
    ctx->pc = 0x77b34cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x77b350: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x77b350u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77b354: 0x0  nop
    ctx->pc = 0x77b354u;
    // NOP
label_77b358:
    // 0x77b358: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77b358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77b35c: 0x5055000b  beql        $v0, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x77B35Cu;
    {
        const bool branch_taken_0x77b35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x77b35c) {
            ctx->pc = 0x77B360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B35Cu;
            // 0x77b360: 0x26520020  addiu       $s2, $s2, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B38Cu;
            goto label_77b38c;
        }
    }
    ctx->pc = 0x77B364u;
    // 0x77b364: 0x8e45ffe7  lw          $a1, -0x19($s2)
    ctx->pc = 0x77b364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967271)));
    // 0x77b368: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x77B368u;
    SET_GPR_U32(ctx, 31, 0x77B370u);
    ctx->pc = 0x77B36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B368u;
    // 0x77b36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x77B368u, 0x77B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B370u;
label_77b370:
    // 0x77b370: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x77b370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x77b374: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x77b374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77b378: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77b378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77b37c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x77b37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x77b380: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77B380u;
    SET_GPR_U32(ctx, 31, 0x77B388u);
    ctx->pc = 0x77B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B380u;
    // 0x77b384: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77B380u, 0x77B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B388u;
label_77b388:
    // 0x77b388: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x77b388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_77b38c:
    // 0x77b38c: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x77b38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x77b390: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x77b390u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x77b394: 0x681fff0  bgez        $s4, . + 4 + (-0x10 << 2)
    ctx->pc = 0x77B394u;
    {
        const bool branch_taken_0x77b394 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x77B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B394u;
        // 0x77b398: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b394) {
            ctx->pc = 0x77B358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b358;
        }
    }
    ctx->pc = 0x77B39Cu;
    // 0x77b39c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77b3a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x77b3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b3a4: 0x24422998  addiu       $v0, $v0, 0x2998
    ctx->pc = 0x77b3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10648));
    // 0x77b3a8: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x77B3A8u;
    SET_GPR_U32(ctx, 31, 0x77B3B0u);
    ctx->pc = 0x77B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B3A8u;
    // 0x77b3ac: 0x8c450024  lw          $a1, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x77B3A8u, 0x77B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B3B0u;
label_77b3b0:
    // 0x77b3b0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77B3B0u;
    SET_GPR_U32(ctx, 31, 0x77B3B8u);
    ctx->pc = 0x77B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B3B0u;
    // 0x77b3b4: 0x8e6405d4  lw          $a0, 0x5D4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77B3B0u, 0x77B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B3B8u;
label_77b3b8:
    // 0x77b3b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77b3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77b3bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x77b3bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77b3c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x77b3c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77b3c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x77b3c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77b3c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77b3c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77b3cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x77b3ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77b3d0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x77b3d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77b3d4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x77b3d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77b3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77b3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77b3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x77B3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B3DCu;
        // 0x77b3e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B3E4u;
    // 0x77b3e4: 0x0  nop
    ctx->pc = 0x77b3e4u;
    // NOP
}
