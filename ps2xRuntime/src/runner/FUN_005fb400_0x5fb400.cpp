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

// Function: FUN_005fb400
// Address: 0x5fb400 - 0x5fb478
void FUN_005fb400_0x5fb400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fb400_0x5fb400");
#endif

    switch (ctx->pc) {
        case 0x5fb414u: goto label_5fb414;
        case 0x5fb440u: goto label_5fb440;
        default: break;
    }

    ctx->pc = 0x5fb400u;

    // 0x5fb400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5fb400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5fb404: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5fb404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5fb408: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5fb408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5fb40c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FB40Cu;
    SET_GPR_U32(ctx, 31, 0x5FB414u);
    ctx->pc = 0x5FB410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB40Cu;
    // 0x5fb410: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FB40Cu, 0x5FB414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB414u;
label_5fb414:
    // 0x5fb414: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5fb414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5fb418: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5fb418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5fb41c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5fb41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5fb420: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5fb420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5fb424: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5fb424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5fb428: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5fb428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5fb42c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5fb42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5fb430: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5fb430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fb434: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5fb434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fb438: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5FB438u;
    SET_GPR_U32(ctx, 31, 0x5FB440u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5FB438u, 0x5FB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB440u;
label_5fb440:
    // 0x5fb440: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5FB440u;
    {
        const bool branch_taken_0x5fb440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fb440) {
            ctx->pc = 0x5FB444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB440u;
            // 0x5fb444: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB468u;
            goto label_5fb468;
        }
    }
    ctx->pc = 0x5FB448u;
    // 0x5fb448: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5fb448u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5fb44c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x5fb44cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5fb450: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FB450u;
    {
        const bool branch_taken_0x5fb450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FB454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB450u;
        // 0x5fb454: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb450) {
            ctx->pc = 0x5FB468u;
            goto label_5fb468;
        }
    }
    ctx->pc = 0x5FB458u;
    // 0x5fb458: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x5fb458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x5fb45c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FB45Cu;
    {
        const bool branch_taken_0x5fb45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fb45c) {
            ctx->pc = 0x5FB460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FB45Cu;
            // 0x5fb460: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FB468u;
            goto label_5fb468;
        }
    }
    ctx->pc = 0x5FB464u;
    // 0x5fb464: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5fb464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5fb468:
    // 0x5fb468: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5fb468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb46c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5fb46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fb470: 0x3e00008  jr          $ra
    ctx->pc = 0x5FB470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB470u;
        // 0x5fb474: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FB470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FB478u;
}
