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

// Function: sub_007BC9D8
// Address: 0x7bc9d8 - 0x7bca88
void sub_007BC9D8_0x7bc9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC9D8_0x7bc9d8");
#endif

    switch (ctx->pc) {
        case 0x7bca48u: goto label_7bca48;
        default: break;
    }

    ctx->pc = 0x7bc9d8u;

    // 0x7bc9d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bc9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bc9dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bc9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bc9e0: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x7bc9e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc9e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7bc9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7bc9e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7bc9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc9ec: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x7bc9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7bc9f0: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x7bc9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7bc9f4: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x7bc9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7bc9f8: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x7bc9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7bc9fc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x7bc9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bca00: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x7bca00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bca04: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x7bca04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7bca08: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BCA08u;
    {
        const bool branch_taken_0x7bca08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA08u;
        // 0x7bca0c: 0xb7a60008  sdr         $a2, 0x8($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bca08) {
            ctx->pc = 0x7BCA24u;
            goto label_7bca24;
        }
    }
    ctx->pc = 0x7BCA10u;
    // 0x7bca10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bca14: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BCA14u;
    {
        const bool branch_taken_0x7bca14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BCA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA14u;
        // 0x7bca18: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bca14) {
            ctx->pc = 0x7BCA30u;
            goto label_7bca30;
        }
    }
    ctx->pc = 0x7BCA1Cu;
    // 0x7bca1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7BCA1Cu;
    {
        const bool branch_taken_0x7bca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA1Cu;
        // 0x7bca20: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bca1c) {
            ctx->pc = 0x7BCA38u;
            goto label_7bca38;
        }
    }
    ctx->pc = 0x7BCA24u;
label_7bca24:
    // 0x7bca24: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bca24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bca28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7BCA28u;
    {
        const bool branch_taken_0x7bca28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA28u;
        // 0x7bca2c: 0x244279a4  addiu       $v0, $v0, 0x79A4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bca28) {
            ctx->pc = 0x7BCA50u;
            goto label_7bca50;
        }
    }
    ctx->pc = 0x7BCA30u;
label_7bca30:
    // 0x7bca30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7BCA30u;
    {
        const bool branch_taken_0x7bca30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA30u;
        // 0x7bca34: 0x244279b4  addiu       $v0, $v0, 0x79B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bca30) {
            ctx->pc = 0x7BCA50u;
            goto label_7bca50;
        }
    }
    ctx->pc = 0x7BCA38u;
label_7bca38:
    // 0x7bca38: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x7bca38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x7bca3c: 0x36100005  ori         $s0, $s0, 0x5
    ctx->pc = 0x7bca3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
    // 0x7bca40: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BCA40u;
    SET_GPR_U32(ctx, 31, 0x7BCA48u);
    ctx->pc = 0x7BCA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCA40u;
    // 0x7bca44: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BCA40u, 0x7BCA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCA48u;
label_7bca48:
    // 0x7bca48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7BCA48u;
    {
        const bool branch_taken_0x7bca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA48u;
        // 0x7bca4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bca48) {
            ctx->pc = 0x7BCA74u;
            goto label_7bca74;
        }
    }
    ctx->pc = 0x7BCA50u;
label_7bca50:
    // 0x7bca50: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7bca50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bca54: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7bca54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7bca58: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x7bca58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7bca5c: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x7bca5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x7bca60: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x7bca60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bca64: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7bca64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x7bca68: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x7bca68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7bca6c: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x7bca6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x7bca70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bca70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bca74:
    // 0x7bca74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bca74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bca78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bca78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bca7c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCA7Cu;
        // 0x7bca80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCA84u;
    // 0x7bca84: 0x0  nop
    ctx->pc = 0x7bca84u;
    // NOP
}
