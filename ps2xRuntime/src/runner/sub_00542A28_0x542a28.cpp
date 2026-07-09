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

// Function: sub_00542A28
// Address: 0x542a28 - 0x542ab8
void sub_00542A28_0x542a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00542A28_0x542a28");
#endif

    switch (ctx->pc) {
        case 0x542a84u: goto label_542a84;
        default: break;
    }

    ctx->pc = 0x542a28u;

    // 0x542a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x542a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x542a2c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x542a2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x542a30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x542a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x542a34: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x542a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x542a38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x542a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542a3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x542a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x542a40: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x542a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x542a44: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x542a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x542a48: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x542a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x542a4c: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x542a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x542a50: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x542a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x542a54: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x542a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x542a58: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x542a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x542a5c: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x542a5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x542a60: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x542a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x542a64: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x542a64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x542a68: 0xa7a50004  sh          $a1, 0x4($sp)
    ctx->pc = 0x542a68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x542a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x542a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542a70: 0x24453f70  addiu       $a1, $v0, 0x3F70
    ctx->pc = 0x542a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x542a74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x542a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542a78: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x542a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x542a7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x542A7Cu;
    SET_GPR_U32(ctx, 31, 0x542A84u);
    ctx->pc = 0x542A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542A7Cu;
    // 0x542a80: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x542A7Cu, 0x542A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542A84u;
label_542a84:
    // 0x542a84: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x542a84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x542a88: 0x97a40014  lhu         $a0, 0x14($sp)
    ctx->pc = 0x542a88u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x542a8c: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x542a8cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x542a90: 0x97a2001c  lhu         $v0, 0x1C($sp)
    ctx->pc = 0x542a90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x542a94: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x542a94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x542a98: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x542a98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x542a9c: 0xa604000e  sh          $a0, 0xE($s0)
    ctx->pc = 0x542a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x542aa0: 0xa6050012  sh          $a1, 0x12($s0)
    ctx->pc = 0x542aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x542aa4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x542aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x542aa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x542aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x542aac: 0x3e00008  jr          $ra
    ctx->pc = 0x542AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542AACu;
        // 0x542ab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542AB4u;
    // 0x542ab4: 0x0  nop
    ctx->pc = 0x542ab4u;
    // NOP
}
