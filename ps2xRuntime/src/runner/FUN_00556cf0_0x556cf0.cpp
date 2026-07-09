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

// Function: FUN_00556cf0
// Address: 0x556cf0 - 0x556dc0
void FUN_00556cf0_0x556cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00556cf0_0x556cf0");
#endif

    switch (ctx->pc) {
        case 0x556d28u: goto label_556d28;
        case 0x556d40u: goto label_556d40;
        case 0x556d48u: goto label_556d48;
        default: break;
    }

    ctx->pc = 0x556cf0u;

    // 0x556cf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x556cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x556cf4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x556cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x556cf8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x556cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x556cfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x556cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x556d00: 0x2451c678  addiu       $s1, $v0, -0x3988
    ctx->pc = 0x556d00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x556d04: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x556d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x556d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x556d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x556d0c: 0x92230763  lbu         $v1, 0x763($s1)
    ctx->pc = 0x556d0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91CDDBu));
    // 0x556d10: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x556D10u;
    {
        const bool branch_taken_0x556d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x556D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556D10u;
        // 0x556d14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556d10) {
            ctx->pc = 0x556DACu;
            goto label_556dac;
        }
    }
    ctx->pc = 0x556D18u;
    // 0x556d18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x556d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556d1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x556d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556d20: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x556D20u;
    SET_GPR_U32(ctx, 31, 0x556D28u);
    ctx->pc = 0x556D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556D20u;
    // 0x556d24: 0xa2220763  sb          $v0, 0x763($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1891), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x556D20u, 0x556D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556D28u;
label_556d28:
    // 0x556d28: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x556d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x556d2c: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x556D2Cu;
    {
        const bool branch_taken_0x556d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x556D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556D2Cu;
        // 0x556d30: 0xa6220758  sh          $v0, 0x758($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 1880), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556d2c) {
            ctx->pc = 0x556DA8u;
            goto label_556da8;
        }
    }
    ctx->pc = 0x556D34u;
    // 0x556d34: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x556d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556d38: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x556d38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x556d3c: 0x0  nop
    ctx->pc = 0x556d3cu;
    // NOP
label_556d40:
    // 0x556d40: 0xc123d00  jal         func_48F400
    ctx->pc = 0x556D40u;
    SET_GPR_U32(ctx, 31, 0x556D48u);
    ctx->pc = 0x556D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556D40u;
    // 0x556d44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x556D40u, 0x556D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556D48u;
label_556d48:
    // 0x556d48: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x556d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x556d4c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x556d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x556d50: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x556d50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x556d54: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x556d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x556d58: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x556d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x556d5c: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x556d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x556d60: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x556d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x556d64: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x556d64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x556d68: 0x68460017  ldl         $a2, 0x17($v0)
    ctx->pc = 0x556d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x556d6c: 0x6c460010  ldr         $a2, 0x10($v0)
    ctx->pc = 0x556d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x556d70: 0x6847001f  ldl         $a3, 0x1F($v0)
    ctx->pc = 0x556d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x556d74: 0x6c470018  ldr         $a3, 0x18($v0)
    ctx->pc = 0x556d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x556d78: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x556d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d7c: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x556d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d80: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x556d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d84: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x556d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d88: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x556d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d8c: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x556d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d90: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x556d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d94: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x556d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x556d98: 0x96420758  lhu         $v0, 0x758($s2)
    ctx->pc = 0x556d98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1880)));
    // 0x556d9c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x556d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x556da0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x556DA0u;
    {
        const bool branch_taken_0x556da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x556da0) {
            ctx->pc = 0x556D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_556d40;
        }
    }
    ctx->pc = 0x556DA8u;
label_556da8:
    // 0x556da8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x556da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_556dac:
    // 0x556dac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x556dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x556db0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x556db0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x556db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x556db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x556db8: 0x3e00008  jr          $ra
    ctx->pc = 0x556DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556DB8u;
        // 0x556dbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556DC0u;
}
