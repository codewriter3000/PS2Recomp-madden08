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

// Function: sub_006BCCB0
// Address: 0x6bccb0 - 0x6bce08
void sub_006BCCB0_0x6bccb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BCCB0_0x6bccb0");
#endif

    switch (ctx->pc) {
        case 0x6bccdcu: goto label_6bccdc;
        case 0x6bcd24u: goto label_6bcd24;
        case 0x6bcd38u: goto label_6bcd38;
        case 0x6bcd78u: goto label_6bcd78;
        case 0x6bcdb0u: goto label_6bcdb0;
        case 0x6bcdc0u: goto label_6bcdc0;
        case 0x6bcdd4u: goto label_6bcdd4;
        case 0x6bcde4u: goto label_6bcde4;
        case 0x6bcdecu: goto label_6bcdec;
        default: break;
    }

    ctx->pc = 0x6bccb0u;

    // 0x6bccb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6bccb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6bccb4: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bccb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6bccb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6bccbc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6bccbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6bccc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6bccc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bccc4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6bccc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6bccc8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6bccc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bccccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bccd0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6bccd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bccd4: 0xc1af796  jal         func_6BDE58
    ctx->pc = 0x6BCCD4u;
    SET_GPR_U32(ctx, 31, 0x6BCCDCu);
    ctx->pc = 0x6BCCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCCD4u;
    // 0x6bccd8: 0xac51001c  sw          $s1, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDE58u, 0x6BCCD4u, 0x6BCCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCCDCu;
label_6bccdc:
    // 0x6bccdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BCCDCu;
    {
        const bool branch_taken_0x6bccdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCCDCu;
        // 0x6bcce0: 0x240302a8  addiu       $v1, $zero, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bccdc) {
            ctx->pc = 0x6BCCECu;
            goto label_6bccec;
        }
    }
    ctx->pc = 0x6BCCE4u;
    // 0x6bcce4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BCCE4u;
    {
        const bool branch_taken_0x6bcce4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCCE4u;
        // 0x6bcce8: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcce4) {
            ctx->pc = 0x6BCD10u;
            goto label_6bcd10;
        }
    }
    ctx->pc = 0x6BCCECu;
label_6bccec:
    // 0x6bccec: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x6bccecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6bccf0: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x6bccf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bccf4: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x6bccf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bccf8: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bccfc: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bcd00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bcd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bcd04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6bcd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6bcd08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6BCD08u;
    {
        const bool branch_taken_0x6bcd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCD08u;
        // 0x6bcd0c: 0x24900018  addiu       $s0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcd08) {
            ctx->pc = 0x6BCD38u;
            goto label_6bcd38;
        }
    }
    ctx->pc = 0x6BCD10u;
label_6bcd10:
    // 0x6bcd10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bcd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcd14: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6bcd14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bcd18: 0x2450208c  addiu       $s0, $v0, 0x208C
    ctx->pc = 0x6bcd18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8332));
    // 0x6bcd1c: 0xc1af734  jal         func_6BDCD0
    ctx->pc = 0x6BCD1Cu;
    SET_GPR_U32(ctx, 31, 0x6BCD24u);
    ctx->pc = 0x6BCD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCD1Cu;
    // 0x6bcd20: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDCD0u, 0x6BCD1Cu, 0x6BCD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCD24u;
label_6bcd24:
    // 0x6bcd24: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bcd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcd28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bcd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bcd2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bcd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcd30: 0xc1af0ce  jal         func_6BC338
    ctx->pc = 0x6BCD30u;
    SET_GPR_U32(ctx, 31, 0x6BCD38u);
    ctx->pc = 0x6BCD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCD30u;
    // 0x6bcd34: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC338u, 0x6BCD30u, 0x6BCD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCD38u;
label_6bcd38:
    // 0x6bcd38: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6bcd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6bcd3c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bcd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcd40: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6bcd40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6bcd44: 0x244237a0  addiu       $v0, $v0, 0x37A0
    ctx->pc = 0x6bcd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14240));
    // 0x6bcd48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bcd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bcd4c: 0x8a020003  lwl         $v0, 0x3($s0)
    ctx->pc = 0x6bcd4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6bcd50: 0x9a020000  lwr         $v0, 0x0($s0)
    ctx->pc = 0x6bcd50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6bcd54: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x6bcd54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bcd58: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x6bcd58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bcd5c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6bcd5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bcd60: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x6bcd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x6bcd64: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BCD64u;
    {
        const bool branch_taken_0x6bcd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BCD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCD64u;
        // 0x6bcd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcd64) {
            ctx->pc = 0x6BCDA8u;
            goto label_6bcda8;
        }
    }
    ctx->pc = 0x6BCD6Cu;
    // 0x6bcd6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bcd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcd70: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6bcd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6bcd74: 0x0  nop
    ctx->pc = 0x6bcd74u;
    // NOP
label_6bcd78:
    // 0x6bcd78: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6bcd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6bcd7c: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x6bcd7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6bcd80: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6BCD80u;
    {
        const bool branch_taken_0x6bcd80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCD80u;
        // 0x6bcd84: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcd80) {
            ctx->pc = 0x6BCDA8u;
            goto label_6bcda8;
        }
    }
    ctx->pc = 0x6BCD88u;
    // 0x6bcd88: 0x88880003  lwl         $t0, 0x3($a0)
    ctx->pc = 0x6bcd88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x6bcd8c: 0x98880000  lwr         $t0, 0x0($a0)
    ctx->pc = 0x6bcd8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x6bcd90: 0xa8680003  swl         $t0, 0x3($v1)
    ctx->pc = 0x6bcd90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bcd94: 0xb8680000  swr         $t0, 0x0($v1)
    ctx->pc = 0x6bcd94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bcd98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6bcd98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bcd9c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x6bcd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x6bcda0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6BCDA0u;
    {
        const bool branch_taken_0x6bcda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCDA0u;
        // 0x6bcda4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcda0) {
            ctx->pc = 0x6BCD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bcd78;
        }
    }
    ctx->pc = 0x6BCDA8u;
label_6bcda8:
    // 0x6bcda8: 0xc1ae5a4  jal         func_6B9690
    ctx->pc = 0x6BCDA8u;
    SET_GPR_U32(ctx, 31, 0x6BCDB0u);
    ctx->pc = 0x6BCDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCDA8u;
    // 0x6bcdac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9690u, 0x6BCDA8u, 0x6BCDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCDB0u;
label_6bcdb0:
    // 0x6bcdb0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BCDB0u;
    {
        const bool branch_taken_0x6bcdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BCDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCDB0u;
        // 0x6bcdb4: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcdb0) {
            ctx->pc = 0x6BCDC4u;
            goto label_6bcdc4;
        }
    }
    ctx->pc = 0x6BCDB8u;
    // 0x6bcdb8: 0xc1ae634  jal         func_6B98D0
    ctx->pc = 0x6BCDB8u;
    SET_GPR_U32(ctx, 31, 0x6BCDC0u);
    ctx->pc = 0x6B98D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B98D0u, 0x6BCDB8u, 0x6BCDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCDC0u;
label_6bcdc0:
    // 0x6bcdc0: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bcdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bcdc4:
    // 0x6bcdc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bcdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bcdc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bcdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bcdcc: 0xc1af1e8  jal         func_6BC7A0
    ctx->pc = 0x6BCDCCu;
    SET_GPR_U32(ctx, 31, 0x6BCDD4u);
    ctx->pc = 0x6BCDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCDCCu;
    // 0x6bcdd0: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC7A0u, 0x6BCDCCu, 0x6BCDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCDD4u;
label_6bcdd4:
    // 0x6bcdd4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6bcdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6bcdd8: 0x2463c730  addiu       $v1, $v1, -0x38D0
    ctx->pc = 0x6bcdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952752));
    // 0x6bcddc: 0xc1af17c  jal         func_6BC5F0
    ctx->pc = 0x6BCDDCu;
    SET_GPR_U32(ctx, 31, 0x6BCDE4u);
    ctx->pc = 0x6BCDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCDDCu;
    // 0x6bcde0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC5F0u, 0x6BCDDCu, 0x6BCDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCDE4u;
label_6bcde4:
    // 0x6bcde4: 0xc1ae46e  jal         func_6B91B8
    ctx->pc = 0x6BCDE4u;
    SET_GPR_U32(ctx, 31, 0x6BCDECu);
    ctx->pc = 0x6B91B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B91B8u, 0x6BCDE4u, 0x6BCDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCDECu;
label_6bcdec:
    // 0x6bcdec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6bcdecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bcdf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6bcdf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bcdf4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6bcdf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bcdf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bcdf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bcdfc: 0x3e00008  jr          $ra
    ctx->pc = 0x6BCDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BCE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCDFCu;
        // 0x6bce00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BCDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BCE04u;
    // 0x6bce04: 0x0  nop
    ctx->pc = 0x6bce04u;
    // NOP
}
