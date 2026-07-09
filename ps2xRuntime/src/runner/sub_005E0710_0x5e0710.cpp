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

// Function: sub_005E0710
// Address: 0x5e0710 - 0x5e0760
void sub_005E0710_0x5e0710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0710_0x5e0710");
#endif

    ctx->pc = 0x5e0710u;

    // 0x5e0710: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e0710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0714: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e0714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e0718: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5e0718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e071c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5e071cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5e0720: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5e0720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e0724: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x5e0724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x5e0728: 0x688600cb  ldl         $a2, 0xCB($a0)
    ctx->pc = 0x5e0728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 203); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5e072c: 0x6c8600c4  ldr         $a2, 0xC4($a0)
    ctx->pc = 0x5e072cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 196); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5e0730: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x5e0730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e0734: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x5e0734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e0738: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e0738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e073c: 0x9fa40000  lwu         $a0, 0x0($sp)
    ctx->pc = 0x5e073cu;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0740: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5e0740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e0744: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x5e0744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x5e0748: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5e0748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5e074c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5e074cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5e0750: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5e0750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5e0754: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0754u;
        // 0x5e0758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E075Cu;
    // 0x5e075c: 0x0  nop
    ctx->pc = 0x5e075cu;
    // NOP
}
