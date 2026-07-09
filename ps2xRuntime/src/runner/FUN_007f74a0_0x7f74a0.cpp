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

// Function: FUN_007f74a0
// Address: 0x7f74a0 - 0x7f7520
void FUN_007f74a0_0x7f74a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f74a0_0x7f74a0");
#endif

    switch (ctx->pc) {
        case 0x7f74f0u: goto label_7f74f0;
        case 0x7f7504u: goto label_7f7504;
        default: break;
    }

    ctx->pc = 0x7f74a0u;

    // 0x7f74a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f74a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f74a4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f74a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f74a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f74a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f74ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f74acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f74b0: 0x2450d5b0  addiu       $s0, $v0, -0x2A50
    ctx->pc = 0x7f74b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956464));
    // 0x7f74b4: 0x2447d5b0  addiu       $a3, $v0, -0x2A50
    ctx->pc = 0x7f74b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956464));
    // 0x7f74b8: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x7f74b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7f74bc: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x7f74bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7f74c0: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x7f74c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7f74c4: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x7f74c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7f74c8: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x7f74c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7f74cc: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x7f74ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7f74d0: 0xb0e30007  sdl         $v1, 0x7($a3)
    ctx->pc = 0x7f74d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f74d4: 0xb4e30000  sdr         $v1, 0x0($a3)
    ctx->pc = 0x7f74d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f74d8: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x7f74d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f74dc: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x7f74dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f74e0: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x7f74e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f74e4: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x7f74e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f74e8: 0xc1f1b84  jal         func_7C6E10
    ctx->pc = 0x7F74E8u;
    SET_GPR_U32(ctx, 31, 0x7F74F0u);
    ctx->pc = 0x7F74ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F74E8u;
    // 0x7f74ec: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E10u, 0x7F74E8u, 0x7F74F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F74F0u;
label_7f74f0:
    // 0x7f74f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7f74f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7f74f4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F74F4u;
    {
        const bool branch_taken_0x7f74f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F74F4u;
        // 0x7f74f8: 0xa3822031  sb          $v0, 0x2031($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8241), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f74f4) {
            ctx->pc = 0x7F7504u;
            goto label_7f7504;
        }
    }
    ctx->pc = 0x7F74FCu;
    // 0x7f74fc: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x7F74FCu;
    SET_GPR_U32(ctx, 31, 0x7F7504u);
    ctx->pc = 0x7F7500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F74FCu;
    // 0x7f7500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x7F74FCu, 0x7F7504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7504u;
label_7f7504:
    // 0x7f7504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f7504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7508: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f7508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f750c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f750cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7510: 0xaf80202c  sw          $zero, 0x202C($gp)
    ctx->pc = 0x7f7510u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8236), GPR_U32(ctx, 0));
    // 0x7f7514: 0xa3822030  sb          $v0, 0x2030($gp)
    ctx->pc = 0x7f7514u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8240), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f7518: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7518u;
        // 0x7f751c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7520u;
}
