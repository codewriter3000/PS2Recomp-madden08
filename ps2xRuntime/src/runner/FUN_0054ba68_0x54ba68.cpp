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

// Function: FUN_0054ba68
// Address: 0x54ba68 - 0x54bba8
void FUN_0054ba68_0x54ba68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054ba68_0x54ba68");
#endif

    switch (ctx->pc) {
        case 0x54badcu: goto label_54badc;
        case 0x54bb34u: goto label_54bb34;
        case 0x54bb40u: goto label_54bb40;
        case 0x54bb60u: goto label_54bb60;
        default: break;
    }

    ctx->pc = 0x54ba68u;

    // 0x54ba68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54ba68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54ba6c: 0x24020e60  addiu       $v0, $zero, 0xE60
    ctx->pc = 0x54ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54ba70: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x54ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x54ba74: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x54ba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x54ba78: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x54ba78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba7c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x54ba7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x54ba80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54ba80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x54ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x54ba88: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x54ba88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba8c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x54ba8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x54ba90: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x54ba90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54ba94: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x54ba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x54ba98: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x54ba98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x54ba9c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x54ba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x54baa0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54baa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54baa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54baa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54baa8: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x54baa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54baac: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x54baacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x54bab0: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x54bab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x54bab4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x54bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x54bab8: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x54bab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54babc: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x54babcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bac0: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x54bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    // 0x54bac4: 0x96060008  lhu         $a2, 0x8($s0)
    ctx->pc = 0x54bac4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x54bac8: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x54bac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x54bacc: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x54baccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bad0: 0x3012  mflo        $a2
    ctx->pc = 0x54bad0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bad4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BAD4u;
    SET_GPR_U32(ctx, 31, 0x54BADCu);
    ctx->pc = 0x54BAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BAD4u;
    // 0x54bad8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BAD4u, 0x54BADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BADCu;
label_54badc:
    // 0x54badc: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x54badcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54bae0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54bae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bae4: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x54bae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54bae8: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x54bae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54baec: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x54baecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x54baf0: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x54baf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x54baf4: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x54baf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x54baf8: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x54baf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x54bafc: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x54bafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x54bb00: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x54bb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb04: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x54bb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb08: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x54bb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb0c: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x54bb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb10: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x54bb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb14: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x54bb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54bb18: 0x26160014  addiu       $s6, $s0, 0x14
    ctx->pc = 0x54bb18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x54bb1c: 0xae260018  sw          $a2, 0x18($s1)
    ctx->pc = 0x54bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
    // 0x54bb20: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x54bb20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54bb24: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x54bb24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bb28: 0x3012  mflo        $a2
    ctx->pc = 0x54bb28u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bb2c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BB2Cu;
    SET_GPR_U32(ctx, 31, 0x54BB34u);
    ctx->pc = 0x54BB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BB2Cu;
    // 0x54bb30: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BB2Cu, 0x54BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BB34u;
label_54bb34:
    // 0x54bb34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x54bb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54bb38: 0x721018  mult        $v0, $v1, $s2
    ctx->pc = 0x54bb38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54bb3c: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x54bb3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_54bb40:
    // 0x54bb40: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x54bb40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x54bb44: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x54bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x54bb48: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x54bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x54bb4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54bb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bb50: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x54bb50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x54bb54: 0x3012  mflo        $a2
    ctx->pc = 0x54bb54u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x54bb58: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x54BB58u;
    SET_GPR_U32(ctx, 31, 0x54BB60u);
    ctx->pc = 0x54BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BB58u;
    // 0x54bb5c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x54BB58u, 0x54BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BB60u;
label_54bb60:
    // 0x54bb60: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x54bb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x54bb64: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x54bb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x54bb68: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x54bb68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x54bb6c: 0x951818  mult        $v1, $a0, $s5
    ctx->pc = 0x54bb6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54bb70: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x54bb70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54bb74: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x54BB74u;
    {
        const bool branch_taken_0x54bb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BB74u;
        // 0x54bb78: 0x739821  addu        $s3, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54bb74) {
            ctx->pc = 0x54BB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54bb40;
        }
    }
    ctx->pc = 0x54BB7Cu;
    // 0x54bb7c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x54bb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54bb80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54bb84: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x54bb84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54bb88: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x54bb88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54bb8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x54bb8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54bb90: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x54bb90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54bb94: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x54bb94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54bb98: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x54bb98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54bb9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54bb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54bba0: 0x3e00008  jr          $ra
    ctx->pc = 0x54BBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BBA0u;
        // 0x54bba4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54BBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54BBA8u;
}
