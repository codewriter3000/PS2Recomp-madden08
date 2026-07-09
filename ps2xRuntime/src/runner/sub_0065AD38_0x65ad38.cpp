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

// Function: sub_0065AD38
// Address: 0x65ad38 - 0x65af68
void sub_0065AD38_0x65ad38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065AD38_0x65ad38");
#endif

    switch (ctx->pc) {
        case 0x65adc8u: goto label_65adc8;
        case 0x65adf0u: goto label_65adf0;
        case 0x65ae10u: goto label_65ae10;
        case 0x65ae28u: goto label_65ae28;
        case 0x65ae3cu: goto label_65ae3c;
        case 0x65ae70u: goto label_65ae70;
        case 0x65aea0u: goto label_65aea0;
        case 0x65aea8u: goto label_65aea8;
        case 0x65aefcu: goto label_65aefc;
        case 0x65af2cu: goto label_65af2c;
        case 0x65af3cu: goto label_65af3c;
        default: break;
    }

    ctx->pc = 0x65ad38u;

    // 0x65ad38: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65ad38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65ad3c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65ad40: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65ad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65ad44: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x65ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x65ad48: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65ad48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65ad4c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x65ad4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65ad50: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x65ad50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x65ad54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x65ad54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ad58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x65ad58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x65ad5c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x65ad5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ad60: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x65ad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x65ad64: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65ad64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65ad68: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65ad6c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x65ad6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ad70: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x65ad70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x65ad74: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x65ad74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ad78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65ad78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65ad7c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x65ad7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65ad80: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x65ad80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x65ad84: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x65ad84u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65ad88: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x65ad88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65ad8c: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x65ad8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65ad90: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x65ad90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x65ad94: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x65ad94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x65ad98: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x65ad98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x65ad9c: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x65ad9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x65ada0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65ada0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ada4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65ada4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ada8: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x65ada8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65adac: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x65adacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65adb0: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x65adb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65adb4: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x65adb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65adb8: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x65adb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x65adbc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65adbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65adc0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65ADC0u;
    SET_GPR_U32(ctx, 31, 0x65ADC8u);
    ctx->pc = 0x65ADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ADC0u;
    // 0x65adc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65ADC0u, 0x65ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ADC8u;
label_65adc8:
    // 0x65adc8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x65adc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65adcc: 0x12a0005c  beqz        $s5, . + 4 + (0x5C << 2)
    ctx->pc = 0x65ADCCu;
    {
        const bool branch_taken_0x65adcc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ADCCu;
        // 0x65add0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65adcc) {
            ctx->pc = 0x65AF40u;
            goto label_65af40;
        }
    }
    ctx->pc = 0x65ADD4u;
    // 0x65add4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x65add4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x65add8: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x65ADD8u;
    {
        const bool branch_taken_0x65add8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ADD8u;
        // 0x65addc: 0x3c05564d  lui         $a1, 0x564D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65add8) {
            ctx->pc = 0x65AF00u;
            goto label_65af00;
        }
    }
    ctx->pc = 0x65ADE0u;
    // 0x65ade0: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x65ade0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x65ade4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ade4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ade8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x65ADE8u;
    SET_GPR_U32(ctx, 31, 0x65ADF0u);
    ctx->pc = 0x65ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ADE8u;
    // 0x65adec: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x65ADE8u, 0x65ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ADF0u;
label_65adf0:
    // 0x65adf0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65adf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65adf4: 0x1640000e  bnez        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x65ADF4u;
    {
        const bool branch_taken_0x65adf4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ADF4u;
        // 0x65adf8: 0x3c05564d  lui         $a1, 0x564D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65adf4) {
            ctx->pc = 0x65AE30u;
            goto label_65ae30;
        }
    }
    ctx->pc = 0x65ADFCu;
    // 0x65adfc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65adfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ae00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ae00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ae04: 0x24a5b688  addiu       $a1, $a1, -0x4978
    ctx->pc = 0x65ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948488));
    // 0x65ae08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AE08u;
    SET_GPR_U32(ctx, 31, 0x65AE10u);
    ctx->pc = 0x65AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AE08u;
    // 0x65ae0c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AE08u, 0x65AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AE10u;
label_65ae10:
    // 0x65ae10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65ae10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ae14: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x65AE14u;
    {
        const bool branch_taken_0x65ae14 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AE14u;
        // 0x65ae18: 0x3c05564d  lui         $a1, 0x564D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ae14) {
            ctx->pc = 0x65AE30u;
            goto label_65ae30;
        }
    }
    ctx->pc = 0x65AE1Cu;
    // 0x65ae1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ae1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ae20: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x65AE20u;
    SET_GPR_U32(ctx, 31, 0x65AE28u);
    ctx->pc = 0x65AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AE20u;
    // 0x65ae24: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x65AE20u, 0x65AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AE28u;
label_65ae28:
    // 0x65ae28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x65AE28u;
    {
        const bool branch_taken_0x65ae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AE28u;
        // 0x65ae2c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ae28) {
            ctx->pc = 0x65AE3Cu;
            goto label_65ae3c;
        }
    }
    ctx->pc = 0x65AE30u;
label_65ae30:
    // 0x65ae30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ae34: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x65AE34u;
    SET_GPR_U32(ctx, 31, 0x65AE3Cu);
    ctx->pc = 0x65AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AE34u;
    // 0x65ae38: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x65AE34u, 0x65AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AE3Cu;
label_65ae3c:
    // 0x65ae3c: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x65ae3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65ae40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x65ae40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65ae44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x65ae44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x65ae48: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x65ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x65ae4c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x65ae4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x65ae50: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x65ae50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x65ae54: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x65AE54u;
    {
        const bool branch_taken_0x65ae54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AE54u;
        // 0x65ae58: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ae54) {
            ctx->pc = 0x65AE74u;
            goto label_65ae74;
        }
    }
    ctx->pc = 0x65AE5Cu;
    // 0x65ae5c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ae5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ae60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ae60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ae64: 0x24a5b6b0  addiu       $a1, $a1, -0x4950
    ctx->pc = 0x65ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948528));
    // 0x65ae68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AE68u;
    SET_GPR_U32(ctx, 31, 0x65AE70u);
    ctx->pc = 0x65AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AE68u;
    // 0x65ae6c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AE68u, 0x65AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AE70u;
label_65ae70:
    // 0x65ae70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65ae70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65ae74:
    // 0x65ae74: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x65ae74u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x65ae78: 0x16400030  bnez        $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x65AE78u;
    {
        const bool branch_taken_0x65ae78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AE78u;
        // 0x65ae7c: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ae78) {
            ctx->pc = 0x65AF3Cu;
            goto label_65af3c;
        }
    }
    ctx->pc = 0x65AE80u;
    // 0x65ae80: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x65ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65ae84: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x65ae84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x65ae88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x65AE88u;
    {
        const bool branch_taken_0x65ae88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AE88u;
        // 0x65ae8c: 0x97a50020  lhu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ae88) {
            ctx->pc = 0x65AEC0u;
            goto label_65aec0;
        }
    }
    ctx->pc = 0x65AE90u;
    // 0x65ae90: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x65ae90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x65ae94: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x65ae94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65ae98: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x65ae98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x65ae9c: 0x0  nop
    ctx->pc = 0x65ae9cu;
    // NOP
label_65aea0:
    // 0x65aea0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x65AEA0u;
    SET_GPR_U32(ctx, 31, 0x65AEA8u);
    ctx->pc = 0x65AEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AEA0u;
    // 0x65aea4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x65AEA0u, 0x65AEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AEA8u;
label_65aea8:
    // 0x65aea8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x65aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65aeac: 0x542004  sllv        $a0, $s4, $v0
    ctx->pc = 0x65aeacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 2) & 0x1F));
    // 0x65aeb0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x65aeb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x65aeb4: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x65aeb4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x65aeb8: 0x1230fff9  beq         $s1, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x65AEB8u;
    {
        const bool branch_taken_0x65aeb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x65AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AEB8u;
        // 0x65aebc: 0x97a50020  lhu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aeb8) {
            ctx->pc = 0x65AEA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65aea0;
        }
    }
    ctx->pc = 0x65AEC0u;
label_65aec0:
    // 0x65aec0: 0x5640001f  bnel        $s2, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x65AEC0u;
    {
        const bool branch_taken_0x65aec0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x65aec0) {
            ctx->pc = 0x65AEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65AEC0u;
            // 0x65aec4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65AF40u;
            goto label_65af40;
        }
    }
    ctx->pc = 0x65AEC8u;
    // 0x65aec8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65aecc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65aeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65aed0: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x65AED0u;
    {
        const bool branch_taken_0x65aed0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x65AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AED0u;
        // 0x65aed4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aed0) {
            ctx->pc = 0x65AF00u;
            goto label_65af00;
        }
    }
    ctx->pc = 0x65AED8u;
    // 0x65aed8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x65aed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65aedc: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x65aedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x65aee0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65aee4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x65aee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x65aee8: 0x24a5b6d8  addiu       $a1, $a1, -0x4928
    ctx->pc = 0x65aee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948568));
    // 0x65aeec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65aeecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aef0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x65aef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x65aef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AEF4u;
    SET_GPR_U32(ctx, 31, 0x65AEFCu);
    ctx->pc = 0x65AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AEF4u;
    // 0x65aef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AEF4u, 0x65AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AEFCu;
label_65aefc:
    // 0x65aefc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65aefcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65af00:
    // 0x65af00: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x65AF00u;
    {
        const bool branch_taken_0x65af00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AF00u;
        // 0x65af04: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65af00) {
            ctx->pc = 0x65AF40u;
            goto label_65af40;
        }
    }
    ctx->pc = 0x65AF08u;
    // 0x65af08: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x65af08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x65af0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65af0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65af10: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x65af10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x65af14: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x65af14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x65af18: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x65af18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x65af1c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x65af1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x65af20: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x65af20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x65af24: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65AF24u;
    SET_GPR_U32(ctx, 31, 0x65AF2Cu);
    ctx->pc = 0x65AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AF24u;
    // 0x65af28: 0xafb50018  sw          $s5, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65AF24u, 0x65AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AF2Cu;
label_65af2c:
    // 0x65af2c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x65af2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x65af30: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x65af30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x65af34: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65AF34u;
    SET_GPR_U32(ctx, 31, 0x65AF3Cu);
    ctx->pc = 0x65AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AF34u;
    // 0x65af38: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65AF34u, 0x65AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AF3Cu;
label_65af3c:
    // 0x65af3c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65af3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65af40:
    // 0x65af40: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65af40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65af44: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65af44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65af48: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x65af48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65af4c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x65af4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65af50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x65af50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65af54: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x65af54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65af58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65af58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65af5c: 0x3e00008  jr          $ra
    ctx->pc = 0x65AF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AF5Cu;
        // 0x65af60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65AF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65AF64u;
    // 0x65af64: 0x0  nop
    ctx->pc = 0x65af64u;
    // NOP
}
