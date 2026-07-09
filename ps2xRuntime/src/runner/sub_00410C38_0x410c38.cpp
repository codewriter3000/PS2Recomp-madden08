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

// Function: sub_00410C38
// Address: 0x410c38 - 0x410ca8
void sub_00410C38_0x410c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410C38_0x410c38");
#endif

    switch (ctx->pc) {
        case 0x410c84u: goto label_410c84;
        default: break;
    }

    ctx->pc = 0x410c38u;

    // 0x410c38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x410c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x410c3c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x410c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x410c40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x410c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x410c44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x410c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x410c48: 0x48880  sll         $s1, $a0, 2
    ctx->pc = 0x410c48u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x410c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x410c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x410c50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x410c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410c54: 0x2447e098  addiu       $a3, $v0, -0x1F68
    ctx->pc = 0x410c54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959256));
    // 0x410c58: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x410c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x410c5c: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x410c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x410c60: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x410c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x410c64: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x410c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x410c68: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410c6c: 0x3b11821  addu        $v1, $sp, $s1
    ctx->pc = 0x410c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
    // 0x410c70: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x410c70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410c74: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x410c74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x410c78: 0x24a54700  addiu       $a1, $a1, 0x4700
    ctx->pc = 0x410c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18176));
    // 0x410c7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410C7Cu;
    SET_GPR_U32(ctx, 31, 0x410C84u);
    ctx->pc = 0x410C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410C7Cu;
    // 0x410c80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410C7Cu, 0x410C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410C84u;
label_410c84:
    // 0x410c84: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x410c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410c8c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x410c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x410c90: 0xac700040  sw          $s0, 0x40($v1)
    ctx->pc = 0x410c90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 16));
    // 0x410c94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x410c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x410c98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x410c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x410C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410C9Cu;
        // 0x410ca0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410CA4u;
    // 0x410ca4: 0x0  nop
    ctx->pc = 0x410ca4u;
    // NOP
}
