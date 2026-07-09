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

// Function: FUN_002642a8
// Address: 0x2642a8 - 0x264318
void FUN_002642a8_0x2642a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002642a8_0x2642a8");
#endif

    switch (ctx->pc) {
        case 0x2642dcu: goto label_2642dc;
        case 0x2642f4u: goto label_2642f4;
        case 0x264300u: goto label_264300;
        default: break;
    }

    ctx->pc = 0x2642a8u;

    // 0x2642a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2642a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2642ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2642acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2642b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2642b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2642b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2642b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2642b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2642b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2642bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2642c0: 0x2447c4b0  addiu       $a3, $v0, -0x3B50
    ctx->pc = 0x2642c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952112));
    // 0x2642c4: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x2642c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2642c8: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x2642c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2642cc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2642ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2642d0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2642d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2642d4: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x2642D4u;
    SET_GPR_U32(ctx, 31, 0x2642DCu);
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x2642D4u, 0x2642DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642DCu;
label_2642dc:
    // 0x2642dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2642dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2642e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2642e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2642e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2642e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2642ECu;
    SET_GPR_U32(ctx, 31, 0x2642F4u);
    ctx->pc = 0x2642F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642ECu;
    // 0x2642f0: 0x24a5c4b8  addiu       $a1, $a1, -0x3B48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2642ECu, 0x2642F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642F4u;
label_2642f4:
    // 0x2642f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2642f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2642f8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2642F8u;
    SET_GPR_U32(ctx, 31, 0x264300u);
    ctx->pc = 0x2642FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642F8u;
    // 0x2642fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2642F8u, 0x264300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264300u;
label_264300:
    // 0x264300: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x264300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264304: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x264304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264308: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x264308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26430c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26430cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264310: 0x3e00008  jr          $ra
    ctx->pc = 0x264310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264310u;
        // 0x264314: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264318u;
}
