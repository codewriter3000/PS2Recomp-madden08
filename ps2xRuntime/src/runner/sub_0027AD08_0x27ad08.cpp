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

// Function: sub_0027AD08
// Address: 0x27ad08 - 0x27b158
void sub_0027AD08_0x27ad08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027AD08_0x27ad08");
#endif

    switch (ctx->pc) {
        case 0x27ad78u: goto label_27ad78;
        case 0x27adacu: goto label_27adac;
        case 0x27ade8u: goto label_27ade8;
        case 0x27ae84u: goto label_27ae84;
        case 0x27afa8u: goto label_27afa8;
        case 0x27afc0u: goto label_27afc0;
        case 0x27afe4u: goto label_27afe4;
        case 0x27b06cu: goto label_27b06c;
        case 0x27b080u: goto label_27b080;
        case 0x27b0c0u: goto label_27b0c0;
        case 0x27b0f0u: goto label_27b0f0;
        case 0x27b10cu: goto label_27b10c;
        case 0x27b120u: goto label_27b120;
        default: break;
    }

    ctx->pc = 0x27ad08u;

    // 0x27ad08: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x27ad08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x27ad0c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x27ad0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x27ad10: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x27ad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x27ad14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x27ad14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ad18: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x27ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x27ad1c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x27ad1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ad20: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x27ad20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x27ad24: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x27ad24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ad28: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x27ad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x27ad2c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x27ad2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ad30: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x27ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x27ad34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x27ad34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ad38: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x27ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x27ad3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27ad3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ad40: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x27ad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x27ad44: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x27ad44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x27ad48: 0x3c170016  lui         $s7, 0x16
    ctx->pc = 0x27ad48u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)22 << 16));
    // 0x27ad4c: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x27ad4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x27ad50: 0x3c1e0016  lui         $fp, 0x16
    ctx->pc = 0x27ad50u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)22 << 16));
    // 0x27ad54: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x27ad54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x27ad58: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x27ad58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x27ad5c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x27ad5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x27ad60: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x27ad60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x27ad64: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x27ad64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x27ad68: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x27ad68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x27ad6c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x27ad6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x27ad70: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x27AD70u;
    SET_GPR_U32(ctx, 31, 0x27AD78u);
    ctx->pc = 0x27AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AD70u;
    // 0x27ad74: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x27AD70u, 0x27AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AD78u;
label_27ad78:
    // 0x27ad78: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x27ad78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x27ad7c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x27ad7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ad80: 0x8f82f15c  lw          $v0, -0xEA4($gp)
    ctx->pc = 0x27ad80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
    // 0x27ad84: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x27ad84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27ad88: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27AD88u;
    {
        const bool branch_taken_0x27ad88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AD88u;
        // 0x27ad8c: 0x8f83f164  lw          $v1, -0xE9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ad88) {
            ctx->pc = 0x27ADD8u;
            goto label_27add8;
        }
    }
    ctx->pc = 0x27AD90u;
    // 0x27ad90: 0x8f85f16c  lw          $a1, -0xE94($gp)
    ctx->pc = 0x27ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963564)));
    // 0x27ad94: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x27ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27ad98: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27AD98u;
    {
        const bool branch_taken_0x27ad98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x27AD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AD98u;
        // 0x27ad9c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ad98) {
            ctx->pc = 0x27ADA8u;
            goto label_27ada8;
        }
    }
    ctx->pc = 0x27ADA0u;
    // 0x27ada0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x27ADA0u;
    {
        const bool branch_taken_0x27ada0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ADA0u;
        // 0x27ada4: 0x8c910000  lw          $s1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ada0) {
            ctx->pc = 0x27ADD8u;
            goto label_27add8;
        }
    }
    ctx->pc = 0x27ADA8u;
label_27ada8:
    // 0x27ada8: 0x8f82f15c  lw          $v0, -0xEA4($gp)
    ctx->pc = 0x27ada8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
label_27adac:
    // 0x27adac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x27adacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x27adb0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x27adb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27adb4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27ADB4u;
    {
        const bool branch_taken_0x27adb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ADB4u;
        // 0x27adb8: 0x8f82f160  lw          $v0, -0xEA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27adb4) {
            ctx->pc = 0x27ADD8u;
            goto label_27add8;
        }
    }
    ctx->pc = 0x27ADBCu;
    // 0x27adbc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x27adbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27adc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27adc4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27adc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27adc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x27adc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27adcc: 0x5465fff7  bnel        $v1, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x27ADCCu;
    {
        const bool branch_taken_0x27adcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x27adcc) {
            ctx->pc = 0x27ADD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27ADCCu;
            // 0x27add0: 0x8f82f15c  lw          $v0, -0xEA4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963548)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27ADACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27adac;
        }
    }
    ctx->pc = 0x27ADD4u;
    // 0x27add4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x27add4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_27add8:
    // 0x27add8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27add8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27addc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27addcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ade0: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x27ADE0u;
    SET_GPR_U32(ctx, 31, 0x27ADE8u);
    ctx->pc = 0x27ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ADE0u;
    // 0x27ade4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x27ADE0u, 0x27ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ADE8u;
label_27ade8:
    // 0x27ade8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x27ade8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27adec: 0x26e31e88  addiu       $v1, $s7, 0x1E88
    ctx->pc = 0x27adecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 7816));
    // 0x27adf0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x27adf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x27adf4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x27adf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x27adf8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x27adf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27adfc: 0x27c41b00  addiu       $a0, $fp, 0x1B00
    ctx->pc = 0x27adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 6912));
    // 0x27ae00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27ae00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ae04: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x27ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x27ae08: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x27ae08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27ae0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27ae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27ae10: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x27ae10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x27ae14: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x27ae14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x27ae18: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x27ae18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x27ae1c: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x27ae1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x27ae20: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x27ae20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27ae24: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x27ae24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27ae28: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x27ae28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27ae2c: 0xb3a5001f  sdl         $a1, 0x1F($sp)
    ctx->pc = 0x27ae2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27ae30: 0xb7a50018  sdr         $a1, 0x18($sp)
    ctx->pc = 0x27ae30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27ae34: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x27ae34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x27ae38: 0x12c300b6  beq         $s6, $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x27AE38u;
    {
        const bool branch_taken_0x27ae38 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        ctx->pc = 0x27AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE38u;
        // 0x27ae3c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae38) {
            ctx->pc = 0x27B114u;
            goto label_27b114;
        }
    }
    ctx->pc = 0x27AE40u;
    // 0x27ae40: 0x16c00002  bnez        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x27AE40u;
    {
        const bool branch_taken_0x27ae40 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x27AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE40u;
        // 0x27ae44: 0x8f89f170  lw          $t1, -0xE90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae40) {
            ctx->pc = 0x27AE4Cu;
            goto label_27ae4c;
        }
    }
    ctx->pc = 0x27AE48u;
    // 0x27ae48: 0x8f89f16c  lw          $t1, -0xE94($gp)
    ctx->pc = 0x27ae48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963564)));
label_27ae4c:
    // 0x27ae4c: 0x93a2001c  lbu         $v0, 0x1C($sp)
    ctx->pc = 0x27ae4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x27ae50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ae54: 0x1443003f  bne         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x27AE54u;
    {
        const bool branch_taken_0x27ae54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x27AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE54u;
        // 0x27ae58: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae54) {
            ctx->pc = 0x27AF54u;
            goto label_27af54;
        }
    }
    ctx->pc = 0x27AE5Cu;
    // 0x27ae5c: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x27ae5cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ae60: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x27ae60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27ae64: 0x24a50b38  addiu       $a1, $a1, 0xB38
    ctx->pc = 0x27ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2872));
    // 0x27ae68: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x27ae68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27ae6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27ae6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ae70: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x27ae70u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27ae74: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x27ae74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27ae78: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x27ae78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x27ae7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27AE7Cu;
    SET_GPR_U32(ctx, 31, 0x27AE84u);
    ctx->pc = 0x27AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AE7Cu;
    // 0x27ae80: 0x27a90034  addiu       $t1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27AE7Cu, 0x27AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AE84u;
label_27ae84:
    // 0x27ae84: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x27AE84u;
    {
        const bool branch_taken_0x27ae84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE84u;
        // 0x27ae88: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae84) {
            ctx->pc = 0x27AF4Cu;
            goto label_27af4c;
        }
    }
    ctx->pc = 0x27AE8Cu;
    // 0x27ae8c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x27ae8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27ae90: 0x1080002e  beqz        $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x27AE90u;
    {
        const bool branch_taken_0x27ae90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE90u;
        // 0x27ae94: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae90) {
            ctx->pc = 0x27AF4Cu;
            goto label_27af4c;
        }
    }
    ctx->pc = 0x27AE98u;
    // 0x27ae98: 0x10a00072  beqz        $a1, . + 4 + (0x72 << 2)
    ctx->pc = 0x27AE98u;
    {
        const bool branch_taken_0x27ae98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE98u;
        // 0x27ae9c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae98) {
            ctx->pc = 0x27B064u;
            goto label_27b064;
        }
    }
    ctx->pc = 0x27AEA0u;
    // 0x27aea0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27AEA0u;
    {
        const bool branch_taken_0x27aea0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AEA0u;
        // 0x27aea4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aea0) {
            ctx->pc = 0x27AEB0u;
            goto label_27aeb0;
        }
    }
    ctx->pc = 0x27AEA8u;
    // 0x27aea8: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x27AEA8u;
    {
        const bool branch_taken_0x27aea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x27aea8) {
            ctx->pc = 0x27AEFCu;
            goto label_27aefc;
        }
    }
    ctx->pc = 0x27AEB0u;
label_27aeb0:
    // 0x27aeb0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x27aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x27aeb4: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x27aeb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27aeb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x27aeb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x27aebc: 0x0  nop
    ctx->pc = 0x27aebcu;
    // NOP
    // 0x27aec0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x27aec0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x27aec4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27AEC4u;
    {
        const bool branch_taken_0x27aec4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x27AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AEC4u;
        // 0x27aec8: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aec4) {
            ctx->pc = 0x27AEE0u;
            goto label_27aee0;
        }
    }
    ctx->pc = 0x27AECCu;
    // 0x27aecc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x27aeccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27aed0: 0x0  nop
    ctx->pc = 0x27aed0u;
    // NOP
    // 0x27aed4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27aed4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27aed8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x27AED8u;
    {
        const bool branch_taken_0x27aed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27aed8) {
            ctx->pc = 0x27AF3Cu;
            goto label_27af3c;
        }
    }
    ctx->pc = 0x27AEE0u;
label_27aee0:
    // 0x27aee0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x27aee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x27aee4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x27aee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x27aee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27aee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27aeec: 0x0  nop
    ctx->pc = 0x27aeecu;
    // NOP
    // 0x27aef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27aef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27aef4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x27AEF4u;
    {
        const bool branch_taken_0x27aef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AEF4u;
        // 0x27aef8: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aef4) {
            ctx->pc = 0x27AF3Cu;
            goto label_27af3c;
        }
    }
    ctx->pc = 0x27AEFCu;
label_27aefc:
    // 0x27aefc: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27AEFCu;
    {
        const bool branch_taken_0x27aefc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x27AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AEFCu;
        // 0x27af00: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aefc) {
            ctx->pc = 0x27AF18u;
            goto label_27af18;
        }
    }
    ctx->pc = 0x27AF04u;
    // 0x27af04: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x27af04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x27af08: 0x0  nop
    ctx->pc = 0x27af08u;
    // NOP
    // 0x27af0c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x27af0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x27af10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27AF10u;
    {
        const bool branch_taken_0x27af10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27af10) {
            ctx->pc = 0x27AF30u;
            goto label_27af30;
        }
    }
    ctx->pc = 0x27AF18u;
label_27af18:
    // 0x27af18: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x27af18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x27af1c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x27af1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x27af20: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x27af20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x27af24: 0x0  nop
    ctx->pc = 0x27af24u;
    // NOP
    // 0x27af28: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x27af28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x27af2c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x27af2cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_27af30:
    // 0x27af30: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x27af30u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27af34: 0x0  nop
    ctx->pc = 0x27af34u;
    // NOP
    // 0x27af38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27af38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_27af3c:
    // 0x27af3c: 0x0  nop
    ctx->pc = 0x27af3cu;
    // NOP
    // 0x27af40: 0x0  nop
    ctx->pc = 0x27af40u;
    // NOP
    // 0x27af44: 0x46006503  div.s       $f20, $f12, $f0
    ctx->pc = 0x27af44u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[20] = ctx->f[12] / ctx->f[0];
    // 0x27af48: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x27af48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_27af4c:
    // 0x27af4c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x27AF4Cu;
    {
        const bool branch_taken_0x27af4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AF4Cu;
        // 0x27af50: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27af4c) {
            ctx->pc = 0x27B064u;
            goto label_27b064;
        }
    }
    ctx->pc = 0x27AF54u;
label_27af54:
    // 0x27af54: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27AF54u;
    {
        const bool branch_taken_0x27af54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x27AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AF54u;
        // 0x27af58: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27af54) {
            ctx->pc = 0x27AF64u;
            goto label_27af64;
        }
    }
    ctx->pc = 0x27AF5Cu;
    // 0x27af5c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x27AF5Cu;
    {
        const bool branch_taken_0x27af5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x27af5c) {
            ctx->pc = 0x27AF74u;
            goto label_27af74;
        }
    }
    ctx->pc = 0x27AF64u;
label_27af64:
    // 0x27af64: 0x16220048  bne         $s1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x27AF64u;
    {
        const bool branch_taken_0x27af64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x27af64) {
            ctx->pc = 0x27B088u;
            goto label_27b088;
        }
    }
    ctx->pc = 0x27AF6Cu;
    // 0x27af6c: 0x16430046  bne         $s2, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x27AF6Cu;
    {
        const bool branch_taken_0x27af6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x27af6c) {
            ctx->pc = 0x27B088u;
            goto label_27b088;
        }
    }
    ctx->pc = 0x27AF74u;
label_27af74:
    // 0x27af74: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x27AF74u;
    {
        const bool branch_taken_0x27af74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x27AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AF74u;
        // 0x27af78: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27af74) {
            ctx->pc = 0x27AFCCu;
            goto label_27afcc;
        }
    }
    ctx->pc = 0x27AF7Cu;
    // 0x27af7c: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x27af7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27af80: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27af80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27af84: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x27af84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x27af88: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x27af88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x27af8c: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x27af8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x27af90: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x27af90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x27af94: 0x27a90044  addiu       $t1, $sp, 0x44
    ctx->pc = 0x27af94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x27af98: 0x27aa0048  addiu       $t2, $sp, 0x48
    ctx->pc = 0x27af98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x27af9c: 0x24a50b88  addiu       $a1, $a1, 0xB88
    ctx->pc = 0x27af9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2952));
    // 0x27afa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27AFA0u;
    SET_GPR_U32(ctx, 31, 0x27AFA8u);
    ctx->pc = 0x27AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AFA0u;
    // 0x27afa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27AFA0u, 0x27AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AFA8u;
label_27afa8:
    // 0x27afa8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x27afa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x27afac: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x27afacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x27afb0: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x27afb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27afb4: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x27afb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x27afb8: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x27AFB8u;
    SET_GPR_U32(ctx, 31, 0x27AFC0u);
    ctx->pc = 0x27AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AFB8u;
    // 0x27afbc: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x27AFB8u, 0x27AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AFC0u;
label_27afc0:
    // 0x27afc0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x27afc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x27afc4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x27AFC4u;
    {
        const bool branch_taken_0x27afc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AFC4u;
        // 0x27afc8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27afc4) {
            ctx->pc = 0x27B064u;
            goto label_27b064;
        }
    }
    ctx->pc = 0x27AFCCu;
label_27afcc:
    // 0x27afcc: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x27afccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27afd0: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x27afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
    // 0x27afd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27afd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27afd8: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x27afd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x27afdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27AFDCu;
    SET_GPR_U32(ctx, 31, 0x27AFE4u);
    ctx->pc = 0x27AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AFDCu;
    // 0x27afe0: 0x27a7003c  addiu       $a3, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27AFDCu, 0x27AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AFE4u;
label_27afe4:
    // 0x27afe4: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x27afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x27afe8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27AFE8u;
    {
        const bool branch_taken_0x27afe8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x27AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AFE8u;
        // 0x27afec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27afe8) {
            ctx->pc = 0x27B004u;
            goto label_27b004;
        }
    }
    ctx->pc = 0x27AFF0u;
    // 0x27aff0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x27aff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x27aff4: 0x0  nop
    ctx->pc = 0x27aff4u;
    // NOP
    // 0x27aff8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x27aff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x27affc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27AFFCu;
    {
        const bool branch_taken_0x27affc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AFFCu;
        // 0x27b000: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27affc) {
            ctx->pc = 0x27B020u;
            goto label_27b020;
        }
    }
    ctx->pc = 0x27B004u;
label_27b004:
    // 0x27b004: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x27b004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x27b008: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x27b008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x27b00c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x27b00cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x27b010: 0x0  nop
    ctx->pc = 0x27b010u;
    // NOP
    // 0x27b014: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x27b014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x27b018: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x27b018u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x27b01c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x27b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_27b020:
    // 0x27b020: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27B020u;
    {
        const bool branch_taken_0x27b020 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x27B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B020u;
        // 0x27b024: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b020) {
            ctx->pc = 0x27B03Cu;
            goto label_27b03c;
        }
    }
    ctx->pc = 0x27B028u;
    // 0x27b028: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b02c: 0x0  nop
    ctx->pc = 0x27b02cu;
    // NOP
    // 0x27b030: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27b030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27b034: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27B034u;
    {
        const bool branch_taken_0x27b034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b034) {
            ctx->pc = 0x27B054u;
            goto label_27b054;
        }
    }
    ctx->pc = 0x27B03Cu;
label_27b03c:
    // 0x27b03c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x27b03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x27b040: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x27b040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x27b044: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b048: 0x0  nop
    ctx->pc = 0x27b048u;
    // NOP
    // 0x27b04c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27b04cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27b050: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x27b050u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_27b054:
    // 0x27b054: 0x0  nop
    ctx->pc = 0x27b054u;
    // NOP
    // 0x27b058: 0x0  nop
    ctx->pc = 0x27b058u;
    // NOP
    // 0x27b05c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x27b05cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x27b060: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x27b060u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_27b064:
    // 0x27b064: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x27B064u;
    SET_GPR_U32(ctx, 31, 0x27B06Cu);
    ctx->pc = 0x27B068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B064u;
    // 0x27b068: 0x2610c8f0  addiu       $s0, $s0, -0x3710 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x27B064u, 0x27B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B06Cu;
label_27b06c:
    // 0x27b06c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27b06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b070: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27b070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b074: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27b074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b078: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27B078u;
    SET_GPR_U32(ctx, 31, 0x27B080u);
    ctx->pc = 0x27B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B078u;
    // 0x27b07c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27B078u, 0x27B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B080u;
label_27b080:
    // 0x27b080: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x27B080u;
    {
        const bool branch_taken_0x27b080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B080u;
        // 0x27b084: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b080) {
            ctx->pc = 0x27B124u;
            goto label_27b124;
        }
    }
    ctx->pc = 0x27B088u;
label_27b088:
    // 0x27b088: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x27b088u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x27b08c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x27b08cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27b090: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x27b090u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x27b094: 0x10d00018  beq         $a2, $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x27B094u;
    {
        const bool branch_taken_0x27b094 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        ctx->pc = 0x27B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B094u;
        // 0x27b098: 0x120582d  daddu       $t3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b094) {
            ctx->pc = 0x27B0F8u;
            goto label_27b0f8;
        }
    }
    ctx->pc = 0x27B09Cu;
    // 0x27b09c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27b09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27b0a0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x27b0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27b0a4: 0x24a50b38  addiu       $a1, $a1, 0xB38
    ctx->pc = 0x27b0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2872));
    // 0x27b0a8: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x27b0a8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27b0ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b0b0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x27b0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x27b0b4: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x27b0b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27b0b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27B0B8u;
    SET_GPR_U32(ctx, 31, 0x27B0C0u);
    ctx->pc = 0x27B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B0B8u;
    // 0x27b0bc: 0x27a90034  addiu       $t1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27B0B8u, 0x27B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B0C0u;
label_27b0c0:
    // 0x27b0c0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x27b0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27b0c4: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B0C4u;
    {
        const bool branch_taken_0x27b0c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x27B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B0C4u;
        // 0x27b0c8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b0c4) {
            ctx->pc = 0x27B0D8u;
            goto label_27b0d8;
        }
    }
    ctx->pc = 0x27B0CCu;
    // 0x27b0cc: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x27b0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x27b0d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27b0d4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x27b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_27b0d8:
    // 0x27b0d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27b0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x27b0dc: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x27b0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27b0e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27b0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b0e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27b0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b0e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27B0E8u;
    SET_GPR_U32(ctx, 31, 0x27B0F0u);
    ctx->pc = 0x27B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B0E8u;
    // 0x27b0ec: 0x24c6c600  addiu       $a2, $a2, -0x3A00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27B0E8u, 0x27B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B0F0u;
label_27b0f0:
    // 0x27b0f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27B0F0u;
    {
        const bool branch_taken_0x27b0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B0F0u;
        // 0x27b0f4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b0f0) {
            ctx->pc = 0x27B124u;
            goto label_27b124;
        }
    }
    ctx->pc = 0x27B0F8u;
label_27b0f8:
    // 0x27b0f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27b0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27b0fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27b0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b100: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x27b100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x27b104: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27B104u;
    SET_GPR_U32(ctx, 31, 0x27B10Cu);
    ctx->pc = 0x27B108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B104u;
    // 0x27b108: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27B104u, 0x27B10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B10Cu;
label_27b10c:
    // 0x27b10c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27B10Cu;
    {
        const bool branch_taken_0x27b10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B10Cu;
        // 0x27b110: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b10c) {
            ctx->pc = 0x27B124u;
            goto label_27b124;
        }
    }
    ctx->pc = 0x27B114u;
label_27b114:
    // 0x27b114: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27b114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b118: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27B118u;
    SET_GPR_U32(ctx, 31, 0x27B120u);
    ctx->pc = 0x27B11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B118u;
    // 0x27b11c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27B118u, 0x27B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B120u;
label_27b120:
    // 0x27b120: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x27b120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_27b124:
    // 0x27b124: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x27b124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27b128: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x27b128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27b12c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x27b12cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27b130: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x27b130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27b134: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x27b134u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27b138: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x27b138u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27b13c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x27b13cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27b140: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x27b140u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27b144: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x27b144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27b148: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x27b148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x27b14c: 0x3e00008  jr          $ra
    ctx->pc = 0x27B14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B14Cu;
        // 0x27b150: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B154u;
    // 0x27b154: 0x0  nop
    ctx->pc = 0x27b154u;
    // NOP
}
