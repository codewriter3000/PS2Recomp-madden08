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

// Function: FUN_0051ad08
// Address: 0x51ad08 - 0x51af24
void FUN_0051ad08_0x51ad08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051ad08_0x51ad08");
#endif

    switch (ctx->pc) {
        case 0x51ad70u: goto label_51ad70;
        case 0x51ada8u: goto label_51ada8;
        case 0x51adb4u: goto label_51adb4;
        case 0x51adc4u: goto label_51adc4;
        case 0x51ade0u: goto label_51ade0;
        case 0x51ae08u: goto label_51ae08;
        case 0x51ae4cu: goto label_51ae4c;
        case 0x51ae70u: goto label_51ae70;
        case 0x51aea0u: goto label_51aea0;
        case 0x51aeb0u: goto label_51aeb0;
        case 0x51aefcu: goto label_51aefc;
        default: break;
    }

    ctx->pc = 0x51ad08u;

    // 0x51ad08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x51ad08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51ad0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51ad0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51ad10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x51ad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x51ad14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51ad14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ad18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51ad1c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x51ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51ad20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51ad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51ad24: 0x9222015c  lbu         $v0, 0x15C($s1)
    ctx->pc = 0x51ad24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 348)));
    // 0x51ad28: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x51AD28u;
    {
        const bool branch_taken_0x51ad28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD28u;
        // 0x51ad2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad28) {
            ctx->pc = 0x51AD78u;
            goto label_51ad78;
        }
    }
    ctx->pc = 0x51AD30u;
    // 0x51ad30: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ad34: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x51ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51ad38: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x51ad38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51ad3c: 0x2406efff  addiu       $a2, $zero, -0x1001
    ctx->pc = 0x51ad3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x51ad40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51ad40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51ad44: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51ad48: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x51ad48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x51ad4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51ad4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51ad50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51ad50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51ad54: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x51ad54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x51ad58: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51ad58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51ad5c: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51ad5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51ad60: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51ad60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51ad64: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51ad64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51ad68: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51AD68u;
    SET_GPR_U32(ctx, 31, 0x51AD70u);
    ctx->pc = 0x51AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AD68u;
    // 0x51ad6c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51AD68u, 0x51AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AD70u;
label_51ad70:
    // 0x51ad70: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x51AD70u;
    {
        const bool branch_taken_0x51ad70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD70u;
        // 0x51ad74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad70) {
            ctx->pc = 0x51AEFCu;
            goto label_51aefc;
        }
    }
    ctx->pc = 0x51AD78u;
label_51ad78:
    // 0x51ad78: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x51ad78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x51ad7c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51AD7Cu;
    {
        const bool branch_taken_0x51ad7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD7Cu;
        // 0x51ad80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad7c) {
            ctx->pc = 0x51AD94u;
            goto label_51ad94;
        }
    }
    ctx->pc = 0x51AD84u;
    // 0x51ad84: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x51AD84u;
    {
        const bool branch_taken_0x51ad84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD84u;
        // 0x51ad88: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad84) {
            ctx->pc = 0x51AE54u;
            goto label_51ae54;
        }
    }
    ctx->pc = 0x51AD8Cu;
    // 0x51ad8c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x51AD8Cu;
    {
        const bool branch_taken_0x51ad8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD8Cu;
        // 0x51ad90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad8c) {
            ctx->pc = 0x51AF0Cu;
            goto label_51af0c;
        }
    }
    ctx->pc = 0x51AD94u;
label_51ad94:
    // 0x51ad94: 0x26320154  addiu       $s2, $s1, 0x154
    ctx->pc = 0x51ad94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    // 0x51ad98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51ad98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ad9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51ad9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ada0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51ADA0u;
    SET_GPR_U32(ctx, 31, 0x51ADA8u);
    ctx->pc = 0x51ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADA0u;
    // 0x51ada4: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51ADA0u, 0x51ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADA8u;
label_51ada8:
    // 0x51ada8: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x51ada8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x51adac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51ADACu;
    SET_GPR_U32(ctx, 31, 0x51ADB4u);
    ctx->pc = 0x51ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADACu;
    // 0x51adb0: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51ADACu, 0x51ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADB4u;
label_51adb4:
    // 0x51adb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51adb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51adb8: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x51adb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x51adbc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51ADBCu;
    SET_GPR_U32(ctx, 31, 0x51ADC4u);
    ctx->pc = 0x51ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADBCu;
    // 0x51adc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51ADBCu, 0x51ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADC4u;
label_51adc4:
    // 0x51adc4: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x51adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x51adc8: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x51adc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x51adcc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x51adccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51add0: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x51ADD0u;
    {
        const bool branch_taken_0x51add0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51ADD0u;
        // 0x51add4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51add0) {
            ctx->pc = 0x51AE3Cu;
            goto label_51ae3c;
        }
    }
    ctx->pc = 0x51ADD8u;
    // 0x51add8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51ADD8u;
    SET_GPR_U32(ctx, 31, 0x51ADE0u);
    ctx->pc = 0x51ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADD8u;
    // 0x51addc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51ADD8u, 0x51ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADE0u;
label_51ade0:
    // 0x51ade0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51ade4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51ade8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51ade8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51adec: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x51adecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x51adf0: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51adf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51adf4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51adf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51adf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51adf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51adfc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51adfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51ae00: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51AE00u;
    SET_GPR_U32(ctx, 31, 0x51AE08u);
    ctx->pc = 0x51AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE00u;
    // 0x51ae04: 0xa22203fc  sb          $v0, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51AE00u, 0x51AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AE08u;
label_51ae08:
    // 0x51ae08: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae0c: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x51ae0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51ae10: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x51ae10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51ae14: 0x2406efff  addiu       $a2, $zero, -0x1001
    ctx->pc = 0x51ae14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x51ae18: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51ae18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x51ae1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51ae20: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x51ae20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x51ae24: 0xae220150  sw          $v0, 0x150($s1)
    ctx->pc = 0x51ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    // 0x51ae28: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x51ae28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x51ae2c: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51ae2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51ae30: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x51ae30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x51ae34: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x51AE34u;
    {
        const bool branch_taken_0x51ae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE34u;
        // 0x51ae38: 0xae200208  sw          $zero, 0x208($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae34) {
            ctx->pc = 0x51AF04u;
            goto label_51af04;
        }
    }
    ctx->pc = 0x51AE3Cu;
label_51ae3c:
    // 0x51ae3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51ae3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51ae40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae44: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51AE44u;
    SET_GPR_U32(ctx, 31, 0x51AE4Cu);
    ctx->pc = 0x51AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE44u;
    // 0x51ae48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51AE44u, 0x51AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AE4Cu;
label_51ae4c:
    // 0x51ae4c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x51AE4Cu;
    {
        const bool branch_taken_0x51ae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE4Cu;
        // 0x51ae50: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae4c) {
            ctx->pc = 0x51AF08u;
            goto label_51af08;
        }
    }
    ctx->pc = 0x51AE54u;
label_51ae54:
    // 0x51ae54: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x51ae58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51ae5c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51AE5Cu;
    {
        const bool branch_taken_0x51ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE5Cu;
        // 0x51ae60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae5c) {
            ctx->pc = 0x51AE80u;
            goto label_51ae80;
        }
    }
    ctx->pc = 0x51AE64u;
    // 0x51ae64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51ae64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae68: 0xc153424  jal         func_54D090
    ctx->pc = 0x51AE68u;
    SET_GPR_U32(ctx, 31, 0x51AE70u);
    ctx->pc = 0x51AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE68u;
    // 0x51ae6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D090u, 0x51AE68u, 0x51AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AE70u;
label_51ae70:
    // 0x51ae70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae74: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x51ae74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51ae78: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51ae78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51ae7c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_51ae80:
    // 0x51ae80: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae84: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x51ae84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x51ae88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x51AE88u;
    {
        const bool branch_taken_0x51ae88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE88u;
        // 0x51ae8c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae88) {
            ctx->pc = 0x51AEC0u;
            goto label_51aec0;
        }
    }
    ctx->pc = 0x51AE90u;
    // 0x51ae90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51ae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae94: 0x26250154  addiu       $a1, $s1, 0x154
    ctx->pc = 0x51ae94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    // 0x51ae98: 0xc146ad0  jal         func_51AB40
    ctx->pc = 0x51AE98u;
    SET_GPR_U32(ctx, 31, 0x51AEA0u);
    ctx->pc = 0x51AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE98u;
    // 0x51ae9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51AB40u, 0x51AE98u, 0x51AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AEA0u;
label_51aea0:
    // 0x51aea0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51aea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51aea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aea8: 0xc15343e  jal         func_54D0F8
    ctx->pc = 0x51AEA8u;
    SET_GPR_U32(ctx, 31, 0x51AEB0u);
    ctx->pc = 0x51AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AEA8u;
    // 0x51aeac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D0F8u, 0x51AEA8u, 0x51AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AEB0u;
label_51aeb0:
    // 0x51aeb0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51aeb4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x51aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x51aeb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51aeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51aebc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51aebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_51aec0:
    // 0x51aec0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51aec4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51aec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51aec8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51AEC8u;
    {
        const bool branch_taken_0x51aec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AEC8u;
        // 0x51aecc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51aec8) {
            ctx->pc = 0x51AF04u;
            goto label_51af04;
        }
    }
    ctx->pc = 0x51AED0u;
    // 0x51aed0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51aed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51aed4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51aed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51aed8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51aed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51aedc: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51aedcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51aee0: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51aee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51aee4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51aee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51aee8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51aee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51aeec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51aeecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aef0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51aef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51aef4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51AEF4u;
    SET_GPR_U32(ctx, 31, 0x51AEFCu);
    ctx->pc = 0x51AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AEF4u;
    // 0x51aef8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51AEF4u, 0x51AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AEFCu;
label_51aefc:
    // 0x51aefc: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x51aefcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51af00: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51af00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_51af04:
    // 0x51af04: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x51af04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_51af08:
    // 0x51af08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51af08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_51af0c:
    // 0x51af0c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51af0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51af10: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51af10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51af14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x51af14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51af18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51af18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51af1c: 0x3e00008  jr          $ra
    ctx->pc = 0x51AF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF1Cu;
        // 0x51af20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51AF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AF24u;
}
