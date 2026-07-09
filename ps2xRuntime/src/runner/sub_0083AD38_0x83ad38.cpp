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

// Function: sub_0083AD38
// Address: 0x83ad38 - 0x83ae48
void sub_0083AD38_0x83ad38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083AD38_0x83ad38");
#endif

    switch (ctx->pc) {
        case 0x83ad5cu: goto label_83ad5c;
        case 0x83ada0u: goto label_83ada0;
        case 0x83add0u: goto label_83add0;
        case 0x83ae24u: goto label_83ae24;
        default: break;
    }

    ctx->pc = 0x83ad38u;

    // 0x83ad38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83ad38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83ad3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83ad3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83ad40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83ad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83ad44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83ad44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ad48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83ad48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83ad4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83ad4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83ad50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83ad50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83ad54: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83AD54u;
    SET_GPR_U32(ctx, 31, 0x83AD5Cu);
    ctx->pc = 0x83AD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AD54u;
    // 0x83ad58: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83AD54u, 0x83AD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AD5Cu;
label_83ad5c:
    // 0x83ad5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83ad5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ad60: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x83AD60u;
    {
        const bool branch_taken_0x83ad60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x83ad60) {
            ctx->pc = 0x83AD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83AD60u;
            // 0x83ad64: 0x8e020104  lw          $v0, 0x104($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83AD70u;
            goto label_83ad70;
        }
    }
    ctx->pc = 0x83AD68u;
    // 0x83ad68: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x83AD68u;
    {
        const bool branch_taken_0x83ad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AD68u;
        // 0x83ad6c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ad68) {
            ctx->pc = 0x83AE28u;
            goto label_83ae28;
        }
    }
    ctx->pc = 0x83AD70u;
label_83ad70:
    // 0x83ad70: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x83ad70u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83ad74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83ad74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x83ad78: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x83ad78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x83ad7c: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x83ad7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x83ad80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83ad80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83ad84: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x83ad84u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x83ad88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x83ad88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x83ad8c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x83ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83ad90: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x83ad90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x83ad94: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83ad94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83ad98: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83AD98u;
    SET_GPR_U32(ctx, 31, 0x83ADA0u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83AD98u, 0x83ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83ADA0u;
label_83ada0:
    // 0x83ada0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83ada0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ada4: 0x4600020  bltz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x83ADA4u;
    {
        const bool branch_taken_0x83ada4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x83ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ADA4u;
        // 0x83ada8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ada4) {
            ctx->pc = 0x83AE28u;
            goto label_83ae28;
        }
    }
    ctx->pc = 0x83ADACu;
    // 0x83adac: 0x92020016  lbu         $v0, 0x16($s0)
    ctx->pc = 0x83adacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x83adb0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x83ADB0u;
    {
        const bool branch_taken_0x83adb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ADB0u;
        // 0x83adb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83adb0) {
            ctx->pc = 0x83AE14u;
            goto label_83ae14;
        }
    }
    ctx->pc = 0x83ADB8u;
    // 0x83adb8: 0x24080090  addiu       $t0, $zero, 0x90
    ctx->pc = 0x83adb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83adbc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83adc0: 0x684818  mult        $t1, $v1, $t0
    ctx->pc = 0x83adc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x83adc4: 0x244a01f8  addiu       $t2, $v0, 0x1F8
    ctx->pc = 0x83adc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83adc8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x83adc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83adcc: 0x8d4501d4  lw          $a1, 0x1D4($t2)
    ctx->pc = 0x83adccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 468)));
label_83add0:
    // 0x83add0: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x83add0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x83add4: 0x8e040104  lw          $a0, 0x104($s0)
    ctx->pc = 0x83add4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x83add8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x83add8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x83addc: 0x1251021  addu        $v0, $t1, $a1
    ctx->pc = 0x83addcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x83ade0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x83ade4: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x83ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x83ade8: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x83ade8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83adec: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x83adecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x83adf0: 0x681018  mult        $v0, $v1, $t0
    ctx->pc = 0x83adf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83adf4: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x83adf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83adf8: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x83adf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x83adfc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x83adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x83ae00: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x83ae00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x83ae04: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x83ae04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x83ae08: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x83ae08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x83ae0c: 0x5460fff0  bnel        $v1, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x83AE0Cu;
    {
        const bool branch_taken_0x83ae0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83ae0c) {
            ctx->pc = 0x83AE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83AE0Cu;
            // 0x83ae10: 0x8d4501d4  lw          $a1, 0x1D4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83ADD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83add0;
        }
    }
    ctx->pc = 0x83AE14u;
label_83ae14:
    // 0x83ae14: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83ae18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83ae18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ae1c: 0xc20ed34  jal         func_83B4D0
    ctx->pc = 0x83AE1Cu;
    SET_GPR_U32(ctx, 31, 0x83AE24u);
    ctx->pc = 0x83AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AE1Cu;
    // 0x83ae20: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B4D0u, 0x83AE1Cu, 0x83AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AE24u;
label_83ae24:
    // 0x83ae24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83ae24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83ae28:
    // 0x83ae28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83ae28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83ae2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83ae2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83ae30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83ae30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83ae34: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83ae34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83ae38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83ae38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83ae3c: 0x3e00008  jr          $ra
    ctx->pc = 0x83AE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AE3Cu;
        // 0x83ae40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AE44u;
    // 0x83ae44: 0x0  nop
    ctx->pc = 0x83ae44u;
    // NOP
}
