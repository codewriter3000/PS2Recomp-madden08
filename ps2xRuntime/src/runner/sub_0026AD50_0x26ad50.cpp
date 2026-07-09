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

// Function: sub_0026AD50
// Address: 0x26ad50 - 0x26ae10
void sub_0026AD50_0x26ad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026AD50_0x26ad50");
#endif

    switch (ctx->pc) {
        case 0x26ad80u: goto label_26ad80;
        case 0x26ad9cu: goto label_26ad9c;
        case 0x26adb8u: goto label_26adb8;
        default: break;
    }

    ctx->pc = 0x26ad50u;

    // 0x26ad50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26ad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26ad54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26ad54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26ad58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26ad58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x26ad5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26ad5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26ad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26ad64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26ad64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26ad6c: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x26ad6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x26ad70: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x26AD70u;
    {
        const bool branch_taken_0x26ad70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD70u;
        // 0x26ad74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ad70) {
            ctx->pc = 0x26ADC0u;
            goto label_26adc0;
        }
    }
    ctx->pc = 0x26AD78u;
    // 0x26ad78: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26AD78u;
    SET_GPR_U32(ctx, 31, 0x26AD80u);
    ctx->pc = 0x26AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD78u;
    // 0x26ad7c: 0x118880  sll         $s1, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26AD78u, 0x26AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD80u;
label_26ad80:
    // 0x26ad80: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x26ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x26ad84: 0x246354e8  addiu       $v1, $v1, 0x54E8
    ctx->pc = 0x26ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21736));
    // 0x26ad88: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26ad88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26ad8c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x26ad8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x26ad90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26ad90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad94: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26AD94u;
    SET_GPR_U32(ctx, 31, 0x26AD9Cu);
    ctx->pc = 0x26AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD94u;
    // 0x26ad98: 0x2610c698  addiu       $s0, $s0, -0x3968 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26AD94u, 0x26AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD9Cu;
label_26ad9c:
    // 0x26ad9c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x26ad9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26ada0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26ada0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ada4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26ada4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ada8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x26ada8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26adac: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26adacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26adb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26ADB0u;
    SET_GPR_U32(ctx, 31, 0x26ADB8u);
    ctx->pc = 0x26ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ADB0u;
    // 0x26adb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26ADB0u, 0x26ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ADB8u;
label_26adb8:
    // 0x26adb8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26ADB8u;
    {
        const bool branch_taken_0x26adb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ADB8u;
        // 0x26adbc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26adb8) {
            ctx->pc = 0x26ADF4u;
            goto label_26adf4;
        }
    }
    ctx->pc = 0x26ADC0u;
label_26adc0:
    // 0x26adc0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26adc4: 0x2446c6d0  addiu       $a2, $v0, -0x3930
    ctx->pc = 0x26adc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952656));
    // 0x26adc8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x26adc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26adcc: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x26adccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26add0: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x26add0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x26add4: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x26add4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x26add8: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x26add8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x15C6DCu));
    // 0x26addc: 0xb2630007  sdl         $v1, 0x7($s3)
    ctx->pc = 0x26addcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26ade0: 0xb6630000  sdr         $v1, 0x0($s3)
    ctx->pc = 0x26ade0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26ade4: 0xaa64000b  swl         $a0, 0xB($s3)
    ctx->pc = 0x26ade4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26ade8: 0xba640008  swr         $a0, 0x8($s3)
    ctx->pc = 0x26ade8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26adec: 0xa265000c  sb          $a1, 0xC($s3)
    ctx->pc = 0x26adecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x26adf0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26adf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26adf4:
    // 0x26adf4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26adf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26adf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26adf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26adfc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x26adfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ae00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26ae00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ae04: 0x3e00008  jr          $ra
    ctx->pc = 0x26AE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AE04u;
        // 0x26ae08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AE0Cu;
    // 0x26ae0c: 0x0  nop
    ctx->pc = 0x26ae0cu;
    // NOP
}
