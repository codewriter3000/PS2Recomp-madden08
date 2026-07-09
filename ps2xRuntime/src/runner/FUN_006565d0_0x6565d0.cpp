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

// Function: FUN_006565d0
// Address: 0x6565d0 - 0x656698
void FUN_006565d0_0x6565d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006565d0_0x6565d0");
#endif

    switch (ctx->pc) {
        case 0x656644u: goto label_656644;
        case 0x656674u: goto label_656674;
        case 0x656684u: goto label_656684;
        default: break;
    }

    ctx->pc = 0x6565d0u;

    // 0x6565d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6565d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6565d4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6565d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6565d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6565d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6565dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6565dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6565e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6565e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6565e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6565e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6565e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6565e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6565ec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6565ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6565f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6565f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6565f4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6565f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6565f8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x6565f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6565fc: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x6565fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x656600: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x656600u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x656604: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x656604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x656608: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x656608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65660c: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x65660cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x656610: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x656610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x656614: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x656614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x656618: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x656618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x65661c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65661cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656620: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x656620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656624: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x656624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656628: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x656628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65662c: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x65662cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656630: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x656630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656634: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x656634u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x656638: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x656638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65663c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65663Cu;
    SET_GPR_U32(ctx, 31, 0x656644u);
    ctx->pc = 0x656640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65663Cu;
    // 0x656640: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65663Cu, 0x656644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656644u;
label_656644:
    // 0x656644: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x656644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656648: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x656648u;
    {
        const bool branch_taken_0x656648 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x65664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656648u;
        // 0x65664c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656648) {
            ctx->pc = 0x656684u;
            goto label_656684;
        }
    }
    ctx->pc = 0x656650u;
    // 0x656650: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x656650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x656654: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x656654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656658: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x656658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x65665c: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x65665cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x656660: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x656660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x656664: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x656664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x656668: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x656668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65666c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65666Cu;
    SET_GPR_U32(ctx, 31, 0x656674u);
    ctx->pc = 0x656670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65666Cu;
    // 0x656670: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65666Cu, 0x656674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656674u;
label_656674:
    // 0x656674: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x656674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656678: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x656678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65667c: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65667Cu;
    SET_GPR_U32(ctx, 31, 0x656684u);
    ctx->pc = 0x656680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65667Cu;
    // 0x656680: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65667Cu, 0x656684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656684u;
label_656684:
    // 0x656684: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x656684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x656688: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x656688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65668c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65668cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x656690: 0x3e00008  jr          $ra
    ctx->pc = 0x656690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656690u;
        // 0x656694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x656698u;
}
