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

// Function: sub_006BBC78
// Address: 0x6bbc78 - 0x6bbd00
void sub_006BBC78_0x6bbc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BBC78_0x6bbc78");
#endif

    switch (ctx->pc) {
        case 0x6bbcf0u: goto label_6bbcf0;
        default: break;
    }

    ctx->pc = 0x6bbc78u;

    // 0x6bbc78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bbc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bbc7c: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bbc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbc80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bbc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bbc84: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6bbc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bbc88: 0x833818  mult        $a3, $a0, $v1
    ctx->pc = 0x6bbc88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6bbc8c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6bbc8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bbc90: 0x8ca22130  lw          $v0, 0x2130($a1)
    ctx->pc = 0x6bbc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8496)));
    // 0x6bbc94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bbc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbc98: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x6bbc98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bbc9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6bbc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bbca0: 0xe53021  addu        $a2, $a3, $a1
    ctx->pc = 0x6bbca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x6bbca4: 0xaca22130  sw          $v0, 0x2130($a1)
    ctx->pc = 0x6bbca4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8496), GPR_U32(ctx, 2));
    // 0x6bbca8: 0x246320a8  addiu       $v1, $v1, 0x20A8
    ctx->pc = 0x6bbca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8360));
    // 0x6bbcac: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x6bbcacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6bbcb0: 0x68c81ff7  ldl         $t0, 0x1FF7($a2)
    ctx->pc = 0x6bbcb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6bbcb4: 0x6cc81ff0  ldr         $t0, 0x1FF0($a2)
    ctx->pc = 0x6bbcb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6bbcb8: 0x8cc21ff8  lw          $v0, 0x1FF8($a2)
    ctx->pc = 0x6bbcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8184)));
    // 0x6bbcbc: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x6bbcbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbcc0: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x6bbcc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbcc4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x6bbcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x6bbcc8: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbccc: 0x8c622130  lw          $v0, 0x2130($v1)
    ctx->pc = 0x6bbcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8496)));
    // 0x6bbcd0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6bbcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6bbcd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bbcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bbcd8: 0x68482133  ldl         $t0, 0x2133($v0)
    ctx->pc = 0x6bbcd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8499); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6bbcdc: 0x6c48212c  ldr         $t0, 0x212C($v0)
    ctx->pc = 0x6bbcdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8492); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6bbce0: 0xb048213b  sdl         $t0, 0x213B($v0)
    ctx->pc = 0x6bbce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8507); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbce4: 0xb4482134  sdr         $t0, 0x2134($v0)
    ctx->pc = 0x6bbce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8500); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbce8: 0xc1af734  jal         func_6BDCD0
    ctx->pc = 0x6BBCE8u;
    SET_GPR_U32(ctx, 31, 0x6BBCF0u);
    ctx->pc = 0x6BBCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBCE8u;
    // 0x6bbcec: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDCD0u, 0x6BBCE8u, 0x6BBCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBCF0u;
label_6bbcf0:
    // 0x6bbcf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bbcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bbcf4: 0x3e00008  jr          $ra
    ctx->pc = 0x6BBCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BBCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBCF4u;
        // 0x6bbcf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BBCFCu;
    // 0x6bbcfc: 0x0  nop
    ctx->pc = 0x6bbcfcu;
    // NOP
}
