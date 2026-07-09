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

// Function: sub_0033AD08
// Address: 0x33ad08 - 0x33ae98
void sub_0033AD08_0x33ad08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033AD08_0x33ad08");
#endif

    switch (ctx->pc) {
        case 0x33ad28u: goto label_33ad28;
        case 0x33adb4u: goto label_33adb4;
        case 0x33ae00u: goto label_33ae00;
        case 0x33ae6cu: goto label_33ae6c;
        default: break;
    }

    ctx->pc = 0x33ad08u;

    // 0x33ad08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33ad08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33ad0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ad0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ad10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33ad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33ad14: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33ad14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33ad18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ad18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ad1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33ad1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33ad20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x33AD20u;
    SET_GPR_U32(ctx, 31, 0x33AD28u);
    ctx->pc = 0x33AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AD20u;
    // 0x33ad24: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33AD20u, 0x33AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AD28u;
label_33ad28:
    // 0x33ad28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33ad28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33ad2c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x33ad2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x33ad30: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33ad30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x33ad34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33ad34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33ad38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33ad38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33ad3c: 0x3e00008  jr          $ra
    ctx->pc = 0x33AD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AD3Cu;
        // 0x33ad40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AD44u;
    // 0x33ad44: 0x0  nop
    ctx->pc = 0x33ad44u;
    // NOP
    // 0x33ad48: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x33ad48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x33ad4c: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x33ad4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x33ad50: 0xa882000b  swl         $v0, 0xB($a0)
    ctx->pc = 0x33ad50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33ad54: 0xb8820008  swr         $v0, 0x8($a0)
    ctx->pc = 0x33ad54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33ad58: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x33ad58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x33ad5c: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x33ad5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x33ad60: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x33ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x33ad64: 0xb0820013  sdl         $v0, 0x13($a0)
    ctx->pc = 0x33ad64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x33ad68: 0xb482000c  sdr         $v0, 0xC($a0)
    ctx->pc = 0x33ad68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x33ad6c: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x33ad6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x33ad70: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x33ad70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x33ad74: 0x3e00008  jr          $ra
    ctx->pc = 0x33AD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AD74u;
        // 0x33ad78: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AD7Cu;
    // 0x33ad7c: 0x0  nop
    ctx->pc = 0x33ad7cu;
    // NOP
    // 0x33ad80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x33ad80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33ad84: 0x0  nop
    ctx->pc = 0x33ad84u;
    // NOP
    // 0x33ad88: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33ad88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x33ad8c: 0x3e00008  jr          $ra
    ctx->pc = 0x33AD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AD8Cu;
        // 0x33ad90: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AD94u;
    // 0x33ad94: 0x0  nop
    ctx->pc = 0x33ad94u;
    // NOP
    // 0x33ad98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33ad98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33ad9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33ad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x33ada0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33ada0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33ada4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ada4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ada8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33ada8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33adac: 0xc0cec1e  jal         func_33B078
    ctx->pc = 0x33ADACu;
    SET_GPR_U32(ctx, 31, 0x33ADB4u);
    ctx->pc = 0x33ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ADACu;
    // 0x33adb0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B078u, 0x33ADACu, 0x33ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ADB4u;
label_33adb4:
    // 0x33adb4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x33adb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x33adb8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x33ADB8u;
    {
        const bool branch_taken_0x33adb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ADB8u;
        // 0x33adbc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33adb8) {
            ctx->pc = 0x33ADE8u;
            goto label_33ade8;
        }
    }
    ctx->pc = 0x33ADC0u;
    // 0x33adc0: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x33adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x33adc4: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x33adc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x33adc8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x33ADC8u;
    {
        const bool branch_taken_0x33adc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33adc8) {
            ctx->pc = 0x33ADCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33ADC8u;
            // 0x33adcc: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33ADECu;
            goto label_33adec;
        }
    }
    ctx->pc = 0x33ADD0u;
    // 0x33add0: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x33add0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x33add4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x33add4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33add8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x33add8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x33addc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x33addcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x33ade0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x33ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x33ade4: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x33ade4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
label_33ade8:
    // 0x33ade8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x33ade8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_33adec:
    // 0x33adec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33adecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33adf0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x33adf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x33adf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33adf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33adf8: 0xc0cec10  jal         func_33B040
    ctx->pc = 0x33ADF8u;
    SET_GPR_U32(ctx, 31, 0x33AE00u);
    ctx->pc = 0x33ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ADF8u;
    // 0x33adfc: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B040u, 0x33ADF8u, 0x33AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AE00u;
label_33ae00:
    // 0x33ae00: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x33AE00u;
    {
        const bool branch_taken_0x33ae00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ae00) {
            ctx->pc = 0x33AE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AE00u;
            // 0x33ae04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AE18u;
            goto label_33ae18;
        }
    }
    ctx->pc = 0x33AE08u;
    // 0x33ae08: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x33ae08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x33ae0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33ae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33ae10: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x33ae10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x33ae14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33ae14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ae18:
    // 0x33ae18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33ae18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33ae1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33ae1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33ae20: 0x3e00008  jr          $ra
    ctx->pc = 0x33AE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE20u;
        // 0x33ae24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AE28u;
    // 0x33ae28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33ae28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33ae2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33ae2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33ae30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33ae34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ae34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ae38: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x33ae38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x33ae3c: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x33ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x33ae40: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x33AE40u;
    {
        const bool branch_taken_0x33ae40 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x33AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE40u;
        // 0x33ae44: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ae40) {
            ctx->pc = 0x33AE60u;
            goto label_33ae60;
        }
    }
    ctx->pc = 0x33AE48u;
    // 0x33ae48: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x33ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33ae4c: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x33ae4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
    // 0x33ae50: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x33ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x33ae54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33ae58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33AE58u;
    {
        const bool branch_taken_0x33ae58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE58u;
        // 0x33ae5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ae58) {
            ctx->pc = 0x33AE64u;
            goto label_33ae64;
        }
    }
    ctx->pc = 0x33AE60u;
label_33ae60:
    // 0x33ae60: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x33ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_33ae64:
    // 0x33ae64: 0xc0cec10  jal         func_33B040
    ctx->pc = 0x33AE64u;
    SET_GPR_U32(ctx, 31, 0x33AE6Cu);
    ctx->pc = 0x33AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AE64u;
    // 0x33ae68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B040u, 0x33AE64u, 0x33AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AE6Cu;
label_33ae6c:
    // 0x33ae6c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x33AE6Cu;
    {
        const bool branch_taken_0x33ae6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ae6c) {
            ctx->pc = 0x33AE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AE6Cu;
            // 0x33ae70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AE84u;
            goto label_33ae84;
        }
    }
    ctx->pc = 0x33AE74u;
    // 0x33ae74: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x33ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x33ae78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x33ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x33ae7c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x33ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x33ae80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33ae80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33ae84:
    // 0x33ae84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33ae84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33ae88: 0x3e00008  jr          $ra
    ctx->pc = 0x33AE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE88u;
        // 0x33ae8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AE90u;
    // 0x33ae90: 0x3e00008  jr          $ra
    ctx->pc = 0x33AE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AE98u;
}
