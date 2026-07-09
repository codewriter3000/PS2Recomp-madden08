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

// Function: sub_0054AD48
// Address: 0x54ad48 - 0x54aed0
void sub_0054AD48_0x54ad48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054AD48_0x54ad48");
#endif

    switch (ctx->pc) {
        case 0x54ad90u: goto label_54ad90;
        case 0x54adecu: goto label_54adec;
        case 0x54ae04u: goto label_54ae04;
        case 0x54ae14u: goto label_54ae14;
        case 0x54ae24u: goto label_54ae24;
        case 0x54ae40u: goto label_54ae40;
        case 0x54ae4cu: goto label_54ae4c;
        case 0x54ae70u: goto label_54ae70;
        case 0x54ae88u: goto label_54ae88;
        default: break;
    }

    ctx->pc = 0x54ad48u;

    // 0x54ad48: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x54ad48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x54ad4c: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54ad50: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x54ad50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x54ad54: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x54ad54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x54ad58: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x54ad58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ad5c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x54ad5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x54ad60: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x54ad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54ad64: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54ad64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54ad68: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x54ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54ad6c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x54ad6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54ad70: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x54ad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54ad74: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x54ad74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x54ad78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54ad78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54ad7c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x54ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x54ad80: 0x945e0004  lhu         $fp, 0x4($v0)
    ctx->pc = 0x54ad80u;
    SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54ad84: 0x13c00044  beqz        $fp, . + 4 + (0x44 << 2)
    ctx->pc = 0x54AD84u;
    {
        const bool branch_taken_0x54ad84 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AD84u;
        // 0x54ad88: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ad84) {
            ctx->pc = 0x54AE98u;
            goto label_54ae98;
        }
    }
    ctx->pc = 0x54AD8Cu;
    // 0x54ad8c: 0x24030aa0  addiu       $v1, $zero, 0xAA0
    ctx->pc = 0x54ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
label_54ad90:
    // 0x54ad90: 0x8f848ee0  lw          $a0, -0x7120($gp)
    ctx->pc = 0x54ad90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54ad94: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x54ad94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54ad98: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x54ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x54ad9c: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x54ad9cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54ada0: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x54ada0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x54ada4: 0x30620400  andi        $v0, $v1, 0x400
    ctx->pc = 0x54ada4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x54ada8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54ADA8u;
    {
        const bool branch_taken_0x54ada8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ADA8u;
        // 0x54adac: 0x2402bfff  addiu       $v0, $zero, -0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ada8) {
            ctx->pc = 0x54ADBCu;
            goto label_54adbc;
        }
    }
    ctx->pc = 0x54ADB0u;
    // 0x54adb0: 0x30624000  andi        $v0, $v1, 0x4000
    ctx->pc = 0x54adb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x54adb4: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x54ADB4u;
    {
        const bool branch_taken_0x54adb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ADB4u;
        // 0x54adb8: 0x2402bfff  addiu       $v0, $zero, -0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54adb4) {
            ctx->pc = 0x54AE88u;
            goto label_54ae88;
        }
    }
    ctx->pc = 0x54ADBCu;
label_54adbc:
    // 0x54adbc: 0x26d2040c  addiu       $s2, $s6, 0x40C
    ctx->pc = 0x54adbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 1036));
    // 0x54adc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x54adc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x54adc4: 0x26d10400  addiu       $s1, $s6, 0x400
    ctx->pc = 0x54adc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 1024));
    // 0x54adc8: 0x26d308e4  addiu       $s3, $s6, 0x8E4
    ctx->pc = 0x54adc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 2276));
    // 0x54adcc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x54adccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54add0: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x54add0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
    // 0x54add4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54add4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54add8: 0x8ed40004  lw          $s4, 0x4($s6)
    ctx->pc = 0x54add8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x54addc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54addcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ade0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x54ade0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ade4: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x54ADE4u;
    SET_GPR_U32(ctx, 31, 0x54ADECu);
    ctx->pc = 0x54ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ADE4u;
    // 0x54ade8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x54ADE4u, 0x54ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ADECu;
label_54adec:
    // 0x54adec: 0x26d50230  addiu       $s5, $s6, 0x230
    ctx->pc = 0x54adecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 560));
    // 0x54adf0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54adf0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x54adf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54adf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54adf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54adf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54adfc: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x54ADFCu;
    SET_GPR_U32(ctx, 31, 0x54AE04u);
    ctx->pc = 0x54AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ADFCu;
    // 0x54ae00: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x54ADFCu, 0x54AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AE04u;
label_54ae04:
    // 0x54ae04: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x54ae04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54ae08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae0c: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x54AE0Cu;
    SET_GPR_U32(ctx, 31, 0x54AE14u);
    ctx->pc = 0x54AE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AE0Cu;
    // 0x54ae10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x54AE0Cu, 0x54AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AE14u;
label_54ae14:
    // 0x54ae14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54ae14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54ae18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae1c: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x54AE1Cu;
    SET_GPR_U32(ctx, 31, 0x54AE24u);
    ctx->pc = 0x54AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AE1Cu;
    // 0x54ae20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x54AE1Cu, 0x54AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AE24u;
label_54ae24:
    // 0x54ae24: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x54ae24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54ae28: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54ae28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54ae2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae30: 0x26c7022c  addiu       $a3, $s6, 0x22C
    ctx->pc = 0x54ae30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 556));
    // 0x54ae34: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x54ae34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x54ae38: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x54AE38u;
    SET_GPR_U32(ctx, 31, 0x54AE40u);
    ctx->pc = 0x54AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AE38u;
    // 0x54ae3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x54AE38u, 0x54AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AE40u;
label_54ae40:
    // 0x54ae40: 0x8ec40324  lw          $a0, 0x324($s6)
    ctx->pc = 0x54ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 804)));
    // 0x54ae44: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x54AE44u;
    SET_GPR_U32(ctx, 31, 0x54AE4Cu);
    ctx->pc = 0x54AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AE44u;
    // 0x54ae48: 0xa2c20228  sb          $v0, 0x228($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 552), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x54AE44u, 0x54AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AE4Cu;
label_54ae4c:
    // 0x54ae4c: 0x8ec9000c  lw          $t1, 0xC($s6)
    ctx->pc = 0x54ae4cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x54ae50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54ae50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54ae54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae58: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x54ae58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae5c: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x54ae5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x54ae60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54ae60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae64: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x54ae64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54ae68: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x54AE68u;
    SET_GPR_U32(ctx, 31, 0x54AE70u);
    ctx->pc = 0x54AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AE68u;
    // 0x54ae6c: 0x2d290001  sltiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x54AE68u, 0x54AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AE70u;
label_54ae70:
    // 0x54ae70: 0x96c60404  lhu         $a2, 0x404($s6)
    ctx->pc = 0x54ae70u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 1028)));
    // 0x54ae74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54ae74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae78: 0xa2c20229  sb          $v0, 0x229($s6)
    ctx->pc = 0x54ae78u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ae7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54ae7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ae80: 0xc160736  jal         func_581CD8
    ctx->pc = 0x54AE80u;
    SET_GPR_U32(ctx, 31, 0x54AE88u);
    ctx->pc = 0x54AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AE80u;
    // 0x54ae84: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x54AE80u, 0x54AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AE88u;
label_54ae88:
    // 0x54ae88: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x54ae88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x54ae8c: 0x2fe102a  slt         $v0, $s7, $fp
    ctx->pc = 0x54ae8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x54ae90: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x54AE90u;
    {
        const bool branch_taken_0x54ae90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AE90u;
        // 0x54ae94: 0x24030aa0  addiu       $v1, $zero, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ae90) {
            ctx->pc = 0x54AD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ad90;
        }
    }
    ctx->pc = 0x54AE98u;
label_54ae98:
    // 0x54ae98: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x54ae98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54ae9c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x54ae9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54aea0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54aea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54aea4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x54aea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54aea8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x54aea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54aeac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x54aeacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54aeb0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x54aeb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54aeb4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x54aeb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54aeb8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x54aeb8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54aebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54aebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54aec0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x54aec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54aec4: 0x3e00008  jr          $ra
    ctx->pc = 0x54AEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AEC4u;
        // 0x54aec8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54AEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AECCu;
    // 0x54aecc: 0x0  nop
    ctx->pc = 0x54aeccu;
    // NOP
}
